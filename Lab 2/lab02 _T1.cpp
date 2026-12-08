/* name : muntazir mehdi
Roll number:26-SE-33
lab: 02 task 1
program: student record card
*/
# include <iostream>
using namespace std;
int main()
{
	string fullName;
	string rollNo;
	int age;
	double cgpa;
	char section;
	cout<<" full name: ";
	getline(cin,fullName);
	cout<<"roll number: ";
	cin>>rollNo;
	cout<<"age: ";
	cin>>age;
	cout<<"cgpa: ";
	cin>>cgpa;
	cout<<"section: ";
	cin>>section;
	cout<<endl;
	cout<<"========== STUDENT RECORD =========="<<endl;
	cout<<"Name\t\t:"<<fullName<<endl;
	cout<<"Roll No\t\t:"<<rollNo<<endl;
	cout<<"Age\t\t:"<<age<<endl;
	cout<<"CGPA\t\t:"<<cgpa<<endl;
	cout<<"Section\t\t:"<<section<<endl;
	cout<<"===================================="<<endl;
	return 0;
}
