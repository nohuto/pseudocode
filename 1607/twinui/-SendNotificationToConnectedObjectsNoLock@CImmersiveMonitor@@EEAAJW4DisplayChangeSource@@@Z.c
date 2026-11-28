/*
 * XREFs of ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180072480
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x1800741F8 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 * Callees:
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@W4DisplayChangeSource@@@Z @ 0x18006EAA0 (-HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE.c)
 *     s_SendEventsToListeners @ 0x1801062E8 (s_SendEventsToListeners.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x1801A23D8 (s_IsSafeToMakeSyncCallouts.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, int, unsigned int); // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &Immersive_Monitor_HandleDisplayChange_Start,
      *(_DWORD *)(*(_QWORD *)(a1 + 72) + 8LL));
  v5 = *(_QWORD *)(a1 + 72);
  if ( v5 )
  {
    v6 = *(unsigned int *)(v5 + 40);
    if ( (_DWORD)v6 )
    {
      v7 = *(_QWORD *)(v5 + 24);
      if ( v7 )
      {
        v8 = *(__int64 (__fastcall **)(__int64, int, unsigned int))(*(_QWORD *)v7 + 240LL);
        if ( v8 == CImmersiveProxyMonitor::HostDisplaySettingsChangeNoLock )
          CImmersiveProxyMonitor::HostDisplaySettingsChangeNoLock(v7, v6, a2);
        else
          v8(v7, v6, a2);
      }
      s_IsSafeToMakeSyncCallouts(a2, v6, a3, a1 & -(__int64)(a1 != 56));
      s_SendEventsToListeners(*(unsigned int *)(a1 + 80), a1 + 88, a1 + 168);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &Immersive_Monitor_HandleDisplayChange_Stop,
      *(_DWORD *)(*(_QWORD *)(a1 + 72) + 8LL));
  return 0LL;
}
