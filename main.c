#define _CRT_SECURE_NO_DEPRECATE
#include <locale.h>
#include <stdio.h>

#define N 100

int last_positive_int(double *ptr_array, int n);
double last_positive_double(double *ptr_array, int n);

int main() {
    setlocale(LC_CTYPE, "RUS");

    double array[N];
    int n;

    puts("Введите количество элементов массива (от 1 до 100):");
    scanf("%d", &n);
    if (n < 1 || n > N) {
        puts("Количество элементов должно быть от 1 до 100");
        return 0;
    }

    puts("Введите элементы массива:");
    for (int i = 0; i < n; i++)
        scanf("%lf", &array[i]);

    double value = last_positive_double(array, n);
    if (value == 0) {
        puts("Положительных элементов нет");
        return 0;
    }

    printf("Последний положительный элемент (int): %d\n", last_positive_int(array, n));
    printf("Последний положительный элемент (double): %g\n", value);

    return 0;
}

// Возвращает значение последнего положительного элемента типа int (0, если таких нет)
int last_positive_int(double *ptr_array, int n) {
    for (int i = n - 1; i >= 0; i--)
        if (*(ptr_array + i) > 0)
            return (int)*(ptr_array + i);
    return 0;
}

// Возвращает значение последнего положительного элемента типа double (0, если таких нет)
double last_positive_double(double *ptr_array, int n) {
    for (int i = n - 1; i >= 0; i--)
        if (*(ptr_array + i) > 0)
            return *(ptr_array + i);
    return 0;
}
