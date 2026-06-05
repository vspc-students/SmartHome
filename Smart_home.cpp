#include <iostream>
using namespace std;

class LightSystem {
	private:
		bool isOn;
	public:
		LightSystem (bool i=false):isOn(i){};
		~LightSystem () {
		};
		void turnOn () {
			isOn = true;
			cout<<"Light ON";
		}
		void turnOff () {
			isOn = false;
			cout<<"Light OFF";
		}
};
class Thermostat{
	private:
		int temperature;
		string mode;
		public:
		Thermostat (int a=18, string b="normal") {
			temperature=a;
		    mode=b;	
		}
		void setTemperature(int t) {
			temperature=t;
			updateMode();
		}
			void updateMode(){
				if (temperature>26) {
					mode="cold";
				} 
				else if (temperature<18) {
					mode="warm";
				}
				else mode="normal";
			}
			void show () {
				cout<<"temperature="<<temperature<<" "<<"mode="<<mode;
			}
			~Thermostat () {
			}
};
class Security {
	private:
		bool alarm;
	public:
	Security (bool k=false):alarm(k) {}	
	~Security () {
	}
	void activate () {
		alarm=true;
		cout<<"Security ON";
	}
	void deactivate () {
		alarm=false;
		cout<<"Security OFF";
	}
	void status () {
		if (alarm==true) {
			cout<<"Security is on";
		}
		else cout<<"Security is off";
	}
};
class SmartHome {
	private:
	LightSystem light;
	Thermostat thermostat;
	Security security;
	public:
		void dayMode (){
			cout<<"DAY MODE"<<endl;
			light.turnOn();
			cout<<endl;
		thermostat.setTemperature(24);
		cout<<endl;
		security.deactivate();
		cout<<endl;
	thermostat.updateMode();
	cout<<endl;
	thermostat.show();
	cout<<endl;
		}
		void nightMode () {
			cout<<"NIGHT MODE"<<endl;
			light.turnOff();
			cout<<endl;
			thermostat.setTemperature(18);
			cout<<endl;
		security.activate();
		cout<<endl;
	thermostat.updateMode();
	cout<<endl;
	thermostat.show();
	cout<<endl;
		}
};
int main () {
	SmartHome home;
	home.dayMode();
	home.nightMode();
	return 0;
}
