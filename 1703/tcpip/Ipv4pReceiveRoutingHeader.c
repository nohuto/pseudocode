/*
 * XREFs of Ipv4pReceiveRoutingHeader @ 0x1C0184140
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4UnicastAddressScope @ 0x1C0002C54 (Ipv4UnicastAddressScope.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDiscardReceivedPackets @ 0x1C0003D90 (IppDiscardReceivedPackets.c)
 *     IppSendErrorListForDiscardReason @ 0x1C00063CC (IppSendErrorListForDiscardReason.c)
 *     IppSendError @ 0x1C00064B4 (IppSendError.c)
 *     IppFragmentPackets @ 0x1C001F1F0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C001F9C0 (IppReceiveHeaderBatch.c)
 *     Ipv4AddressType @ 0x1C00331E0 (Ipv4AddressType.c)
 *     IppGetNextHopFromPath @ 0x1C004C1E4 (IppGetNextHopFromPath.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppCopyPacket @ 0x1C0076200 (IppCopyPacket.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C0078F2C (IppCompleteAndFreePacketList.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppCopyNetBufferListInfo @ 0x1C00A8EC0 (IppCopyNetBufferListInfo.c)
 *     IppGetPacketCount @ 0x1C00BAB68 (IppGetPacketCount.c)
 *     IppRouteToDestinationInternal @ 0x1C00BB440 (IppRouteToDestinationInternal.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppGetRouteFromPath @ 0x1C0162280 (IppGetRouteFromPath.c)
 *     IppForwardPackets @ 0x1C01650B4 (IppForwardPackets.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C017485C (IppIsInvalidSourceAddressStrict.c)
 */

