/*
 * Лабораторна робота №6, варіант 3
 * Автор: Лесів Максим Ярославович, група КН-26-1
 *
 * Дано цілочисловий масив A з 12 елементів. Створити масив C, який
 * складається з остач ділення елементів масиву A на ціле число k (k < 10),
 * що вводиться з клавіатури. Обчислити добуток ненульових елементів
 * масиву C. Вивести на друк заданий і новоутворений масиви.
 *
 * Гілка feature/d-while-output: виведення елементів масивів організовано
 * за допомогою циклу while.
 */
#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define N 12

/* Виведення масиву на екран за допомогою циклу while */
void print_array(const char *name, const int arr[], int n)
{
    int i = 0;
    printf("%s = { ", name);
    while (i < n) {
        printf("%d ", arr[i]);
        i++;
    }
    printf("}\n");
}

/* Формування масиву C з остач ділення елементів A на k */
void make_remainders(const int a[], int c[], int n, int k)
{
    int i;
    for (i = 0; i < n; i++)
        c[i] = a[i] % k;
}

int main(void)
{
    int A[N] = {15, -7, 23, 8, 41, 0, -12, 36, 9, 17, -25, 64};
    int C[N];
    int k, i;
    long long product = 1;

#ifdef _WIN32
    SetConsoleOutputCP(65001);
#endif

    printf("Введіть ціле число k (k < 10): ");
    scanf("%d", &k);

    make_remainders(A, C, N, k);

    for (i = 0; i < N; i++)
        if (C[i] != 0)
            product *= C[i];

    print_array("Масив A", A, N);
    print_array("Масив C", C, N);
    printf("Добуток ненульових елементів масиву C: %lld\n", product);
    return 0;
}
