#include <stdio.h>

int main(){
	int device;
	int symp;
	
	printf("1-Laptop, 2-Smartphone, 3-Router.\n");
	scanf("%d",& device);
	
	switch(device){
		case 1:
			printf("Please tell me symptons.\n");
			printf("10-Won't turn on, 11-Overheating, 12-Slow performance.\n");
			scanf("%d", & symp);
			switch(symp){
				case 10:
					printf("Advice:\n");
				    printf("Check power adapter and battery connections. Try a different power outlet. Remove battery and hold power button for 30 seconds.\n");
				    break;
				case 11:
					printf("Advice:\n");
					printf("Clean fans and ensure properventilation. Check for dustaccumulation. Use a coolingpad. Monitor CPU usage.");
					break;
				case 12:
					printf("Advice:\n");
					printf("Run system diagnostics andcheck resource usage. Scanfor malware. Upgrade RAMif necessary. Defragmenthard drive.");
					break;
				}	
				break;
		case 2:
			printf("Tell me symptons.\n");
			printf("20-Battery drains fast, 21-No signal, 22-Touchscreen unresponse.\n");
			scanf("%d", & symp);
			switch(symp){
				case 20:
					printf("Advice:\n");
					printf("Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.");
					break;
				case 21:
				     printf("Advice:\n");
					 printf("Check SIM card and network settings. Toggle airplane mode. Update carrier settings.Check for network outages.");
					 break;
				case 22:
					 printf("Advice:\n");
					 printf("Perform screen calibration test. Clean screen surface.Restart device. Check for software updates.");
					 break;	
			}	
			break;
		case 3:
		    printf("Tell me symptons.\n");
			printf("30-No internet connection, 31-Wi-Fi signal weak, 32-Device can't connect.\n");
			scanf("%d", & symp);
			switch(symp){
				case 30:
					printf("Advice:\n");
					printf("Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.");
					break;
				case 31:
				     printf("Advice:\n");
					 printf("Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.");
					 break;
				case 32:
				     printf("Advice:\n");
					 printf("Check MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.");
					 break;	 	
			}
			break;	
		}
		return 0;
	}

