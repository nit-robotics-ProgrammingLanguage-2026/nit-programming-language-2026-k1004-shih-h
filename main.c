#include <stdio.h>

#define GRID_ROWS 3
#define GRID_COLS 3

int main(void)
{
    int grid[GRID_ROWS][GRID_COLS];

    /* 9個の整数を行優先の順で3x3配列へ読み込む */
    for (int row_index = 0; row_index < GRID_ROWS; row_index++)
    {
        for (int col_index = 0; col_index < GRID_COLS; col_index++)
        {
            if (scanf("%d", &grid[row_index][col_index]) != 1)
            {
                return 1;
            }
        }
    }

    /* 行と列を入れ替えた転置行列として3行×3列で出力する */
    for (int row_index = 0; row_index < GRID_ROWS; row_index++)
    {
        for (int col_index = 0; col_index < GRID_COLS; col_index++)
        {
            if (col_index > 0)
            {
                printf(" ");
            }
            printf("%d", grid[col_index][row_index]);
        }
        printf("\n");
    }

    return 0;
}