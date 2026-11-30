#include <stdio.h>

int main()
{
    int a, b, c;
    float div;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b,&c);

    div =(float) a / b / c;
    printf("division = %f", div);

    return 0;
} 