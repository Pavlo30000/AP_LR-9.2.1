#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <conio.h>
#include "macros.h"

#define MAX(a,b) ((a)>(b)?(a):(b))
#define MIN(a,b) ((a)<(b)?(a):(b))
#define SQR(x) ((x)*(x))

int main()
{
    float x = 0, y = 0, z = 0;
    char ch = 0;

    do
    {
        puts("Input x, y, z:");
        if (scanf("%f", &x) != 1) return 0;
        if (scanf("%f", &y) != 1) return 0;
        if (scanf("%f", &z) != 1) return 0;

        float w = macros(x, y, z);

        printf("Result w = %.3f\n", w);

        puts("Repeat? y/n");
        ch = _getch();

    } while (ch == 'y');

    return 0;
}
