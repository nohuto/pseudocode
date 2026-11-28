/*
 * XREFs of ?IsCurrentMonitorConnected@ImmersiveMonitorHelper@@AEAA_NXZ @ 0x1800345CC
 * Callers:
 *     ?AdjustMonitorConnectedIfNeeded@ImmersiveMonitorHelper@@QEAAJXZ @ 0x1800344E4 (-AdjustMonitorConnectedIfNeeded@ImmersiveMonitorHelper@@QEAAJXZ.c)
 *     ?HandleConnectIfNoCurrentMonitorExists@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803FD2F0 (-HandleConnectIfNoCurrentMonitorExists@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@W4IM.c)
 * Callees:
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180073840 (-IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ImmersiveMonitorHelper::IsCurrentMonitorConnected(ImmersiveMonitorHelper *this)
{
  CImmersiveMonitor *v1; // rcx
  char v2; // bl
  __int64 (__fastcall *v3)(CImmersiveMonitor *__hidden, int *); // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CImmersiveMonitor *)*((_QWORD *)this + 5);
  v2 = 0;
  v5 = 0;
  if ( v1 )
  {
    v3 = *(__int64 (__fastcall **)(CImmersiveMonitor *__hidden, int *))(*(_QWORD *)v1 + 48LL);
    if ( v3 == CImmersiveMonitor::IsConnected )
      CImmersiveMonitor::IsConnected(v1, &v5);
    else
      v3(v1, &v5);
    if ( v5 )
      return 1;
  }
  return v2;
}
