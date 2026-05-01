#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int height;
    height = get_int("Height:");
    do
    {
        printf("Height:");
    }
    while ( height < 1 || height > 8 );
    printf("\n");
    int row;
    for (row = 1; row <= height; row++)
    {
        int space;
            for (space = 0; space < height-row; space++)
            {
                printf(" ");
            }
            for (space = 0; space < row; space++)
            {
                printf("#");
            }
            printf("  ");
            for (space = 0; space < row; space++)
            {
                printf("#");
            }
            printf("\n");
    }
}
