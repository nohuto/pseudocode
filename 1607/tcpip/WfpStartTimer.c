/*
 * XREFs of WfpStartTimer @ 0x1C0157C90
 * Callers:
 *     IdpCreateStateEntry @ 0x1C017ABE4 (IdpCreateStateEntry.c)
 *     IPSecStartTimerSa @ 0x1C02082BC (IPSecStartTimerSa.c)
 *     IPsecCreateFwdStateHelper @ 0x1C020D264 (IPsecCreateFwdStateHelper.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C020E610 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C02111A0 (IPSecRebalanceOffloadedSas.c)
 *     IPsecStartOffloadHeurestics @ 0x1C0211B9C (IPsecStartOffloadHeurestics.c)
 *     IdpVerifyIdleCallback @ 0x1C0215F50 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C0216098 (IdpQosCreateFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02168F0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpStopTimer @ 0x1C0157DE8 (WfpStopTimer.c)
 */

__int64 __fastcall WfpStartTimer(__int64 a1, unsigned int a2, _LIST_ENTRY *a3, PNDIS_RW_LOCK_EX *a4, PKTIMER Timer)
{
  __int64 v7; // rsi
  PKTIMER v10; // rdi
  int Blink; // eax
  bool v12; // bl
  bool v13; // r15
  unsigned int v14; // edx
  struct _LOCK_STATE_EX v16; // [rsp+78h] [rbp+20h] BYREF

  v7 = 0LL;
  WfpAcquireFastWriteLock(a4, &v16);
  v10 = Timer;
  Blink = (int)Timer[2].Header.WaitListHead.Blink;
  v12 = Blink == 1;
  v13 = Blink == 3;
  WfpReleaseFastWriteLock(a4, &v16);
  if ( v12 && (v7 = WfpStopTimer(a4, v10)) != 0 )
  {
    WfpReportError(v7, (int)"WfpStartTimer");
  }
  else
  {
    *(_QWORD *)&v10[2].Header.Lock = a1;
    v10[2].Header.WaitListHead.Flink = a3;
    v10[2].DueTime.QuadPart = (ULONGLONG)a4;
    v10[2].TimerListEntry.Flink = (_LIST_ENTRY *)a4;
    if ( !v13 )
    {
      KeInitializeTimer(v10);
      KeInitializeDpc((PRKDPC)&v10[1], (PKDEFERRED_ROUTINE)WfpKernelModeTimerInternalCallback, v10);
    }
    if ( a2 <= 1 )
      v14 = 1;
    else
      v14 = 95 * a2 / 0x64;
    KeSetCoalescableTimer(v10, (LARGE_INTEGER)(-10000LL * (int)(1000 * v14)), 0, 1000 * a2 / 0x14, (PKDPC)&v10[1]);
    LODWORD(v10[2].Header.WaitListHead.Blink) = 1;
  }
  return v7;
}
