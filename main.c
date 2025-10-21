#include <stdint.h>

int series_sum(int k)
{
    // N dummy variables to increase stack frame size
    volatile int a,b,c,d,e,f,g,h,i,j;   // N = 10

    if (k <= 0)
        return 0;
    else
        return k + series_sum(k - 1);  // recursive call
}

int main(void)
{
    int result;

    result = series_sum(5);    // small test
    result = series_sum(2000); // large recursion to test overflow

    while(1);   // stay here for debugging observation
}
