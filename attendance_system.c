#include<stdio.h>
#include<math.h>
//Attendance checker for Engineering students 

int main(){
  float attendance;
  float total;
  float attended;
printf("total no. of classes :");
scanf("%f",&total);
printf("enter classes attended :");
scanf("%f",&attended);
attendance=(attended/total)*100;
if (attendance>=75.0 && attendance<=100){
printf("Student is eligible for the exam!");
}
else if (attendance>=60.0 && attendance<=74.9){
printf("Shortage of attendance, Condonation fees of rs.500 required.");
}
else if (attendance<60.0){
printf("Detained!Not allowed to appear for the exam");
}
else {
printf("Not a valid entry");
}
return 0;
}
