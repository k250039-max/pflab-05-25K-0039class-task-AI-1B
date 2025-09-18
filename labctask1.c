#include<stdio.h>
int main()
{
int devtype, sympcode;
printf("enter device type(1.laptop 2.smartphone 3.router)");
scanf("%d",&devtype);
if(devtype==1)
{
	printf("\nYou chose laptop");
	printf("\nEnter symtom code(10 for Won't turn on, 11 for overheating, 12 for slow performance)");
	scanf("%d",&sympcode);
	switch(sympcode)
	{
		case 10:
			{
				printf("\n Check power adapter and battery connections. Try adifferent power outlet. Removebattery and hold power buttonfor 30 seconds.");
				break;
			}
		case 11:
			{
					
				printf("\n Clean fans and ensure properventilation. Check for dustaccumulation. Use a coolingpad. Monitor CPU usage.");
				break;
			}
		case 12:
			{
					printf("\n Run system diagnostics andcheck resource usage. Scanfor malware. Upgrade RAMif necessary. Defragmenthard drive.");
				break;
			}
		default:
			{
				printf("Error Wrong input");
				break;
			}
	}
}
else if(devtype==2)
{
	printf("\nYou chose smartphone");
	printf("\nEnter symtom code(20 for Battery drains fast, 21 for No signal, 22 for Touchscreen unresponsive)");
	scanf("%d",&sympcode);
		switch(sympcode)
	{
		case 20:
			{
				printf("\n Run battery calibration tooland check for backgroundapps. Reduce screenbrightness. Disableunnecessary connectivityfeatures.");
				break;
			}
		case 21:
			{
					
				printf("\n Check SIM card and networksettings. Toggle airplanemode. Update carrier settings.Check for network outages.");
				break;
			}
		case 22:
			{
					printf("\n Perform screen calibration test. Clean screen surface.Restart device. Check forsoftware updates.");
				break;
			}
		default:
			{
				printf("Error Wrong input");
				break;
			}
	}
	
}
else if(devtype==3)
{
	printf("\nYou chose router");
	printf("\nEnter symtom code(30 for No internet connection, 31 for Wi-Fi signal weak, 32 for Device can't connect");
	scanf("%d",&sympcode);
	switch(sympcode)
	{
		case 30:
			{
				printf("\n Check ISP status and routercables. Restart modem androuter. Check WAN connection settings. Verifyinternet subscription.");
				break;
			}
		case 31:
			{
					
				printf("\n Reposition router and check antenna connections. Reduceinterference from otherdevices. Change Wi-Fi channel. Consider rangeextender.");
				break;
			}
		case 32:
			{
					printf("\n Check MAC filtering and DHCP settings. Verify Wi-Fipassword. Restart connectingdevice. Check for IPconflicts.");
				break;
			}
		default:
			{
				printf("Error Wrong input");
				break;
			}
	}
}
else
{
	printf("\nError! wrong input");
}
return 0;
}
