#include<stdio.h>
int main() {
    int x,y;
    printf("Digite x:");
    scanf("%d",&x);
    
    printf("Digite y:");
    scanf("%d",&y);
    if(x==y) {
        printf("%d igual a %d",x,y);
    }
    if(x!=y) {
        printf("%d diferente de %d",x,y);
    }
    return 0;
}