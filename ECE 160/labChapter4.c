/*
Ben Randall
brandall@umassd.edu
02019584
Lab Ch4
10/13/22
*/
	

	#include <stdio.h>	// Used for input and output
	#include <math.h>	// Used for computing exponents with pow

int main(void) {
	
	double dblCanAffordMonthly;	// Amount individual can afford to pay each month
	int intYears;			// Number of years of loan
	int intNumberOfPeriods;	// Number of years times 12 (number of months, ‘n’)
	double dblAPR;		// Annual interest rate of loan (APR)
	double dblRate;		// Monthly interest rate of loan (r)
	double dblMaxLoanAmount;	// Maximum amount individual can afford to borrow
	double dblAmountBorrowed;	// Amount individual borrowed
	double dblMonthlyPayment;	// Amount individual must pay monthly

	printf_s("Enter amount you can afford: \n");
	scanf_s("%1f", &dblCanAffordMonthly);

	printf_s("Enter number of year the loan is for: \n");
	scanf_s("%d", &intYears);

	printf_s("%s","Enter amount of APR interest: \n");
	scanf_s("%1f", &dblAPR);

	printf_s("%f", dblCanAffordMonthly);
	printf_s("%d", intYears);
	printf_s("%f", dblAPR);
}