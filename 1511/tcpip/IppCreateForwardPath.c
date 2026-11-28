/*
 * XREFs of IppCreateForwardPath @ 0x1C01552B8
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C003E730 (IppDispatchReceivePacketHelper.c)
 *     IpIpsProviderFindNextHop @ 0x1C015F240 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0156384 (IppPathSetStartOrContinueTimer.c)
 */

_RTL_DYNAMIC_HASH_TABLE_ENTRY *__fastcall IppCreateForwardPath(
        __int64 a1,
        __int64 a2,
        const void *a3,
        int a4,
        int a5,
        ULONG_PTR a6)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *result; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v9; // rsi
  unsigned int v10; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  result = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 18064LL));
  v9 = result;
  if ( result )
  {
    memset(result, 0, 0x50uLL);
    memmove(&v9[3].Linkage.Blink, a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) + 6LL));
    LODWORD(v9[1].Linkage.Flink) = 1885761609;
    v9[1].Signature = 0LL;
    HIDWORD(v9[1].Linkage.Flink) = a4;
    LODWORD(v9[2].Linkage.Flink) = a5;
    v9[1].Linkage.Blink = (_LIST_ENTRY *)&v9[3].Linkage.Blink;
    HIDWORD(v9[2].Linkage.Flink) = 1;
    LODWORD(v9[2].Linkage.Blink) = *(_DWORD *)(a1 + 4);
    v9[2].Signature = a6;
    if ( *(_DWORD *)a6 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a6 + 32), 1);
    }
    else if ( *(_DWORD *)a6 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a6 + 4));
    }
    v10 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            v9[1].Linkage.Blink,
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) + 6LL));
    RtlAcquireScalableWriteLockAtDpcLevel(a1 + 1216, &LockHandle);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), v9, v10 | 0x80000000LL, 0LL);
    LOBYTE(v9[3].Linkage.Flink) |= 1u;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)IppPathSetStartOrContinueTimer(
                                              a1 + 1216,
                                              MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
                                              1LL);
  }
  return result;
}
