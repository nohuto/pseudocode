/*
 * XREFs of ?HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@W4DisplayChangeSource@@@Z @ 0x18006EAA0
 * Callers:
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180072480 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::HostDisplaySettingsChangeNoLock(__int64 a1, int a2, unsigned int a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)(a1 + 72);
  if ( v3 )
    *(_DWORD *)(v3 + 16) |= a2;
  return CImmersiveProxyMonitor::SendNotificationToConnectedObjectsNoLock(a1, a3);
}
