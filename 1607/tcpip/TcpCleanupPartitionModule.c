/*
 * XREFs of TcpCleanupPartitionModule @ 0x1C0127DAC
 * Callers:
 *     TcpStartPartitionModule @ 0x1C009E740 (TcpStartPartitionModule.c)
 *     TcpStopPartitionModule @ 0x1C0128BB0 (TcpStopPartitionModule.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C005D540 (RtlAcquireScalableWriteLock.c)
 */

void __fastcall TcpCleanupPartitionModule(unsigned int a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbx
  char *v5; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 )
  {
    v1 = 0LL;
    v2 = a1;
    do
    {
      RtlAcquireScalableWriteLock(*(_QWORD *)((char *)PartitionTable + v1), &LockHandle);
      v3 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v1 + 8);
      RtlDeleteHashTable(v3);
      RtlDeleteHashTable(v3 + 2);
      RtlDeleteHashTable(v3 + 3);
      RtlDeleteHashTable(v3 + 1);
      RtlDeleteHashTable(v3 + 4);
      v4 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v1 + 16);
      RtlDeleteHashTable(v4);
      RtlDeleteHashTable(v4 + 2);
      RtlDeleteHashTable(v4 + 3);
      RtlDeleteHashTable(v4 + 1);
      v5 = *(char **)((char *)PartitionTable + v1 + 24);
      RtlCleanupTimerWheel(v5);
      RtlCleanupTimerWheel(v5 + 1592);
      RtlCleanupTimerWheel(v5 + 4720);
      RtlCleanupTimerWheel(v5 + 6312);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExFreePoolWithTag(*(PVOID *)((char *)PartitionTable + v1), 0);
      ExFreePoolWithTag(v5, 0);
      v1 += 128LL;
      --v2;
    }
    while ( v2 );
  }
  ExFreePoolWithTag(PartitionTable, 0);
  PartitionTable = 0LL;
}
