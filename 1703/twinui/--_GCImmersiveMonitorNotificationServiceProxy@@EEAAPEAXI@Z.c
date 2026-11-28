/*
 * XREFs of ??_GCImmersiveMonitorNotificationServiceProxy@@EEAAPEAXI@Z @ 0x180311A08
 * Callers:
 *     ??_ECImmersiveMonitorNotificationServiceProxy@@GDI@EAAPEAXI@Z @ 0x180132760 (--_ECImmersiveMonitorNotificationServiceProxy@@GDI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ @ 0x180311640 (--1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ.c)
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
