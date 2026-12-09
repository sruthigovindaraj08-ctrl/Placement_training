#include<stdio.h>
int main(){
    float amount,discount; int discount_percentage;
    scanf("%f",&amount);
    if(amount>10000){
        discount= 0;
        discount_percentage=0;
    }else if(amount>=1000 && amount<=4999){
        discount=amount*0.05;
        discount_percentage=5;
    }else if(amount>=5000 && amount<=9999){
        discount=amount*0.10;
        discount_percentage=10;

    }else{
        discount=amount*0.20;
        discount_percentage=20;
    }
    float final_amount=amount-discount;
    printf("Shopping Amount: %.2f\n",amount);
    printf("Discount: %.2f\n",discount);
    printf("Final Amount: %.2f\n",final_amount);
    printf("Discount Percentage: %d%%\n",discount_percentage);
}