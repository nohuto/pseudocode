/*
 * XREFs of IppFindNextHopInForwardPathSet @ 0x1C0169A40
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0022C40 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0170D14 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C017B8B0 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppComputeForwardPathSetKey @ 0x1C00BBA38 (IppComputeForwardPathSetKey.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C016A4E0 (IppGetNextHopFromForwardPathUnderLock.c)
 *     IppValidateForwardPathUnderLock @ 0x1C016C330 (IppValidateForwardPathUnderLock.c)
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
  const void *Signature; // rcx
  bool v16; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rdi
  char Flink; // al
  _DWORD *v19; // rcx
  _DWORD *v20; // rcx
  unsigned int v22; // [rsp+20h] [rbp-78h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+28h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF
  KIRQL v25; // [rsp+A0h] [rbp+8h] BYREF
  void *Buf2; // [rsp+B0h] [rbp+18h]

  Buf2 = a3;
  v5 = a1 + 1216;
  v9 = 0LL;
  NextHopFromForwardPathUnderLock = 0LL;
  v11 = IppComputeForwardPathSetKey(a1, (__int64)a3, (__int64)a2);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)v5, &v22, &v25);
  v12 = (_RTL_DYNAMIC_HASH_TABLE *)(v5 + 400);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 400), v11, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 400), &Context) )
  {
    v17 = i;
    if ( !i )
      break;
    v14 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
    if ( memcmp(i[1].Linkage.Blink, Buf2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL)) )
      goto LABEL_10;
    Signature = (const void *)v17[1].Signature;
    if ( Signature )
    {
      if ( !a2 )
        goto LABEL_10;
      v16 = memcmp(Signature, a2, v14) == 0;
    }
    else
    {
      v16 = a2 == 0LL;
    }
    if ( v16 && ((a4 ^ HIDWORD(v17[1].Linkage.Flink)) & 0xFFFFFFF) == 0 && a5 == LODWORD(v17[2].Linkage.Flink) )
    {
      if ( *(_DWORD *)(a1 + 20) == LODWORD(v17[2].Linkage.Blink) )
      {
        NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v17);
      }
      else
      {
        HIDWORD(v17[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        _InterlockedIncrement((volatile signed __int32 *)&v17[2].Linkage.Flink + 1);
        v9 = v17;
      }
      v12 = (_RTL_DYNAMIC_HASH_TABLE *)(v5 + 400);
      break;
    }
LABEL_10:
    v12 = (_RTL_DYNAMIC_HASH_TABLE *)(v5 + 400);
  }
  RtlReleaseScalableReadLock(v5, v22, v25);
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
        v16 = HIDWORD(v9[2].Linkage.Flink) == 0;
        HIDWORD(v9[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v16 )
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
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v16 = HIDWORD(v9[2].Linkage.Flink) == 0;
    HIDWORD(v9[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v16 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v9[2].Linkage.Flink + 1, 0xFFFFFFFF) == 1 )
    {
      v20 = (_DWORD *)v9[2].Signature;
      if ( v20 )
      {
        if ( *v20 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v20);
        }
        else if ( *v20 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v20);
        }
      }
      FsbFree(v9);
    }
  }
  return NextHopFromForwardPathUnderLock;
}
