/*
 * XREFs of IppCreateForwardPath @ 0x1C015F25C
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C004D390 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C007A280 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C016B850 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppRestructureHashTableUnderLock @ 0x1C00A2BF8 (IppRestructureHashTableUnderLock.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppComputeForwardPathSetKey @ 0x1C015EF60 (IppComputeForwardPathSetKey.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0160CD0 (IppPathSetStartOrContinueTimer.c)
 */

char *__fastcall IppCreateForwardPath(__int64 a1, const void *a2, const void *a3, int a4, int a5, __int64 a6)
{
  __int64 v8; // rcx
  char *v10; // rbx
  unsigned __int16 v11; // di
  char *result; // rax
  char *v13; // rbp
  char *v14; // rsi
  unsigned int v15; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v8 = *(_QWORD *)(a1 + 40);
  v10 = 0LL;
  v11 = *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL);
  result = (char *)FsbAllocate(*(_QWORD *)(v8 + 18088), a2);
  v13 = result;
  if ( result )
  {
    memset(result, 0, 0x50uLL);
    v14 = v13 + 80;
    memmove(v13 + 80, a3, v11);
    if ( a2 )
    {
      v10 = &v14[v11];
      memmove(v10, a2, v11);
    }
    *((_DWORD *)v13 + 6) = 1885761609;
    *((_DWORD *)v13 + 7) = a4;
    *((_DWORD *)v13 + 12) = a5;
    *((_QWORD *)v13 + 4) = v14;
    *((_QWORD *)v13 + 5) = v10;
    *((_DWORD *)v13 + 13) = 1;
    *((_DWORD *)v13 + 14) = *(_DWORD *)(a1 + 20);
    *((_QWORD *)v13 + 8) = a6;
    if ( *(_DWORD *)a6 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a6 + 32), 1);
    }
    else if ( *(_DWORD *)a6 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a6 + 4), 1u);
    }
    v15 = IppComputeForwardPathSetKey(a1, *((_QWORD *)v13 + 4), *((_QWORD *)v13 + 5));
    RtlAcquireScalableWriteLockAtDpcLevel(a1 + 1216, &LockHandle);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v13, v15, 0LL);
    IppRestructureHashTableUnderLock((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616));
    v13[72] |= 1u;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return (char *)IppPathSetStartOrContinueTimer(a1 + 1216, MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, 1LL);
  }
  return result;
}
