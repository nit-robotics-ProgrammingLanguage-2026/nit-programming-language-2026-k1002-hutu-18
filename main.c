#include <stdio.h>

#define ROWS 3
#define COLS 4

int main(void)
{
    int mat[ROWS][COLS];
    int r, c;
    int row[ROWS] = {0};
    int col[COLS] = {0};
    int total = 0;

    for (r = 0; r < ROWS; r++) {
        for (c = 0; c < COLS; c++) {
            scanf("%d", &mat[r][c]);
        }
    }

    for (r = 0; r < ROWS; r++) {
        for (c = 0; c < COLS; c++) {
            row[r] += mat[r][c];
            col[c] += mat[r][c];
            total += mat[r][c];
        }
    }

    printf("row:");
    for (r = 0; r < ROWS; r++) {
        printf(" %d", row[r]);
    }
    printf("\n");

    printf("col:");
    for (c = 0; c < COLS; c++) {
        printf(" %d", col[c]);
    }
    printf("\n");

    printf("sum: %d\n", total);

    return 0;
}