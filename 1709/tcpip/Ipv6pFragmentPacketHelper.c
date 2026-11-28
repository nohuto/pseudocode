/*
 * XREFs of Ipv6pFragmentPacketHelper @ 0x1C0062EE0
 * Callers:
 *     <none>
 * Callees:
 *     ShimIpPacketOutV6 @ 0x1C0063894 (ShimIpPacketOutV6.c)
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C00868D0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     IppGetPacketCount @ 0x1C00A12AC (IppGetPacketCount.c)
 *     IppDiscardSendPackets @ 0x1C00B88EC (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     IppSelectFragmentIdBase @ 0x1C00BBB34 (IppSelectFragmentIdBase.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     IPsecProcessOutboundFragList @ 0x1C01882B0 (IPsecProcessOutboundFragList.c)
 *     IPSecCleanupInboundPacketState @ 0x1C0224D30 (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C0224D5C (IPSecCleanupOutboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C0227098 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C02278DC (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0228374 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C022F3C8 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0235248 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C02352D0 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C02352E0 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C02352FC (IPSecIsPacketContextOutbound.c)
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
  unsigned int v14; // r13d
  bool v15; // r12
  int *v16; // rbx
  int v17; // eax
  _DWORD *v18; // r13
  __int64 v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v28; // rcx
  int v29; // r12d
  int *v30; // rbx
  int v31; // eax
  ULONG DpcTimeCount; // ecx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // r8
  __int64 v38; // r9
  unsigned __int64 v39; // rbx
  __int64 *i; // rax
  __int64 LockArray_high; // rdx
  int PacketCount; // eax
  struct _NET_BUFFER *Alignment; // r15
  unsigned __int16 v44; // r13
  unsigned __int16 v45; // r12
  __int64 v46; // rcx
  __int64 v47; // rdi
  __int64 v48; // rdx
  _DWORD *v49; // r12
  unsigned int v50; // r13d
  unsigned int DataLength; // ecx
  __int64 v52; // rax
  __int64 v53; // rbx
  __int64 v54; // rdx
  __int64 v55; // r9
  __int64 v56; // rax
  volatile signed __int32 *v57; // rax
  unsigned __int32 v58; // r13d
  __int64 *v59; // rdi
  __int16 v60; // r12
  unsigned int v61; // ebx
  _WORD *v62; // rax
  _WORD *v63; // rax
  int v64; // eax
  __int64 v65; // r8
  unsigned __int32 v66; // [rsp+28h] [rbp-D8h]
  int v67; // [rsp+28h] [rbp-D8h]
  char v68; // [rsp+50h] [rbp-B0h]
  char v69; // [rsp+50h] [rbp-B0h]
  bool v70; // [rsp+51h] [rbp-AFh]
  unsigned __int16 v71; // [rsp+52h] [rbp-AEh]
  int v72; // [rsp+54h] [rbp-ACh]
  int v73; // [rsp+54h] [rbp-ACh]
  unsigned int v74; // [rsp+54h] [rbp-ACh]
  __int16 v75; // [rsp+54h] [rbp-ACh]
  unsigned int v76; // [rsp+58h] [rbp-A8h]
  __int16 v77; // [rsp+58h] [rbp-A8h]
  UINT v78; // [rsp+5Ch] [rbp-A4h]
  UINT v79; // [rsp+5Ch] [rbp-A4h]
  int v80; // [rsp+60h] [rbp-A0h]
  int v81; // [rsp+60h] [rbp-A0h]
  _BYTE *DataBuffer; // [rsp+68h] [rbp-98h]
  __int16 v83; // [rsp+68h] [rbp-98h]
  _WORD *v84; // [rsp+68h] [rbp-98h]
  unsigned __int64 v85; // [rsp+70h] [rbp-90h]
  __int64 v86; // [rsp+78h] [rbp-88h]
  __int64 v87; // [rsp+78h] [rbp-88h]
  char v88[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v89; // [rsp+88h] [rbp-78h]
  __int64 v90; // [rsp+90h] [rbp-70h]
  UINT v91[2]; // [rsp+A0h] [rbp-60h]
  volatile signed __int32 *v92; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v93; // [rsp+B0h] [rbp-50h]
  char v94[8]; // [rsp+B8h] [rbp-48h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+C0h] [rbp-40h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v96; // [rsp+D8h] [rbp-28h] BYREF
  char Storage[40]; // [rsp+F0h] [rbp-10h] BYREF

  v2 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v4 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(a1 + 8);
  v85 = v4;
  v89 = v6;
  v70 = 0;
  if ( !v2 )
  {
    v13 = *(_DWORD **)(a1 + 200);
    if ( v13 )
    {
      if ( v13[37] < *(_DWORD *)(a2 + 84)
        && (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - v13[38] >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 8LL)
                                                                                                 + 452LL) )
      {
        Ipv6pPathMtuDiscoveryTimeout(v13, *(_QWORD *)(*(_QWORD *)v13 + 8LL), a2);
      }
      v14 = v13[37];
      v70 = (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 40LL) & 0x10) != 0;
    }
    else
    {
      v14 = *(_DWORD *)(a2 + 84);
    }
    v76 = v14;
    if ( (unsigned __int8)(((*(_BYTE *)(a1 + 90) >> 3) & 3) - 2) <= 1u )
    {
      v14 = *(_DWORD *)(a2 + 84);
      v76 = v14;
    }
    v80 = *(_DWORD *)(a1 + 188);
    v78 = *(unsigned __int16 *)(a1 + 60);
    v72 = *(_DWORD *)(a2 + 24);
    v86 = *(_QWORD *)(a1 + 216);
    v15 = (*(_BYTE *)(a1 + 88) & 4) != 0;
    v68 = 0;
    if ( KeGetCurrentIrql() != 2 )
    {
LABEL_26:
      v73 = ShimIpPacketOutV6(v86, (int)a1 + 224, v85, v72, v78, v80, v14, 0, v6);
      v20 = (_QWORD *)WfpNblInfoGet(v6);
      if ( !v20 || v20 == MmBadPointer )
        v24 = 0LL;
      else
        v24 = v20[3];
      if ( !v24 )
        goto LABEL_45;
      if ( !(unsigned int)IPSecIsPacketContextOutbound(v24) )
      {
        IPSecCleanupInboundPacketState(v6);
        goto LABEL_45;
      }
      v25 = *(_QWORD *)(v24 + 504);
      if ( v25 )
      {
        IPSecUnPendPacket(0LL, v25, 0LL);
        *(_QWORD *)(v24 + 504) = 0LL;
      }
      if ( !(unsigned int)IPSecIsInboundContextTunnel(v24) || v73 )
      {
        v28 = v6;
      }
      else
      {
        if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
          && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v26, 0LL, 0LL) )
        {
          IPSecCleanupOutboundPacketState(v6);
          _InterlockedAdd64(&qword_1C01F2D30, 1uLL);
          goto LABEL_45;
        }
        IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v24);
        v28 = v6;
        if ( !IsOutboundTunnelContextAllowOutboundClear )
        {
          if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v6, v14, v15) )
          {
            v29 = IpSecOutboundPktTunnelProcessingCommon(41LL, v15, v6, 0LL);
            goto LABEL_46;
          }
LABEL_45:
          v29 = v73;
LABEL_46:
          if ( v6 )
            *(_DWORD *)(v6 + 136) &= ~0x800000u;
          if ( v68 )
          {
            v30 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
            v31 = *v30;
            if ( *v30 == 1 )
            {
              memset(&v96, 0, sizeof(v96));
              KeQueryDpcWatchdogInformation(&v96);
              DpcTimeCount = v96.DpcTimeCount;
              v33 = 20LL;
            }
            else if ( v31 == 2 )
            {
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              v33 = 16LL;
            }
            else
            {
              if ( v31 != 3 )
                goto LABEL_58;
              --v30[26];
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              if ( !v30[26] )
                *v30 = 0;
              v33 = 2LL;
            }
            v30[v33 + 10] += DpcTimeCount - v30[v33 + 8];
          }
LABEL_58:
          if ( v29 < 1 )
          {
            v39 = v85;
            if ( (*(_BYTE *)(v85 + 400) & 1) == 0 )
            {
              if ( !v70 )
              {
                if ( !*(_QWORD *)(v6 + 160) )
                {
                  for ( i = *(__int64 **)(v6 + 8); i; i = (__int64 *)*i )
                  {
                    if ( *((_DWORD *)i + 6) > v14 )
                    {
                      if ( (*(_BYTE *)(a1 + 88) & 4) == 0 )
                        goto LABEL_77;
                      v66 = 0;
                      *(_DWORD *)(v6 + 140) = -1073741306;
                      v11 = 0;
                      v10 = *(_QWORD *)v85;
                      return IppDiscardSendPackets(*(_QWORD *)(v10 + 40), a1, 258, v11, 0, v66);
                    }
                  }
                }
                goto LABEL_122;
              }
LABEL_77:
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              v87 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 8 * LockArray_high);
              v90 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v85 + 40LL) + 18192LL) + 192 * LockArray_high;
              PacketCount = IppGetPacketCount(v6, LockArray_high, v22, v23);
              Alignment = *(struct _NET_BUFFER **)(v6 + 8);
              v44 = 40;
              v81 = PacketCount;
              if ( (unsigned __int64)Alignment->DataLength - 40 > 0xFFFF )
              {
                *(_DWORD *)(v6 + 140) = -1073741285;
                return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v85 + 40LL), a1, 259, 0, 0, 0);
              }
              v79 = 6;
              LOBYTE(v39) = *((_BYTE *)NdisGetDataBuffer(Alignment, 0x28u, Storage, 1u, 0) + 6);
              v69 = v39;
              NetioAdvanceNetBuffer(Alignment, 40LL);
              v45 = 40;
              while ( (unsigned __int8)v39 <= 0x3Cu )
              {
                v46 = 0x1000080000000001LL;
                if ( !_bittest64(&v46, v39) )
                  break;
                DataBuffer = NdisGetDataBuffer(Alignment, 2u, v88, 1u, 0);
                v39 = (unsigned __int16)(8 * ((unsigned __int8)DataBuffer[1] + 1));
                NetioAdvanceNetBuffer(Alignment, (unsigned __int16)v39);
                v44 += v39;
                if ( v69 != 60 )
                {
                  v45 = v44;
                  v79 = v44 - (unsigned __int16)v39;
                }
                LOBYTE(v39) = *DataBuffer;
                v69 = *DataBuffer;
              }
              v71 = v45;
              NetioRetreatNetBuffer(Alignment, v44, 0LL);
              v47 = v89;
              v48 = v45;
              v49 = (_DWORD *)v90;
              v50 = v48 + 8;
              if ( (int)v48 + 16 <= v76 )
              {
                if ( *(_QWORD *)(v89 + 160) )
                  DataLength = Alignment->DataLength;
                else
                  DataLength = ((_WORD)v76 - (_WORD)v48 - 8) & 0xFFF8;
                v74 = DataLength;
                LOBYTE(v67) = 0;
                v52 = NetioAllocateAndReferenceFragmentNetBufferList(
                        v89,
                        v48,
                        DataLength,
                        v50,
                        *(unsigned __int16 *)(v85 + 122),
                        v67);
                v93 = v52;
                v53 = v52;
                if ( v52 )
                {
                  v77 = 0;
                  v83 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v71;
                  NetioAdvanceNetBufferList(v52, (unsigned __int16)v50);
                  v56 = *(_QWORD *)(a1 + 200);
                  if ( v56 )
                    v57 = (volatile signed __int32 *)(v56 + 156);
                  else
                    v57 = (volatile signed __int32 *)(v85 + 976);
                  v58 = _byteswap_ulong(_InterlockedExchangeAdd(v57, 1u) & 0x7FFFFFFF);
                  if ( *(_QWORD *)(v53 + 8) )
                  {
                    LOWORD(v55) = v71;
                    v59 = *(__int64 **)(v53 + 8);
                    v60 = v83;
                    v61 = v74;
                    *(_QWORD *)v91 = v71;
                    do
                    {
                      v75 = *((_WORD *)v59 + 12);
                      if ( Alignment->DataLength - (unsigned __int16)v55 > v61 || (v84 = 0LL, v70) )
                      {
                        NetioRetreatNetBuffer(v59, 8LL, 0LL);
                        v62 = NdisGetDataBuffer((PNET_BUFFER)v59, 8u, 0LL, 1u, 0);
                        LOWORD(v55) = v71;
                        v84 = v62;
                        *(_BYTE *)v62 = v69;
                        v62[1] = __ROR2__(v77, 8);
                        *((_BYTE *)v62 + 1) = 0;
                        *((_DWORD *)v62 + 1) = v58;
                      }
                      NetioRetreatNetBuffer(v59, (unsigned __int16)v55, 0LL);
                      RtlCopyMdlToMdl(
                        Alignment->MdlChain,
                        Alignment->DataOffset,
                        v59[4],
                        *((unsigned int *)v59 + 10),
                        *(_QWORD *)v91,
                        v94);
                      v55 = v71;
                      if ( Alignment->DataLength - v71 > v61 || v70 )
                      {
                        v63 = NdisGetDataBuffer((PNET_BUFFER)v59, 0x28u, 0LL, 1u, 0);
                        v55 = v71;
                        v63[2] = __ROR2__(v71 + v75 - 32, 8);
                        *((_BYTE *)v63 + v79) = 44;
                      }
                      v54 = 256LL;
                      if ( v60 == v75 )
                      {
                        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
                        v77 = 0;
                        if ( Alignment )
                          v60 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v55;
                        else
                          v60 = 0;
                      }
                      else
                      {
                        v84[1] |= 0x100u;
                        v77 += v75;
                        v60 -= v75;
                      }
                      if ( !v84 || (v84[1] & 0x100) == 0 )
                      {
                        IppSelectFragmentIdBase(*(_QWORD *)(a1 + 200), v85, &v92);
                        v58 = _byteswap_ulong(_InterlockedExchangeAdd(v92, 1u) & 0x7FFFFFFF);
                      }
                      v59 = (__int64 *)*v59;
                    }
                    while ( v59 );
                    v47 = v89;
                    v53 = v93;
                    v49 = (_DWORD *)v90;
                  }
                  if ( *(_QWORD *)(v53 + 160) )
                    *(_DWORD *)(v53 + 160) ^= (*(_DWORD *)(v53 + 160) ^ (*(_DWORD *)(v53 + 160) + 0x800000)) & 0x3FF00000;
                  *(_DWORD *)(v87 + 44) += v81;
                  v49[39] += v81;
                  v64 = IppGetPacketCount(v53, v54, v87, v55);
                  *(_DWORD *)(v65 + 52) += v64;
                  v49[41] += v64;
                  if ( (int)IPsecProcessOutboundFragList(41LL, v47, v53) < 1 )
                  {
                    NetioDereferenceNetBufferList(v47, 0LL);
                    *(_QWORD *)(a1 + 8) = v53;
LABEL_122:
                    result = *(_QWORD *)(a1 + 8);
                    *(_DWORD *)(result + 140) = 0;
                    return result;
                  }
                  NetioDereferenceNetBufferList(v47, 0LL);
                  v35 = v53;
LABEL_120:
                  result = NetioDereferenceNetBufferList(v35, 0LL);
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
              result = v87;
              *(_DWORD *)(v47 + 140) = -1073741670;
              *(_DWORD *)(v87 + 48) += v81;
              v49[40] += v81;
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
            v34 = (unsigned int)(v29 - 1);
            if ( (unsigned int)v34 > 1 )
            {
              v35 = *(_QWORD *)(a1 + 8);
              goto LABEL_120;
            }
            LODWORD(v34) = HIDWORD(KeGetPcr()[1].LockArray);
            v36 = IppGetPacketCount(v6, v21, qword_1C01ED950, 192 * v34);
            *(_DWORD *)(v38 + v37 + 172) += v36;
          }
          result = *(_QWORD *)(a1 + 8);
          *(_DWORD *)(result + 140) = -1073741285;
          return result;
        }
      }
      IPSecCleanupOutboundPacketState(v28);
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
          v14 = v76;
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
          v68 = 1;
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
  v66 = _byteswap_ulong(v8);
  return IppDiscardSendPackets(*(_QWORD *)(v10 + 40), a1, 258, v11, 0, v66);
}
