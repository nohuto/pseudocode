/*
 * XREFs of TcpStartPartitionModule @ 0x1C00988D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpPartitionShiftForProcessorCount @ 0x1C0098D54 (TcpPartitionShiftForProcessorCount.c)
 *     RngInitializeRngPool @ 0x1C00C0D50 (RngInitializeRngPool.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 *     TcpCleanupPartitionModule @ 0x1C012716C (TcpCleanupPartitionModule.c)
 */

__int64 TcpStartPartitionModule()
{
  unsigned int LockArray_high; // edi
  ULONG MaximumProcessorCount; // eax
  unsigned int v2; // r12d
  ULONG ActiveProcessorCount; // eax
  PVOID PoolWithTag; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned __int64 v11; // r15
  __int64 v12; // rsi
  char *v13; // rax
  _RTL_DYNAMIC_HASH_TABLE *v14; // rax
  _RTL_DYNAMIC_HASH_TABLE *v15; // rdi
  char *v16; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v17; // r13
  PVOID v18; // rax
  char *v19; // rbx
  __int64 v20; // rbx
  __int64 v21; // rax
  _DWORD *v22; // rbx
  char *v23; // rcx
  _QWORD *v24; // rax
  _RTL_DYNAMIC_HASH_TABLE *v25; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v26; // rcx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+60h] [rbp+30h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  KeInitializeSpinLock(&SynAttackLock);
  _InterlockedExchange(&SynAttackInProgress, 0);
  _InterlockedExchange(&SynDropRateNextExpirationTick, 0);
  KeInitializeSemaphore(&TcpRepartitionSemaphore, 1, 1);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v2 = 1 << TcpPartitionShiftForProcessorCount(MaximumProcessorCount);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  PartitionCount = 1 << TcpPartitionShiftForProcessorCount(ActiveProcessorCount);
  PartitionMask = PartitionCount - 1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 152LL * v2, 0x74506354u);
  PartitionTable = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_2;
  memset(PoolWithTag, 0, 152LL * v2);
  v8 = 0;
  v11 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  if ( v2 )
  {
    v12 = 0LL;
    do
    {
      v13 = (char *)PartitionTable;
      *(_DWORD *)((char *)PartitionTable + v12 + 124) = 0;
      *(_DWORD *)&v13[v12 + 128] = 0;
      *(_DWORD *)&v13[v12 + 136] = 0;
      *(_DWORD *)&v13[v12 + 120] = 640;
      v14 = (_RTL_DYNAMIC_HASH_TABLE *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x340uLL, 0x54486354u);
      v15 = v14;
      if ( !v14 )
        break;
      v16 = (char *)PartitionTable;
      v17 = v14 + 8;
      *(_QWORD *)((char *)PartitionTable + v12) = v14;
      *(_QWORD *)&v16[v12 + 8] = v14 + 8;
      v18 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1F00uLL, 0x74706354u);
      v19 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v12 + 24) = v18;
      if ( !v18 )
      {
        v26 = v15;
        goto LABEL_26;
      }
      v20 = *(_QWORD *)&v19[v12];
      KeInitializeSpinLock((PKSPIN_LOCK)v20);
      *(_DWORD *)(v20 + 8) = 3;
      v21 = 4LL;
      v22 = (_DWORD *)(v20 + 64);
      do
      {
        *v22 = 0;
        v22 += 16;
        --v21;
      }
      while ( v21 );
      v23 = (char *)PartitionTable;
      v24 = (char *)PartitionTable + v12 + 32;
      v24[1] = v24;
      *v24 = v24;
      v25 = *(_RTL_DYNAMIC_HASH_TABLE **)&v23[v12 + 24];
      RtlInitializeTimerWheel(v25, 64LL, 6LL, 1LL, v11);
      RtlInitializeTimerWheel(&v25[39].Directory, 128LL, 1LL, 1LL, v11);
      RtlInitializeTimerWheel(&v25[118], 64LL, 1LL, 1LL, v11);
      RtlInitializeTimerWheel(&v25[157].Directory, 64LL, 1LL, 1LL, v11);
      HashTable = v17;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_24;
      HashTable = v17 + 3;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_24;
      HashTable = v17 + 2;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0)
        || (HashTable = v17 + 1, !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = v17 + 4, !RtlCreateHashTable(&HashTable, 6u, 0))
        || (*(_QWORD *)((char *)PartitionTable + v12 + 16) = (char *)v15 + 576,
            HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v15 + 576),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v15 + 696), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v15 + 656), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v15 + 616), !RtlCreateHashTable(&HashTable, 6u, 0))
        || !(unsigned __int8)RngInitializeRngPool((char *)PartitionTable + 152 * v8 + 56, 4096LL, 1314022228LL) )
      {
LABEL_24:
        ExFreePoolWithTag(v15, 0);
        v26 = v25;
LABEL_26:
        ExFreePoolWithTag(v26, 0);
        break;
      }
      v12 += 152LL;
      ++v8;
    }
    while ( v8 < v2 );
    if ( v8 < v2 )
    {
      TcpCleanupPartitionModule(v8);
LABEL_2:
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v5, &TCPIP_MEMORY_FAILURES, v6, L"connection partitions (TCP)");
      return 3221225495LL;
    }
  }
  _InterlockedExchangeAdd(&TcpStartedModules, 0x200000u);
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    Template_z(v9, &TCPIP_MODULE_STARTED, v10, L"PartitionModule");
  return 0LL;
}
