/*
 * XREFs of IppCreateForwardPath @ 0x1C016123C
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0033230 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0165F34 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C0170A80 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C01630B4 (IppPathSetStartOrContinueTimer.c)
 */

_RTL_DYNAMIC_HASH_TABLE_ENTRY *__fastcall IppCreateForwardPath(
        __int64 a1,
        const void *a2,
        const void *a3,
        int a4,
        int a5,
        ULONG_PTR a6)
{
  __int64 v8; // rcx
  char *v11; // rdi
  unsigned __int16 v12; // r14
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *result; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v14; // rsi
  _LIST_ENTRY *p_Blink; // rbp
  unsigned int v16; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v8 = *(_QWORD *)(a1 + 40);
  v11 = 0LL;
  v12 = *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL);
  result = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)FsbAllocate(*(_QWORD *)(v8 + 18112));
  v14 = result;
  if ( result )
  {
    memset(result, 0, 0x50uLL);
    p_Blink = (_LIST_ENTRY *)&v14[3].Linkage.Blink;
    memmove(&v14[3].Linkage.Blink, a3, v12);
    if ( a2 )
    {
      v11 = (char *)p_Blink + v12;
      memmove(v11, a2, v12);
    }
    v14[1].Linkage.Blink = p_Blink;
    HIDWORD(v14[2].Linkage.Flink) = 1;
    LODWORD(v14[1].Linkage.Flink) = 1885761609;
    HIDWORD(v14[1].Linkage.Flink) = a4;
    v14[1].Signature = (ULONG_PTR)v11;
    LODWORD(v14[2].Linkage.Flink) = a5;
    LODWORD(v14[2].Linkage.Blink) = *(_DWORD *)(a1 + 20);
    v14[2].Signature = a6;
    if ( *(_DWORD *)a6 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a6 + 32), 1);
    }
    else if ( *(_DWORD *)a6 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a6 + 4), 1u);
    }
    v16 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            v14[1].Linkage.Blink,
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlAcquireScalableWriteLockAtDpcLevel(a1 + 1216, &LockHandle);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), v14, v16 | 0x80000000LL, 0LL);
    LOBYTE(v14[3].Linkage.Flink) |= 1u;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)IppPathSetStartOrContinueTimer(
                                              a1 + 1216,
                                              MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
                                              1LL);
  }
  return result;
}
