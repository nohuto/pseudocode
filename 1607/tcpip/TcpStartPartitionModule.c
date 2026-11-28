/*
 * XREFs of TcpStartPartitionModule @ 0x1C009E740
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpPartitionShift @ 0x1C00905BC (TcpPartitionShift.c)
 *     TcpPartitionShiftForProcessorCount @ 0x1C00905D8 (TcpPartitionShiftForProcessorCount.c)
 *     RtlInitializeScalableMrswLock @ 0x1C009EAF8 (RtlInitializeScalableMrswLock.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 *     TcpCleanupPartitionModule @ 0x1C0127DAC (TcpCleanupPartitionModule.c)
 */

__int64 TcpStartPartitionModule()
{
  unsigned int LockArray_high; // edi
  ULONG MaximumProcessorCount; // eax
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned int v5; // r12d
  PVOID PoolWithTag; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // r15d
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int64 v12; // r14
  __int64 v13; // rsi
  char *v14; // rax
  _RTL_DYNAMIC_HASH_TABLE *v15; // rax
  _RTL_DYNAMIC_HASH_TABLE *v16; // rbx
  char *v17; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v18; // r13
  PVOID v19; // rax
  char *v20; // rcx
  char *v21; // rcx
  _QWORD *v22; // rax
  _RTL_DYNAMIC_HASH_TABLE *v23; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v25; // rcx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+60h] [rbp+30h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  KeInitializeSpinLock(&SynAttackLock);
  _InterlockedExchange(&SynAttackInProgress, 0);
  _InterlockedExchange(&SynDropRateNextExpirationTick, 0);
  KeInitializeSemaphore(&TcpRepartitionSemaphore, 1, 1);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v5 = 1 << TcpPartitionShiftForProcessorCount(MaximumProcessorCount, v2, v3, v4);
  PartitionCount = 1 << TcpPartitionShift();
  PartitionMask = PartitionCount - 1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned __int64)v5 << 7, 0x74506354u);
  PartitionTable = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, (unsigned __int64)v5 << 7);
    v9 = 0;
    v12 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
    if ( !v5 )
      goto LABEL_17;
    v13 = 0LL;
    do
    {
      v14 = (char *)PartitionTable;
      *(_DWORD *)((char *)PartitionTable + v13 + 100) = 0;
      *(_DWORD *)&v14[v13 + 104] = 0;
      *(_DWORD *)&v14[v13 + 112] = 0;
      *(_DWORD *)&v14[v13 + 96] = 640;
      v15 = (_RTL_DYNAMIC_HASH_TABLE *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x340uLL, 0x54486354u);
      v16 = v15;
      if ( !v15 )
        break;
      v17 = (char *)PartitionTable;
      v18 = v15 + 8;
      *(_QWORD *)((char *)PartitionTable + v13) = v15;
      *(_QWORD *)&v17[v13 + 8] = v15 + 8;
      v19 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1F00uLL, 0x74706354u);
      v20 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v13 + 24) = v19;
      if ( !v19 )
      {
        v25 = v16;
        goto LABEL_28;
      }
      RtlInitializeScalableMrswLock(*(_QWORD *)&v20[v13]);
      v21 = (char *)PartitionTable;
      v22 = (char *)PartitionTable + v13 + 32;
      v22[1] = v22;
      *v22 = v22;
      v23 = *(_RTL_DYNAMIC_HASH_TABLE **)&v21[v13 + 24];
      RtlInitializeTimerWheel(v23, 64LL, 5LL, 1LL, v12);
      RtlInitializeTimerWheel(&v23[39].Directory, 128LL, 1LL, 1LL, v12);
      RtlInitializeTimerWheel(&v23[118], 64LL, 1LL, 1LL, v12);
      RtlInitializeTimerWheel(&v23[157].Directory, 64LL, 1LL, 1LL, v12);
      HashTable = v18;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_26;
      HashTable = v18 + 3;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_26;
      HashTable = v18 + 2;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0)
        || (HashTable = v18 + 1, !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = v18 + 4, !RtlCreateHashTable(&HashTable, 6u, 0))
        || (*(_QWORD *)((char *)PartitionTable + v13 + 16) = (char *)v16 + 576,
            HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v16 + 576),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v16 + 696), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v16 + 656), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v16 + 616), !RtlCreateHashTable(&HashTable, 6u, 0)) )
      {
LABEL_26:
        ExFreePoolWithTag(v16, 0);
        v25 = v23;
LABEL_28:
        ExFreePoolWithTag(v25, 0);
        break;
      }
      v13 += 128LL;
    }
    while ( ++v9 < v5 );
    if ( v9 >= v5 )
    {
LABEL_17:
      TcpStartedModules |= 0x200000uLL;
      if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
        Template_z(v10, &TCPIP_MODULE_STARTED, v11, L"PartitionModule");
      return 0LL;
    }
    TcpCleanupPartitionModule(v9);
  }
  if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    Template_z(v7, &TCPIP_MEMORY_FAILURES, v8, L"connection partitions (TCP)");
  return 3221225495LL;
}
