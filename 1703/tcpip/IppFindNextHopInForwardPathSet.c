/*
 * XREFs of IppFindNextHopInForwardPathSet @ 0x1C0161714
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0033230 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0165F34 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C0170A80 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C0162094 (IppGetNextHopFromForwardPathUnderLock.c)
 *     IppValidateForwardPathUnderLock @ 0x1C0163A40 (IppValidateForwardPathUnderLock.c)
 */

__int64 __fastcall IppFindNextHopInForwardPathSet(__int64 a1, const void *a2, void *a3, int a4, int a5)
{
  __int64 v5; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rsi
  __int64 NextHopFromForwardPathUnderLock; // r12
  unsigned int v11; // edi
  _RTL_DYNAMIC_HASH_TABLE *v12; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  unsigned int v14; // r15d
  bool v15; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rdi
  char Flink; // al
  _DWORD *Signature; // rcx
  _DWORD *v19; // rcx
  unsigned int v21; // [rsp+20h] [rbp-78h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+28h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF
  KIRQL v24; // [rsp+A0h] [rbp+8h] BYREF
  void *Buf2; // [rsp+B0h] [rbp+18h]

  Buf2 = a3;
  v5 = a1 + 1216;
  v9 = 0LL;
  NextHopFromForwardPathUnderLock = 0LL;
  v11 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          a3,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
  RtlAcquireScalableReadLock((PKSPIN_LOCK)v5, &v21, &v24);
  v12 = (_RTL_DYNAMIC_HASH_TABLE *)(v5 + 400);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 400), v11 | 0x80000000LL, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 400), &Context) )
  {
    v16 = i;
    if ( !i )
      break;
    v14 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
    if ( memcmp(i[1].Linkage.Blink, Buf2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL)) )
      goto LABEL_11;
    if ( v16[1].Signature )
    {
      if ( !a2 )
        goto LABEL_11;
      v15 = memcmp((const void *)v16[1].Signature, a2, v14) == 0;
    }
    else
    {
      v15 = a2 == 0LL;
    }
    if ( v15 && ((a4 ^ HIDWORD(v16[1].Linkage.Flink)) & 0xFFFFFFF) == 0 && a5 == LODWORD(v16[2].Linkage.Flink) )
    {
      if ( *(_DWORD *)(a1 + 20) == LODWORD(v16[2].Linkage.Blink) )
      {
        NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v16);
      }
      else
      {
        HIDWORD(v16[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        _InterlockedIncrement((volatile signed __int32 *)&v16[2].Linkage.Flink + 1);
        v9 = v16;
      }
      v12 = (_RTL_DYNAMIC_HASH_TABLE *)(v5 + 400);
      break;
    }
LABEL_11:
    v12 = (_RTL_DYNAMIC_HASH_TABLE *)(v5 + 400);
  }
  RtlReleaseScalableReadLock(v5, v21, v24);
  if ( v9 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(v5, &LockHandle);
    if ( *(_DWORD *)(a1 + 20) == LODWORD(v9[2].Linkage.Blink)
      || (unsigned __int8)IppValidateForwardPathUnderLock(a1, v9) )
    {
      NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v9);
    }
    else
    {
      Flink = (char)v9[3].Linkage.Flink;
      if ( (Flink & 1) != 0 )
      {
        LOBYTE(v9[3].Linkage.Flink) = Flink & 0xFE;
        RtlRemoveEntryHashTable(v12, v9, 0LL);
        v15 = HIDWORD(v9[2].Linkage.Flink) == 0;
        HIDWORD(v9[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v15 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v9[2].Linkage.Flink + 1, 0xFFFFFFFF) == 1 )
        {
          Signature = (_DWORD *)v9[2].Signature;
          if ( Signature )
          {
            if ( *Signature == 1634496585 )
            {
              IppDereferenceLocalAddress((__int64)Signature);
            }
            else if ( *Signature == 1701736521 )
            {
              IppDereferenceNeighbor((__int64)Signature);
            }
          }
          FsbFree(v9);
        }
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v15 = HIDWORD(v9[2].Linkage.Flink) == 0;
    HIDWORD(v9[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v15 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v9[2].Linkage.Flink + 1, 0xFFFFFFFF) == 1 )
    {
      v19 = (_DWORD *)v9[2].Signature;
      if ( v19 )
      {
        if ( *v19 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v19);
        }
        else if ( *v19 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v19);
        }
      }
      FsbFree(v9);
    }
  }
  return NextHopFromForwardPathUnderLock;
}
