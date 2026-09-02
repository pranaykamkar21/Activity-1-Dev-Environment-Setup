#include<stdio.h>
void greet(const char* name)
{
    printf("Hello, %s! Welcome to your Github portfolio.\n", name);
}
int main(){
    char name[100];
    printf("Enter your name: ");
    fgets(name,100, stdin);
    greet(name);
    return 0;
}