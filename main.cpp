#include <iostream>
#include <string>
using namespace std;

const int MAX = 10;
string employee_name[MAX];
int employee_ID[MAX];
double sales[MAX];
double commission[MAX];
int count = 0;
	
	void displayMenu(){
		
		cout << "\n1. Input Data" << endl;
		cout << "2. Display Records" << endl;
		cout << "3. Search Record" << endl;
		cout << "4. Update Record" << endl;
		cout << "5. Display Summary" << endl;
		cout << "6. Exit" << endl;
	}
	
	bool isDuplicateID( int id ){
		
		for( int i = 0; i < count; i++ ){
			if( employee_ID[i] == id ){
				return true;
			}
		}
		return false;
	}
	
	void inputData(){
		
		int n;
	
	if( count == MAX ){
		
		cout << "Maximum Records Reached 3>" << endl;
		return;
	}
	
	cout << "How Many Employees Do You Want To Enter? " << endl;
	cin >> n;
	
	while ( n < 1 || n > MAX - count ){
		
		cout << "Invalid Number. Please Enter Again: ";
		cin >> n;
	}
	
	for( int i = 0; i < n; i++ ){
		cout << "Enter Employee ID: ";
	    cin >> employee_ID[count];
	
	while( employee_ID[count] < 1 || employee_ID[count] > 9999 || isDuplicateID( employee_ID[count] )){
		
		if( employee_ID[count] < 1 || employee_ID[count] > 9999 ){
			cout << "Invalid ID. Please Enter Again: ";
		}
		else{
			cout << "ID Already Exists! Enter Another ID: ";
		}
		
		cin >> employee_ID[count];
	}
	
	cout << "Enter Employee Name: ";
	getline( cin >> ws, employee_name[count] );
	
	cout << "Enter Sales Amount: ";
	cin >> sales[count];
	
	while ( sales[count] < 0 || sales[count] > 100000 ){
		
		cout << "Invalid Sales. Please Enter Again: ";
       	cin >> sales[count];
	}

 cout << endl;
	
	count ++;
		
	}
		
	}
	
	void calculate_commission(){
		for( int i = 0; i < count; i++ ){
		commission[i] = sales[i] * 0.05;
	}
	}
	
	void displayRecords(){
		if( count == 0 ){
			cout << "No Records Available" << endl;
			return;
		}
		for( int i = 0; i < count; i++ ){
			cout << "Employee Name: " << employee_name[i] << endl;
			cout << "Employee ID: " << employee_ID[i] << endl;
			cout << "Sales: " << sales[i] << endl;
			cout << "Commission: " << commission[i] << endl;
		}
	}
	
	void displayRecord(int i){
	    	cout << "Employee Name: " << employee_name[i] << endl;
			cout << "Employee ID: " << employee_ID[i] << endl;
			cout << "Sales: " << sales[i] << endl;
			cout << "Commission: " << commission[i] << endl;
	}
	
	void searchRecord(){
		
		int searchID;
		bool found = false;
		
		cout << "Enter Your ID: ";
		cin >> searchID;
		
		for( int i = 0; i < count; i++ ){
			if( employee_ID[i] == searchID ){
				cout << "Employee Found" << endl;
				displayRecord(i);
				
				found = true;
				break;
			}
		}
		if( found == false ){
			cout << "Employee Not Found. " << endl;
		}
	}
	
	void updateRecord(){
		
		int searchID;
		bool found = false;
		
		cout << "Please Enter Employee ID: ";
		cin >> searchID;
		
		for( int i =0; i < count; i++ ){
			if( employee_ID[i] == searchID ){
				
				cout << "Enter New Sales: ";
				cin >> sales[i];
				
				while( sales[i] < 0 || sales[i] > 100000 ){
					cout << "Invalid Sales. Please Enter Again: ";
					cin >> sales[i];
				}
				calculate_commission();
				cout << "Record Updated Successfully!" << endl;
				displayRecord(i);
				found = true;
				break;
			}
		}
		if( found == false ){
			cout << "Employee Not Found!" << endl;
		}
	}
	
	void display_summary(){
		
		if( count == 0 ){
			cout << "No Records Available!";
			return;
		}
		
		double totalSales = 0;
		double totalComm = 0;
		double averageSales;
		double highestSales = sales[0];
		int winnerID = employee_ID[0];
		winnerName = employee_name[0];

		for( int i = 0; i < count; i++ ){
			
			totalSales += sales[i];
			totalComm += commission[i];
			
			if( sales[i] > highestSales ){
				
				highestSales = sales[i];
				winnerID = employee_ID[i];
   winnerName = employee_name[i];
			}
		}
		averageSales = totalSales / count;
		
		cout << "Sales Summary: " << endl;
		cout << "Total Sales: " << totalSales << endl;
        cout << "Total Commission: " << totalComm << endl;
        cout << "Average Sales: " << averageSales << endl;
        cout << "Highest Sales: " << highestSales << endl;
        cout << "Top Performer: " << winnerName << " (ID: " << winnerID << ")" << endl;
		
	}
	
	int main (){
		
		int choice;
		
		do{
			displayMenu();
			
		    cout << "Enter Your Choice: ";
		    cin >> choice;
		    
		    while ( choice < 1 || choice > 6 ){
		    	
		    	cout << "Invalid Choice! " << endl;
		    	cout << "Please Enter A Valid Choice: ";
		    	cin >> choice;
			}
		    
		    switch (choice){
		    	case 1: inputData();
				calculate_commission();
				break;
		    	case 2: 
			    displayRecords();
				break;
		    		case 3:
					searchRecord();
    break;
		    			case 4: updateRecord();
						break;
		    				case 5: display_summary();
							break;
		    					case 6: cout << "Goodbyeeee '')" << endl; break;
			}
		}
		while (choice != 6);
		
		return 0;
		
	}
