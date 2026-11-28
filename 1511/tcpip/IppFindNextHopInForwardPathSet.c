/*
 * XREFs of IppFindNextHopInForwardPathSet @ 0x1C0155680
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C003E730 (IppDispatchReceivePacketHelper.c)
 *     IpIpsProviderFindNextHop @ 0x1C015F240 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0003FC8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlAcquireScalableReadLock @ 0x1C008C6B4 (RtlAcquireScalableReadLock.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     IppDereferenceForwardPath @ 0x1C0155434 (IppDereferenceForwardPath.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C0155C1C (IppGetNextHopFromForwardPathUnderLock.c)
 *     IppValidateForwardPathUnderLock @ 0x1C01569AC (IppValidateForwardPathUnderLock.c)
 */

__int64 __fastcall IppFindNextHopInForwardPathSet(__int64 a1, __int64 a2, const void *a3, int a4, int a5)
{
  __int64 v5; // r14
  __int64 v8; // rdi
  __int64 NextHopFromForwardPathUnderLock; // rbp
  unsigned int v10; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  int v12; // r15d
  char v13; // al
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v17; // [rsp+90h] [rbp+8h] BYREF
  __int64 v18; // [rsp+98h] [rbp+10h] BYREF
  int v19; // [rsp+A8h] [rbp+20h]

  v19 = a4;
  v18 = a2;
  v5 = a1 + 1216;
  v8 = 0LL;
  NextHopFromForwardPathUnderLock = 0LL;
  v10 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          a3,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) + 6LL));
  RtlAcquireScalableReadLock((PKSPIN_LOCK)v5, &v17, (KIRQL *)&v18);
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 400), v10 | 0x80000000LL, &Context);
  if ( NextEntryHashTable )
  {
    v12 = a5;
    while ( memcmp(
              NextEntryHashTable[1].Linkage.Blink,
              a3,
              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) + 6LL))
         || NextEntryHashTable[1].Signature
         || ((v19 ^ HIDWORD(NextEntryHashTable[1].Linkage.Flink)) & 0xFFFFFFF) != 0
         || v12 != LODWORD(NextEntryHashTable[2].Linkage.Flink) )
    {
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 400), &Context);
      if ( !NextEntryHashTable )
        goto LABEL_12;
    }
    if ( *(_DWORD *)(a1 + 4) == LODWORD(NextEntryHashTable[2].Linkage.Blink) )
    {
      NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(NextEntryHashTable);
    }
    else
    {
      HIDWORD(NextEntryHashTable[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      _InterlockedIncrement((volatile signed __int32 *)&NextEntryHashTable[2].Linkage.Flink + 1);
      v8 = (__int64)NextEntryHashTable;
    }
  }
LABEL_12:
  RtlReleaseScalableReadLock(v5, v17, v18);
  if ( v8 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(v5, &LockHandle);
    if ( *(_DWORD *)(a1 + 4) == *(_DWORD *)(v8 + 56) || (unsigned __int8)IppValidateForwardPathUnderLock(a1, v8) )
    {
      NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v8);
    }
    else
    {
      v13 = *(_BYTE *)(v8 + 72);
      if ( (v13 & 1) != 0 )
      {
        *(_BYTE *)(v8 + 72) = v13 & 0xFE;
        RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 400), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v8, 0LL);
        IppDereferenceForwardPath(v8);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    IppDereferenceForwardPath(v8);
  }
  return NextHopFromForwardPathUnderLock;
}
