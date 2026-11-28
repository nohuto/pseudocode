/*
 * XREFs of OlmCleanupTimerOcb @ 0x1C01248F4
 * Callers:
 *     CleanupConnectionBlock @ 0x1C012430C (CleanupConnectionBlock.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C00A92F0 (TcpPartitionUpdateNextExpirationTick.c)
 */

void __fastcall OlmCleanupTimerOcb(__int64 a1)
{
  __int64 v1; // rax
  __int64 *v3; // rdi
  int NextExpirationTimerWheelTick; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  char v6; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v6 = 0;
  v3 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(v1 + 56), &LockHandle);
  RtlCleanupTimerWheelEntry(v3[3] + 6312, a1 + 136, &v6);
  if ( v6 )
  {
    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v3[3] + 6312);
    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v3[3] + 6312) )
      RtlSuspendTimerWheel(v3[3] + 6312);
    TcpPartitionUpdateNextExpirationTick((__int64)v3, NextExpirationTimerWheelTick);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
