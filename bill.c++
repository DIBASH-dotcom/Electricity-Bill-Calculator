#include<stdio.h>
 int main() {
 	
 	int unit;
 	float rate, totalbill;
 	
 	Printf("Enter the units conumed");
 	scanf("%d",&unit);
 	
 	if ( unit >=0 && unit <=100 {
 		rate = 5;
 	}
 	else if (unit >=101 && unit <=100) {
 		rate =7;
	 }
	 else if (unit >200 ){
	 	rate =10;
	 }
	 else {
	 	printf("Invalid units \n");
	 	return 0;
	 	
	 }
	 totalbill = unit* rate; 
	 
	 if (totalbil>=1000) {
	 	totalbil =totalbill * 0.9;
	 }
	 printf("Units: %d\n", unit);
    printf("Rate per unit: %.3f\n", rate);
    printf("Total Bill: %.3f\n", totalbill);

	  }
 
