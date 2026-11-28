/*
 * XREFs of OlmStartTimerOcb @ 0x1C012D088
 * Callers:
 *     UpdateOffloadPriority @ 0x1C012D530 (UpdateOffloadPriority.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002DCB0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002E98C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     RtlStartTimerWheelEntryTimer @ 0x1C009DC6C (RtlStartTimerWheelEntryTimer.c)
 */

void __fastcall OlmStartTimerOcb(__int64 a1, __int64 a2, int a3)
{
  unsigned int LockArray_high; // ebx
  PKSPIN_LOCK *v6; // rdi
  unsigned __int64 v7; // rbx
  __int64 v8; // r10
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 56LL), &LockHandle);
  v7 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v6[3] + 789) )
    RtlResumeTimerWheel(v6[3] + 789, (unsigned int)v7);
  if ( RtlStartTimerWheelEntryTimer(a1 + 136, 0, 1000 * (a3 + (int)v7 / 1000))
    && (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v6[3] + 789, v8) )
  {
    TcpPartitionUpdateNextExpirationTick((__int64)v6, *(_DWORD *)(a1 + 152));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
