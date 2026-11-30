#include <stdio.h>

int main()
{
    int a, b,c, sub;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b,&c);

    sub = a - b - c;
    printf("subtraction = %d", sub);

    return 0;
}