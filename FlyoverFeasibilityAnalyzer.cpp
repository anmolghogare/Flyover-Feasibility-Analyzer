#include <iostream>
#include<string>
using namespace std;
int main(){
    float m;
    float cpday;
    cout<<"HOW ,MANY CARS DO PASS THE ROAD DAILY? ";
    cin>>cpday;
    float lanes;
    cout<<"HOW MANY LANES DOES THE HIGHWAY HAVE? ";
    cin>>lanes;
    float t;
    cout<<"WHAT IS THE DURATION OF SIGNAL AT THE JUNDTION? ";
    cin>>t;
    string area;
    cout<<"IN WAHT LOCALITY IS THE JUNCTION LOCATES? ";
    cin>>area;
    float length;
    cout<<"WHATS THE LENGTH OF FLYOVER THATS REQUIRED AT THE JUNCTION? ";
    cin>>length;
    float u;
    if(area=="RESIDENTIAL"){
        u = 2.5;
        
    }
    else if(area=="INDUSTRIAL"){
        u = 6.5;
    }
    else if(area=="IT PAKR"){
        u = 5.5;
    }
    else if(area == "SCHOOL"){
        u = 4.5;
        
    }
    if(lanes==4){
        m = 0.8;
    }
    else if(lanes == 2) {
        m=1.11;
    }
    else if(lanes ==1){
        m=1.296;
    }
    else if(lanes==3){
        m=1;
    }
    float cost = 125 * length;
    int fuelcost = u * t * cpday*m;
    int cover = cost/(fuelcost*12*30*10000000);
    if(cover<=3.5){
        cout<<"ANALYSIS SHOW: BUILDING A FLYOVER IS ECONOMICALLY FEASIBLE "<<endl;
        
    }
    else{ 
        cout<<"ANALYSIS SHOW: BUILDING A FLYOVER IS NOT ECONOMICALLY FEASIBLE "<<endl;
    }
    cout<<"COST OF FUEL BURNT PER DAY BY PASSING VEHICLES :  "<<fuelcost<<endl;
    cout<<"COST OF BUILDING FLYOVER : "<<cost<<"CR"<<endl;
    cout<<"TIME REQUIRED TO COVER THE INVESTMENT ON FLYOVER : "<<cover<<"YEARS"<<endl;
    main();
    
    return 0;
    
    
}