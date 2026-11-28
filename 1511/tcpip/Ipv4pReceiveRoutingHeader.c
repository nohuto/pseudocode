/*
 * XREFs of Ipv4pReceiveRoutingHeader @ 0x1C0171700
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppSendErrorListForDiscardReason @ 0x1C002A78C (IppSendErrorListForDiscardReason.c)
 *     IppSendError @ 0x1C002A884 (IppSendError.c)
 *     IppGetNextHopFromPath @ 0x1C002B39C (IppGetNextHopFromPath.c)
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IppFragmentPackets @ 0x1C003C9F0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C003CE50 (IppReceiveHeaderBatch.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     Ipv4AddressType @ 0x1C006C710 (Ipv4AddressType.c)
 *     IppDiscardReceivedPackets @ 0x1C007407C (IppDiscardReceivedPackets.c)
 *     IppCopyPacket @ 0x1C007A3BC (IppCopyPacket.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppDereferenceRoute @ 0x1C008E2C4 (IppDereferenceRoute.c)
 *     IppCopyNetBufferListInfo @ 0x1C00A5924 (IppCopyNetBufferListInfo.c)
 *     IppGetPacketCount @ 0x1C00AB268 (IppGetPacketCount.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B7CF8 (IppCompleteAndFreePacketList.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Ipv4UnicastAddressScope @ 0x1C01143BC (Ipv4UnicastAddressScope.c)
 *     IppForwardPackets @ 0x1C0152CC4 (IppForwardPackets.c)
 *     IppGetRouteFromPath @ 0x1C0155DF8 (IppGetRouteFromPath.c)
 *     IppRouteToDestinationInternal @ 0x1C015E000 (IppRouteToDestinationInternal.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C016267C (IppIsInvalidSourceAddressStrict.c)
 */

