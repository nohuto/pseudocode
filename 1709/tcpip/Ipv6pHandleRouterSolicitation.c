/*
 * XREFs of Ipv6pHandleRouterSolicitation @ 0x1C0198084
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C006D820 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C00113B8 (IppFindOrCreateNeighborUnderLock.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppFragmentPackets @ 0x1C0047470 (IppFragmentPackets.c)
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0069724 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppUpdateNeighbor @ 0x1C006BB4C (IppUpdateNeighbor.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00A1680 (IppFindLinkLocalUnicastAddress.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     IppTraceNeighborDiscovery @ 0x1C0173194 (IppTraceNeighborDiscovery.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0198D88 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pParseTlvOption @ 0x1C019E2B4 (Ipv6pParseTlvOption.c)
 */

char __fastcall Ipv6pHandleRouterSolicitation(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // r15
  struct _NET_BUFFER *v6; // r12
  __int64 v7; // r14
  unsigned __int8 v8; // bl
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned __int16 v12; // r13
  __int64 v13; // rcx
  unsigned __int16 v14; // bx
  unsigned __int16 v15; // bx
  __int128 *v16; // r12
  BOOLEAN v17; // al
  const UCHAR *v18; // r13
  __int64 v19; // rsi
  __int64 NeighborUnderLock; // rax
  __int64 v21; // rbx
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  unsigned int v24; // eax
  __int64 v25; // r8
  char *LinkLocalUnicastAddress; // rbx
  char v28; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int8 v29; // [rsp+31h] [rbp-58h]
  unsigned __int16 v30; // [rsp+34h] [rbp-55h] BYREF
  const UCHAR *DataBuffer; // [rsp+38h] [rbp-51h]
  __int64 v32; // [rsp+40h] [rbp-49h]
  __int64 updated; // [rsp+48h] [rbp-41h]
  IN6_ADDR *a; // [rsp+50h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+70h] [rbp-19h] BYREF
  _BYTE Storage[32]; // [rsp+88h] [rbp-1h] BYREF

  v4 = *(_QWORD *)(a2 + 208);
  v6 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  v7 = *(_QWORD *)(v4 + 8);
  a = *(IN6_ADDR **)(a2 + 24);
  v8 = *(_BYTE *)(*(_QWORD *)(v7 + 40) + 10LL);
  DataBuffer = 0LL;
  updated = 0LL;
  v9 = *(_QWORD *)(a2 + 216);
  *a3 = 28;
  v32 = v9;
  v10 = *(_QWORD *)(a2 + 272);
  v29 = v8;
  if ( *(_BYTE *)(v10 + 7) != 0xFF )
  {
    v11 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v11 + 140) = -1073741285;
    *a3 = 17;
    return v11;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    v11 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v11 + 140) = -1073741285;
    *a3 = 18;
    return v11;
  }
  v12 = 8;
  NetioAdvanceNetBuffer(v6, 8u);
  while ( (unsigned __int8)Ipv6pParseTlvOption(v6, &v28, &v30) )
  {
    if ( v28 == 1 && (*(_DWORD *)(*(_QWORD *)(v7 + 40) + 36LL) & 0x210) == 0x10 )
    {
      v13 = v8;
      v14 = v30;
      if ( v30 != v13 + 2 )
      {
        *a3 = 21;
        break;
      }
      NetioAdvanceNetBuffer(v6, 2u);
      v12 += 2;
      v15 = v14 - 2;
      v30 = v15;
      DataBuffer = (const UCHAR *)NdisGetDataBuffer(v6, v15, Storage, 1u, 0);
    }
    else
    {
      v15 = v30;
    }
    NetioAdvanceNetBuffer(v6, v15);
    v12 += v15;
    v8 = v29;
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
  if ( v17 && (DataBuffer || (*(_DWORD *)(*(_QWORD *)(v7 + 40) + 36LL) & 2) == 0) )
  {
    *a3 = 10;
LABEL_17:
    v11 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v11 + 140) = -1073741285;
    return v11;
  }
  if ( (dword_1C01F6F34 & 0x40000000) != 0 )
    IppTraceNeighborDiscovery(v7, v16, **(__int128 ***)(v4 + 16), 16);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 384), &LockHandle);
  while ( *(_DWORD *)(v7 + 392) )
    ;
  if ( (*(_BYTE *)(v7 + 400) & 2) != 0 )
  {
    if ( IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)v16) || !v18 )
    {
      v19 = v32;
    }
    else
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 288), &v36);
      while ( *(_DWORD *)(v7 + 296) )
        ;
      v19 = v32;
      NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v7, v32, (__int64)v16, 1u);
      v21 = NeighborUnderLock;
      if ( NeighborUnderLock )
      {
        updated = IppUpdateNeighbor(NeighborUnderLock, v18, 0, 0, 0);
        IppDereferenceNeighbor(v21);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 40) + 36LL) & 2) != 0 )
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
    LOBYTE(v11) = updated;
    if ( updated )
      LOBYTE(v11) = IppFragmentPackets((__int64)&Ipv6Global, updated, v25);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v11 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v11 + 140) = 0;
  }
  return v11;
}
