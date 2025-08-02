#include<iostream.h>
#include<conio.h>
#include<string.h>
class patient
{
 protected:
      int pat_id[20];
      int page[20];
      char diagonosis[50][20];
      int bednumber[20];
      int room_no[20];
      char pname[50][20];
      char room_t;
 public:
      virtual void accdat()=0;
}  ;
class doctor : public patient
{
 protected :
	char ch;
	int c,i;
	int p_fee,rc,g3[20];
	char dom[20][20],dod[20][20];
 public:
       void accdat();
       void display();
};
class discharge : public doctor
{
  protected:
	 int p1,i;
  public:
	void dis();
} ;
void discharge::dis()
{
clrscr();
int g2=0;
  for(i=0;i<c;i++)
  {
   if(room_no[i]!=0)
   {
  cout<<"Patient id : "<<pat_id[i];
  cout<<endl;
  g2=1;
  }
  }    if(g2==0)
  cout<<"Patient was not admitted" ;
  if(g2==1)
  {
    cout<<"\nThese patients were admitted";
    cout<<"\nEnter the patient id you want to discharge : ";
  cin>>p1;
  for(i=0;i<c;i++)
  {
  if(p1==pat_id[i])
  {
  cout<<"Enter patient discharge date\n";
  cin>>dod[i];
  room_no[i]=0;
  bednumber[i]=0;
  cout<<"Patient discharged successfully\n";
  }
  }
  }
 }
void doctor ::accdat()
{
 int n, i=0;
 g3[0]=1;
 c=0;
 char choice;
 choice='y';
 while(choice=='y')
 {
  clrscr();
  cout<<"Enter patient id: ";
  cin>>pat_id[i];
  int c2=i;
  for(int h=0;h<c;h++)
  {
   if(pat_id[c2]==pat_id[h])
   {
    cout<<"Patient id already taken enter new id";
    cin>>pat_id[c2];
   }
  }
  cout<<"Enter patient name: ";
  cin>>pname[i];
  cout<<"Enter patient diagonosis: ";
  cin>>diagonosis[i];
  cout<<"Enter patient age: ";
  cin>>page[i];
  cout<<"Enter patient fees: ";
  cin>>p_fee;
  cout<<"Do you want to admit the patient (y/n): ";
  cin>>ch;
  if(ch=='y')
  {
  g3[i]=0;
   cout<<"Enter admit date of patient: ";
   cin>>dom[i];
   cout<<"You want general room or private room (g/p): "  ;
   cin>>room_t;
   if(room_t=='p')
   {
    cout<<"Enter room no: ";
    cin>>room_no[i];
   int  k=i;
   for(int j=0;j<c;j++)
   {
   if(room_no[k]==room_no[j])
    {
     cout<<"Room is reserved enter another room no";
     cin>>room_no[k];
    }
   }
   }
  else
  {
  cout<<"Enter room no: ";
  cin>>room_no[i];
  int  k=i;
  for(int j=0;j<c;j++)
  {
   if(room_no[k]==room_no[j])
   {
    cout<<"Room is reserved enter another room no: ";
    cin>>room_no[k];
   }
  }
  cout<<"Enter bednumber: ";
  cin>>bednumber[i];
 }
 cout<<"Enter room charges per day: " ;
 cin>>rc;
 cout<<"Room and bed is successfully assigned to the patient\n";
 }
 else
 {
 room_no[i]=0;
 bednumber[i]=0;
 }
cout<<"Do you want to enter data of more patients (y/n): ";
 cin>>choice;
 c++;
 i++;
 }
 }
void doctor::  display()
 {
 int i,p;
 for(i=0;i<c;i++)
 {
  cout<<"Patient id: "<<pat_id[i];
  cout<<endl;
 }
 cout<<"\n These patients data are available\nEnter any one patient id given abouve: ";
 cin>>p;
 cout<<"                   *******PATIENT'S DATA*********                 " ;
  for(i=0;i<c;i++)
  {
  if(p==pat_id[i])
  {
  cout<<"\nPatient id: "<<pat_id[i];
   cout<<"\nPatient name: "<<pname[i];
  cout<<"\nPatient diagonosis: "<<diagonosis[i];
  cout<<"\nPatient age: "<<page[i];
  cout<<"\nPatient fees: "<<p_fee;
  if(g3[i]==0)
  {
   if(room_no[i]!=0)
  {
   cout<<"\nRoom no of patient: "<<room_no[i];
   if(room_t!='p')
   cout<<"\nBed number of patient is: "<<bednumber[i];
       cout<<"\nPatient admit date: "<<dom[i];
  }
  if(room_no[i]==0)
  {
      cout<<"\nPatient admit date: "<<dom[i];
   cout<<"\nPatient discharge date: "<<dod[i];
      }
      }
      else
      cout<<"\nPatient not discharged yet";
   }
  }
 getch();
 }
 class room : public discharge
 {
  protected:
  int r,d,p4;
  public:
  void charges();
  };
void room:: charges()
  {
  int g1=0;
  for(i=0;i<c;i++)
  {
   if(room_no[i]!=0)
   {
     cout<<"Patient id : "<<pat_id[i]<<endl;

     g1=1;
  }
 }
  if(g1==0)
  {
   cout<<"Patient was not admitted or discharged therefore no room alloted";
   }
   if(g1==1)
   {
   cout<<"\nAbove patients were admitted enter any one id from above ids\n";
   cout<<"Enter patient id whose room charges you want: ";
  cin>>p4;

  for(i=0;i<c;i++)
  {
    if(p4==pat_id[i])
    {
      cout<<"How many no of days you want charges for room: " ;
       cin>>d;
       r=rc*d ;
       cout<<"Room charges for "<<d<<"  days  is "<<r;
      }
   }
   }
   }
 void main()
 {
 clrscr();
 int chh,c1=0;
room d;
do
{
clrscr();
cout<<"\n  ******** W E L C O M E   T O  S A N J I V A N I  H O S P I T A L ********** ";
 cout<<"\n-------------------------------------------------------------------------------";
  cout<<"\n\t\t\t1.Enter patient data\n\t\t\t2.Discharge patient\n\t\t\t3.Display patient data\n\t\t\t4.Room charges\n\t\t\t5.Exit\n";
  cout<<"\n\t\t\tEnter option [1-5] : ";
    cin>>chh;
    cout<<"\n-------------------------------------------------------------------------------\n";
  switch(chh)
  {
   case 1:
   d.accdat();
   c1=1;
   break;
   case 2:
   if(c1==0)
   cout<<"You have not entered any patient's data\n";
   else
    d.dis();
   break;
   case 3:
   if(c1==0)
   cout<<"You have not entered any patient's data \n";
   else
   d.display();
   break;
   case 4:
    if(c1==0)
   cout<<"You have not entered any patient's data\n";
 else
     d.charges();
   break;
   case 5:
   cout<<"Exiting";
   break;
   default:
   cout<<"Enter correct option"  ;
  }
  cout<<"\nPress a key to continue";
   getch();
  }while(chh!=5);
  cout<<"\n********T H A N K S  F O R  R E F E R I N G  O U R  H O S P I T A L **********  \n" ;
  cout<<"     ******** Y O U R  H E A L T H  I S  O U R  P R I O R I T Y *******";
 getch();
 }




