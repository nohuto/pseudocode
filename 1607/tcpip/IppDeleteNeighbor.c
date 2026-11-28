/*
 * XREFs of IppDeleteNeighbor @ 0x1C002610C
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C0025C6C (IppNeighborSetTimeout.c)
 *     IppFreePacket @ 0x1C004B1B0 (IppFreePacket.c)
 *     IppResetNeighborUnderLock @ 0x1C00A28F8 (IppResetNeighborUnderLock.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C00B2FB8 (IppDeleteNeighborsUnderNSLock.c)
 *     IppFlushNeighborSet @ 0x1C0162874 (IppFlushNeighborSet.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C001C38C (IppDereferenceNsiClientContext.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00945C0 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C0140800 (IppInspectNeighborDiscoveryComplete.c)
 */

void __fastcall IppDeleteNeighbor(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // r14
  __int64 v10; // rsi
  signed __int32 v11; // eax
  __int64 v12; // rdi
  signed __int32 v13; // eax
  __int64 v14; // rdi
  __int64 v15; // rsi
  _QWORD *PoolWithTag; // rax
  _QWORD *v17; // rbp
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
  {
    IppInspectNeighborDiscoveryComplete(a1, 0LL, a3, a4);
    *(_BYTE *)(a1 + 69) &= ~0x10u;
  }
  if ( !a2 )
  {
    v15 = *(_QWORD *)(v5 + 336);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15, &LockHandle);
    while ( *(_DWORD *)(v15 + 8) )
      ;
  }
  v7 = *(_QWORD *)(v5 + 336);
  --*(_DWORD *)(v5 + 304);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v7 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v8 = *(__int64 **)(a1 + 8);
  v9 = *v8;
  v10 = *(_QWORD *)(*v8 + 40);
  if ( (*(_BYTE *)(*v8 + 64) & 0x40) != 0 && (*(_BYTE *)(a1 + 69) & 8) != 0 )
  {
    while ( 1 )
    {
      v11 = *(_DWORD *)(v10 + 17432);
      if ( (v11 & 1) != 0 )
        break;
      if ( v11 == _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 17432), v11 + 2, v11) )
      {
        v12 = *(_QWORD *)(v10 + 17424) + 144LL;
        do
        {
          if ( (*(_DWORD *)v12 & 1) != 0 )
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 17432), 0xFFFFFFFE) == 3 )
              NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v10 + 17424) + 16LL));
            goto LABEL_14;
          }
          v13 = *(_DWORD *)v12;
        }
        while ( v13 != _InterlockedCompareExchange((volatile signed __int32 *)v12, v13 + 2, v13) );
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
        v17 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, 0x38uLL);
          v17[2] = a1;
          v17[1] = IppNotifyNeighborChangeAtPassive;
          *((_DWORD *)v17 + 6) = 2;
          *((_DWORD *)v17 + 7) = 1;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
          NetioInsertWorkQueue(v9 + 80, v17);
        }
        else
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12, 0xFFFFFFFE) == 3 )
            KeSetEvent((PRKEVENT)(v12 + 8), 0, 0);
          IppDereferenceNsiClientContext(v10);
        }
        break;
      }
    }
  }
LABEL_14:
  *(_BYTE *)(a1 + 69) &= ~8u;
  if ( *(_DWORD *)(a1 + 4) == 2 && (*(_BYTE *)(a1 + 69) & 9) == 8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 308LL));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 336LL) + 56LL));
  }
  if ( *(int *)(a1 + 4) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF) == 1 )
  {
    v14 = *(_QWORD *)(a1 + 16);
    FsbFree(a1);
    if ( v14 )
    {
      if ( *(int *)(v14 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v14 + 4)) )
      {
        if ( KeGetCurrentIrql() )
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v14 + 56),
            IppCleanupSubInterfaceWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v14);
        else
          IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)v14);
      }
    }
  }
}
