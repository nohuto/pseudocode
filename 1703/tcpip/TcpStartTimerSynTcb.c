/*
 * XREFs of TcpStartTimerSynTcb @ 0x1C011A51C
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0062150 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSynTcbSend @ 0x1C011A654 (TcpSynTcbSend.c)
 * Callees:
 *     RtlStartTimerWheelEntryTimer @ 0x1C004C7A8 (RtlStartTimerWheelEntryTimer.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C00A92F0 (TcpPartitionUpdateNextExpirationTick.c)
 */

void __fastcall TcpStartTimerSynTcb(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 *v5; // rbx
  unsigned __int64 v6; // rdi
  int v7; // r8d
  __int64 v8; // r10
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v5 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 32), &LockHandle);
  v6 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v5[3] + 4720) )
    RtlResumeTimerWheel(v5[3] + 4720, (unsigned int)v6);
  v7 = 60000;
  if ( a3 <= 0xEA60 )
    v7 = a3;
  if ( RtlStartTimerWheelEntryTimer(a1 + 176, 0, v6 + v7)
    && (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v5[3] + 4720, v8) )
  {
    TcpPartitionUpdateNextExpirationTick((__int64)v5, *(_DWORD *)(a1 + 192));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
