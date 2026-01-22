#include<iostream>
using namespace std;

int main(){
	int no_of_courses;
	float total_credits = 0;
	float total_grade_points = 0;
	cout<<"Enter the number of courses: ";
	cin>>no_of_courses;
	float credit_hours[no_of_courses];
	float grades[no_of_courses];
	//Input grades and credit hours
	for(int i=0; i<no_of_courses; i++){
		cout<<"\nCourse "<<i+1<<endl;
		cout<<"Enter credit hours: ";
		cin>>credit_hours[i];
		cout<<"Enter grade: ";
		cin>>grades[i];
		total_credits += credit_hours[i];
		total_grade_points += grades[i]*credit_hours[i];
	}
	float semester_GPA = total_grade_points / total_credits;
	//Display individual course detail
	cout<<"\n---Course Details ---"<<endl;
	for(int i=0; i<no_of_courses; i++){
		cout<<"Course "<<i+1<<" | Grade: "<<grades[i]<<" | Credit Hours: "<<credit_hours[i]<<endl;
	}
	cout<<"\nTotal Credits: "<<total_credits<<endl;
	cout<<"Total Grade Points: "<<total_grade_points<<endl;
	cout<<"Semester GPA: "<<semester_GPA<<endl;
	//Overall GPA calculation
	float previous_CGPA, previous_credits;
	cout<<"\nEnter previous CGPA: ";
	cin>>previous_CGPA;
	cout<<"Enter previous total credits: ";
	cin>>previous_credits;
	float overall_CGPA = (previous_CGPA * previous_credits + total_grade_points)/(previous_credits + total_credits);
	cout<<"\nOverall CGPA: "<<overall_CGPA<<endl;
	    
    return 0;
}

