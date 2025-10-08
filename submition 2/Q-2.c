#include <stdio.h>

int main(){

     int num;
    int counte=0;
     printf("Enter any number : ");
     scanf("%d",&num);

    while (num>0){
        num=num / 10;
        counte++;
    }
    
    printf("Totle number of digits : %d",counte);

}