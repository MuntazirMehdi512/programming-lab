/*
 Name: muntazir
 roll number:26-SE-33
 lab:lab 2- task 3
 Program: bug hunt : fix 5 bugs
 */
 # include <iostream>
 using namespace std;
 
 int main()
 {
 	const int PASS_MARKS=53; /*bug 04 : same name of two variable are not declare so  i deleted the PASS_MARKS=40 */
 	int quiz1=18; /* bug 01: variable cannot strat from number so 1quiz change into quiz */
 	char grade='B';/*bug 02: single quotes are used to store the char double quotes are not use*/
 	double cgpa =3.45; /*bug 03: decimal number are not store in int its store in double */
 	int semester=1; /*bug 05: we can declare the variable name it semester without declare the variable we find error*/
 	cout<<"Quiz 1     :"<<quiz1<<endl;
 	cout<<"Grade      :"<<grade<<endl;
 	cout<<"CGPA       :"<<cgpa<<endl;
 	cout<<"Pass marks :"<<PASS_MARKS<<endl;
 	cout<<"Semester   :"<<semester<<endl;
 	return 0;
 }
