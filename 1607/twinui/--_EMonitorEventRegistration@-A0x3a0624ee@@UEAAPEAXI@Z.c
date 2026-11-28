/*
 * XREFs of ??_EMonitorEventRegistration@?A0x3a0624ee@@UEAAPEAXI@Z @ 0x180136950
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180136880 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveMonitorNotification@@VNil@Details@WRL@Micros.c)
 * Callees:
 *     ??1?$EventRegistration@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@@EventRegistrationHelpers@@UEAA@XZ @ 0x180136A60 (--1-$EventRegistration@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@@E.c)
 */

void *__fastcall `anonymous namespace'::MonitorEventRegistration::`vector deleting destructor'(void *a1, char a2)
{
  EventRegistrationHelpers::EventRegistration<IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>::~EventRegistration<IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
