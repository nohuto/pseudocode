/*
 * XREFs of Ipv6pFragmentPacketHelper @ 0x1C0073460
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0002CE4 (NetioRetreatNetBuffer.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C00413A0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     ShimIpPacketOutV6 @ 0x1C0073E18 (ShimIpPacketOutV6.c)
 *     IppDiscardSendPackets @ 0x1C00BAAC8 (IppDiscardSendPackets.c)
 *     IppGetPacketCount @ 0x1C00BAB68 (IppGetPacketCount.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IppSelectFragmentIdBase @ 0x1C00C0E04 (IppSelectFragmentIdBase.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     IPsecProcessOutboundFragList @ 0x1C017B89C (IPsecProcessOutboundFragList.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02107D8 (IPSecCleanupOutboundPacketState.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0210AE0 (IPSecIsPacketContextOutbound.c)
 *     IPSecCleanupInboundPacketState @ 0x1C02136C4 (IPSecCleanupInboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C021556C (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C0215AD4 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0216270 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C02194D8 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02216C0 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C0221718 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C0221728 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 */

__int64 __fastcall Ipv6pFragmentPacketHelper(__int64 a1, __int64 a2)
{
  bool v2; // zf
  unsigned __int64 v4; // rdx
  __int64 v6; // rdi
  __int64 v7; // rcx
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  __int64 v10; // rcx
  unsigned int v11; // r9d
  __int64 result; // rax
  _DWORD *v13; // rbx
  unsigned int v14; // r15d
  bool v15; // r12
  int *v16; // rbx
  int v17; // eax
  _DWORD *v18; // r15
  __int64 v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v27; // rcx
  int v28; // r12d
  int *v29; // rbx
  int v30; // eax
  ULONG DpcTimeCount; // ecx
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // r8
  __int64 v36; // r9
  unsigned __int64 v37; // rbx
  __int64 *i; // rax
  __int64 LockArray_high; // rdx
  int PacketCount; // eax
  struct _NET_BUFFER *Alignment; // r15
  unsigned __int16 v42; // r13
  unsigned __int16 v43; // r12
  __int64 v44; // rcx
  __int64 v45; // rdi
  __int64 v46; // rdx
  _DWORD *v47; // r12
  unsigned int v48; // r13d
  unsigned int DataLength; // ecx
  __int64 v50; // rax
  __int64 v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rax
  volatile signed __int32 *v54; // rax
  unsigned __int32 v55; // r13d
  __int64 v56; // r9
  __int64 *v57; // rdi
  __int16 v58; // r12
  unsigned int v59; // ebx
  _WORD *v60; // rax
  _WORD *v61; // rax
  int v62; // eax
  __int64 v63; // r8
  __int64 v64; // r8
  unsigned __int32 v65; // [rsp+28h] [rbp-D8h]
  int v66; // [rsp+28h] [rbp-D8h]
  char v67; // [rsp+50h] [rbp-B0h]
  char v68; // [rsp+50h] [rbp-B0h]
  bool v69; // [rsp+51h] [rbp-AFh]
  unsigned __int16 v70; // [rsp+52h] [rbp-AEh]
  int v71; // [rsp+54h] [rbp-ACh]
  int v72; // [rsp+54h] [rbp-ACh]
  unsigned int v73; // [rsp+54h] [rbp-ACh]
  __int16 v74; // [rsp+54h] [rbp-ACh]
  unsigned int v75; // [rsp+58h] [rbp-A8h]
  __int16 v76; // [rsp+58h] [rbp-A8h]
  UINT v77; // [rsp+5Ch] [rbp-A4h]
  UINT v78; // [rsp+5Ch] [rbp-A4h]
  int v79; // [rsp+60h] [rbp-A0h]
  int v80; // [rsp+60h] [rbp-A0h]
  _BYTE *DataBuffer; // [rsp+68h] [rbp-98h]
  __int16 v82; // [rsp+68h] [rbp-98h]
  _WORD *v83; // [rsp+68h] [rbp-98h]
  unsigned __int64 v84; // [rsp+70h] [rbp-90h]
  __int64 v85; // [rsp+78h] [rbp-88h]
  __int64 v86; // [rsp+78h] [rbp-88h]
  char v87[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v88; // [rsp+88h] [rbp-78h]
  __int64 v89; // [rsp+90h] [rbp-70h]
  UINT v90[2]; // [rsp+A0h] [rbp-60h]
  volatile signed __int32 *v91; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v92; // [rsp+B0h] [rbp-50h]
  char v93[8]; // [rsp+B8h] [rbp-48h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+C0h] [rbp-40h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v95; // [rsp+D8h] [rbp-28h] BYREF
  char Storage[40]; // [rsp+F0h] [rbp-10h] BYREF

  v2 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v4 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(a1 + 8);
  v84 = v4;
  v88 = v6;
  v69 = 0;
  if ( !v2 )
  {
    v13 = *(_DWORD **)(a1 + 200);
    if ( v13 )
    {
      if ( v13[37] < *(_DWORD *)(a2 + 84)
        && (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - v13[38] >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 8LL)
                                                                                                 + 452LL) )
      {
        Ipv6pPathMtuDiscoveryTimeout((__int64)v13, *(__int64 **)(*(_QWORD *)v13 + 8LL), a2);
      }
      v14 = v13[37];
      v69 = (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 40LL) & 0x20) != 0;
    }
    else
    {
      v14 = *(_DWORD *)(a2 + 84);
    }
    v75 = v14;
    if ( (((*(_BYTE *)(a1 + 90) & 0x18) - 16) & 0xF7) == 0 )
    {
      v14 = *(_DWORD *)(a2 + 84);
      v75 = v14;
    }
    v79 = *(_DWORD *)(a1 + 188);
    v77 = *(unsigned __int16 *)(a1 + 60);
    v71 = *(_DWORD *)(a2 + 24);
    v85 = *(_QWORD *)(a1 + 216);
    v15 = (*(_BYTE *)(a1 + 88) & 4) != 0;
    v67 = 0;
    if ( KeGetCurrentIrql() != 2 )
    {
LABEL_26:
      v72 = ShimIpPacketOutV6(v85, (int)a1 + 224, v84, v71, v77, v79, v14, 0, v6);
      v20 = (_QWORD *)WfpNblInfoGet(v6);
      if ( !v20 || v20 == MmBadPointer )
        v23 = 0LL;
      else
        v23 = v20[3];
      if ( !v23 )
        goto LABEL_45;
      if ( !(unsigned int)IPSecIsPacketContextOutbound(v23) )
      {
        IPSecCleanupInboundPacketState(v6);
        goto LABEL_45;
      }
      v24 = *(_QWORD *)(v23 + 504);
      if ( v24 )
      {
        IPSecUnPendPacket(0LL, v24, 0LL);
        *(_QWORD *)(v23 + 504) = 0LL;
      }
      if ( !(unsigned int)IPSecIsInboundContextTunnel(v23) || v72 )
      {
        v27 = v6;
      }
      else
      {
        if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
          && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v25, 0LL, 0LL) )
        {
          IPSecCleanupOutboundPacketState(v6);
          _InterlockedAdd64(&qword_1C01E0E10, 1uLL);
          goto LABEL_45;
        }
        IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v23);
        v27 = v6;
        if ( !IsOutboundTunnelContextAllowOutboundClear )
        {
          if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v6, v14, v15) )
          {
            v28 = IpSecOutboundPktTunnelProcessingCommon(41LL, v15, v6, 0LL);
            goto LABEL_46;
          }
