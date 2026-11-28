/*
 * XREFs of StartIdleTimer @ 0x1C001B840
 * Callers:
 *     UnblockAllPendedPdoD0Irps @ 0x1C0003310 (UnblockAllPendedPdoD0Irps.c)
 *     EnableIdleTimer @ 0x1C0003540 (EnableIdleTimer.c)
 *     CancelFdoIdleIrp @ 0x1C0003670 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00038A0 (DispatchPdoSetPower.c)
 *     ResumeIdleTimerWorker @ 0x1C001D050 (ResumeIdleTimerWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 */

BOOLEAN __fastcall StartIdleTimer(__int64 a1, char a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbx

  v2 = *(unsigned int *)(a1 + 864);
  if ( a2 )
    v4 = -1LL;
  else
    v4 = -10000 * v2;
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), 4, 7, 53, (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids);
  return KeSetCoalescableTimer((PKTIMER)(a1 + 704), (LARGE_INTEGER)v4, v2, 0x1F4u, (PKDPC)(a1 + 792));
}
