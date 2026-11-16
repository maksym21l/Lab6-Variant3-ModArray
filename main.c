/*
 * Лабораторна робота №6, варіант 3
 * Автор: Лесів Максим Ярославович, група КН-26-1
 *
 * Дано цілочисловий масив A з 12 елементів. Створити масив C, який
 * складається з остач ділення елементів масиву A на ціле число k (k < 10),
 * що вводиться з клавіатури. Обчислити добуток ненульових елементів
 * масиву C. Вивести на друк заданий і новоутворений масиви.
 *
 * Гілка feature/b-random-fill: масив заповнюється генератором випадкових
 * чисел у діапазоні [-50; 50], розмір масиву вводиться з клавіатури.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define NMAX 100

/* Виведення масиву на екран */
void print_array(const char *name, const int arr[], int n)
{
    int i;
    printf("%s = { ", name);
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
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
    int A[NMAX];
    int C[NMAX];
    int n, k, i;
    long long product = 1;

#ifdef _WIN32
    SetConsoleOutputCP(65001);
#endif

    printf("Введіть розмір масиву n (1..%d): ", NMAX);
    scanf("%d", &n);
    if (n < 1 || n > NMAX) {
        printf("Помилка: некоректний розмір масиву.\n");
        return 1;
    }
    srand((unsigned)time(NULL));
    for (i = 0; i < n; i++)
        A[i] = rand() % 101 - 50;   /* випадкове число від -50 до 50 */

    printf("Введіть ціле число k (k < 10): ");
    scanf("%d", &k);

    make_remainders(A, C, n, k);

    for (i = 0; i < n; i++)
        if (C[i] != 0)
            product *= C[i];

    print_array("Масив A", A, n);
    print_array("Масив C", C, n);
    printf("Добуток ненульових елементів масиву C: %lld\n", product);
    return 0;
}
