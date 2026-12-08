#include <stdio.h>

int main()
{
    int number;
    printf("Integer: ");
    if (scanf("%d", &number) != 1)
    {
        printf("Invalid input");
        return 0;
    }
    if (number > 0)
    {
        printf("Positive");
    }
    else if (number < 0)
    {
        printf("Negative");
    }
    else
    {
        printf("0");
    }
    return 0;
}