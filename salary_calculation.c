#include<stdio.h>
int main(){
    float salary,experience,bonus;
    scanf("%f",&salary);
    scanf("%f",&experience);
    if(experience>10){
        bonus=salary*0.20;
    }else if(experience>=5 && experience<=10){
        bonus=salary*0.10;
    }else {
        bonus=salary*0.05;
    }
    float final_salary=salary+bonus;
    printf("-----Employee Salary Details-----\n");
    printf("Basic Salary: %.2f\n",salary);
    printf("Bonus:%.2f\n",bonus);
    printf("Final Salary:%.2f\n",final_salary);
}