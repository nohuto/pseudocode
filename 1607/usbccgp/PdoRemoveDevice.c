/*
 * XREFs of PdoRemoveDevice @ 0x1C0029B48
 * Callers:
 *     DispatchPdoPnp @ 0x1C0020200 (DispatchPdoPnp.c)
 * Callees:
 *     SetPdoIdle @ 0x1C0001BA8 (SetPdoIdle.c)
 *     WPP_RECORDER_SF_q @ 0x1C0004390 (WPP_RECORDER_SF_q.c)
 *     ResumeIdleTimer @ 0x1C00083D8 (ResumeIdleTimer.c)
 *     CompleteFunctionIdleIrp @ 0x1C0008594 (CompleteFunctionIdleIrp.c)
 *     CompletePdoWaitWakeIrp @ 0x1C0012A50 (CompletePdoWaitWakeIrp.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C00134EC (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 */

__int64 __fastcall PdoRemoveDevice(_QWORD *PeekContext)
{
  __int64 v1; // rdi

  v1 = PeekContext[29];
  WPP_RECORDER_SF_q(
    PeekContext[49],
    4,
    2,
    17,
    (__int64)&WPP_d28014f16de13cb6cbe18525757868d3_Traceguids,
    PeekContext[28]);
  *((_DWORD *)PeekContext + 6) = *((_DWORD *)PeekContext + 5);
  *((_DWORD *)PeekContext + 5) = 8;
  CompleteFunctionIdleIrp((char *)PeekContext, -1073741536);
  CompletePdoWaitWakeIrp((char *)PeekContext, -1073741536);
  if ( *((_DWORD *)PeekContext + 6) != 9 )
  {
    if ( *(_BYTE *)(v1 + 1370) )
      LockSyncSendSetFeatureControlRequestForFunctionSuspend(v1, (__int64)PeekContext, 0);
    SetPdoIdle(v1, (__int64)PeekContext, 1, 1u, 1);
    ResumeIdleTimer(v1);
  }
  return 0LL;
}