__int16 __fastcall Ipv4pReceiveRoutingHeader(__int64 a1)
{
  __int64 v1; // rdi
  __int64 NextHopFromPath; // rsi
  unsigned __int64 v3; // rax
  __int64 v4; // r15
  __int64 v5; // r14
  int v6; // r12d
  struct _NET_BUFFER *v7; // rbx
  unsigned int v8; // r12d
  const UCHAR *DataBuffer; // rbx
  __int64 v10; // rax
  __int64 v11; // r12
  const UCHAR *v12; // r13
  SCOPE_LEVEL v13; // eax
  SCOPE_LEVEL v14; // r8d
  size_t v15; // r9
  __int64 v16; // r14
  bool v17; // zf
  int v18; // eax
  _QWORD *v19; // rbx
  int PacketCount; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 RouteFromPath; // rbx
  __int64 v24; // rax
  __int64 v25; // r14
  unsigned __int64 v26; // r12
  char *v27; // r15
  char *v28; // r8
  const UCHAR *v29; // r12
  __int64 v30; // rax
  __int128 *v31; // rax
  __int64 v32; // rbx
  char v33; // cl
  NL_ADDRESS_TYPE v34; // eax
  unsigned int *v35; // rdx
  int v36; // r14d
  __int16 v37; // cx
  __int16 v38; // cx
  int v40; // [rsp+48h] [rbp-49h]
  int v41; // [rsp+4Ch] [rbp-45h] BYREF
  __int64 v42; // [rsp+50h] [rbp-41h]
  _QWORD *v43; // [rsp+58h] [rbp-39h] BYREF
  unsigned __int64 v44; // [rsp+60h] [rbp-31h] BYREF
  __int64 v45; // [rsp+68h] [rbp-29h]
  const UCHAR *v46; // [rsp+70h] [rbp-21h]
  __int64 v47; // [rsp+78h] [rbp-19h]
  _QWORD *v48[2]; // [rsp+80h] [rbp-11h] BYREF
  _BYTE Storage[40]; // [rsp+90h] [rbp-1h] BYREF

  v1 = a1;
  v47 = *(_QWORD *)(a1 + 192);
  Storage[0] = 0;
  NextHopFromPath = 0LL;
  LOWORD(v3) = (unsigned __int16)memset(&Storage[1], 0, 0x27uLL);
  do
  {
    v4 = *(_QWORD *)(v1 + 8);
    if ( !v4 )
      goto LABEL_68;
    if ( *(int *)(v4 + 140) < 0 )
      goto LABEL_68;
    v3 = (unsigned __int64)*(unsigned int *)(v1 + 44) << 6;
    if ( !*((_BYTE *)&Ipv4Global + v3 + 536) )
      goto LABEL_68;
    if ( *(_DWORD *)(v1 + 44) != 43 )
      return v3;
    v5 = *(_QWORD *)(v1 + 272);
    if ( *(_BYTE *)(v5 + 9) == 43
      || (v6 = *(_DWORD *)(v1 + 48), LODWORD(v3) = (unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF)), v6 != (_DWORD)v3) )
    {
      *(_DWORD *)(v4 + 140) = -1073741250;
      goto LABEL_68;
    }
    if ( dword_1C01B0430 != 2 )
    {
      v7 = *(struct _NET_BUFFER **)(v4 + 8);
      v8 = v6 - *(unsigned __int8 *)(v1 + 304);
      NetioRetreatNetBufferList(*(_QWORD *)(v1 + 8), v8, 0LL);
      DataBuffer = (const UCHAR *)NdisGetDataBuffer(v7, *(_DWORD *)(v1 + 308), Storage, 1u, 0);
      v46 = DataBuffer;
      NetioAdvanceNetBufferList(v4, v8);
      v10 = DataBuffer[1];
      v11 = (unsigned int)DataBuffer[2] - 1;
      v40 = *(unsigned __int8 *)(v1 + 304);
      if ( (unsigned int)v10 < 7 || (v45 = (unsigned int)v11, (unsigned int)v11 > (unsigned __int64)(v10 - 4)) )
      {
        v38 = *(_WORD *)(v5 + 6);
        LOWORD(v3) = __ROR2__(v38 & 0xFF1F, 8);
        if ( (v3 & 0x1FFF) != 0 || (v38 & 0x20) != 0 )
        {
          *(_DWORD *)(v1 + 44) = 44;
        }
        else
        {
          LODWORD(v3) = *(unsigned __int8 *)(v5 + 9);
          *(_DWORD *)(v1 + 44) = v3;
        }
        goto LABEL_68;
      }
      if ( *(_DWORD *)(v1 + 248) == 1 )
      {
        v12 = &DataBuffer[v11];
        if ( IppIsInvalidSourceAddressStrict((__int64)&Ipv4Global, (const IN6_ADDR *)&DataBuffer[v11])
          || (Ipv4UnicastAddressScope(*(const UCHAR **)(v1 + 240)),
              v13 = Ipv4UnicastAddressScope(&DataBuffer[v11]),
              v13 < v14) )
        {
          IppSendError(0, (__int64)&Ipv4Global, v1, 12, 0, _byteswap_ulong(v11 + v40 + 20), 0);
        }
        else
        {
          v15 = *(_QWORD *)(v1 + 208);
          NextHopFromPath = 0LL;
          v16 = *(_QWORD *)(v15 + 8);
          v17 = *(_DWORD *)(v15 + 24) == 1;
          v42 = v16;
          if ( !v17 )
            v15 = 0LL;
          v18 = IppRouteToDestinationInternal(
                  v47,
                  (IN6_ADDR *)&DataBuffer[v11],
                  (unsigned int *)v16,
                  v15,
                  (__int64 *)&v43);
          v19 = v43;
          if ( v18 >= 0 )
          {
            NextHopFromPath = IppGetNextHopFromPath((__int64)v43);
            IppDereferencePath((__int64)v19);
          }
          if ( NextHopFromPath )
          {
            if ( *(_DWORD *)NextHopFromPath == 1634496585 && *(_DWORD *)(NextHopFromPath + 24) != 1 )
              goto LABEL_37;
            if ( (*(_BYTE *)(v1 + 177) & 0x10) == 0 )
              goto LABEL_27;
            RouteFromPath = IppGetRouteFromPath(v19);
            if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 136) )
            {
              IppDereferenceRoute(RouteFromPath);
LABEL_27:
              if ( (*(_BYTE *)(v16 + 392) & 0x10) != 0
                || v16 == *(_QWORD *)(NextHopFromPath + 8)
                && v46[1] - (_DWORD)v11 == 4
                && *(_DWORD *)v12 == **(_DWORD **)(v1 + 256) )
              {
                v24 = NetioAllocateAndReferenceCloneNetBufferList(v4, 0LL);
                v25 = v24;
                if ( v24 )
                {
                  IppCopyNetBufferListInfo(v24, v4);
                  v26 = *(unsigned int *)(v1 + 48);
                  if ( (int)NetioRetreatNetBufferList(v25, v26, *(unsigned __int16 *)(v42 + 122)) < 0 )
                    goto LABEL_36;
                  NetioRetreatNetBufferList(v4, (unsigned int)v26, 0LL);
                  *(_DWORD *)(v1 + 48) = 0;
                  RtlCopyMdlToMdl(
                    *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL),
                    *(unsigned int *)(*(_QWORD *)(v4 + 8) + 16LL),
                    *(_QWORD *)(*(_QWORD *)(v25 + 8) + 8LL),
                    *(unsigned int *)(*(_QWORD *)(v25 + 8) + 16LL),
                    v26,
                    &v44);
                  if ( v44 < v26 )
                    goto LABEL_36;
                  v27 = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v25 + 8), v26, 0LL, 4u, 0);
                  v28 = &v27[v40];
                  v29 = (const UCHAR *)(v27 + 16);
                  v30 = v45;
                  *((_DWORD *)v27 + 4) = *(_DWORD *)v12;
                  *(_DWORD *)&v28[v30] = **(_DWORD **)(v1 + 240);
                  v28[2] += 4;
                  v31 = IppCopyPacket((__int64)&Ipv4Global, v1);
                  v32 = (__int64)v31;
                  if ( v31 )
                  {
                    v33 = *((_BYTE *)v31 + 177);
                    *((_BYTE *)v31 + 304) = *(_BYTE *)(v1 + 304);
                    *((_BYTE *)v31 + 177) ^= (*(_BYTE *)(v1 + 177) ^ v33) & 0x10;
                    IppDereferenceLocalAddress(*((_QWORD *)v31 + 26));
                    *(_QWORD *)(v32 + 208) = NextHopFromPath;
                    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
                    {
                      CarAcquireCacheAwareReference(*(_QWORD *)(NextHopFromPath + 32), 1);
                    }
                    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(NextHopFromPath + 4));
                    }
                    *(_QWORD *)(v32 + 240) = v29;
                    v34 = Ipv4AddressType(v29);
                    v35 = (unsigned int *)v42;
                    *(_DWORD *)(v32 + 248) = v34;
                    LOBYTE(v34) = *(_BYTE *)(v32 + 177);
                    *(_QWORD *)(v32 + 8) = v25;
                    *(_QWORD *)(v32 + 272) = v27;
                    if ( IppForwardPackets(
                           (__int64)&Ipv4Global,
                           v35,
                           *(_QWORD *)(NextHopFromPath + 8),
                           v32,
                           NextHopFromPath,
                           1,
                           (v34 & 0x10) != 0,
                           &v41) )
                    {
                      *(_BYTE *)(v1 + 16) |= 2u;
                      if ( *(_DWORD *)NextHopFromPath == 1634496585 )
                      {
                        v37 = *((_WORD *)v27 + 3);
                        LOWORD(v3) = __ROR2__(v37 & 0xFF1F, 8);
                        if ( (v3 & 0x1FFF) != 0 || (v37 & 0x20) != 0 )
                        {
                          *(_DWORD *)(v1 + 44) = 44;
                          goto LABEL_68;
                        }
                        v48[0] = (_QWORD *)v32;
                        v48[1] = (_QWORD *)v32;
                        IppReceiveHeaderBatch((__int64)&Ipv4Global, v48);
                      }
                      else
                      {
                        IppFragmentPackets((__int64)&Ipv4Global, (_QWORD *)v32);
                      }
                    }
                    else
                    {
                      v36 = v41;
                      if ( v41 != 257 && !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv4Global, v41, v32, 0LL) )
                        IppSendErrorListForDiscardReason(0, &Ipv4Global, (_QWORD *)v32, v36, 0);
                      IppCompleteAndFreePacketList(v32, 0LL);
                    }
                  }
                  else
                  {
LABEL_36:
                    NetioDereferenceNetBufferList(v25, 0LL);
                  }
                }
              }
              else
              {
                IppSendError(0, (__int64)&Ipv4Global, v1, 3, 5, 0, 0);
              }
              goto LABEL_37;
            }
            IppSendError(0, (__int64)&Ipv4Global, v1, 3, 5, 0, 0);
            if ( RouteFromPath )
              IppDereferenceRoute(RouteFromPath);
          }
          else
          {
            IppSendError(0, (__int64)&Ipv4Global, v1, 3, 5, 0, 0);
          }
          PacketCount = IppGetPacketCount(v4);
          *(_DWORD *)(v22 + v21 + 116) += PacketCount;
        }
      }
    }
LABEL_37:
    *(_DWORD *)(v1 + 44) = 59;
    v3 = *(_QWORD *)(v1 + 8);
    if ( v3 )
      *(_DWORD *)(v3 + 140) = -1073741285;
    if ( NextHopFromPath )
    {
      LODWORD(v3) = *(_DWORD *)NextHopFromPath;
      if ( *(_DWORD *)NextHopFromPath == 1634496585 )
      {
        LOWORD(v3) = IppDereferenceLocalAddress(NextHopFromPath);
      }
      else if ( (_DWORD)v3 == 1701736521 )
      {
        LOWORD(v3) = IppDereferenceNeighbor(NextHopFromPath);
      }
      NextHopFromPath = 0LL;
    }
LABEL_68:
    v1 = *(_QWORD *)v1;
  }
  while ( v1 );
  return v3;
}
