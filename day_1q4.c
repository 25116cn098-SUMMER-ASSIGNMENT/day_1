#include<stdio.h>
void main(){
    int n,count=0;
    printf("enter a number: ");
    scanf("%d",&n);
    while(n!=0){
        count++;
        n=n/10;
    }
    printf("Number of digits in the entered number is: %d",count);
}