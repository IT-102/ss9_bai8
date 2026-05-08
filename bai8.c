#include <stdio.h>
#include <math.h>

int main (){
    int a[100],n ,dem = 0 , tong= 0 ,kt = 0,x ;
    printf("nhap so phan tu: ");
    scanf("%d",&n);
    for (int i = 0; i < n ; i++)
    {
        printf("a[%d]=",i);
        scanf("%d",&a[i]); 
    }
    for (int i = 0; i < n; i++)
    {
        int kt = 0 ;
        x= a[i];
        if (x<2) (kt = 1);
        for (int j = 2; j <= sqrt(x); j++)
        {
            if (x%j==0) (kt=1);
        }
        if (kt==0)
        {
            dem++;
            tong+=x ;
        }
        
    }
    
    
    printf("cac so nguyen trong mang la: %d\n",dem);
    printf("tong cac so nguyen to trong mang la : %d\n",tong);
    
    

    return 0 ;
}
switch (expression)
{
case constant expression:
    /* code */
    break;

default:
    break;
}