/*------------------------------------------------------
* Filename: max.c
* Description: Calculate the max of 2 numbers without conditionals.
* Author: Gershon Levy
-------------------------------------------------------*/

#include<stdio.h>

int main(){
    int x,y,z;
    scanf("%d",&x);
    scanf("%d",&y);
    
    z=x*(x>=y)+y*(y>x);

    printf("%d",z);
    
    return 0;
}