#include <stdio.h>
int main(){
    int i,x;
    printf("saisir un entier");
    scanf("%d", &x);
    for(i=1;i<=10;i++){
        printf("%d\t",x+i);
    }
return 0;
}