void __fastcall Ipv4pReceiveRoutingHeader(__int64 a1)
{
  __int64 v1; // rdi
  __int64 NextHopFromPath; // rsi
  __int64 v3; // r13
  __int64 v4; // r14
  int v5; // r15d
  struct _NET_BUFFER *v6; // rbx
  unsigned int v7; // r15d
  unsigned __int8 *DataBuffer; // rbx
  __int64 v9; // rax
  __int64 v10; // r15
  int v11; // r12d
  const UCHAR *v12; // r14
  char IsInvalidSourceAddressStrict; // al
  __int64 v14; // r10
  SCOPE_LEVEL v15; // eax
  SCOPE_LEVEL v16; // r8d
  __int64 v17; // r9
  __int64 v18; // r12
  bool v19; // zf
  _QWORD *v20; // rbx
  _DWORD *v21; // rax
  unsigned int v22; // ecx
  _DWORD *v23; // rcx
  void *v24; // rcx
  int PacketCount; // eax
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 RouteFromPath; // rbx
  __int64 v30; // rax
  __int64 v31; // r14
  unsigned __int64 v32; // r15
  __int64 v33; // r8
  char *v34; // rax
  __int64 v35; // r9
  char *v36; // r15
  char *v37; // r8
  const UCHAR *v38; // r12
  __int128 *v39; // rbx
  NL_ADDRESS_TYPE v40; // eax
  unsigned int *v41; // rdx
  int v42; // r14d
  __int16 v43; // cx
  __int16 v44; // cx
  __int64 v45; // [rsp+48h] [rbp-49h]
  int v46; // [rsp+50h] [rbp-41h]
  int v47; // [rsp+54h] [rbp-3Dh] BYREF
  unsigned __int8 *v48; // [rsp+58h] [rbp-39h]
  __int64 v49; // [rsp+68h] [rbp-29h]
  unsigned __int64 v50; // [rsp+70h] [rbp-21h] BYREF
  __int64 v51; // [rsp+78h] [rbp-19h]
  unsigned int *v52; // [rsp+80h] [rbp-11h]
  _QWORD *v53[2]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE Storage[40]; // [rsp+98h] [rbp+7h] BYREF

  v1 = a1;
  v49 = *(_QWORD *)(a1 + 192);
  NextHopFromPath = 0LL;
  memset(Storage, 0, sizeof(Storage));
  do
  {
    v3 = *(_QWORD *)(v1 + 8);
    if ( !v3
      || *(int *)(v3 + 140) < 0
      || !*((_BYTE *)&Ipv4Global + 64 * (unsigned __int64)*(unsigned int *)(v1 + 44) + 544) )
    {
      goto LABEL_90;
    }
    if ( *(_DWORD *)(v1 + 44) != 43 )
      return;
    v4 = *(_QWORD *)(v1 + 272);
    if ( *(_BYTE *)(v4 + 9) == 43 || (v5 = *(_DWORD *)(v1 + 48), v5 != (unsigned __int8)(4 * (*(_BYTE *)v4 & 0xF))) )
    {
      *(_DWORD *)(v3 + 140) = -1073741250;
      goto LABEL_90;
    }
    if ( dword_1C01D64BC != 2 )
    {
      v6 = *(struct _NET_BUFFER **)(v3 + 8);
      v7 = v5 - *(unsigned __int8 *)(v1 + 304);
      NetioRetreatNetBufferList(*(_QWORD *)(v1 + 8), v7, 0LL);
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v6, *(_DWORD *)(v1 + 308), Storage, 1u, 0);
      v48 = DataBuffer;
      NetioAdvanceNetBufferList(v3, v7);
      v9 = DataBuffer[1];
      v10 = (unsigned int)DataBuffer[2] - 1;
      v11 = *(unsigned __int8 *)(v1 + 304);
      v46 = v11;
      if ( (unsigned int)v9 < 7 || (v51 = (unsigned int)v10, (unsigned int)v10 > (unsigned __int64)(v9 - 4)) )
      {
        v44 = *(_WORD *)(v4 + 6);
        if ( (__ROR2__(v44 & 0xFF1F, 8) & 0x1FFF) != 0 || (v44 & 0x20) != 0 )
          *(_DWORD *)(v1 + 44) = 44;
        else
          *(_DWORD *)(v1 + 44) = *(unsigned __int8 *)(v4 + 9);
        goto LABEL_90;
      }
      if ( *(_DWORD *)(v1 + 248) == 1 )
      {
        v12 = &DataBuffer[v10];
        IsInvalidSourceAddressStrict = IppIsInvalidSourceAddressStrict(
                                         (__int64)&Ipv4Global,
                                         (const IN6_ADDR *)&DataBuffer[v10]);
        LOBYTE(v14) = 0;
        if ( IsInvalidSourceAddressStrict
          || (Ipv4UnicastAddressScope(*(const UCHAR **)(v1 + 240)), v15 = Ipv4UnicastAddressScope(v12), v15 < v16) )
        {
          IppSendError(0, (__int64)&Ipv4Global, v1, 0xCu, v14, _byteswap_ulong(v10 + v11 + 20), v14);
        }
        else
        {
          v17 = *(_QWORD *)(v1 + 208);
          v18 = *(_QWORD *)(v17 + 8);
          v19 = *(_DWORD *)(v17 + 24) == 1;
          v52 = (unsigned int *)v18;
          if ( !v19 )
            v17 = v14;
          if ( (int)IppRouteToDestinationInternal(v49, (__int64)v12, (unsigned int *)v18, v17) < 0 )
          {
            NextHopFromPath = 0LL;
            v20 = (_QWORD *)v45;
          }
          else
          {
            NextHopFromPath = IppGetNextHopFromPath(v45);
            *(_DWORD *)(v45 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( !*(_DWORD *)(v45 + 136) )
              KeBugCheck(0x1Cu);
            v20 = (_QWORD *)v45;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v45 + 136), 0xFFFFFFFF) == 1 )
            {
              v21 = *(_DWORD **)(v45 + 216);
              if ( v21 )
              {
                v22 = *(_DWORD *)(v45 + 208);
                if ( v22 )
                {
                  if ( !*(_BYTE *)(v45 + 128) && !v21[29] && v22 > v21[30] )
                    --v21[33];
                  --*(_DWORD *)(*(_QWORD *)(v45 + 216) + 124LL);
                }
                IppDereferenceRoute(*(_QWORD *)(v45 + 216));
                *(_QWORD *)(v45 + 216) = 0LL;
              }
              v23 = *(_DWORD **)(v45 + 224);
              if ( v23 )
              {
                if ( *v23 == 1634496585 )
                {
                  IppDereferenceLocalAddress((__int64)v23);
                }
                else if ( *v23 == 1701736521 )
                {
                  IppDereferenceNeighbor((__int64)v23);
                }
                *(_QWORD *)(v45 + 224) = 0LL;
              }
              if ( *(_QWORD *)v45 )
                IppDereferenceLocalAddress(*(_QWORD *)v45);
              v24 = *(void **)(v45 + 232);
              if ( v24 )
                ExFreePoolWithTag(v24, 0x676E7049u);
              FsbFree();
            }
          }
          if ( NextHopFromPath )
          {
            if ( *(_DWORD *)NextHopFromPath == 1634496585 && *(_DWORD *)(NextHopFromPath + 24) != 1 )
              goto LABEL_42;
            if ( (*(_BYTE *)(v1 + 177) & 0x10) == 0 )
              goto LABEL_54;
            RouteFromPath = IppGetRouteFromPath(v20);
            if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 144) )
            {
              IppDereferenceRoute(RouteFromPath);
LABEL_54:
              if ( (*(_BYTE *)(v18 + 400) & 0x10) != 0
                || v18 == *(_QWORD *)(NextHopFromPath + 8)
                && v48[1] - (_DWORD)v10 == 4
                && *(_DWORD *)v12 == **(_DWORD **)(v1 + 256) )
              {
                v30 = NetioAllocateAndReferenceCloneNetBufferList(v3, 0LL);
                v31 = v30;
                if ( v30 )
                {
                  IppCopyNetBufferListInfo(v30, v3);
                  v32 = *(unsigned int *)(v1 + 48);
                  if ( (int)NetioRetreatNetBufferList(v31, v32, *(unsigned __int16 *)(v18 + 122)) < 0 )
                    goto LABEL_66;
                  NetioRetreatNetBufferList(v3, (unsigned int)v32, 0LL);
                  *(_DWORD *)(v1 + 48) = 0;
                  RtlCopyMdlToMdl(
                    *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL),
                    *(unsigned int *)(*(_QWORD *)(v3 + 8) + 16LL),
                    *(_QWORD *)(*(_QWORD *)(v31 + 8) + 8LL),
                    *(unsigned int *)(*(_QWORD *)(v31 + 8) + 16LL),
                    v32,
                    &v50);
                  if ( v50 < v32 )
                    goto LABEL_66;
                  v34 = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v31 + 8), v32, 0LL, 4u, 0);
                  v35 = v51;
                  v36 = v34;
                  v37 = &v34[v46];
                  v38 = (const UCHAR *)(v34 + 16);
                  *((_DWORD *)v34 + 4) = *(_DWORD *)&v48[v51];
                  *(_DWORD *)&v37[v35] = **(_DWORD **)(v1 + 240);
                  v37[2] += 4;
                  v39 = IppCopyPacket((__int64)&Ipv4Global, v1);
                  if ( v39 )
                  {
                    *((_BYTE *)v39 + 304) = *(_BYTE *)(v1 + 304);
                    *((_BYTE *)v39 + 177) ^= (*((_BYTE *)v39 + 177) ^ *(_BYTE *)(v1 + 177)) & 0x10;
                    IppDereferenceLocalAddress(*((_QWORD *)v39 + 26));
                    *((_QWORD *)v39 + 26) = NextHopFromPath;
                    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
                    {
                      CarAcquireCacheAwareReference(*(_QWORD *)(NextHopFromPath + 32), 1);
                    }
                    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(NextHopFromPath + 4));
                    }
                    *((_QWORD *)v39 + 30) = v38;
                    v40 = Ipv4AddressType(v38);
                    v41 = v52;
                    *((_DWORD *)v39 + 62) = v40;
                    LOBYTE(v40) = (*((_BYTE *)v39 + 177) & 0x10) != 0;
                    *((_QWORD *)v39 + 34) = v36;
                    *((_QWORD *)v39 + 1) = v31;
                    if ( IppForwardPackets(
                           (__int64)&Ipv4Global,
                           v41,
                           *(_QWORD *)(NextHopFromPath + 8),
                           (__int64)v39,
                           NextHopFromPath,
                           1,
                           v40,
                           &v47) )
                    {
                      *(_BYTE *)(v1 + 16) |= 2u;
                      if ( *(_DWORD *)NextHopFromPath == 1634496585 )
                      {
                        v43 = *((_WORD *)v36 + 3);
                        if ( (__ROR2__(v43 & 0xFF1F, 8) & 0x1FFF) != 0 || (v43 & 0x20) != 0 )
                        {
                          *(_DWORD *)(v1 + 44) = 44;
                          goto LABEL_90;
                        }
                        v53[0] = v39;
                        v53[1] = v39;
                        IppReceiveHeaderBatch((__int64)&Ipv4Global, v53);
                      }
                      else
                      {
                        IppFragmentPackets((__int64)&Ipv4Global, v39);
                      }
                    }
                    else
                    {
                      v42 = v47;
                      if ( v47 != 257
                        && !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv4Global, v47, (__int64)v39, 0LL) )
                      {
                        IppSendErrorListForDiscardReason(0, &Ipv4Global, v39, v42, 0);
                      }
                      IppCompleteAndFreePacketList((__int64)v39, 0);
                    }
                  }
                  else
                  {
LABEL_66:
                    NetioDereferenceNetBufferList(v31, 0LL, v33);
                  }
                }
              }
              else
              {
                IppSendError(0, (__int64)&Ipv4Global, v1, 3u, 5u, 0, 0);
              }
              goto LABEL_42;
            }
            IppSendError(0, (__int64)&Ipv4Global, v1, 3u, 5u, 0, 0);
            if ( RouteFromPath )
              IppDereferenceRoute(RouteFromPath);
          }
          else
          {
            IppSendError(0, (__int64)&Ipv4Global, v1, 3u, 5u, 0, 0);
          }
          PacketCount = IppGetPacketCount(v3);
          *(_DWORD *)(v27 + v26 + 116) += PacketCount;
        }
      }
    }
LABEL_42:
    *(_DWORD *)(v1 + 44) = 59;
    v28 = *(_QWORD *)(v1 + 8);
    if ( v28 )
      *(_DWORD *)(v28 + 140) = -1073741285;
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
LABEL_90:
    v1 = *(_QWORD *)v1;
  }
  while ( v1 );
}
