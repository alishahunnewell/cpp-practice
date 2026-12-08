#include <stdio.h>
#include <math.h>

int main(void)
{
    int i;
    i = 1;
    i = i +3;
    i = i-8;
    i = i * 9;
    i = i / 2;
    i = i % 5;  //modulo (division remainder)

    //shorthand 
    i += 3;
    i-= 8;
    i *= 9;
    i /= 2;
    i %= 5;

    printf("i = %d\n", i);

}
