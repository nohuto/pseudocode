/*
 * XREFs of RssStartDistribution @ 0x1C020C800
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 RssStartDistribution()
{
  int v0; // ebx
  SIZE_T v1; // rdi
  __int64 v2; // rbx
  USHORT MaximumGroupCount; // ax
  unsigned int v4; // ebp
  int *v5; // rsi
  ULONG MaximumProcessorCount; // eax
  PVOID PoolWithTag; // rax
  int v8; // edx
  PVOID v9; // rax
  _GROUP_AFFINITY *v10; // r9
  unsigned int v11; // eax
  unsigned int i; // ebx
  unsigned __int8 v13; // dl
  _WORD *v14; // r8
  KAFFINITY Mask; // rax
  PVOID v16; // rax

  KeInitializeSpinLock(&RssReassignmentLock);
  KeInitializeSpinLock(&RssStaticCommitLock);
  RssGlobalWorkItem &= 0xF8u;
  RssProcessors = 0LL;
  RssNumaNodeAffinity = 0LL;
  RssProcessorBusyArray = 0LL;
  RssNumaCommit = 0LL;
  RssNumaStaticCommit = 0LL;
  RssGloballyEnabled = 1;
  RssEpoch = 0;
  LODWORD(RssNumaNodeCount) = KeQueryHighestNodeNumber() + 1;
  v0 = NetioInitializeWorkQueue(&RssWorkQueue, RssWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_807741725cb9e30cfb629b81d4abf0ca_Traceguids, v0);
    }
    memset(&RssWorkQueue, 0, 0x30uLL);
  }
  else
  {
    v1 = 0LL;
    v2 = 0LL;
    MaximumGroupCount = KeQueryMaximumGroupCount();
    v4 = MaximumGroupCount;
    if ( MaximumGroupCount )
    {
      v5 = RssGroupStartingIndex;
      do
      {
        *v5 = v1;
        MaximumProcessorCount = KeQueryMaximumProcessorCountEx(v2);
        v2 = (unsigned int)(v2 + 1);
        ++v5;
        v1 = MaximumProcessorCount + (unsigned int)v1;
      }
      while ( (unsigned int)v2 < v4 );
    }
    RssGroupStartingIndex[v2] = v1;
    RssProcessorCountMax = v1;
    _InterlockedExchange(&RssProcessorCountActive, KeQueryActiveProcessorCountEx(0xFFFFu));
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v1 << 6, 0x70737352u);
    RssProcessors = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_18;
    memset(PoolWithTag, 0, v1 << 6);
    LOBYTE(v8) = 4;
    memset(RssPartitionAvailableMoveCount, v8, sizeof(RssPartitionAvailableMoveCount));
    memset(RssPartitionMoveActivityLevel, 0, sizeof(RssPartitionMoveActivityLevel));
    v9 = ExAllocatePoolWithTag((POOL_TYPE)512, v1, 0x70737352u);
    RssProcessorBusyArray = v9;
    if ( !v9 )
      goto LABEL_18;
    memset(v9, 0, v1);
    RssNumaNodeAffinity = ExAllocatePoolWithTag((POOL_TYPE)512, 16LL * (unsigned int)RssNumaNodeCount, 0x70737352u);
    v10 = (_GROUP_AFFINITY *)RssNumaNodeAffinity;
    if ( !RssNumaNodeAffinity )
      goto LABEL_18;
    v11 = RssNumaNodeCount;
    for ( i = 0; i < (unsigned int)RssNumaNodeCount; ++i )
    {
      KeQueryNodeActiveAffinity(i, &v10[i], 0LL);
      v10 = (_GROUP_AFFINITY *)RssNumaNodeAffinity;
      v13 = 0;
      v14 = (char *)RssProcessors
          + 64
          * (unsigned __int64)(unsigned int)RssGroupStartingIndex[*((unsigned __int16 *)RssNumaNodeAffinity + 8 * i + 4)]
          + 36;
      do
      {
        Mask = v10[i].Mask;
        if ( _bittest64((const __int64 *)&Mask, v13) )
          *v14 = i;
        ++v13;
        v14 += 32;
      }
      while ( v13 < 0x40u );
      v11 = RssNumaNodeCount;
    }
    RssNumaCommit = ExAllocatePoolWithTag((POOL_TYPE)512, v11, 0x70737352u);
    if ( RssNumaCommit
      && (v16 = ExAllocatePoolWithTag((POOL_TYPE)512, 4LL * (unsigned int)RssNumaNodeCount, 0x70737352u),
          (RssNumaStaticCommit = v16) != 0LL) )
    {
      memset(v16, 0, 4LL * (unsigned int)RssNumaNodeCount);
      RssNormTickCountDelta = 20000000000LL;
      v0 = 0;
      RssNormTickCountDelta = 20000000000LL / KeQueryTimeIncrement();
    }
    else
    {
LABEL_18:
      v0 = -1073741801;
    }
  }
  _InterlockedExchangeAdd(&RssStartedModules, 8u);
  return (unsigned int)v0;
}
