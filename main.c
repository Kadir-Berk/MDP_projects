#include <stdio.h>
#include <stdlib.h>
int i,j;
char c;
int main()
{
    printf("Bir harf giriniz: ");
    scanf(" %c",&c);
    while(1){

    for(i=0;i<=30;i++){
        for(j=0;j<i;j++){
            printf(" ");
        }
        printf("%c\n",c);
        _sleep(0.1);
    }
    for(i=29;i>=0;i--){
        for(j=i;j>=0;j--){
            printf(" ");
        }
        printf("%c\n",c);
        _sleep(0.1);
    }
}
}
