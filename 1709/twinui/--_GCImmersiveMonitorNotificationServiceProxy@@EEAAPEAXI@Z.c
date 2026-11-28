/*
 * XREFs of ??_GCImmersiveMonitorNotificationServiceProxy@@EEAAPEAXI@Z @ 0x1802E493C
 * Callers:
 *     ??_ECImmersiveMonitorNotificationServiceProxy@@GFA@EAAPEAXI@Z @ 0x180107100 (--_ECImmersiveMonitorNotificationServiceProxy@@GFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ @ 0x1802E455C (--1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ.c)
 */

CImmersiveMonitorNotificationServiceProxy *__fastcall CImmersiveMonitorNotificationServiceProxy::`scalar deleting destructor'(
        CImmersiveMonitorNotificationServiceProxy *this,
        bool a2)
{
  CImmersiveMonitorNotificationServiceProxy::~CImmersiveMonitorNotificationServiceProxy(this, a2);
  if ( a2 )
    operator delete(this);
  return this;
}
