#include <stdio.h>

int main(){

    long long int num;
     int sum=0;
     printf("Enter any number : ");
     scanf("%lld",&num);

    while (num > 0){
        
      int totle= num % 10;
      sum+=totle;
      num=num/10;

    }
    
    printf("Totle number of digits : %d",sum);

}