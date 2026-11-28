/*
 * XREFs of TcpStartTimerTimeWaitTcb @ 0x1C00777C4
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x1C007754C (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     RtlStartTimerWheelEntryTimer @ 0x1C004C7A8 (RtlStartTimerWheelEntryTimer.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C00A92F0 (TcpPartitionUpdateNextExpirationTick.c)
 */

void __fastcall TcpStartTimerTimeWaitTcb(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ebp
  __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  __int64 v8; // r10
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v5 = a3;
  v6 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 16), &LockHandle, a3, a4);
  v7 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v6 + 24) + 1592LL) )
    RtlResumeTimerWheel(*(_QWORD *)(v6 + 24) + 1592LL, (unsigned int)v7);
  if ( RtlStartTimerWheelEntryTimer(a1 + 128, 0, 1000 * (v5 + (int)v7 / 1000))
    && (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v6 + 24) + 1592LL, v8) )
  {
    TcpPartitionUpdateNextExpirationTick(v6, *(unsigned int *)(a1 + 144));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
