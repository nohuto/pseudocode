/*
 * XREFs of IppFindNeighborUnderNSLock @ 0x1C00266B8
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0025F44 (IppValidateSetAllRouteParameters.c)
 *     IppSendDirect @ 0x1C00282D0 (IppSendDirect.c)
 *     IppHandleNeighborSolicitation @ 0x1C0028F70 (IppHandleNeighborSolicitation.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C006042C (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppFindNeighbor @ 0x1C00668B8 (IppFindNeighbor.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C008BED4 (IppFindOrCreateNeighborUnderLock.c)
 *     IppMorphNeighborAtDpc @ 0x1C008C480 (IppMorphNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158250 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 */

_LIST_ENTRY **__fastcall IppFindNeighborUnderNSLock(__int64 a1, _LIST_ENTRY *a2, const void *a3)
{
  __int64 v3; // rsi
  _LIST_ENTRY **v7; // rbx
  size_t v8; // r13
  unsigned int v9; // eax
  unsigned int v10; // ebp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // rbp
  char v14; // al
  __int64 v15; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF

  memset(&Context, 0, sizeof(Context));
  v3 = *(_QWORD *)(a1 + 328);
  v7 = 0LL;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 16LL) + 6LL);
  v9 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v8);
  v10 = RtlCompute37Hash(v9, a1 + 8, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v3 + 16), v10, &Context);
  if ( NextEntryHashTable )
  {
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == a1
        && (!a2 || p_Blink[2] == a2)
        && !memcmp(p_Blink + 26, a3, v8)
        && (!v7 || *((_DWORD *)p_Blink + 16) > *((_DWORD *)v7 + 16)) )
      {
        v7 = p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v3 + 16), &Context);
    }
    while ( NextEntryHashTable );
    if ( v7 )
    {
      if ( *((_DWORD *)v7 + 1) == 1 )
      {
        v14 = *((_BYTE *)v7 + 69);
        if ( (v14 & 1) == 0 && (v14 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 308));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 328) + 56LL));
          if ( *(int *)(a1 + 308) < 0 )
            *(_DWORD *)(a1 + 308) = 0;
          v15 = *(_QWORD *)(a1 + 328);
          if ( *(int *)(v15 + 56) < 0 )
            *(_DWORD *)(v15 + 56) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)v7 + 1);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
  return v7;
}
