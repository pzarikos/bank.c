#include <stdio.h>

int main(){

 int intUserResponse = 0;
 float fltBalance = 1000;
 float fltDepositAmount = 0;
 float fltWithdraw = 0;
 float flt_withdrawn_balance;
 float fltUpdatedBalance = 0;
printf("\n\n\t\t      BANKING SYSTEM\n");
printf("\nPRESS 1 : CHECK BALANCE\t|\t| PRESS 3 : WITHDRAW ");
printf("\nPRESS 2 : DEPOSIT      \t|\t| PRESS 4 : EXIT  \n\n");

printf("\nSELECT AN OPTION : ");
scanf("%d",&intUserResponse);
if (intUserResponse == 2){
	printf("ENTER AMOUNT TO DEPOSIT : ");
	scanf("%f",&fltDepositAmount);
	float fltUpdatedBalance = (fltDepositAmount + fltBalance); 
	printf("%.2f COINS HAVE BEEN ADDED. CURRENT BALANCE : %.2f\n",fltDepositAmount,fltUpdatedBalance);
}
else if (intUserResponse == 1){
	printf("YOUR BALANCE IS %.2f\n",fltBalance);
}
else if (intUserResponse == 3){
	printf("ENTER AMOUNT TO WITHDRAW : ");
	scanf("%f",&fltWithdraw);

	if (fltBalance < fltWithdraw)
		printf("THE WITHDRAWAL OF %.2f COINS HAS BEEN  REJECTED. YOUR CURRENT BALANCE IS ONLY %.2f\n",fltWithdraw,fltBalance);
		else if (fltBalance >= fltWithdraw){
			flt_withdrawn_balance = (fltBalance - fltWithdraw);
        		printf("%.2f COINS HAVE BEEN WITHDRAWN.\n\n",fltWithdraw);
			printf("CURRENT BALANCE %.2f\n",flt_withdrawn_balance);
}}
	


	
else if (intUserResponse == 4){
	printf("EXITING MENU...\n");
}
return 0; 
}

