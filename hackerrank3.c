#include <stdio.h>


int main()
{
	int a,b,sum,diff;
    float c,d,sumf,difff;
    
    scanf("%d %d",&a,&b);
    
    scanf("%f %f",&c,&d);
    
    sum=a+b;
    diff=a-b;
    sumf=c+d;
    difff=c-d;
    
    printf("%d %d\n",sum,diff);
     printf("%.1f %.1f\n",sumf,difff);
    
    
    
    
    
    return 0;
