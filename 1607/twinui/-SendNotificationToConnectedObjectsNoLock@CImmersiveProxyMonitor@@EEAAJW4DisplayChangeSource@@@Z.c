/*
 * XREFs of ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x18006EDE0
 * Callers:
 *     ?HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@W4DisplayChangeSource@@@Z @ 0x18006EAA0 (-HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE.c)
 * Callees:
 *     s_SendEventsToListeners @ 0x1801062E8 (s_SendEventsToListeners.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x1801A23D8 (s_IsSafeToMakeSyncCallouts.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::SendNotificationToConnectedObjectsNoLock(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)(a1 + 72);
  if ( v3 && *(_DWORD *)(v3 + 16) )
  {
    s_IsSafeToMakeSyncCallouts((unsigned int)a2, a2, a3, a1 & -(__int64)(a1 != 56));
    s_SendEventsToListeners(*(unsigned int *)(a1 + 80), a1 + 88, a1 + 168);
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = 0;
  }
  return 0LL;
}
