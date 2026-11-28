#include <stdio.h>
#include "console.h"

void pointerSizeTask(void);
void sharedAddressTask(void);
void pointerStepTask(void);
void walkArrayTask(void);
void byteOrderTask(void);
void typeSizeTask(void);

int countInRange(const int *a, int n, int low, int high)
{
    int count = 0;

    for (const int *p = a; p < a + n; p++)
        if (*p >= low && *p <= high)
            count++;

    return count;
}

int rangeTask(void)
{
    int a[100], n, low, high;

    printf("Введите количество элементов (1–100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
        return 1;

    printf("Введите %d целых чисел: ", n);
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;

    printf("Введите нижнюю и верхнюю границы: ");
    if (scanf("%d%d", &low, &high) != 2)
        return 1;
    if (low > high) {
        puts("Нижняя граница больше верхней.");
        return 1;
    }

    printf("Количество элементов в диапазоне: %d\n", countInRange(a, n, low, high));
    return 0;
}

int main(void)
{
    russian();

    int choice;

    do {
        printf("\nЛабораторная работа №14\n");
        puts("1. Размеры указателей");
        puts("2. Два указателя на одно число");
        puts("3. Смещение указателя");
        puts("4. Проход по массиву");
        puts("5. Порядок байтов");
        puts("6. Размеры типов без sizeof");
        puts("7. Вариант 14. Подсчёт элементов в диапазоне");
        puts("0. Выход");
        printf("Выберите пункт: ");
        if (scanf("%d", &choice) != 1)
            return 1;

        int result = 0;
        switch (choice) {
        case 1:
            pointerSizeTask();
            break;
        case 2:
            sharedAddressTask();
            break;
        case 3:
            pointerStepTask();
            break;
        case 4:
            walkArrayTask();
            break;
        case 5:
            byteOrderTask();
            break;
        case 6:
            typeSizeTask();
            break;
        case 7:
            result = rangeTask();
            break;
        case 0:
            break;
        default:
            puts("Такого пункта нет.");
        }

        if (result != 0)
            return result;
    } while (choice != 0);

    return 0;
}
