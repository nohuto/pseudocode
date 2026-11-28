/*
 * XREFs of TcpStartTimerTcb @ 0x1C0077324
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00772D0 (TcpStartTimerTcbAndTraceInternal.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C00A92F0 (TcpPartitionUpdateNextExpirationTick.c)
 */

void __fastcall TcpStartTimerTcb(__int64 a1, char a2, int a3, __int64 a4)
{
  int v4; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebp
  __int64 v8; // r8
  int v9; // edx
  __int64 v10; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = a3 + a4;
  v6 = *(_QWORD *)(a1 + 56);
  v7 = a4;
  v8 = a2 & 0x7F;
  if ( v4 != *(_DWORD *)(a1 + 4 * v8 + 812) )
  {
    if ( !v4 )
      v4 = 1;
    *(_DWORD *)(a1 + 792 + 4 * v8 + 20) = v4;
    v9 = *(_DWORD *)(a1 + 808);
    if ( !v9 || v4 - v9 < 0 )
    {
      v10 = TcpGetAndWriteLockPartitionAtDpcLevel(v6, &LockHandle, v8, a4);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v10 + 24)) )
        RtlResumeTimerWheel(*(_QWORD *)(v10 + 24), v7);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v10 + 24), a1 + 792) )
        TcpPartitionUpdateNextExpirationTick(v10, *(unsigned int *)(a1 + 808));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
}
