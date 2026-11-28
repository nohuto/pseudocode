/*
 * XREFs of IppCreateForwardPath @ 0x1C016966C
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0022C40 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0170D14 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C017B8B0 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppComputeForwardPathSetKey @ 0x1C00BBA38 (IppComputeForwardPathSetKey.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C016B6C4 (IppPathSetStartOrContinueTimer.c)
 *     IppRestructureHashTableUnderLock @ 0x1C01768E4 (IppRestructureHashTableUnderLock.c)
 */

char *__fastcall IppCreateForwardPath(__int64 a1, const void *a2, const void *a3, int a4, int a5, __int64 a6)
{
  __int64 v8; // rcx
  char *v11; // rdi
  unsigned __int16 v12; // si
  char *result; // rax
  char *v14; // rbp
  char *v15; // r14
  unsigned int v16; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v8 = *(_QWORD *)(a1 + 40);
  v11 = 0LL;
  v12 = *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL);
  result = (char *)FsbAllocate(*(_QWORD *)(v8 + 18104));
  v14 = result;
  if ( result )
  {
    memset(result, 0, 0x50uLL);
    v15 = v14 + 80;
    memmove(v14 + 80, a3, v12);
    if ( a2 )
    {
      v11 = &v15[v12];
      memmove(v11, a2, v12);
    }
    *((_QWORD *)v14 + 4) = v15;
    *((_DWORD *)v14 + 13) = 1;
    *((_DWORD *)v14 + 6) = 1885761609;
    *((_DWORD *)v14 + 7) = a4;
    *((_QWORD *)v14 + 5) = v11;
    *((_DWORD *)v14 + 12) = a5;
    *((_DWORD *)v14 + 14) = *(_DWORD *)(a1 + 20);
    *((_QWORD *)v14 + 8) = a6;
    if ( *(_DWORD *)a6 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a6 + 32), 1);
    }
    else if ( *(_DWORD *)a6 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a6 + 4), 1u);
    }
    v16 = IppComputeForwardPathSetKey(a1, *((_QWORD *)v14 + 4), *((_QWORD *)v14 + 5));
    RtlAcquireScalableWriteLockAtDpcLevel(a1 + 1216, &LockHandle);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v14, v16, 0LL);
    IppRestructureHashTableUnderLock((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616));
    v14[72] |= 1u;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return (char *)IppPathSetStartOrContinueTimer(a1 + 1216, MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, 1LL);
  }
  return result;
}
