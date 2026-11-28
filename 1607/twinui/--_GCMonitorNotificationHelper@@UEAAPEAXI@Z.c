/*
 * XREFs of ??_GCMonitorNotificationHelper@@UEAAPEAXI@Z @ 0x180293B20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveMonitorNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x180136664 (-InternalRelease@-$ComPtr@UIImmersiveMonitorNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CMonitorNotificationHelper *__fastcall CMonitorNotificationHelper::`scalar deleting destructor'(
        CMonitorNotificationHelper *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotification>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
