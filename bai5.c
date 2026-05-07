#include <stdio.h>

int main (){
    int a[100],n,vitri ;
    printf("nhap vao so phan tu: ");
    scanf("%d",&n);
    for (int i = 0; i < n; i++)
    {
        printf("a[%d]=",i);
        scanf("%d",&a[i]);

        
    }
    int max = a[0] ;
    for (int i = 0; i < n; i++)
    {
        if (a[i]>max)
        {
            max = a[i];
            vitri = i ;
        }
        
    }
    printf("so lon nhat trong %d phan tu la %d \n",n,max);
    printf("Tai vi tri (chi muc): %d",vitri);

    
    

    return 0 ;
}