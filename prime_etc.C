#include <stdio.h>
#include <math.h>

int prime(int a)

{
    if(a==0 or a==1) return 1;
        int nr=0;
        for(int i=2;i<=abs(a/2);i++)
    {
       if(a%i==0)
        nr++;
    }
    return nr;
}
int main()
{
    int a[5];
    for(int i=1;i<=5;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int i=1;i<=5;i++)

    {
        if(prime(a[i])==0)
        {
            printf("prim ");
        }
        else
        {
            printf("nonprim ");
        }
    }
}
