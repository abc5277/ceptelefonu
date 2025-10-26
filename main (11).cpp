
#include <iostream>
#include <string>
#include <cstring>
using namespace std;

class CepTelefonu{
    public:
    
    char model[30];
    float fiyat;
    bool aramaDurum;
    
   CepTelefonu() {
    
         aramaDurum=false;
         cout<<"--> Bir CepTelefonu Nesnesi olusturuldu (YAPICI METOT calişti)."<<endl;
         cout<< "Arama Durumu baslangicta:"<<aramaDurum<<endl;
    }
    ~CepTelefonu(){
        cout<<"--> Bir CepTelefonu Nesnesi olusturuldu (YIKICI METOT calişti)."<<endl;
        cout<<"  gule gule"<<model<<"!"<<endl;
    }
    void aramaBaslat(string m) {
        aramaDurum = true;
        string modelStr(model);
        cout<<modelStr<< "ile"<< m<<"aranmaya baslandi..."<<endl;
    }

};    

int main()
{
   cout<<"### MAİN fonksiyonu Basliyor ###"<<endl;
   CepTelefonu benimTelefonum;
   strcpy(benimTelefonum.model,"Samsung A71");
   benimTelefonum.fiyat=8500.0;
   benimTelefonum.aramaBaslat("Annemi");
   cout<<"Telefonun fiyati:"<<benimTelefonum.fiyat<<endl;
     cout<<"### MAİN fonksiyonu Bitiriyor ###"<<endl;
    return 0;
}