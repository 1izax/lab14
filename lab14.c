#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#define N 100

int removeDuplicates(int* a, int n)
{
    int i;
    int j;

    if (n == 0)
    {
        return 0;
    }
    j = 0;
    for (i = 1; i < n; i++)
    {
        if (a[i] != a[j])
        {
            j = j + 1;
            a[j] = a[i];
        }
    }
    return j + 1;
}

int main()
{
    setlocale(LC_ALL, "");
    int A[N];
    int n;
    int i;
    int new_length;
    printf("Введите количество элементов массива: ");
    scanf("%d", &n);
    if (n <= 0 || n > N)
    {
        printf("Неверный размер массива!\n");
        return 1;
    }
    printf("Введите %d элементов (по неубыванию):\n", n);
    for (i = 0; i < n; i++)
    {
        printf("A[%d] = ", i + 1);
        scanf("%d", &A[i]);
    }
    printf("\nИсходный массив:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }
    new_length = removeDuplicates(A, n);
    printf("\n\nМассив после удаления повторов:\n");
    for (i = 0; i < new_length; i++)
    {
        printf("%d ", A[i]);
    }
    printf("\n");
    return 0;
}