/*
 * XREFs of WfpStartTimer @ 0x1C014DD30
 * Callers:
 *     IdpCreateStateEntry @ 0x1C016DDA0 (IdpCreateStateEntry.c)
 *     IPSecStartTimerSa @ 0x1C01F719C (IPSecStartTimerSa.c)
 *     IPsecCreateFwdStateHelper @ 0x1C01FC130 (IPsecCreateFwdStateHelper.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C01FD4D0 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0200060 (IPSecRebalanceOffloadedSas.c)
 *     IPsecStartOffloadHeurestics @ 0x1C0200A5C (IPsecStartOffloadHeurestics.c)
 *     IdpVerifyIdleCallback @ 0x1C0204F40 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C0205088 (IdpQosCreateFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02058E0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     WfpStopTimer @ 0x1C014DE88 (WfpStopTimer.c)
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
