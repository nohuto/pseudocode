/*
 * XREFs of WfpStartTimer @ 0x1C0164EF0
 * Callers:
 *     WfpAleBfeWatchDogInitalize @ 0x1C00BB918 (WfpAleBfeWatchDogInitalize.c)
 *     IdpCreateStateEntry @ 0x1C018F52C (IdpCreateStateEntry.c)
 *     IPSecStartTimerSa @ 0x1C022A9C0 (IPSecStartTimerSa.c)
 *     IPsecCreateFwdStateHelper @ 0x1C02355D0 (IPsecCreateFwdStateHelper.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C0236950 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C02397B0 (IPSecRebalanceOffloadedSas.c)
 *     IPsecStartOffloadHeurestics @ 0x1C023A200 (IPsecStartOffloadHeurestics.c)
 *     IdpVerifyIdleCallback @ 0x1C023EB20 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C023EC78 (IdpQosCreateFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C023F560 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpStopTimer @ 0x1C016502C (WfpStopTimer.c)
 */

__int64 __fastcall WfpStartTimer(__int64 a1, unsigned int a2, _LIST_ENTRY *a3, PNDIS_RW_LOCK_EX *a4, PKTIMER Timer)
{
  __int64 v9; // rdi
  PKTIMER v10; // rbx
  int Blink; // r14d
  unsigned int v12; // edx
  struct _LOCK_STATE_EX v14; // [rsp+78h] [rbp+20h] BYREF

  v9 = 0LL;
  WfpAcquireFastWriteLock(a4, &v14);
  v10 = Timer;
  Blink = (int)Timer[2].Header.WaitListHead.Blink;
  WfpReleaseFastWriteLock(a4, &v14);
  if ( Blink == 1 )
  {
    v9 = WfpStopTimer(a4, v10);
    if ( v9 )
      goto LABEL_9;
  }
  *(_QWORD *)&v10[2].Header.Lock = a1;
  v10[2].Header.WaitListHead.Flink = a3;
  v10[2].DueTime.QuadPart = (ULONGLONG)a4;
  v10[2].TimerListEntry.Flink = (_LIST_ENTRY *)a4;
  if ( Blink != 3 )
  {
    KeInitializeTimer(v10);
    KeInitializeDpc((PRKDPC)&v10[1], (PKDEFERRED_ROUTINE)WfpKernelModeTimerInternalCallback, v10);
  }
  v12 = a2 <= 1 ? 1 : 95 * a2 / 0x64;
  KeSetCoalescableTimer(v10, (LARGE_INTEGER)(-10000LL * (int)(1000 * v12)), 0, 1000 * a2 / 0x14, (PKDPC)&v10[1]);
  LODWORD(v10[2].Header.WaitListHead.Blink) = 1;
  if ( v9 )
LABEL_9:
    WfpReportError(v9, (int)"WfpStartTimer");
  return v9;
}
