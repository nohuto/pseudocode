/*
 * XREFs of ?IsCurrentMonitorAlsoPrimary@ImmersiveMonitorHelper@@AEAA_NXZ @ 0x18003465C
 * Callers:
 *     ?AdjustMonitorConnectedIfNeeded@ImmersiveMonitorHelper@@QEAAJXZ @ 0x1800344E4 (-AdjustMonitorConnectedIfNeeded@ImmersiveMonitorHelper@@QEAAJXZ.c)
 *     ?HandleConnectIfNewPrimaryArrives@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803FD21C (-HandleConnectIfNewPrimaryArrives@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@W4IMMERSI.c)
 * Callees:
 *     ?IsPrimary@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180034AA0 (-IsPrimary@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall ImmersiveMonitorHelper::IsCurrentMonitorAlsoPrimary(ImmersiveMonitorHelper *this)
{
  CImmersiveMonitor *v1; // rcx
  __int64 (__fastcall *v2)(CImmersiveMonitor *__hidden, int *); // rax
  int IsPrimary; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CImmersiveMonitor *)*((_QWORD *)this + 5);
  v2 = *(__int64 (__fastcall **)(CImmersiveMonitor *__hidden, int *))(*(_QWORD *)v1 + 56LL);
  if ( v2 == CImmersiveMonitor::IsPrimary )
    IsPrimary = CImmersiveMonitor::IsPrimary(v1, &v7);
  else
    IsPrimary = v2(v1, &v7);
  if ( IsPrimary < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xEF,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp",
      (const char *)(unsigned int)IsPrimary,
      v5);
  return v7 != 0;
}
