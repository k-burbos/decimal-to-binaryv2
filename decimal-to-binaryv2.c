#include <stdio.h> 

int main() {

    long long int decimal;
    long long int binary = 0;
    long long int power = 1;

    printf("Enter your decimal: ");
    scanf("%lld", &decimal);

    for(int i=0; decimal > 0; i++) {
        if(decimal % 2 == 1) {
            binary += 1 * power;
        } else {
            binary;
        } 
        decimal /= 2; 
        power *= 10; 
    }

    printf("Your binary is %lld", binary);
    return 0;
}