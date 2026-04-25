// Online C compiler to run C program online
#include <stdio.h>

void output(int i)
{
    if(i>5)
    {
        return;
    }
    printf("%d",i);
    output(i+1);
}
int main()
{
    output(1);
}