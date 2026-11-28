/*
 * XREFs of IppInsertNeighbor @ 0x1C008A1CC
 * Callers:
 *     IppInitializeNeighbor @ 0x1C0089E84 (IppInitializeNeighbor.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0048198 (IppTimerUpdateNextExpirationTick.c)
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C008A3E8 (IppNeighborSetComputeNextExpirationTick.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C008A548 (IppTraceNeighborChangeNotificationEvent.c)
 *     IppDereferenceNsiClientContext @ 0x1C008AEB8 (IppDereferenceNsiClientContext.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IppInsertNeighbor(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  _QWORD *v5; // rdi
  unsigned __int64 v6; // kr00_8
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned int v9; // eax
  int v10; // eax
  __int64 v11; // rbx
  unsigned int v12; // r14d
  __int64 v13; // rcx
  __int64 v14; // rbx
  int v15; // r14d
  unsigned int ExpirationTick; // eax
  __int64 result; // rax
  __int64 v18; // r14
  __int64 v19; // rsi
  __int64 v20; // rbx
  signed __int32 v21; // eax
  _QWORD *PoolWithTag; // rax
  _QWORD *v23; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  v5 = v2 + 38;
  v6 = MEMORY[0xFFFFF78000000008];
  *(_DWORD *)(a1 + 4) = 1;
  v7 = (v6 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v8 = (v7 + ((v6 / 0x2710 - v7) >> 1)) >> 8;
  v9 = RtlCompute37Hash(
         (unsigned int)g_37HashSeed,
         a2,
         *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v2 + 40LL) + 16LL) + 6LL));
  v10 = RtlCompute37Hash(v9, v2 + 1, 4LL);
  v11 = v2[42];
  v12 = v10 | 0x80000000;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v11, &LockHandle);
  while ( *(_DWORD *)(v11 + 8) )
    ;
  v13 = v5[4];
  ++*(_DWORD *)v5;
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v12, 0LL);
  v14 = v5[4];
  v15 = 8;
  if ( *(_DWORD *)(v14 + 36) > (unsigned int)(4 * *(_DWORD *)(v14 + 40)) )
  {
    do
    {
      if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 16)) )
        break;
      --v15;
      if ( *(_DWORD *)(v14 + 36) <= (unsigned int)(4 * *(_DWORD *)(v14 + 40)) )
        break;
    }
    while ( v15 );
  }
  if ( *((_DWORD *)v5 + 10) == (_DWORD)v8 )
  {
    ++*((_DWORD *)v5 + 11);
  }
  else
  {
    *((_DWORD *)v5 + 11) = 1;
    *((_DWORD *)v5 + 10) = v8;
  }
  ExpirationTick = IppNeighborSetComputeNextExpirationTick(v5, (unsigned int)v8);
  IppTimerUpdateNextExpirationTick(v8, ExpirationTick);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  *(_BYTE *)(a1 + 69) |= 8u;
  result = *(_QWORD *)(a1 + 8);
  v18 = *(_QWORD *)result;
  v19 = *(_QWORD *)(*(_QWORD *)result + 40LL);
  if ( (*(_BYTE *)(*(_QWORD *)result + 64LL) & 0x40) != 0 && (*(_BYTE *)(a1 + 69) & 8) != 0 )
  {
    while ( 1 )
    {
      result = *(unsigned int *)(v19 + 17448);
      if ( (result & 1) != 0 )
        break;
      if ( (_DWORD)result == _InterlockedCompareExchange((volatile signed __int32 *)(v19 + 17448), result + 2, result) )
      {
        v20 = *(_QWORD *)(v19 + 17440) + 144LL;
        while ( (*(_DWORD *)v20 & 1) == 0 )
        {
          v21 = *(_DWORD *)v20;
          if ( v21 == _InterlockedCompareExchange((volatile signed __int32 *)v20, v21 + 2, v21) )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
            v23 = PoolWithTag;
            if ( PoolWithTag )
            {
              memset(PoolWithTag, 0, 0x38uLL);
              v23[2] = a1;
              v23[1] = IppNotifyNeighborChangeAtPassive;
              *((_DWORD *)v23 + 6) = 1;
              *((_DWORD *)v23 + 7) = 1;
              _InterlockedAdd((volatile signed __int32 *)(a1 + 4), 1u);
              NetioInsertWorkQueue(v18 + 80, v23);
              return IppTraceNeighborChangeNotificationEvent(a1, 0LL);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20, 0xFFFFFFFE) == 3 )
              KeSetEvent((PRKEVENT)(v20 + 8), 0, 0);
            return IppDereferenceNsiClientContext(v19);
          }
        }
        return IppDereferenceNsiClientContext(v19);
      }
    }
  }
  return result;
}
