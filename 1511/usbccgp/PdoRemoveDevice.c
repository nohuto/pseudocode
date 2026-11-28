/*
 * XREFs of PdoRemoveDevice @ 0x1C0024904
 * Callers:
 *     DispatchPdoPnp @ 0x1C001B190 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00042C0 (WPP_RECORDER_SF_q.c)
 *     ResumeIdleTimer @ 0x1C0008278 (ResumeIdleTimer.c)
 *     CompleteFunctionIdleIrp @ 0x1C000837C (CompleteFunctionIdleIrp.c)
 *     CompletePdoWaitWakeIrp @ 0x1C00112C8 (CompletePdoWaitWakeIrp.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C00120D8 (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     SetPdoIdle @ 0x1C0012458 (SetPdoIdle.c)
 */

__int64 __fastcall PdoRemoveDevice(_QWORD *PeekContext)
{
  __int64 v1; // rdi
  __int64 v3; // r9

  v1 = PeekContext[29];
  WPP_RECORDER_SF_q(
    PeekContext[49],
    4,
    2,
    16,
    (__int64)&WPP_883b00aa511aa51883914fb7dad3b4b0_Traceguids,
    PeekContext[28]);
  *((_DWORD *)PeekContext + 6) = *((_DWORD *)PeekContext + 5);
  *((_DWORD *)PeekContext + 5) = 8;
  CompleteFunctionIdleIrp((char *)PeekContext, -1073741536);
  CompletePdoWaitWakeIrp((char *)PeekContext, -1073741536);
  if ( *((_DWORD *)PeekContext + 6) != 9 )
  {
    if ( *(_BYTE *)(v1 + 1362) )
      SyncSendSetFeatureControlRequestForFunctionSuspend(v1, PeekContext, 0);
    LOBYTE(v3) = 1;
    SetPdoIdle(v1, (__int64)PeekContext, 1LL, v3, 1);
    ResumeIdleTimer(v1);
  }
  return 0LL;
}
