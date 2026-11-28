/*
 * XREFs of Ipv6pHandleRouterSolicitation @ 0x1C0186DEC
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0004540 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0002CE4 (NetioRetreatNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppFragmentPackets @ 0x1C001F1F0 (IppFragmentPackets.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0048198 (IppTimerUpdateNextExpirationTick.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C004E368 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppUpdateNeighbor @ 0x1C004E980 (IppUpdateNeighbor.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C009020C (IppFindLinkLocalUnicastAddress.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C0094B7C (IppFindOrCreateNeighborUnderLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IppTraceNeighborDiscovery @ 0x1C0168230 (IppTraceNeighborDiscovery.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0187ABC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pParseTlvOption @ 0x1C018CE00 (Ipv6pParseTlvOption.c)
 */

__int64 *__fastcall Ipv6pHandleRouterSolicitation(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // r15
  struct _NET_BUFFER *v6; // r12
  __int64 v7; // r14
  unsigned __int8 v8; // bl
  _LIST_ENTRY *v9; // rax
  __int64 v10; // rax
  __int64 *result; // rax
  unsigned __int16 v12; // r13
  __int64 v13; // rcx
  unsigned __int16 v14; // bx
  unsigned __int16 v15; // bx
  __int128 *v16; // r12
  BOOLEAN v17; // al
  const UCHAR *v18; // r13
  _LIST_ENTRY *v19; // rsi
  _LIST_ENTRY **NeighborUnderLock; // rax
  __int64 v21; // rbx
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  unsigned int v24; // eax
  char *LinkLocalUnicastAddress; // rbx
  char v26; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int8 v27; // [rsp+31h] [rbp-58h]
  unsigned __int16 v28; // [rsp+34h] [rbp-55h] BYREF
  const UCHAR *DataBuffer; // [rsp+38h] [rbp-51h]
  _LIST_ENTRY *v30; // [rsp+40h] [rbp-49h]
  __int64 *updated; // [rsp+48h] [rbp-41h]
  IN6_ADDR *a; // [rsp+50h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+70h] [rbp-19h] BYREF
  _BYTE Storage[32]; // [rsp+88h] [rbp-1h] BYREF

  v4 = *(_QWORD *)(a2 + 208);
  v6 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  v7 = *(_QWORD *)(v4 + 8);
  a = *(IN6_ADDR **)(a2 + 24);
  v8 = *(_BYTE *)(*(_QWORD *)(v7 + 40) + 10LL);
  DataBuffer = 0LL;
  updated = 0LL;
  v9 = *(_LIST_ENTRY **)(a2 + 216);
  *a3 = 28;
  v30 = v9;
  v10 = *(_QWORD *)(a2 + 272);
  v27 = v8;
  if ( *(_BYTE *)(v10 + 7) != 0xFF )
  {
    result = *(__int64 **)(a2 + 8);
    *((_DWORD *)result + 35) = -1073741285;
    *a3 = 17;
    return result;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    result = *(__int64 **)(a2 + 8);
    *((_DWORD *)result + 35) = -1073741285;
    *a3 = 18;
    return result;
  }
  v12 = 8;
  NetioAdvanceNetBuffer(v6, 8u);
  while ( (unsigned __int8)Ipv6pParseTlvOption(v6, &v26, &v28) )
  {
    if ( v26 == 1 && (*(_DWORD *)(*(_QWORD *)(v7 + 40) + 40LL) & 0x210) == 0x10 )
    {
      v13 = v8;
      v14 = v28;
      if ( v28 != v13 + 2 )
      {
        *a3 = 21;
        break;
      }
      NetioAdvanceNetBuffer(v6, 2u);
      v12 += 2;
      v15 = v14 - 2;
      v28 = v15;
      DataBuffer = (const UCHAR *)NdisGetDataBuffer(v6, v15, Storage, 1u, 0);
    }
    else
    {
      v15 = v28;
    }
    NetioAdvanceNetBuffer(v6, v15);
    v12 += v15;
    v8 = v27;
  }
  NetioRetreatNetBuffer(v6, v12, 0);
  if ( v6->DataLength != v12 )
  {
    if ( *a3 == 28 )
      *a3 = 27;
    goto LABEL_17;
  }
  v16 = (__int128 *)a;
  v17 = IN6_IS_ADDR_UNSPECIFIED(a);
  v18 = DataBuffer;
  if ( v17 && (DataBuffer || (*(_DWORD *)(*(_QWORD *)(v7 + 40) + 40LL) & 2) == 0) )
  {
    *a3 = 10;
LABEL_17:
    result = *(__int64 **)(a2 + 8);
    *((_DWORD *)result + 35) = -1073741285;
    return result;
  }
  if ( (dword_1C01E4FD4 & 0x40000000) != 0 )
    IppTraceNeighborDiscovery(v7, v16, **(__int128 ***)(v4 + 16), 16);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 384), &LockHandle);
  while ( *(_DWORD *)(v7 + 392) )
    ;
  if ( (*(_BYTE *)(v7 + 400) & 2) != 0 )
  {
    if ( IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)v16) || !v18 )
    {
      v19 = v30;
    }
    else
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 288), &v34);
      while ( *(_DWORD *)(v7 + 296) )
        ;
      v19 = v30;
      NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v7, v30, v16, 1u);
      v21 = (__int64)NeighborUnderLock;
      if ( NeighborUnderLock )
      {
        updated = (__int64 *)IppUpdateNeighbor((__int64)NeighborUnderLock, v18, 0, 0, 0);
        IppDereferenceNeighbor(v21);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 40) + 40LL) & 2) != 0 )
    {
      v22 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v23 = (v22 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v22) >> 1)) >> 8;
      v24 = v23 + 1;
      if ( (_DWORD)v23 == -1 )
        v24 = 1;
      *(_DWORD *)(v7 + 484) = v24;
      IppTimerUpdateNextExpirationTick(v23, v24);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      if ( *(_DWORD *)(v4 + 24) == 1 && (*(_DWORD *)(*(_QWORD *)(v4 + 16) + 8LL) & 0xF0000000) == 0x20000000 )
        LinkLocalUnicastAddress = (char *)v4;
      else
        LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v7);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( LinkLocalUnicastAddress )
      {
        Ipv6pSendRouterAdvertisementOnSubInterface(v19, LinkLocalUnicastAddress, v16);
        if ( LinkLocalUnicastAddress != (char *)v4 )
          IppDereferenceLocalAddress((__int64)LinkLocalUnicastAddress);
      }
    }
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
    result = updated;
    if ( updated )
      return IppFragmentPackets((__int64)&Ipv6Global, updated);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = *(__int64 **)(a2 + 8);
    *((_DWORD *)result + 35) = 0;
  }
  return result;
}
