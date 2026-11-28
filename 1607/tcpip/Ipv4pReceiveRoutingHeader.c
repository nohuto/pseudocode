/*
 * XREFs of Ipv4pReceiveRoutingHeader @ 0x1C017E850
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppCopyPacket @ 0x1C001B5EC (IppCopyPacket.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppForwardPackets @ 0x1C001BD24 (IppForwardPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C001D5D4 (IppCompleteAndFreePacketList.c)
 *     IppGetNextHopFromPath @ 0x1C0020710 (IppGetNextHopFromPath.c)
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppSendErrorListForDiscardReason @ 0x1C0029048 (IppSendErrorListForDiscardReason.c)
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     IppFragmentPackets @ 0x1C004A840 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C004AD00 (IppReceiveHeaderBatch.c)
 *     Ipv4AddressType @ 0x1C004D340 (Ipv4AddressType.c)
 *     IppDiscardReceivedPackets @ 0x1C0051C70 (IppDiscardReceivedPackets.c)
 *     IppCopyNetBufferListInfo @ 0x1C0092094 (IppCopyNetBufferListInfo.c)
 *     IppGetPacketCount @ 0x1C0094368 (IppGetPacketCount.c)
 *     IppDereferenceRoute @ 0x1C00B1538 (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Ipv4UnicastAddressScope @ 0x1C0118DE8 (Ipv4UnicastAddressScope.c)
 *     IppGetRouteFromPath @ 0x1C015FD54 (IppGetRouteFromPath.c)
 *     IppRouteToDestinationInternal @ 0x1C016A58C (IppRouteToDestinationInternal.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C016EE84 (IppIsInvalidSourceAddressStrict.c)
 */

