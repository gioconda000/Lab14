#include <stddef.h>
#include <stdio.h>
#include <wchar.h>

void printBytes(const void *value, size_t n)
{
    const unsigned char *p = value;
    for (size_t i = 0; i < n; i++)
        printf("%02X ", (unsigned)p[i]);
    putchar('\n');
}

void pointerSizeTask(void)
{
    printf("Размеры указателей char*, int*, double*: %zu %zu %zu\n",
           sizeof(char *), sizeof(int *), sizeof(double *));
}

void sharedAddressTask(void)
{
    float pi = 3.14159f;
    float *p1 = &pi, *p2 = &pi;
    printf("p1 = %p, *p1 = %g\n", (void *)p1, *p1);
    printf("p2 = %p, *p2 = %g\n", (void *)p2, *p2);
}

void pointerStepTask(void)
{
    int integers[] = {5, 6};
    int *pa = integers;
    printf("%p: %d\n", (void *)pa, *pa);
    pa++;
    printf("%p: %d\n", (void *)pa, *pa);
    pa--;
    printf("%p: %d\n", (void *)pa, *pa);
    printf("Шаг указателя в байтах: int %zu, double %zu, char %zu, "
           "long double %zu, unsigned short %zu, _Bool %zu\n",
           sizeof(int), sizeof(double), sizeof(char),
           sizeof(long double), sizeof(unsigned short), sizeof(_Bool));
}

void walkArrayTask(void)
{
    float a[10] = {1.1f, 2.2f, 3.3f, 4.4f, 5.5f, 6.6f, 7.7f, 8.8f, 9.9f, 10.0f};
    printf("Три адреса начала массива: %p %p %p\n", (void *)a, (void *)&a[0], (void *)&a);
    float *p = a;
    p++;
    printf("%p: %g\n", (void *)p, *p);
    p += 4;
    printf("%p: %g\n", (void *)p, *p);
    p -= 2;
    printf("%p: %g\n", (void *)p, *p);
    for (p = a; p < a + 10; p += 2)
        printf("%g ", *p);
    putchar('\n');
    for (p = a + 10; p != a;)
        printf("%g ", *--p);
    putchar('\n');
}

void byteOrderTask(void)
{
    int number = 12345;
    float f = 12345;
    double d = 12345;
    unsigned short one = 1;
    printf("Порядок байтов: %s\n", *(const unsigned char *)&one == 1 ? "прямой (little-endian)" : "обратный (big-endian)");
    printBytes(&number, sizeof number);
    printBytes(&f, sizeof f);
    printBytes(&d, sizeof d);
}

void typeSizeTask(void)
{
    char chars[2];
    short shorts[2];
    wchar_t wide[2];
    int ints[2];
    long longs[2];
    long long big[2];
    float floats[2];
    double doubles[2];
    long double longDoubles[2];
    size_t sizes[2];

    printf("Размеры типов без sizeof:\n");
    printf("char: %td\n", (char *)(chars + 1) - (char *)chars);
    printf("short: %td\n", (char *)(shorts + 1) - (char *)shorts);
    printf("wchar_t: %td\n", (char *)(wide + 1) - (char *)wide);
    printf("int: %td\n", (char *)(ints + 1) - (char *)ints);
    printf("long: %td\n", (char *)(longs + 1) - (char *)longs);
    printf("long long: %td\n", (char *)(big + 1) - (char *)big);
    printf("float: %td\n", (char *)(floats + 1) - (char *)floats);
    printf("double: %td\n", (char *)(doubles + 1) - (char *)doubles);
    printf("long double: %td\n", (char *)(longDoubles + 1) - (char *)longDoubles);
    printf("size_t: %td\n", (char *)(sizes + 1) - (char *)sizes);
}
