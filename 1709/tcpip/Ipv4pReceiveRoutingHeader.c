/*
 * XREFs of Ipv4pReceiveRoutingHeader @ 0x1C0193A90
 * Callers:
 *     <none>
 * Callees:
 *     IppForwardPackets @ 0x1C00035E0 (IppForwardPackets.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppSendErrorListForDiscardReason @ 0x1C002841C (IppSendErrorListForDiscardReason.c)
 *     IppSendError @ 0x1C0028504 (IppSendError.c)
 *     IppFragmentPackets @ 0x1C0047470 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0047EA0 (IppReceiveHeaderBatch.c)
 *     Ipv4AddressType @ 0x1C004A690 (Ipv4AddressType.c)
 *     IppCopyPacket @ 0x1C00655DC (IppCopyPacket.c)
 *     IppDiscardReceivedPackets @ 0x1C007D3D4 (IppDiscardReceivedPackets.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppCopyNetBufferListInfo @ 0x1C009E97C (IppCopyNetBufferListInfo.c)
 *     IppGetPacketCount @ 0x1C00A12AC (IppGetPacketCount.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B8880 (IppCompleteAndFreePacketList.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     Ipv4UnicastAddressScope @ 0x1C011D73C (Ipv4UnicastAddressScope.c)
 *     IppGetNextHopFromPath @ 0x1C016A51C (IppGetNextHopFromPath.c)
 *     IppGetRouteFromPath @ 0x1C016A730 (IppGetRouteFromPath.c)
 *     IppRouteToDestinationInternal @ 0x1C017AABC (IppRouteToDestinationInternal.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C017FD1C (IppIsInvalidSourceAddressStrict.c)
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
  IN6_ADDR *v12; // r14
  char IsInvalidSourceAddressStrict; // al
  __int64 v14; // r10
  SCOPE_LEVEL v15; // eax
  SCOPE_LEVEL v16; // r8d
  __int64 v17; // r9
  __int64 v18; // r12
  bool v19; // zf
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  signed __int32 v23; // eax
  __int64 *v24; // rbx
  _DWORD *v25; // rax
  unsigned int v26; // ecx
  _DWORD *v27; // rcx
  void *v28; // rcx
  int PacketCount; // eax
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 RouteFromPath; // rbx
  __int64 v34; // rax
  __int64 v35; // r14
  unsigned __int64 v36; // r15
  char *v37; // rax
  __int64 v38; // r9
  char *v39; // r15
  char *v40; // r8
  const UCHAR *v41; // r12
  __int128 *v42; // rbx
  NL_ADDRESS_TYPE v43; // eax
  __int64 v44; // rdx
  __int64 v45; // r8
  int v46; // r14d
  __int16 v47; // cx
  __int16 v48; // cx
  __int64 v49; // [rsp+48h] [rbp-49h] BYREF
  int v50; // [rsp+50h] [rbp-41h]
  int v51; // [rsp+54h] [rbp-3Dh] BYREF
  unsigned __int8 *v52; // [rsp+58h] [rbp-39h]
  __int64 v53; // [rsp+68h] [rbp-29h]
  unsigned __int64 v54; // [rsp+70h] [rbp-21h] BYREF
  __int64 v55; // [rsp+78h] [rbp-19h]
  __int64 v56; // [rsp+80h] [rbp-11h]
  _QWORD *v57[2]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE Storage[40]; // [rsp+98h] [rbp+7h] BYREF

  v1 = a1;
  v53 = *(_QWORD *)(a1 + 192);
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
    if ( dword_1C01E84BC != 2 )
    {
      v6 = *(struct _NET_BUFFER **)(v3 + 8);
      v7 = v5 - *(unsigned __int8 *)(v1 + 304);
      NetioRetreatNetBufferList(*(_QWORD *)(v1 + 8), v7, 0LL);
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v6, *(_DWORD *)(v1 + 308), Storage, 1u, 0);
      v52 = DataBuffer;
      NetioAdvanceNetBufferList(v3, v7);
      v9 = DataBuffer[1];
      v10 = (unsigned int)DataBuffer[2] - 1;
      v11 = *(unsigned __int8 *)(v1 + 304);
      v50 = v11;
      if ( (unsigned int)v9 < 7 || (v55 = (unsigned int)v10, (unsigned int)v10 > (unsigned __int64)(v9 - 4)) )
      {
        v48 = *(_WORD *)(v4 + 6);
        if ( (__ROR2__(v48 & 0xFF1F, 8) & 0x1FFF) != 0 || (v48 & 0x20) != 0 )
          *(_DWORD *)(v1 + 44) = 44;
        else
          *(_DWORD *)(v1 + 44) = *(unsigned __int8 *)(v4 + 9);
        goto LABEL_90;
      }
      if ( *(_DWORD *)(v1 + 248) == 1 )
      {
        v12 = (IN6_ADDR *)&DataBuffer[v10];
        IsInvalidSourceAddressStrict = IppIsInvalidSourceAddressStrict(
                                         (__int64)&Ipv4Global,
                                         (const IN6_ADDR *)&DataBuffer[v10]);
        LOBYTE(v14) = 0;
        if ( IsInvalidSourceAddressStrict
          || (Ipv4UnicastAddressScope(v12->u.Byte), v15 = Ipv4UnicastAddressScope(*(const UCHAR **)(v1 + 240)),
                                                    v16 < v15) )
        {
          IppSendError(0, (__int64)&Ipv4Global, v1, 0xCu, v14, _byteswap_ulong(v10 + v11 + 20), v14);
        }
        else
        {
          v17 = *(_QWORD *)(v1 + 208);
          v18 = *(_QWORD *)(v17 + 8);
          v19 = *(_DWORD *)(v17 + 24) == 1;
          v56 = v18;
          if ( !v19 )
            v17 = v14;
          if ( (int)IppRouteToDestinationInternal(v53, v12, v18, v17, &v49) < 0 )
          {
            NextHopFromPath = 0LL;
            v24 = (__int64 *)v49;
          }
          else
          {
            NextHopFromPath = IppGetNextHopFromPath(v49);
            v22 = v49;
            *(_DWORD *)(v49 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( !*(_DWORD *)(v22 + 136) )
              KeBugCheck(0x1Cu);
            v23 = _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 136), 0xFFFFFFFF);
            v24 = (__int64 *)v49;
            if ( v23 == 1 )
            {
              v25 = *(_DWORD **)(v49 + 216);
              if ( v25 )
              {
                v26 = *(_DWORD *)(v49 + 208);
                if ( v26 )
                {
                  if ( !*(_BYTE *)(v49 + 128) && !v25[29] && v26 > v25[30] )
                    --v25[33];
                  --*(_DWORD *)(v24[27] + 124);
                }
                IppDereferenceRoute(v24[27]);
                v24[27] = 0LL;
              }
              v27 = (_DWORD *)v24[28];
              if ( v27 )
              {
                if ( *v27 == 1634496585 )
                {
                  IppDereferenceLocalAddress((__int64)v27);
                }
                else if ( *v27 == 1701736521 )
                {
                  IppDereferenceNeighbor((__int64)v27);
                }
                v24[28] = 0LL;
              }
              if ( *v24 )
                IppDereferenceLocalAddress(*v24);
              v28 = (void *)v24[29];
              if ( v28 )
                ExFreePoolWithTag(v28, 0x676E7049u);
              FsbFree(v24);
            }
          }
          if ( NextHopFromPath )
          {
            if ( *(_DWORD *)NextHopFromPath == 1634496585 && *(_DWORD *)(NextHopFromPath + 24) != 1 )
              goto LABEL_42;
            if ( (*(_BYTE *)(v1 + 177) & 0x10) == 0 )
              goto LABEL_54;
            RouteFromPath = IppGetRouteFromPath(v24);
            if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 144) )
            {
              IppDereferenceRoute(RouteFromPath);
LABEL_54:
              if ( (*(_BYTE *)(v18 + 400) & 0x10) != 0
                || v18 == *(_QWORD *)(NextHopFromPath + 8)
                && v52[1] - (_DWORD)v10 == 4
                && *(_DWORD *)v12->u.Byte == **(_DWORD **)(v1 + 256) )
              {
                v34 = NetioAllocateAndReferenceCloneNetBufferList(v3, 0LL, v20, v21);
                v35 = v34;
                if ( v34 )
                {
                  IppCopyNetBufferListInfo(v34, v3);
                  v36 = *(unsigned int *)(v1 + 48);
                  if ( (int)NetioRetreatNetBufferList(v35, v36, *(unsigned __int16 *)(v18 + 122)) < 0 )
                    goto LABEL_66;
                  NetioRetreatNetBufferList(v3, (unsigned int)v36, 0LL);
                  *(_DWORD *)(v1 + 48) = 0;
                  RtlCopyMdlToMdl(
                    *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL),
                    *(unsigned int *)(*(_QWORD *)(v3 + 8) + 16LL),
                    *(_QWORD *)(*(_QWORD *)(v35 + 8) + 8LL),
                    *(unsigned int *)(*(_QWORD *)(v35 + 8) + 16LL),
                    v36,
                    &v54);
                  if ( v54 < v36 )
                    goto LABEL_66;
                  v37 = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v35 + 8), v36, 0LL, 4u, 0);
                  v38 = v55;
                  v39 = v37;
                  v40 = &v37[v50];
                  v41 = (const UCHAR *)(v37 + 16);
                  *((_DWORD *)v37 + 4) = *(_DWORD *)&v52[v55];
                  *(_DWORD *)&v40[v38] = **(_DWORD **)(v1 + 240);
                  v40[2] += 4;
                  v42 = IppCopyPacket((__int64)&Ipv4Global, v1);
                  if ( v42 )
                  {
                    *((_BYTE *)v42 + 304) = *(_BYTE *)(v1 + 304);
                    *((_BYTE *)v42 + 177) ^= (*((_BYTE *)v42 + 177) ^ *(_BYTE *)(v1 + 177)) & 0x10;
                    IppDereferenceLocalAddress(*((_QWORD *)v42 + 26));
                    *((_QWORD *)v42 + 26) = NextHopFromPath;
                    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
                    {
                      CarAcquireCacheAwareReference(*(_QWORD *)(NextHopFromPath + 32), 1);
                    }
                    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(NextHopFromPath + 4));
                    }
                    *((_QWORD *)v42 + 30) = v41;
                    v43 = Ipv4AddressType(v41);
                    v44 = v56;
                    *((_DWORD *)v42 + 62) = v43;
                    LOBYTE(v43) = (*((_BYTE *)v42 + 177) & 0x10) != 0;
                    *((_QWORD *)v42 + 34) = v39;
                    *((_QWORD *)v42 + 1) = v35;
                    if ( IppForwardPackets(
                           (__int64)&Ipv4Global,
                           v44,
                           *(_QWORD *)(NextHopFromPath + 8),
                           (__int64)v42,
                           NextHopFromPath,
                           1,
                           v43,
                           &v51) )
                    {
                      *(_BYTE *)(v1 + 16) |= 2u;
                      if ( *(_DWORD *)NextHopFromPath == 1634496585 )
                      {
                        v47 = *((_WORD *)v39 + 3);
                        if ( (__ROR2__(v47 & 0xFF1F, 8) & 0x1FFF) != 0 || (v47 & 0x20) != 0 )
                        {
                          *(_DWORD *)(v1 + 44) = 44;
                          goto LABEL_90;
                        }
                        v57[0] = v42;
                        v57[1] = v42;
                        IppReceiveHeaderBatch((__int64)&Ipv4Global, v57);
                      }
                      else
                      {
                        IppFragmentPackets((__int64)&Ipv4Global, (__int64)v42, v45);
                      }
                    }
                    else
                    {
                      v46 = v51;
                      if ( v51 != 257
                        && !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv4Global, v51, (__int64)v42, 0LL) )
                      {
                        IppSendErrorListForDiscardReason(0, &Ipv4Global, v42, v46, 0);
                      }
                      IppCompleteAndFreePacketList((__int64)v42, 0);
                    }
                  }
                  else
                  {
LABEL_66:
                    NetioDereferenceNetBufferList(v35, 0LL);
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
          *(_DWORD *)(v31 + v30 + 116) += PacketCount;
        }
      }
    }
LABEL_42:
    *(_DWORD *)(v1 + 44) = 59;
    v32 = *(_QWORD *)(v1 + 8);
    if ( v32 )
      *(_DWORD *)(v32 + 140) = -1073741285;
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
