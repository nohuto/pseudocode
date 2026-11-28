/*
 * XREFs of TcpStartTimerTcb @ 0x1C001FF78
 * Callers:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C001FF2C (TcpStartTimerTcbAndTraceInternal.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C001C07C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C001CB00 (TcpPartitionUpdateNextExpirationTick.c)
 *     RtlStartTimerWheelEntryTimer @ 0x1C0020034 (RtlStartTimerWheelEntryTimer.c)
 */

void __fastcall TcpStartTimerTcb(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v5; // r8
  __int16 v7; // r10
  PKSPIN_LOCK *v8; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v5 = a4 + a3;
  if ( (_DWORD)v5 != *(_DWORD *)(a1 + 4 * (a2 & 0x7F) + 748) )
  {
    LOWORD(a2) = a2 & 0x7F;
    if ( (unsigned __int8)RtlStartTimerWheelEntryTimer(a1 + 728, a2, v5) )
    {
      v8 = TcpGetAndWriteLockPartitionAtDpcLevel(v7, &LockHandle);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(v8[3]) )
        RtlResumeTimerWheel(v8[3], a4);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v8[3], a1 + 728) )
        TcpPartitionUpdateNextExpirationTick((__int64)v8, *(_DWORD *)(a1 + 744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
}
