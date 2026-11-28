/*
 * XREFs of PdoRemoveDevice @ 0x1C0029F14
 * Callers:
 *     DispatchPdoPnp @ 0x1C0021240 (DispatchPdoPnp.c)
 * Callees:
 *     SetPdoIdle @ 0x1C0001BDC (SetPdoIdle.c)
 *     WPP_RECORDER_SF_q @ 0x1C00044F0 (WPP_RECORDER_SF_q.c)
 *     ResumeIdleTimer @ 0x1C0008AF0 (ResumeIdleTimer.c)
 *     CompleteFunctionIdleIrp @ 0x1C0008C90 (CompleteFunctionIdleIrp.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C00091B8 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     CompletePdoWaitWakeIrp @ 0x1C0012560 (CompletePdoWaitWakeIrp.c)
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
    if ( *(_BYTE *)(v1 + 1362) )
      LockSyncSendSetFeatureControlRequestForFunctionSuspend(v1, (__int64)PeekContext, 0);
    SetPdoIdle(v1, (__int64)PeekContext, 1, 1u, 1);
    ResumeIdleTimer(v1);
  }
  return 0LL;
}
