/*
 * XREFs of TcpStartTimerTimeWaitTcb @ 0x1C005C12C
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C005BD98 (TcpCreateTimeWaitTcb.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00B5FEC (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C005C384 (TcpPartitionUpdateNextExpirationTick.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 */

void __fastcall TcpStartTimerTimeWaitTcb(__int64 a1, __int64 a2, int a3)
{
  __int16 v3; // di
  __int16 v5; // bp
  PKSPIN_LOCK *v7; // rsi
  PKSPIN_LOCK v8; // rbx
  _DWORD *v9; // rcx
  int v10; // edx
  KSPIN_LOCK v11; // rbx
  KSPIN_LOCK *v12; // rdi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  int v15; // eax
  int v16; // ecx
  __int16 v17; // bx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = PartitionMask;
  v5 = *(_QWORD *)(a1 + 16);
  v7 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(v5 & PartitionMask));
  v8 = *v7;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v7, &LockHandle);
  v10 = 0;
  if ( *((int *)v8 + 2) >= 0 )
  {
    v9 = v8 + 8;
    do
    {
      while ( *v9 )
        ;
      ++v10;
      v9 += 16;
    }
    while ( v10 <= *((_DWORD *)v8 + 2) );
  }
  if ( v3 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v17 = PartitionMask;
      v7 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(v5 & PartitionMask));
      RtlAcquireScalableWriteLockAtDpcLevel(*v7, &LockHandle);
    }
    while ( v17 != PartitionMask );
  }
  LODWORD(v9) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v11 = MEMORY[0xFFFFF78000000008];
    v12 = &TimerTable[48 * (_QWORD)v9];
    if ( MEMORY[0xFFFFF78000000008] != v12[3] )
    {
      v12[2] = TcpConvertPerformanceCounterToMicroseconds(
                 (__int64)&TimerTable[48 * (_QWORD)v9],
                 MEMORY[0xFFFFF78000000008]);
      v12[3] = v11;
    }
    v13 = v12[2];
  }
  else
  {
    v13 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v14 = v13 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v7[3] + 199) )
    RtlResumeTimerWheel(v7[3] + 199, (unsigned int)v14);
  v15 = 1000 * (a3 + (int)v14 / 1000);
  if ( !v15 )
    v15 = 1;
  *(_DWORD *)(a1 + 140) = v15;
  v16 = *(_DWORD *)(a1 + 136);
  if ( !v16 || v15 - v16 < 0 )
  {
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v7[3] + 199, a1 + 120) )
      TcpPartitionUpdateNextExpirationTick(v7, *(unsigned int *)(a1 + 136));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
