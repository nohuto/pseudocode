/*
 * XREFs of IppFindNextHopInForwardPathSet @ 0x1C015F5B8
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C004D390 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C007A280 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C016B850 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C002076C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00207EC (RtlAcquireScalableReadLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     IppComputeForwardPathSetKey @ 0x1C015EF60 (IppComputeForwardPathSetKey.c)
 *     IppDereferenceForwardPath @ 0x1C015F3F8 (IppDereferenceForwardPath.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C015FB78 (IppGetNextHopFromForwardPathUnderLock.c)
 *     IppValidateForwardPathUnderLock @ 0x1C01613AC (IppValidateForwardPathUnderLock.c)
 */

__int64 __fastcall IppFindNextHopInForwardPathSet(__int64 a1, const void *a2, void *a3, int a4, int a5)
{
  __int64 v5; // r13
  __int64 v8; // rdi
  __int64 NextHopFromForwardPathUnderLock; // rbp
  unsigned int v10; // ebx
  _RTL_DYNAMIC_HASH_TABLE *v11; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  int v13; // r12d
  unsigned int v14; // r15d
  bool v15; // zf
  char v16; // al
  unsigned int v18; // [rsp+20h] [rbp-78h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+28h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF
  KIRQL v21; // [rsp+A0h] [rbp+8h] BYREF
  void *Buf2; // [rsp+B0h] [rbp+18h]
  int v23; // [rsp+B8h] [rbp+20h]

  v23 = a4;
  Buf2 = a3;
  v5 = a1 + 1216;
  v8 = 0LL;
  NextHopFromForwardPathUnderLock = 0LL;
  v10 = IppComputeForwardPathSetKey(a1, (__int64)a3, (__int64)a2);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)v5, &v18, &v21);
  v11 = (_RTL_DYNAMIC_HASH_TABLE *)(v5 + 400);
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 400), v10, &Context);
  if ( !NextEntryHashTable )
    goto LABEL_18;
  v13 = a5;
  while ( 1 )
  {
    v14 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
    if ( memcmp(
           NextEntryHashTable[1].Linkage.Blink,
           Buf2,
           *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL)) )
    {
      goto LABEL_12;
    }
    if ( !NextEntryHashTable[1].Signature )
      break;
    if ( a2 )
    {
      v15 = memcmp((const void *)NextEntryHashTable[1].Signature, a2, v14) == 0;
      goto LABEL_9;
    }
LABEL_12:
    v11 = (_RTL_DYNAMIC_HASH_TABLE *)(v5 + 400);
    NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 400), &Context);
    if ( !NextEntryHashTable )
      goto LABEL_18;
  }
  v15 = a2 == 0LL;
LABEL_9:
  if ( !v15
    || ((v23 ^ HIDWORD(NextEntryHashTable[1].Linkage.Flink)) & 0xFFFFFFF) != 0
    || v13 != LODWORD(NextEntryHashTable[2].Linkage.Flink) )
  {
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a1 + 20) == LODWORD(NextEntryHashTable[2].Linkage.Blink) )
  {
    NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(NextEntryHashTable);
  }
  else
  {
    HIDWORD(NextEntryHashTable[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    _InterlockedIncrement((volatile signed __int32 *)&NextEntryHashTable[2].Linkage.Flink + 1);
    v8 = (__int64)NextEntryHashTable;
  }
  v11 = (_RTL_DYNAMIC_HASH_TABLE *)(v5 + 400);
LABEL_18:
  RtlReleaseScalableReadLock(v5, v18, v21);
  if ( v8 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(v5, &LockHandle);
    if ( *(_DWORD *)(a1 + 20) == *(_DWORD *)(v8 + 56) || (unsigned __int8)IppValidateForwardPathUnderLock(a1, v8) )
    {
      NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v8);
    }
    else
    {
      v16 = *(_BYTE *)(v8 + 72);
      if ( (v16 & 1) != 0 )
      {
        *(_BYTE *)(v8 + 72) = v16 & 0xFE;
        RtlRemoveEntryHashTable(v11, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v8, 0LL);
        IppDereferenceForwardPath(v8);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    IppDereferenceForwardPath(v8);
  }
  return NextHopFromForwardPathUnderLock;
}
