/*
 * XREFs of StartIdleTimer @ 0x1C0020AB0
 * Callers:
 *     UnblockAllPendedPdoD0Irps @ 0x1C0003470 (UnblockAllPendedPdoD0Irps.c)
 *     EnableIdleTimer @ 0x1C00036A0 (EnableIdleTimer.c)
 *     CancelFdoIdleIrp @ 0x1C00037D0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0003A00 (DispatchPdoSetPower.c)
 *     ResumeIdleTimerWorker @ 0x1C0022520 (ResumeIdleTimerWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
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
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), 4, 7, 53, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
  return KeSetCoalescableTimer((PKTIMER)(a1 + 704), (LARGE_INTEGER)v4, v2, 0x1F4u, (PKDPC)(a1 + 792));
}
