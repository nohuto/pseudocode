/*
 * XREFs of ??_GCImmersiveMonitorNotificationServiceProxy@@EEAAPEAXI@Z @ 0x18041E6F4
 * Callers:
 *     ??_ECImmersiveMonitorNotificationServiceProxy@@GDI@EAAPEAXI@Z @ 0x1801E57F0 (--_ECImmersiveMonitorNotificationServiceProxy@@GDI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ @ 0x18041E3D0 (--1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ.c)
 */

CImmersiveMonitorNotificationServiceProxy *__fastcall CImmersiveMonitorNotificationServiceProxy::`scalar deleting destructor'(
        CImmersiveMonitorNotificationServiceProxy *this,
        char a2)
{
  CImmersiveMonitorNotificationServiceProxy::~CImmersiveMonitorNotificationServiceProxy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
