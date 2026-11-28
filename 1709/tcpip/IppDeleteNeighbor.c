/*
 * XREFs of IppDeleteNeighbor @ 0x1C001A7E8
 * Callers:
 *     IppDeleteNeighborsUnderNSLock @ 0x1C0002B60 (IppDeleteNeighborsUnderNSLock.c)
 *     IppResetNeighborUnderLock @ 0x1C00112E4 (IppResetNeighborUnderLock.c)
 *     IppResetNeighborsUnderNSLock @ 0x1C001611C (IppResetNeighborsUnderNSLock.c)
 *     IppNeighborSetTimeout @ 0x1C001D934 (IppNeighborSetTimeout.c)
 *     IppDereferenceAndPruneNeighbor @ 0x1C00A1184 (IppDereferenceAndPruneNeighbor.c)
 *     IppFlushNeighborSet @ 0x1C01726DC (IppFlushNeighborSet.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C000EDF4 (IppDereferenceNsiClientContext.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C001A92C (IppTraceNeighborChangeNotificationEvent.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C01490F4 (IppInspectNeighborDiscoveryComplete.c)
 */

__int64 __fastcall IppDeleteNeighbor(__int64 a1, char a2)
{
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // r14
  __int64 v8; // rsi
  signed __int32 v9; // eax
  __int64 v10; // rdi
  signed __int32 v11; // eax
  _QWORD *PoolWithTag; // rax
  _QWORD *v13; // rbp
  __int64 v15; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
  {
    IppInspectNeighborDiscoveryComplete(a1, 0LL);
    *(_BYTE *)(a1 + 69) &= ~0x10u;
  }
  if ( !a2 )
  {
    v15 = *(_QWORD *)(v3 + 336);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15, &LockHandle);
    while ( *(_DWORD *)(v15 + 8) )
      ;
  }
  v5 = *(_QWORD *)(v3 + 336);
  --*(_DWORD *)(v3 + 304);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v6 = *(__int64 **)(a1 + 8);
  v7 = *v6;
  v8 = *(_QWORD *)(*v6 + 40);
  if ( (*(_BYTE *)(*v6 + 64) & 0x40) != 0 && (*(_BYTE *)(a1 + 69) & 8) != 0 )
  {
    while ( 1 )
    {
      v9 = *(_DWORD *)(v8 + 17448);
      if ( (v9 & 1) != 0 )
        break;
      if ( v9 == _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 17448), v9 + 2, v9) )
      {
        v10 = *(_QWORD *)(v8 + 17440) + 144LL;
        while ( (*(_DWORD *)v10 & 1) == 0 )
        {
          v11 = *(_DWORD *)v10;
          if ( v11 == _InterlockedCompareExchange((volatile signed __int32 *)v10, v11 + 2, v11) )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
            v13 = PoolWithTag;
            if ( PoolWithTag )
            {
              memset(PoolWithTag, 0, 0x38uLL);
              v13[2] = a1;
              v13[1] = IppNotifyNeighborChangeAtPassive;
              *((_DWORD *)v13 + 6) = 2;
              *((_DWORD *)v13 + 7) = 1;
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
              NetioInsertWorkQueue(v7 + 80, v13);
              IppTraceNeighborChangeNotificationEvent(a1, 1LL);
              goto LABEL_15;
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10, 0xFFFFFFFE) == 3 )
              KeSetEvent((PRKEVENT)(v10 + 8), 0, 0);
            break;
          }
        }
        IppDereferenceNsiClientContext(v8);
        break;
      }
    }
  }
LABEL_15:
  *(_BYTE *)(a1 + 69) &= ~8u;
  return IppDereferenceNeighbor(a1);
}
