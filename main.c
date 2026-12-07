#include <stdio.h>

int main(void)
{
    int x[3][3];
    int *p = &x[0][0];
    int a, b;
    for (a = 0; a < 9; a++)
    {
        scanf("%d", p + a);
    }
    for (a = 0; a < 3; a++)
    {
        for (b = 0; b < 3; b++)
        {
            printf("%d", *(p + b * 3 + a));
            if (b < 2) printf(" ");
        }
        printf("\n");
    }
    return 0;
}