void __fastcall Ipv4pReceiveRoutingHeader(__int64 a1)
{
  __int128 *v1; // rdi
  char *v2; // r12
  __int64 NextHopFromPath; // rsi
  __int64 v4; // r15
  __int64 v5; // r14
  int v6; // r13d
  struct _NET_BUFFER *v7; // rbx
  unsigned int v8; // r13d
  unsigned __int8 *DataBuffer; // rbx
  __int64 v10; // rax
  unsigned int v11; // r13d
  IN6_ADDR *v12; // rbx
  char IsInvalidSourceAddressStrict; // al
  __int64 v14; // r10
  SCOPE_LEVEL v15; // eax
  SCOPE_LEVEL v16; // r8d
  __int64 v17; // r9
  __int64 v18; // r14
  bool v19; // zf
  int PacketCount; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 RouteFromPath; // rcx
  __int64 v24; // rax
  __int64 v25; // r14
  unsigned __int64 v26; // r13
  __int64 v27; // rax
  char *v28; // rax
  __int64 v29; // r9
  char *v30; // r15
  char *v31; // r8
  const UCHAR *v32; // r13
  __int64 v33; // rax
  __int64 v34; // rbx
  char v35; // cl
  NL_ADDRESS_TYPE v36; // eax
  __int64 v37; // rdx
  int v38; // r14d
  __int16 v39; // cx
  __int16 v40; // cx
  char *v41; // [rsp+48h] [rbp-59h] BYREF
  int v42; // [rsp+50h] [rbp-51h]
  __int64 v43; // [rsp+58h] [rbp-49h]
  int v44; // [rsp+60h] [rbp-41h] BYREF
  unsigned __int8 *v45; // [rsp+68h] [rbp-39h]
  __int64 v46; // [rsp+70h] [rbp-31h]
  __int64 v47; // [rsp+78h] [rbp-29h]
  unsigned __int64 v48; // [rsp+80h] [rbp-21h] BYREF
  __int64 v49; // [rsp+88h] [rbp-19h]
  _QWORD *v50[2]; // [rsp+90h] [rbp-11h] BYREF
  _BYTE Storage[40]; // [rsp+A0h] [rbp-1h] BYREF

  v1 = (__int128 *)a1;
  v47 = *(_QWORD *)(a1 + 192);
  v2 = 0LL;
  v41 = 0LL;
  NextHopFromPath = 0LL;
  v43 = 0LL;
  memset(Storage, 0, sizeof(Storage));
  do
  {
    v4 = *((_QWORD *)v1 + 1);
    if ( !v4
      || *(int *)(v4 + 140) < 0
      || !*((_BYTE *)&Ipv4Global + 64 * (unsigned __int64)*((unsigned int *)v1 + 11) + 528) )
    {
      goto LABEL_71;
    }
    if ( *((_DWORD *)v1 + 11) != 43 )
      return;
    v5 = *((_QWORD *)v1 + 34);
    if ( *(_BYTE *)(v5 + 9) == 43 || (v6 = *((_DWORD *)v1 + 12), v6 != (unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF))) )
    {
      *(_DWORD *)(v4 + 140) = -1073741250;
      goto LABEL_71;
    }
    if ( dword_1C01C14AC == 2 )
      goto LABEL_35;
    v7 = *(struct _NET_BUFFER **)(v4 + 8);
    v8 = v6 - *((unsigned __int8 *)v1 + 304);
    NetioRetreatNetBufferList(*((_QWORD *)v1 + 1), v8, 0LL);
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v7, *((_DWORD *)v1 + 77), Storage, 1u, 0);
    v45 = DataBuffer;
    NetioAdvanceNetBufferList(v4, v8);
    v10 = DataBuffer[1];
    v11 = DataBuffer[2] - 1;
    v42 = *((unsigned __int8 *)v1 + 304);
    if ( (unsigned int)v10 < 7 || (v49 = v11, v11 > (unsigned __int64)(v10 - 4)) )
    {
      v40 = *(_WORD *)(v5 + 6);
      if ( (__ROR2__(v40 & 0xFF1F, 8) & 0x1FFF) != 0 || (v40 & 0x20) != 0 )
        *((_DWORD *)v1 + 11) = 44;
      else
        *((_DWORD *)v1 + 11) = *(unsigned __int8 *)(v5 + 9);
      goto LABEL_71;
    }
    if ( *((_DWORD *)v1 + 62) != 1 )
      goto LABEL_35;
    v12 = (IN6_ADDR *)&DataBuffer[v11];
    IsInvalidSourceAddressStrict = IppIsInvalidSourceAddressStrict((__int64)&Ipv4Global, v12);
    LOBYTE(v14) = 0;
    if ( IsInvalidSourceAddressStrict
      || (Ipv4UnicastAddressScope(*((const UCHAR **)v1 + 30)), v15 = Ipv4UnicastAddressScope(v12->u.Byte), v15 < v16) )
    {
      IppSendError(0, (__int64)&Ipv4Global, (__int64)v1, 0xCu, v14, _byteswap_ulong(v11 + v42 + 20), v14);
      goto LABEL_35;
    }
    v17 = *((_QWORD *)v1 + 26);
    v18 = *(_QWORD *)(v17 + 8);
    v19 = *(_DWORD *)(v17 + 24) == 1;
    v46 = v18;
    if ( !v19 )
      v17 = v14;
    if ( (int)IppRouteToDestinationInternal(v47, v12, (unsigned int *)v18, v17, &v41) < 0 )
    {
      NextHopFromPath = 0LL;
      v41 = 0LL;
      v2 = 0LL;
      v43 = 0LL;
    }
    else
    {
      v2 = v41;
      NextHopFromPath = IppGetNextHopFromPath((__int64)v41);
    }
    if ( !NextHopFromPath )
    {
LABEL_20:
      IppSendError(0, (__int64)&Ipv4Global, (__int64)v1, 3u, 5u, 0, 0);
      PacketCount = IppGetPacketCount(v4);
      *(_DWORD *)(v22 + v21 + 116) += PacketCount;
      v2 = v41;
      goto LABEL_35;
    }
    if ( *(_DWORD *)NextHopFromPath == 1634496585 && *(_DWORD *)(NextHopFromPath + 24) != 1 )
      goto LABEL_35;
    if ( (*((_BYTE *)v1 + 177) & 0x10) != 0 )
    {
      RouteFromPath = IppGetRouteFromPath(v2);
      v43 = RouteFromPath;
      if ( !RouteFromPath || *(_QWORD *)(RouteFromPath + 136) )
        goto LABEL_20;
    }
    if ( (*(_BYTE *)(v18 + 400) & 0x10) == 0
      && (v18 != *(_QWORD *)(NextHopFromPath + 8)
       || v45[1] - v11 != 4
       || *(_DWORD *)v12->u.Byte != **((_DWORD **)v1 + 32)) )
    {
      IppSendError(0, (__int64)&Ipv4Global, (__int64)v1, 3u, 5u, 0, 0);
LABEL_35:
      *((_DWORD *)v1 + 11) = 59;
      v27 = *((_QWORD *)v1 + 1);
      if ( v27 )
        *(_DWORD *)(v27 + 140) = -1073741285;
      goto LABEL_37;
    }
    v24 = NetioAllocateAndReferenceCloneNetBufferList(v4, 0LL);
    v25 = v24;
    if ( !v24 )
      goto LABEL_35;
    IppCopyNetBufferListInfo(v24, v4);
    v26 = *((unsigned int *)v1 + 12);
    if ( (int)NetioRetreatNetBufferList(v25, v26, *(unsigned __int16 *)(v46 + 122)) < 0 )
      goto LABEL_34;
    NetioRetreatNetBufferList(v4, (unsigned int)v26, 0LL);
    *((_DWORD *)v1 + 12) = 0;
    RtlCopyMdlToMdl(
      *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v4 + 8) + 16LL),
      *(_QWORD *)(*(_QWORD *)(v25 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v25 + 8) + 16LL),
      v26,
      &v48);
    if ( v48 < v26 )
      goto LABEL_34;
    v28 = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v25 + 8), v26, 0LL, 4u, 0);
    v29 = v49;
    v30 = v28;
    v31 = &v28[v42];
    v32 = (const UCHAR *)(v28 + 16);
    *((_DWORD *)v28 + 4) = *(_DWORD *)&v45[v49];
    *(_DWORD *)&v31[v29] = **((_DWORD **)v1 + 30);
    v31[2] += 4;
    v33 = IppCopyPacket((__int64)&Ipv4Global, (__int128 **)v1);
    v34 = v33;
    if ( !v33 )
    {
LABEL_34:
      NetioDereferenceNetBufferList(v25, 0LL);
      goto LABEL_35;
    }
    v35 = *(_BYTE *)(v33 + 177);
    *(_BYTE *)(v33 + 304) = *((_BYTE *)v1 + 304);
    *(_BYTE *)(v33 + 177) ^= (*((_BYTE *)v1 + 177) ^ v35) & 0x10;
    IppDereferenceLocalAddress(*(_QWORD *)(v33 + 208));
    *(_QWORD *)(v34 + 208) = NextHopFromPath;
    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(NextHopFromPath + 32), 1);
    }
    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(NextHopFromPath + 4));
      v2 = v41;
    }
    *(_QWORD *)(v34 + 240) = v32;
    v36 = Ipv4AddressType(v32);
    v37 = v46;
    *(_DWORD *)(v34 + 248) = v36;
    LOBYTE(v36) = *(_BYTE *)(v34 + 177);
    *(_QWORD *)(v34 + 8) = v25;
    *(_QWORD *)(v34 + 272) = v30;
    if ( !IppForwardPackets(
            (__int64)&Ipv4Global,
            v37,
            *(_QWORD *)(NextHopFromPath + 8),
            v34,
            NextHopFromPath,
            1,
            (v36 & 0x10) != 0,
            &v44) )
    {
      v38 = v44;
      if ( v44 != 257 && !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv4Global, v44, v34, 0LL) )
        IppSendErrorListForDiscardReason(0, &Ipv4Global, (_QWORD *)v34, v38, 0);
      IppCompleteAndFreePacketList((_QWORD *)v34, 0);
      goto LABEL_35;
    }
    *((_BYTE *)v1 + 16) |= 2u;
    if ( *(_DWORD *)NextHopFromPath != 1634496585 )
    {
      IppFragmentPackets((__int64)&Ipv4Global, (_QWORD *)v34);
      goto LABEL_35;
    }
    v39 = *((_WORD *)v30 + 3);
    if ( (__ROR2__(v39 & 0xFF1F, 8) & 0x1FFF) == 0 && (v39 & 0x20) == 0 )
    {
      v50[0] = (_QWORD *)v34;
      v50[1] = (_QWORD *)v34;
      IppReceiveHeaderBatch((__int64)&Ipv4Global, v50);
      goto LABEL_35;
    }
    *((_DWORD *)v1 + 11) = 44;
    IppCompleteAndFreePacketList((_QWORD *)v34, 0);
LABEL_37:
    if ( NextHopFromPath )
    {
      if ( *(_DWORD *)NextHopFromPath == 1634496585 )
      {
        IppDereferenceLocalAddress(NextHopFromPath);
      }
      else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
      {
        IppDereferenceNeighbor(NextHopFromPath);
      }
      NextHopFromPath = 0LL;
    }
    if ( v2 )
    {
      IppDereferencePath((__int64)v2);
      v2 = 0LL;
      v41 = 0LL;
    }
    if ( v43 )
    {
      IppDereferenceRoute(v43);
      v43 = 0LL;
    }
LABEL_71:
    v1 = *(__int128 **)v1;
  }
  while ( v1 );
}
