/*
 * XREFs of CheckParentWaitWake @ 0x1C0012180
 * Callers:
 *     DispatchPdoSetPower @ 0x1C0003A40 (DispatchPdoSetPower.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C001229C (CompleteAllPdoWaitWakeIrps.c)
 *     CompletePdoWaitWakeIrp @ 0x1C0012560 (CompletePdoWaitWakeIrp.c)
 *     DispatchPdoWaitWake @ 0x1C0012AA0 (DispatchPdoWaitWake.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0012C80 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     WaitWakeCancelComplete @ 0x1C0013BB0 (WaitWakeCancelComplete.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C00059D0 (WPP_RECORDER_SF_dd.c)
 *     CancelParentWaitWakeArg @ 0x1C0011FCC (CancelParentWaitWakeArg.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C001229C (CompleteAllPdoWaitWakeIrps.c)
 *     SubmitParentWaitWakeIrp @ 0x1C001337C (SubmitParentWaitWakeIrp.c)
 */

void __fastcall CheckParentWaitWake(unsigned __int8 *Context)
{
  KIRQL v2; // al
  KIRQL v3; // bp
  int v4; // edi
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]

  WPP_RECORDER_SF_(*((_QWORD *)Context + 171), 4, 3, 33, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 50);
  v3 = v2;
  if ( !*((_DWORD *)Context + 102) )
  {
    if ( Context[440] )
    {
      v4 = _InterlockedExchange((volatile __int32 *)Context + 98, 1);
      KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v2);
      CancelParentWaitWakeArg((__int64)Context, v4);
      return;
    }
    goto LABEL_8;
  }
  if ( Context[440] )
  {
LABEL_8:
    v6 = *((_DWORD *)Context + 102);
    v5 = Context[440];
    WPP_RECORDER_SF_dd(
      *((_QWORD *)Context + 171),
      4u,
      3u,
      0x22u,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      v5,
      v6);
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v3);
    return;
  }
  Context[440] = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v2);
  if ( (int)SubmitParentWaitWakeIrp(Context) < 0 )
    CompleteAllPdoWaitWakeIrps(Context);
}
