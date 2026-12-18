#include <stdio.h>
int main()
{
    int a,b,add,sub,mul,div;
    printf("Enter your 1st value=");
    scanf("%d",&a);
    printf("Enter your 2nd value=");
    scanf("%d",&b);
    add=a+b;
    sub=a-b;
    mul=a*b;
    div=a/b;
    printf("Your result is add=%d sub=%d mul=%d div=%d",add,sub,mul,div);
    return 0;

}