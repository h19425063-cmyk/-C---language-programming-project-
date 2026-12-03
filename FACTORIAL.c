#include <sdtio.h>
int factorial (int);   // function decleration
int main (){
int num;
int result;
    printf("ENTER YOUR NUM:");
    scanf("%d",&num);
    
result = factorial(num);  //function call by value or call
printf("THE FACTORAL OF %d = %d",num,result);
return 0;
}
 int factorial (int num){      //function defination
 if(num<=1) return 1;
else return num*factorial(num-1);
}
