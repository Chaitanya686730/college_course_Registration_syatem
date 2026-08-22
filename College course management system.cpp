#include<iostream>
#include<fstream>
using namespace std;


//course details
class course{
	public:
		
		
		public:
			void courses1(){
				cout<<"We currently offer a selection of four courses desined to advance your skills.\n";
				cout<<"1-C++ programming language. course number=1\n";
					cout<<"2-C programming language. course number=2\n";
						cout<<"3-Javascript. course number=3\n";
							cout<<"4-Python programming language. course number=4\n\n";
							cout<<"(Disclimer- An admin must know aboout duplicate enrollment to keep data clean\n\n\n\n";
							
			}
			
			void course_NO(int no){
				 //no=course_no;
				
			}
};

//teacher details
class teacher
{
	public:
		void teacher_no(int N){
		}
};

//students details
class student
{
	public:
		string student_name1;
		string student_name2;
		int number;
		int course_no;
		int no,counttotal;
		int invalid_course_no=5;
		int teachers_no;
		int x=1,count1=0,count2=0,count3=0,count4=0;
		
		public:
			void students_details(){
			
		
				cout<<"If you want to add new student enter 1 otherwise enter 2:\n";
		cin>>no;
			
		while(no==1) {
		
			cout<<"Enter your first name:\n";
        cin>>student_name1;
        
        cout<<"Enter your  last name:\n";
        cin>>student_name2;
	//getline(cin,student_name1);
		 
		 cout<<"Enter your phone number:\n";
		cin>>number;
		
		cout<<"Which course do you want to take. Enter a course number:\n";
		cin>>course_no;
		
		 if(course_no>=5){
            cout<<"Invalid course number\n Enter a course number again: \n";
            cin>>invalid_course_no;
        }
		
			cout<<"If you want to add new student enter 1 otherwise enter 2:\n";
		cin>>no;
		counttotal++;

	
			}
			
			//second file
			ofstream of("student_details.txt.rar");
			
			of<<"Student name:"<<student_name1<<" "<<student_name2<<endl;
        of<<"Phone number:"<<number<<endl;
        
         switch(course_no){
					case 1:
						of<<"C++ programming language.\n Head of department : Mr.patil\n Teacher name : Mr. Mane\n";
						count1++;
						of<<"Number of students in course- "<<count1<<endl;
						break;
					case 2:
						of<<"C programming language.\n Head of department : Mr.patil\n Teacher name : Mr.Mane\n";
						count2++;
						of<<"Number of students in course- "<<count2<<endl;
						break;
					case 3:
					    of<<"Javascript.\n Head of department : Mr.patil\n Teacher name : Mr.Pawar\n";
					    count3++;
					    of<<"Number of students in course- "<<count3<<endl;
						break;
					case 4:
					    of<<"Python programming language.\n  Head of department : Mr.patil\n Teacher name : Mr.Pawar\n";
					    count4++;
					    of<<"Number of students in course- "<<count4<<endl;
						break;	
                       	
				};
				
				        switch(invalid_course_no){
					case 1:
						of<<"C++ programming language.\n Head of department : Mr.patil\n Teacher name : Mr. Mane\n";
						count1++;
						of<<"Number of students in course- "<<count1<<endl;
						break;
					case 2:
						of<<"C programming language.\n Head of department : Mr.patil\n Teacher name : Mr.Mane\n";
						count2++;
						of<<"Number of students in course- "<<count2<<endl;
						break;
					case 3:
					    of<<"Javascript.\n Head of department : Mr.patil\n Teacher name : Mr.Pawar\n";
					    count3++;
					    of<<"Number of students in course- "<<count3<<endl;
						break;
					case 4:
					    of<<"Python programming language.\n  Head of department : Mr.patil\n Teacher name : Mr.Pawar\n";
					    count4++;
					    of<<"Number of students in course- "<<count4<<endl;
						break;	
                    case 5:
					break;   	
				};
				
					of<<"Total number of students in all course- "<<counttotal<<endl;
			}
};


//show student details 
class show_details:public student,public teacher,public course
{
    public:
	void details(){
		cout<<"\n=====Students Details=====\n";
        cout<<"Student name:"<<student_name1<<" "<<student_name2<<endl;
        cout<<"Phone number:"<<number<<endl;
        
       // invalid_course_no==course_no;
        //course details and  teacher deattails
        switch(course_no){
					case 1:
						cout<<"C++ programming language.\n Head of department : Mr.patil\n Teacher name : Mr. Mane\n";
						count1++;
						cout<<"Number of students in course- "<<count1<<endl;
						break;
					case 2:
						cout<<"C programming language.\n Head of department : Mr.patil\n Teacher name : Mr.Mane\n";
						count2++;
						cout<<"Number of students in course- "<<count2<<endl;
						break;
					case 3:
					    cout<<"Javascript.\n Head of department : Mr.patil\n Teacher name : Mr.Pawar\n";
					    count3++;
					    cout<<"Number of students in course- "<<count3<<endl;
						break;
					case 4:
					    cout<<"Python programming language.\n  Head of department : Mr.patil\n Teacher name : Mr.Pawar\n";
					    count4++;
					    cout<<"Number of students in course- "<<count4<<endl;
						break;	
                       	
				};
				
				        switch(invalid_course_no){
					case 1:
						cout<<"C++ programming language.\n Head of department : Mr.patil\n Teacher name : Mr. Mane\n";
						count1++;
						cout<<"Number of students in course- "<<count1<<endl;
						break;
					case 2:
						cout<<"C programming language.\n Head of department : Mr.patil\n Teacher name : Mr.Mane\n";
						count2++;
						cout<<"Number of students in course- "<<count2<<endl;
						break;
					case 3:
					    cout<<"Javascript.\n Head of department : Mr.patil\n Teacher name : Mr.Pawar\n";
					    count3++;
					    cout<<"Number of students in course- "<<count3<<endl;
						break;
					case 4:
					    cout<<"Python programming language.\n  Head of department : Mr.patil\n Teacher name : Mr.Pawar\n";
					    count4++;
					    cout<<"Number of students in course- "<<count4<<endl;
						break;	
                    case 5:
					break;   	
				};
				
				cout<<"Total number of students in all course- "<<counttotal<<endl;
    }
};
int main(){
	 show_details s1;
    s1.courses1();
   
	s1.students_details();
	s1.details();
	
	
	
	return 0;
}
