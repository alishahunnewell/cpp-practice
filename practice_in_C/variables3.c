#include <stdio.h>
#include <stdbool.h> 

int main(void)
{
    int i;  //holds signed integers
    double f; //holds floating point numbers

    i = 2;
    f = 3.14;
    char *s = "Hello, World!"; //char * ("char pointer") is a string

    printf("%s i = %d and f = %f!\n", s, i, f);
    

    bool x = true;

    if (x){
        printf("x is true!\n");
    }
    return 0;
}