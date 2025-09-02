#include <stdio.h>
#include <stdlib.h>

int main()
{
    float T;
    printf("c");
    scanf("%f",&T);
    if (T<0)
    printf("glace \n");

    else if(T >=0 && T < 100)
        printf("l'equide de l'eau");
    else
        printf("gaz");
    return 0;
}
