#include<stdio.h>
#include<string.h>
int main(){

    char string[100], *p1; //name the string anything you want
    int uppercase = 0, lowercase = 0, num = 0;

    printf("Enter a string: ");
    fgets(string, sizeof(string), stdin); //Don't forget to change the name of your string!!
    
    p1 = string;

    for (p1 = string ; p1 < string + strlen(string); p1++){
        
        if (*p1 >= 'A' && *p1 <= 'Z'){
            uppercase ++;
        }
        if (*p1 >= 'a' && *p1 <= 'z'){
            lowercase ++;
        }
        if (*p1 >= '0' && *p1 <= '9'){
            num ++;
        }
    }
    
    printf("Uppercase: %d\nLowercase: %d\nNumber: %d\n",uppercase, lowercase, num);

    return 0;
}