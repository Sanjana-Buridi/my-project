#include <stdio.h>
int main(){
    int num,i;
    long long f=1;

    printf("Enter the number:");
    if(scanf("%d",&num)!=1){
        printf("Invalid input ,please enter a valid integer.\n");
        
    }
if (num<0){
    printf("factorial is not defined for negative integers.\n");
    
}
    for(i=1;i<=num;i++){
        f=f*i;
    }
    printf("Factorial of %d is %lld\n",num,f);
    return 0;
}