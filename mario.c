#include <cs50.h>
#include <stdio.h>

int f;

int main(void)
{
   string n = get_string ("Enter your name please: ");
     printf(" %s Welcome to the Pyramid Program:  " ,n  );
     printf("\n");
      int number = get_int ("Enter your number phone please:  ");
    do
    {
        f = get_int("Enter the number of flour: ");
    }
    while (f < 1 || f > 8);

    for (int i = 0; i < f; i++)
    {
        for (int space = 0; space < f - i - 1; space++)
        {
            printf(" ");
        }
        for (int j = 0; j <= i; j++)
        {
            printf("#");
        }
        printf("  ");
        for (int j = 0; j <= i; j++)
        {
            printf("#");
        }
        printf("\n");
    }

    return 0;
}