LABEL_45:
          v28 = v72;
LABEL_46:
          if ( v6 )
            *(_DWORD *)(v6 + 136) &= ~0x800000u;
          if ( v67 )
          {
            v29 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
            v30 = *v29;
            if ( *v29 == 1 )
            {
              memset(&v95, 0, sizeof(v95));
              KeQueryDpcWatchdogInformation(&v95);
              DpcTimeCount = v95.DpcTimeCount;
              v32 = 20LL;
            }
            else if ( v30 == 2 )
            {
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              v32 = 16LL;
            }
            else
            {
              if ( v30 != 3 )
                goto LABEL_58;
              --v29[26];
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              if ( !v29[26] )
                *v29 = 0;
              v32 = 2LL;
            }
            v29[v32 + 10] += DpcTimeCount - v29[v32 + 8];
          }
LABEL_58:
          if ( v28 < 1 )
          {
            v37 = v84;
            if ( (*(_BYTE *)(v84 + 400) & 1) == 0 )
            {
              if ( !v69 )
              {
                if ( !*(_QWORD *)(v6 + 160) )
                {
                  for ( i = *(__int64 **)(v6 + 8); i; i = (__int64 *)*i )
                  {
                    if ( *((_DWORD *)i + 6) > v14 )
                    {
                      if ( (*(_BYTE *)(a1 + 88) & 4) == 0 )
                        goto LABEL_77;
                      v65 = 0;
                      *(_DWORD *)(v6 + 140) = -1073741306;
                      v11 = 0;
                      v10 = *(_QWORD *)v84;
                      return IppDiscardSendPackets(*(_QWORD *)(v10 + 40), a1, 258, v11, 0, v65);
                    }
                  }
                }
                goto LABEL_122;
              }
LABEL_77:
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              v86 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 8 * LockArray_high);
              v89 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v84 + 40LL) + 18208LL) + 192 * LockArray_high;
              PacketCount = IppGetPacketCount(v6, LockArray_high, v22);
              Alignment = *(struct _NET_BUFFER **)(v6 + 8);
              v42 = 40;
              v80 = PacketCount;
              if ( (unsigned __int64)Alignment->DataLength - 40 > 0xFFFF )
              {
                *(_DWORD *)(v6 + 140) = -1073741285;
                return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v84 + 40LL), a1, 259, 0, 0, 0);
              }
              v78 = 6;
              LOBYTE(v37) = *((_BYTE *)NdisGetDataBuffer(Alignment, 0x28u, Storage, 1u, 0) + 6);
              v68 = v37;
              NetioAdvanceNetBuffer(Alignment, 0x28u);
              v43 = 40;
              while ( (unsigned __int8)v37 <= 0x3Cu )
              {
                v44 = 0x1000080000000001LL;
                if ( !_bittest64(&v44, v37) )
                  break;
                DataBuffer = NdisGetDataBuffer(Alignment, 2u, v87, 1u, 0);
                v37 = (unsigned __int16)(8 * ((unsigned __int8)DataBuffer[1] + 1));
                NetioAdvanceNetBuffer(Alignment, (unsigned __int16)v37);
                v42 += v37;
                if ( v68 != 60 )
                {
                  v43 = v42;
                  v78 = v42 - (unsigned __int16)v37;
                }
                LOBYTE(v37) = *DataBuffer;
                v68 = *DataBuffer;
              }
              v70 = v43;
              NetioRetreatNetBuffer(Alignment, v42, 0);
              v45 = v88;
              v46 = v43;
              v47 = (_DWORD *)v89;
              v48 = v46 + 8;
              if ( (int)v46 + 16 <= v75 )
              {
                if ( *(_QWORD *)(v88 + 160) )
                  DataLength = Alignment->DataLength;
                else
                  DataLength = ((_WORD)v75 - (_WORD)v46 - 8) & 0xFFF8;
                v73 = DataLength;
                LOBYTE(v66) = 0;
                v50 = NetioAllocateAndReferenceFragmentNetBufferList(
                        v88,
                        v46,
                        DataLength,
                        v48,
                        *(unsigned __int16 *)(v84 + 122),
                        v66);
                v92 = v50;
                v51 = v50;
                if ( v50 )
                {
                  v76 = 0;
                  v82 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v70;
                  NetioAdvanceNetBufferList(v50, (unsigned __int16)v48);
                  v53 = *(_QWORD *)(a1 + 200);
                  if ( v53 )
                    v54 = (volatile signed __int32 *)(v53 + 156);
                  else
                    v54 = (volatile signed __int32 *)(v84 + 976);
                  v55 = _byteswap_ulong(_InterlockedExchangeAdd(v54, 1u) & 0x7FFFFFFF);
                  if ( *(_QWORD *)(v51 + 8) )
                  {
                    LOWORD(v56) = v70;
                    v57 = *(__int64 **)(v51 + 8);
                    v58 = v82;
                    v59 = v73;
                    *(_QWORD *)v90 = v70;
                    do
                    {
                      v74 = *((_WORD *)v57 + 12);
                      if ( Alignment->DataLength - (unsigned __int16)v56 > v59 || (v83 = 0LL, v69) )
                      {
                        NetioRetreatNetBuffer((struct _NET_BUFFER *)v57, 8u, 0);
                        v60 = NdisGetDataBuffer((PNET_BUFFER)v57, 8u, 0LL, 1u, 0);
                        LOWORD(v56) = v70;
                        v83 = v60;
                        *(_BYTE *)v60 = v68;
                        v60[1] = __ROR2__(v76, 8);
                        *((_BYTE *)v60 + 1) = 0;
                        *((_DWORD *)v60 + 1) = v55;
                      }
                      NetioRetreatNetBuffer((struct _NET_BUFFER *)v57, (unsigned __int16)v56, 0);
                      RtlCopyMdlToMdl(
                        Alignment->MdlChain,
                        Alignment->DataOffset,
                        v57[4],
                        *((unsigned int *)v57 + 10),
                        *(_QWORD *)v90,
                        v93);
                      v56 = v70;
                      if ( Alignment->DataLength - v70 > v59 || v69 )
                      {
                        v61 = NdisGetDataBuffer((PNET_BUFFER)v57, 0x28u, 0LL, 1u, 0);
                        v56 = v70;
                        v61[2] = __ROR2__(v70 + v74 - 32, 8);
                        *((_BYTE *)v61 + v78) = 44;
                      }
                      v52 = 256LL;
                      if ( v58 == v74 )
                      {
                        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
                        v76 = 0;
                        if ( Alignment )
                          v58 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v56;
                        else
                          v58 = 0;
                      }
                      else
                      {
                        v83[1] |= 0x100u;
                        v76 += v74;
                        v58 -= v74;
                      }
                      if ( !v83 || (v83[1] & 0x100) == 0 )
                      {
                        IppSelectFragmentIdBase(*(_QWORD *)(a1 + 200), v84, &v91, v56);
                        v55 = _byteswap_ulong(_InterlockedExchangeAdd(v91, 1u) & 0x7FFFFFFF);
                      }
                      v57 = (__int64 *)*v57;
                    }
                    while ( v57 );
                    v45 = v88;
                    v51 = v92;
                    v47 = (_DWORD *)v89;
                  }
                  if ( *(_QWORD *)(v51 + 160) )
                    *(_DWORD *)(v51 + 160) ^= (*(_DWORD *)(v51 + 160) ^ ((*(_DWORD *)(v51 + 160) & 0xFFF00000) + 0x800000)) & 0x3FF00000;
                  *(_DWORD *)(v86 + 44) += v80;
                  v47[39] += v80;
                  v62 = IppGetPacketCount(v51, v52, v86);
                  *(_DWORD *)(v63 + 52) += v62;
                  v47[41] += v62;
                  if ( (int)IPsecProcessOutboundFragList(41LL, v45, v51) < 1 )
                  {
                    NetioDereferenceNetBufferList(v45, 0LL, v64);
                    *(_QWORD *)(a1 + 8) = v51;
LABEL_122:
                    result = *(_QWORD *)(a1 + 8);
                    *(_DWORD *)(result + 140) = 0;
                    return result;
                  }
                  NetioDereferenceNetBufferList(v45, 0LL, v64);
                  v33 = v51;
LABEL_120:
                  result = NetioDereferenceNetBufferList(v33, 0LL, v22);
                  *(_QWORD *)(a1 + 8) = 0LL;
                  return result;
                }
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                {
                  WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_99e6d2acd76530f630eeee0da0339ae8_Traceguids);
                }
              }
              result = v86;
              *(_DWORD *)(v45 + 140) = -1073741670;
              *(_DWORD *)(v86 + 48) += v80;
              v47[40] += v80;
              return result;
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_99e6d2acd76530f630eeee0da0339ae8_Traceguids);
            }
          }
          else
          {
            if ( (unsigned int)(v28 - 1) > 1 )
            {
              v33 = *(_QWORD *)(a1 + 8);
              goto LABEL_120;
            }
            v34 = IppGetPacketCount(v6, v21, qword_1C01DB970);
            *(_DWORD *)(v36 + v35 + 172) += v34;
          }
          result = *(_QWORD *)(a1 + 8);
          *(_DWORD *)(result + 140) = -1073741285;
          return result;
        }
      }
      IPSecCleanupOutboundPacketState(v27);
      goto LABEL_45;
    }
    v16 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v17 = *v16;
    if ( *v16 )
    {
      switch ( v17 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          v19 = WatchdogInformation.DpcTimeCount;
          v18 = v16 + 20;
LABEL_24:
          *((_QWORD *)v18 + 4) = v19;
          v14 = v75;
          goto LABEL_25;
        case 2:
          v18 = v16 + 16;
          break;
        case 3:
          ++v16[26];
          v18 = v16 + 2;
          break;
        default:
LABEL_25:
          v67 = 1;
          goto LABEL_26;
      }
    }
    else
    {
      *v16 = 3;
      memset(v16 + 14, 0, 0x30uLL);
      v18 = v16 + 2;
      memset(v16 + 2, 0, 0x30uLL);
      v16[26] = 1;
    }
    v19 = MEMORY[0xFFFFF78000000008];
    goto LABEL_24;
  }
  v7 = *(_QWORD *)(v6 + 8);
  v8 = *(_DWORD *)(a2 + 84);
  if ( (*(_BYTE *)(v4 + 400) & 1) == 0 && *(_DWORD *)(v7 + 24) <= v8 )
    goto LABEL_122;
  *(_DWORD *)(v6 + 140) = -1073741306;
  v9 = *(_DWORD *)(v7 + 92);
  v10 = *(_QWORD *)v4;
  v11 = v9 >> 7;
  LOBYTE(v11) = (v11 & 1) == 0;
  v65 = _byteswap_ulong(v8);
  return IppDiscardSendPackets(*(_QWORD *)(v10 + 40), a1, 258, v11, 0, v65);
}
