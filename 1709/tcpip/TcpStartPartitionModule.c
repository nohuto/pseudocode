/*
 * XREFs of TcpStartPartitionModule @ 0x1C00ACC90
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpPartitionShiftForProcessorCount @ 0x1C00AD11C (TcpPartitionShiftForProcessorCount.c)
 *     RngInitializeRngPool @ 0x1C00BB774 (RngInitializeRngPool.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 *     TcpCleanupPartitionModule @ 0x1C012A0A8 (TcpCleanupPartitionModule.c)
 */

__int64 TcpStartPartitionModule()
{
  unsigned int LockArray_high; // edi
  ULONG MaximumProcessorCount; // eax
  unsigned int v2; // r12d
  ULONG ActiveProcessorCount; // eax
  PVOID PoolWithTag; // rax
  __int64 v5; // r8
  unsigned int v7; // r14d
  __int64 v8; // r8
  unsigned __int64 v9; // r15
  __int64 v10; // rsi
  char *v11; // rax
  _RTL_DYNAMIC_HASH_TABLE *v12; // rax
  _RTL_DYNAMIC_HASH_TABLE *v13; // rdi
  char *v14; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v15; // r13
  PVOID v16; // rax
  char *v17; // rbx
  __int64 v18; // rbx
  __int64 v19; // rax
  _DWORD *v20; // rbx
  char *v21; // rcx
  _QWORD *v22; // rax
  _RTL_DYNAMIC_HASH_TABLE *v23; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v24; // rcx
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
  v7 = 0;
  v9 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  if ( v2 )
  {
    v10 = 0LL;
    do
    {
      v11 = (char *)PartitionTable;
      *(_DWORD *)((char *)PartitionTable + v10 + 124) = 0;
      *(_DWORD *)&v11[v10 + 128] = 0;
      *(_DWORD *)&v11[v10 + 136] = 0;
      *(_DWORD *)&v11[v10 + 120] = 1280;
      v12 = (_RTL_DYNAMIC_HASH_TABLE *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x340uLL, 0x54486354u);
      v13 = v12;
      if ( !v12 )
        break;
      v14 = (char *)PartitionTable;
      v15 = v12 + 8;
      *(_QWORD *)((char *)PartitionTable + v10) = v12;
      *(_QWORD *)&v14[v10 + 8] = v12 + 8;
      v16 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1F00uLL, 0x74706354u);
      v17 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v10 + 24) = v16;
      if ( !v16 )
      {
        v24 = v13;
        goto LABEL_26;
      }
      v18 = *(_QWORD *)&v17[v10];
      KeInitializeSpinLock((PKSPIN_LOCK)v18);
      *(_DWORD *)(v18 + 8) = 3;
      v19 = 4LL;
      v20 = (_DWORD *)(v18 + 64);
      do
      {
        *v20 = 0;
        v20 += 16;
        --v19;
      }
      while ( v19 );
      v21 = (char *)PartitionTable;
      v22 = (char *)PartitionTable + v10 + 32;
      v22[1] = v22;
      *v22 = v22;
      v23 = *(_RTL_DYNAMIC_HASH_TABLE **)&v21[v10 + 24];
      RtlInitializeTimerWheel(v23, 64LL, 6LL, 1LL, v9);
      RtlInitializeTimerWheel(&v23[39].Directory, 128LL, 1LL, 1LL, v9);
      RtlInitializeTimerWheel(&v23[118], 64LL, 1LL, 1LL, v9);
      RtlInitializeTimerWheel(&v23[157].Directory, 64LL, 1LL, 1LL, v9);
      HashTable = v15;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_24;
      HashTable = v15 + 3;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_24;
      HashTable = v15 + 2;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0)
        || (HashTable = v15 + 1, !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = v15 + 4, !RtlCreateHashTable(&HashTable, 6u, 0))
        || (*(_QWORD *)((char *)PartitionTable + v10 + 16) = (char *)v13 + 576,
            HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v13 + 576),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v13 + 696), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v13 + 656), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v13 + 616), !RtlCreateHashTable(&HashTable, 6u, 0))
        || !(unsigned __int8)RngInitializeRngPool((char *)PartitionTable + 152 * v7 + 56, 4096LL, 1314022228LL) )
      {
LABEL_24:
        ExFreePoolWithTag(v13, 0);
        v24 = v23;
LABEL_26:
        ExFreePoolWithTag(v24, 0);
        break;
      }
      v10 += 152LL;
      ++v7;
    }
    while ( v7 < v2 );
    if ( v7 < v2 )
    {
      TcpCleanupPartitionModule(v7);
LABEL_2:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v5, L"connection partitions (TCP)");
      }
      return 3221225495LL;
    }
  }
  TcpStartedModules |= 0x200000uLL;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MODULE_STARTED, v8, L"PartitionModule");
  return 0LL;
}
