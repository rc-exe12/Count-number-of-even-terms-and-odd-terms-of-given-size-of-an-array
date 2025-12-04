#include<stdio.h>
#define MAX 100
int main(){
    int n,a[MAX],ec=0,odc=0,,i;
    printf("Enter the size of array: ");
    scanf("%d",&n);
    printf("Enter the elements of array: ");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
        if(a[i]%2==0)
            ec++;
        else 
            odc++;
      
    }
    printf("Even numbers: %d\n", ec);
    printf("Odd numbers: %d\n", odc);
    return 0;
}