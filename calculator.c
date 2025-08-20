#include<stdio.h>

int add(float num1, float num2){
    float sum = num1 +num2;
    printf("The sum of given values is %.2f\n",sum);
    return 0;
}

int substract(float num1, float num2){
    float sub = num1 - num2;
    printf("The substraction of given value is %.2f\n" , sub);
    return 0;
}

int multiply(float num1, float num2){
    float multy = num1 * num2;
    printf("The multiplication of given value is %.2f\n", multy);
    return 0;
}

int divide(float num1, float num2){
    if (num2 == 0){
        printf("The value is not divisible by zero\n");
        return 0; 
    }
    else {
        float div = num1 / num2;
        printf("The division of given value is %.2f\n", div);
        return 0;
    }
}

int main(){
    while(1){
        printf("This is my claculator using c program [Version 2.1]\n");
        printf("The Operations\n 1. Addition\n 2. Substraction\n 3. Multiply\n 4. Division\n 5. Exit\n ");
        int user_input;
        printf("Enter your choice[1,2,3,4,5]: ");
        scanf("%d", &user_input);

        switch(user_input){
            case 1 :
                printf("For Addition \n");
                float numb1 , numb2;
                printf("Enter First Number: ");
                scanf("%f", &numb1);
                printf("Enter Second Number: ");
                scanf("%f", &numb2);
                add(numb1, numb2);
                break;
            case 2 :
                printf("For Substraction \n");
                float numbe1 , numbe2 ;
                printf("Enter First Number: ");
                scanf("%f", &numbe1);
                printf("Enter Second Number: ");
                scanf("%f", &numbe2);
                substract(numbe1,numbe2);
                break;
            case 3 :
                printf("For Multiply\n");
                float numbr1 , numbr2 ;
                printf("Enter first Number: ");
                scanf("%f", &numbr1);
                printf("Enter Second Number: ");
                scanf("%f", &numbr2);
                multiply(numbr1, numbr2);
                break;
            case 4 :
                printf("For Division\n");
                float numbf1 , numbf2 ;
                printf("Enter First Number: ");
                scanf("%f", &numbf1);
                printf("Enter Second number: ");
                scanf("%f" , &numbf2);
                divide(numbf1, numbf2);
                break;
            case 5 :
                printf("Exiting the program\n");
                return 0;
            default :
                printf("Invalid choice, please try again.\n");
                break;
        }
    }
    return 0;
}