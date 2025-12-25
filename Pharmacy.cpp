//tarikh emrooz va daroo ra intor vared konid(YYYY-MM-DD) for example : 1402 09 07
#include<iostream>
#include<vector>
#include<string>
using namespace std;
struct Pharmacy {
    string DrugName;
    string FactoryName;
    int ExpirationDate;
    int ExistenceNumber;
    float price;
    int Code;
};

int main() {
    int T=0,R,Y,b,C;
    string Answer;
    string Answer1;
    vector<Pharmacy>a(T);
    cout<<"tip : "<<endl<<"Code -1 for the interfering drug"<<endl<<"Code  1 for the main drug"<<endl<<endl<<endl;
              cout<<"|----------------|"<<endl;
              cout<<"| P H A R M A C Y|"<<endl;  
              cout<<"|----------------|"<<endl;
    for(;;){
cout<<"Add Drug=1"<<"\n"<<"Delete Drug=2"<<"\n"<<"Edit Drug=3"<<"\n"<<"Selling Drug=4"<<endl<<"Search=5"<<"\n"<<"Expiry Drug=6"<<"\n"<<"Unavailable Drug=7"<<endl<<"Exit=0"<<endl;
        int answer;
        cin>>answer;
//add kardan
        if(answer==1){
            cout<<"How many drugs do you want to add?"<<endl;
            cin>>R;
            b=(T+R);
            a.resize(b);
            int i;
            for (i=T;i<(b);i++){
                cout<<i<<":"<<endl;
                cout<<"DrugName : ";
                getline(cin>>ws,a[i].DrugName);
                cout<<"FactoryName : ";
                getline(cin>>ws,a[i].FactoryName);
                cout<<"ExpirationDate : ";
                    int year,month,day,sum=0;
    cin >>year>>month>>day;
    sum=(year*365);
    sum+=day;
    if(month<7)sum+=((month-1)*31);
    else if(month>7&&month<=12){
        sum+=(6*31);
        sum+=((month-6)*30);
    }
                a[i].ExpirationDate=sum;
                cout<<"ExistenceNumber : ";
                cin>>a[i].ExistenceNumber;
                cout<<"Price(toman): ";
                cin>>a[i].price;
                cout<<"code : ";
                cin>>a[i].Code;
                cout<<endl<<endl;
            }
            T=i;
        }
//edit kardan
		if(answer==3){
			bool f=false;
			cout<<"How many drugs do you want to edit the profile of?"<<endl;
            cin>>Y;
            	for(int i=0;i<Y;i++){
                cout<<"DrugName : ";
                getline(cin>>ws,Answer);
                for(int u=0;u<b;u++){
                if (Answer==a[u].DrugName&&a[u].Code!=0){
                cout<<"DrugName : ";
                getline(cin>>ws,a[u].DrugName);
                cout<<"FactoryName : ";
                getline(cin>>ws,a[u].FactoryName);
                cout<<"ExpirationDate : ";
                    int year,month,day,sum=0;
    cin >>year>>month>>day;
    sum=(year*365);
    sum+=day;
    if(month<7)sum+=((month-1)*31);
    else if(month>7&&month<=12){
        sum+=(6*31);
        sum+=((month-6)*30);
    }
                a[i].ExpirationDate=sum;
                cout<<"ExistenceNumber : ";
                cin>>a[u].ExistenceNumber;
                cout<<"Price(toman): ";
                cin>>a[u].price;
                cout<<"code : ";
                cin>>a[u].Code;
                cout<<endl<<endl;
				f=true;	
            }
        }
				if(f==false)cout<<"not found"<<endl;
			}
	}
//pak kardan
		        if(answer==2){
		    string an;
		    int u=0;
            cout<<"How many drugs do you want to remove?"<<endl;
            cin>>Y;
            for(int i=0;i<Y;i++){
                cout<<"DrugName : ";
                getline(cin>>ws,an);
                for(;u<b;u++){
                    if(an==a[u].DrugName){
				    a[u].Code=0;
				    cout<<"Deleted"<<endl;
					break;
					}
                }
            if(an!=a[u].DrugName)cout<<"not found"<<endl;
        }
    }
//frosh
			if(answer==4){
			float total=0;
			int number=0,number2;
			bool javab=true;
			string name;
			cout<<"name:";
		    getline(cin>>ws,name);
		    cout<<"number:";
		    cin>>number;
		    int j=0;
			for(;j<b;j++){
				//baressi assli
				if(a[j].Code!=0 && name==a[j].DrugName && number<=a[j].ExistenceNumber){
				a[j].ExistenceNumber=((a[j].ExistenceNumber)-number);
				cout<<"number : "<<number<<"_"<<"name : "<<name<<" : "<<(number*a[j].price)<<endl;
				total+=(number*a[j].price);
				if(a[j].Code==-1)cout<<"Warning"<<endl;
				break;
			}
		}
			//esm bashe mojod nabashe
                if(name!=a[j].DrugName)cout<<"The name of the drug was not found or Not available"<<endl;
}
//biroon raftan
    if(answer==0)break;
//search
    if(answer==5){
    	int search;
    	bool ans=false;
    	    cout<<"How many drugs do you want to search?"<<endl;
            cin>>Y;
            cout<<"According to the namedrug= 1 / manufacturer= 2"<<endl;
            cin>>search;
            if(search==1){
            for(int i=0;i<Y;i++){
            	int u=0;
                cout<<"DrugName : ";
                getline(cin>>ws,Answer1);
                for(;u<b;u++){
                    if (Answer1==a[u].DrugName&&a[u].Code!=0){
                    	cout<<"found"<<endl;
                    	ans=true;
                    	break;
						}
                }
            if(ans==false)cout<<"not found"<<endl;
    }
    }
            if(search==2){
            int q=0;
            for(int i=0;i<Y;i++){
                cout<<"FactoryName : ";
                getline(cin>>ws,Answer1);
                for(int q=0;q<b;q++){
                    if (Answer1==a[q].FactoryName&&a[q].Code!=0){
					cout<<"found"<<endl;
					ans=true;
					break;
                    }
                }
            if(ans==false)cout<<"not found"<<endl;
        }
    }
	}
//tarikh emrooz
	if(answer==6){
		int L;
		cout<<"Today Date : ";
	int year,month,day,sum=0;
    cin >>year>>month>>day;
    sum=(year*365);
    sum+=day;
    if(month<7)sum+=((month-1)*31);
    else if(month>7&&month<=12){
        sum+=(6*31);
        sum+=((month-6)*30);
    }
            L=sum;
            for(int i=0;i<b;i++){
			if(a[i].Code!=0 &&((a[i].ExpirationDate-L)<=7))cout<<a[i].DrugName<<endl;           	
	}
}
//mojodiat
if(answer==7){
    for(int u=0;u<b;u++){
    if (a[u].ExistenceNumber==0&&a[u].Code!=0)cout<<"ExistenceNumber : "<<a[u].DrugName<<endl;
    }
    cout<<endl<<endl;
}
}
}