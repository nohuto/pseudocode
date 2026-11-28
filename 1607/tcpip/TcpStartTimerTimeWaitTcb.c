/*
 * XREFs of TcpStartTimerTimeWaitTcb @ 0x1C00C32F8
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x1C0001990 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C001C07C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C001CB00 (TcpPartitionUpdateNextExpirationTick.c)
 *     RtlStartTimerWheelEntryTimer @ 0x1C0020034 (RtlStartTimerWheelEntryTimer.c)
 */

void __fastcall TcpStartTimerTimeWaitTcb(__int64 a1, __int64 a2, int a3)
{
  PKSPIN_LOCK *v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v7; // r10
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v5 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 16), &LockHandle);
  v6 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v5[3] + 199) )
    RtlResumeTimerWheel(v5[3] + 199, (unsigned int)v6);
  if ( RtlStartTimerWheelEntryTimer(a1 + 128, 0, 1000 * (a3 + (int)v6 / 1000))
    && (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v5[3] + 199, v7) )
  {
    TcpPartitionUpdateNextExpirationTick((__int64)v5, *(_DWORD *)(a1 + 144));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
