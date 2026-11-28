/*
 * XREFs of Ipv6pFragmentPacketHelper @ 0x1C004E170
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     ShimIpPacketOutV6 @ 0x1C004EBB8 (ShimIpPacketOutV6.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C005A1B0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     IppGetPacketCount @ 0x1C0094368 (IppGetPacketCount.c)
 *     IppDiscardSendPackets @ 0x1C00BFA28 (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     IppSelectFragmentIdBase @ 0x1C015C530 (IppSelectFragmentIdBase.c)
 *     IPsecProcessOutboundFragList @ 0x1C0175C40 (IPsecProcessOutboundFragList.c)
 *     IPSecIsPacketContextOutbound @ 0x1C01FA3B0 (IPSecIsPacketContextOutbound.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01FA648 (IPSecCleanupOutboundPacketState.c)
 *     IPSecCleanupInboundPacketState @ 0x1C01FFAF4 (IPSecCleanupInboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C0201884 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C0201DB8 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C020250C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C02055B4 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C020D0AC (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C020D0B4 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C020D0BC (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 */

__int64 __fastcall Ipv6pFragmentPacketHelper(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 *v4; // rdx
  __int64 v5; // r14
  __int64 v6; // rsi
  __int64 v7; // rcx
  unsigned int v8; // r8d
  __int64 v9; // rcx
  int v10; // r9d
  __int64 result; // rax
  _DWORD *v12; // rbx
  unsigned int v13; // r15d
  int v14; // r13d
  bool v15; // bp
  char v16; // r12
  int *v17; // rbx
  int v18; // eax
  int *v19; // rax
  __int64 DpcTimeCount; // rcx
  int v21; // r13d
  _QWORD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v28; // rcx
  int *v29; // rbx
  int v30; // eax
  _DWORD *v31; // rcx
  ULONG v32; // eax
  int v33; // eax
  __int64 v34; // r9
  __int64 *v35; // rax
  __int64 LockArray_high; // rdx
  __int64 v37; // rax
  int PacketCount; // eax
  __int64 v39; // r8
  struct _NET_BUFFER *Alignment; // rdi
  _BYTE *DataBuffer; // rax
  unsigned __int16 v42; // r14
  unsigned __int64 v43; // rbx
  unsigned __int16 v44; // bp
  __int64 v45; // r13
  char *v46; // r12
  unsigned __int16 v47; // bx
  __int64 v48; // rsi
  _BYTE *v49; // r13
  __int64 v50; // rdx
  unsigned int v51; // ebp
  unsigned int DataLength; // ecx
  __int64 v53; // rax
  __int16 v54; // bx
  __int64 v55; // rdx
  __int64 v56; // rbp
  __int64 v57; // rdx
  __int64 v58; // rax
  volatile signed __int32 *v59; // rax
  signed __int32 v60; // r12d
  __int64 *v61; // r15
  unsigned __int32 v62; // r12d
  __int16 v63; // bp
  _WORD *v64; // rax
  int v65; // eax
  __int64 v66; // r9
  __int64 v67; // r8
  unsigned __int32 v68; // [rsp+28h] [rbp-120h]
  int v69; // [rsp+28h] [rbp-120h]
  bool v70; // [rsp+50h] [rbp-F8h]
  char v71; // [rsp+51h] [rbp-F7h]
  unsigned __int16 v72; // [rsp+52h] [rbp-F6h]
  unsigned int v73; // [rsp+54h] [rbp-F4h]
  int v74; // [rsp+58h] [rbp-F0h]
  unsigned int v75; // [rsp+58h] [rbp-F0h]
  int v76; // [rsp+5Ch] [rbp-ECh]
  int v77; // [rsp+5Ch] [rbp-ECh]
  ULONG v78; // [rsp+60h] [rbp-E8h]
  __int16 v79; // [rsp+68h] [rbp-E0h]
  __int64 *v80; // [rsp+70h] [rbp-D8h]
  __int64 v82; // [rsp+78h] [rbp-D0h]
  __int64 v83; // [rsp+80h] [rbp-C8h]
  __int64 v84; // [rsp+80h] [rbp-C8h]
  char v85[8]; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v86; // [rsp+90h] [rbp-B8h]
  __int64 v87; // [rsp+98h] [rbp-B0h]
  volatile signed __int32 *v88; // [rsp+A0h] [rbp-A8h] BYREF
  char v89[8]; // [rsp+A8h] [rbp-A0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B0h] [rbp-98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v91; // [rsp+C8h] [rbp-80h] BYREF
  char Storage[40]; // [rsp+E0h] [rbp-68h] BYREF

  v2 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v4 = *(__int64 **)(a2 + 8);
  v5 = a1;
  v6 = *(_QWORD *)(a1 + 8);
  v80 = v4;
  v86 = v6;
  v70 = 0;
  if ( v2 )
  {
    v7 = *(_QWORD *)(v6 + 8);
    v8 = *(_DWORD *)(a2 + 84);
    if ( (v4[50] & 1) != 0 || *(_DWORD *)(v7 + 24) > v8 )
    {
      *(_DWORD *)(v6 + 140) = -1073741306;
      v10 = *(unsigned __int8 *)(v7 + 92);
      v9 = *v4;
      LOBYTE(v10) = (unsigned __int8)v10 >> 7 == 0;
      v68 = _byteswap_ulong(v8);
      return IppDiscardSendPackets(*(_QWORD *)(v9 + 40), v5, 258, v10, 0, v68);
    }
    goto LABEL_114;
  }
  v12 = *(_DWORD **)(a1 + 200);
  if ( v12 )
  {
    if ( v12[37] < *(_DWORD *)(a2 + 84)
      && (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - v12[38] >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 8LL)
                                                                                               + 452LL) )
    {
      Ipv6pPathMtuDiscoveryTimeout(v12, *(_QWORD *)(*(_QWORD *)v12 + 8LL), a2);
    }
    v13 = v12[37];
    v70 = (*(_BYTE *)(*(_QWORD *)(v5 + 200) + 40LL) & 0x20) != 0;
  }
  else
  {
    v13 = *(_DWORD *)(a2 + 84);
  }
  v14 = *(_DWORD *)(v5 + 188);
  v76 = *(unsigned __int16 *)(v5 + 60);
  v74 = *(_DWORD *)(a2 + 24);
  v15 = (*(_BYTE *)(v5 + 88) & 4) != 0;
  v16 = 0;
  v83 = *(_QWORD *)(v5 + 216);
  if ( KeGetCurrentIrql() == 2 )
  {
    v17 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v18 = *v17;
    if ( *v17 )
    {
      switch ( v18 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v19 = v17 + 20;
LABEL_22:
          *((_QWORD *)v19 + 4) = DpcTimeCount;
          goto LABEL_23;
        case 2:
          v19 = v17 + 16;
          break;
        case 3:
          ++v17[26];
          v19 = v17 + 2;
          break;
        default:
LABEL_23:
          v16 = 1;
          goto LABEL_24;
      }
    }
    else
    {
      *v17 = 3;
      *((_QWORD *)v17 + 7) = 0LL;
      *((_QWORD *)v17 + 8) = 0LL;
      *((_QWORD *)v17 + 9) = 0LL;
      *((_QWORD *)v17 + 10) = 0LL;
      *((_QWORD *)v17 + 11) = 0LL;
      *((_QWORD *)v17 + 12) = 0LL;
      v19 = v17 + 2;
      *((_QWORD *)v17 + 1) = 0LL;
      *((_QWORD *)v17 + 2) = 0LL;
      *((_QWORD *)v17 + 3) = 0LL;
      *((_QWORD *)v17 + 4) = 0LL;
      *((_QWORD *)v17 + 5) = 0LL;
      *((_QWORD *)v17 + 6) = 0LL;
      v17[26] = 1;
    }
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_22;
  }
LABEL_24:
  v21 = ShimIpPacketOutV6(v83, (int)v5 + 224, (_DWORD)v80, v74, v76, v14, v13, 0, v6);
  v22 = (_QWORD *)WfpNblInfoGet(v6);
  if ( !v22 )
    goto LABEL_41;
  if ( v22 == MmBadPointer )
    goto LABEL_41;
  v24 = v22[3];
  if ( !v24 )
    goto LABEL_41;
  if ( !(unsigned int)IPSecIsPacketContextOutbound(v22[3]) )
  {
    IPSecCleanupInboundPacketState(v6);
    goto LABEL_41;
  }
  v25 = *(_QWORD *)(v24 + 504);
  if ( v25 )
  {
    IPSecUnPendPacket(0LL, v25, 0LL);
    *(_QWORD *)(v24 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v24) || v21 )
  {
    v28 = v6;
LABEL_40:
    IPSecCleanupOutboundPacketState(v28);
    goto LABEL_41;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v26, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(v6);
    _InterlockedIncrement64(&qword_1C01CBCB0);
    goto LABEL_41;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v24);
  v28 = v6;
  if ( IsOutboundTunnelContextAllowOutboundClear )
    goto LABEL_40;
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v6, v13, v15) )
    v21 = IpSecOutboundPktTunnelProcessingCommon(41LL, v15, v6, 0LL);
LABEL_41:
  if ( v6 )
    *(_DWORD *)(v6 + 136) &= ~0x800000u;
  if ( v16 )
  {
    v29 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v30 = *v29;
    if ( *v29 == 3 )
    {
      --v29[26];
      v31 = v29 + 2;
      v32 = MEMORY[0xFFFFF78000000008];
      if ( !v29[26] )
        *v29 = 0;
    }
    else if ( v30 == 1 )
    {
      memset(&v91, 0, sizeof(v91));
      KeQueryDpcWatchdogInformation(&v91);
      v32 = v91.DpcTimeCount;
      v31 = v29 + 20;
    }
    else
    {
      if ( v30 != 2 )
        goto LABEL_52;
      v31 = v29 + 16;
      v32 = MEMORY[0xFFFFF78000000008];
    }
    v31[10] += v32 - v31[8];
  }
LABEL_52:
  if ( v21 < 1 )
  {
    if ( (v80[50] & 1) == 0 )
    {
      if ( !v70 )
      {
        if ( *(_QWORD *)(v6 + 160) || (v35 = *(__int64 **)(v6 + 8)) == 0LL )
        {
LABEL_114:
          result = *(_QWORD *)(v5 + 8);
          *(_DWORD *)(result + 140) = 0;
          return result;
        }
        while ( *((_DWORD *)v35 + 6) <= v13 )
        {
          v35 = (__int64 *)*v35;
          if ( !v35 )
          {
            result = *(_QWORD *)(v5 + 8);
            *(_DWORD *)(result + 140) = 0;
            return result;
          }
        }
        if ( (*(_BYTE *)(v5 + 88) & 4) != 0 )
        {
          *(_DWORD *)(v6 + 140) = -1073741306;
          v10 = 0;
          v9 = *v80;
          v68 = 0;
          return IppDiscardSendPackets(*(_QWORD *)(v9 + 40), v5, 258, v10, 0, v68);
        }
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v37 = *v80;
      v87 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 8 * LockArray_high);
      v84 = *(_QWORD *)(*(_QWORD *)(v37 + 40) + 18184LL) + 192 * LockArray_high;
      PacketCount = IppGetPacketCount(v6, LockArray_high);
      Alignment = *(struct _NET_BUFFER **)(v6 + 8);
      v77 = PacketCount;
      if ( (unsigned __int64)Alignment->DataLength - 40 > 0xFFFF )
      {
        *(_DWORD *)(v6 + 140) = -1073741285;
        return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v39 + 40LL), v5, 259, 0, 0, 0);
      }
      DataBuffer = NdisGetDataBuffer(Alignment, 0x28u, Storage, 1u, 0);
      v75 = 6;
      v42 = 40;
      v43 = (unsigned __int8)DataBuffer[6];
      v71 = DataBuffer[6];
      NetioAdvanceNetBuffer(Alignment, 0x28u);
      v44 = 40;
      v45 = 0x1000080000000001LL;
      while ( (unsigned __int8)v43 <= 0x3Cu && _bittest64(&v45, v43) )
      {
        v46 = (char *)NdisGetDataBuffer(Alignment, 2u, v85, 1u, 0);
        v47 = 8 * ((unsigned __int8)v46[1] + 1);
        NetioAdvanceNetBuffer(Alignment, v47);
        v44 += v47;
        if ( v71 != 60 )
        {
          v42 = v44;
          v75 = v44 - v47;
        }
        v43 = (unsigned __int8)*v46;
        v71 = *v46;
      }
      v72 = v42;
      NetioRetreatNetBuffer(Alignment, v44, 0);
      v48 = v86;
      v49 = 0LL;
      v50 = v42;
      v5 = a1;
      v78 = v50;
      v51 = v50 + 8;
      if ( (int)v50 + 16 <= v13 )
      {
        if ( *(_QWORD *)(v86 + 160) )
          DataLength = Alignment->DataLength;
        else
          DataLength = ((_WORD)v13 - (_WORD)v50 - 8) & 0xFFF8;
        v73 = DataLength;
        LOBYTE(v69) = 0;
        v53 = NetioAllocateAndReferenceFragmentNetBufferList(
                v86,
                v50,
                DataLength,
                v51,
                *((unsigned __int16 *)v80 + 61),
                v69);
        v82 = v53;
        if ( v53 )
        {
          v54 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v72;
          v55 = (unsigned __int16)v51;
          v56 = v53;
          v79 = 0;
          NetioAdvanceNetBufferList(v53, v55);
          v58 = *(_QWORD *)(v5 + 200);
          if ( v58 )
            v59 = (volatile signed __int32 *)(v58 + 156);
          else
            v59 = (volatile signed __int32 *)(v80 + 122);
          v60 = _InterlockedExchangeAdd(v59, 1u);
          v61 = *(__int64 **)(v56 + 8);
          v62 = _byteswap_ulong(v60 & 0x7FFFFFFF);
          if ( v61 )
          {
            do
            {
              v63 = *((_WORD *)v61 + 12);
              if ( Alignment->DataLength - v78 > v73 || v70 )
              {
                NetioRetreatNetBuffer((struct _NET_BUFFER *)v61, 8u, 0);
                v49 = NdisGetDataBuffer((PNET_BUFFER)v61, 8u, 0LL, 1u, 0);
                *v49 = v71;
                v49[1] = 0;
                *((_WORD *)v49 + 1) = __ROR2__(v79, 8);
                *((_DWORD *)v49 + 1) = v62;
              }
              NetioRetreatNetBuffer((struct _NET_BUFFER *)v61, v78, 0);
              RtlCopyMdlToMdl(Alignment->MdlChain, Alignment->DataOffset, v61[4], *((unsigned int *)v61 + 10), v72, v89);
              if ( Alignment->DataLength - v78 > v73 || v70 )
              {
                v64 = NdisGetDataBuffer((PNET_BUFFER)v61, 0x28u, 0LL, 1u, 0);
                v57 = v72;
                v64[2] = __ROR2__(v72 + v63 - 32, 8);
                *((_BYTE *)v64 + v75) = 44;
              }
              else
              {
                v57 = v72;
              }
              if ( v54 == v63 )
              {
                Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
                v79 = 0;
                if ( Alignment )
                  v54 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v57;
                else
                  v54 = 0;
              }
              else
              {
                *((_WORD *)v49 + 1) |= 0x100u;
                v79 += v63;
                v54 -= v63;
              }
              if ( !v49 || (v49[3] & 1) == 0 )
              {
                IppSelectFragmentIdBase(*(_QWORD *)(v5 + 200), v80, &v88);
                v62 = _byteswap_ulong(_InterlockedExchangeAdd(v88, 1u) & 0x7FFFFFFF);
              }
              v61 = (__int64 *)*v61;
              v49 = 0LL;
            }
            while ( v61 );
            v48 = v86;
            v56 = v82;
          }
          if ( *(_QWORD *)(v56 + 160) )
            *(_DWORD *)(v56 + 160) ^= (*(_DWORD *)(v56 + 160) ^ ((*(_DWORD *)(v56 + 160) & 0xFFF00000) + 0x800000)) & 0x3FF00000;
          *(_DWORD *)(v87 + 44) += v77;
          *(_DWORD *)(v84 + 156) += v77;
          v65 = IppGetPacketCount(v56, v57);
          *(_DWORD *)(v66 + 52) += v65;
          *(_DWORD *)(v67 + 164) += v65;
          if ( (int)IPsecProcessOutboundFragList(41LL, v48, v56) >= 1 )
          {
            NetioDereferenceNetBufferList(v48, 0LL);
            result = NetioDereferenceNetBufferList(v56, 0LL);
            *(_QWORD *)(v5 + 8) = 0LL;
            return result;
          }
          NetioDereferenceNetBufferList(v48, 0LL);
          *(_QWORD *)(v5 + 8) = v56;
          goto LABEL_114;
        }
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_06d1d2787a15367dad3a1ab68a598a5b_Traceguids);
        }
      }
      result = v87;
      *(_DWORD *)(v48 + 140) = -1073741670;
      *(_DWORD *)(result + 48) += v77;
      *(_DWORD *)(v84 + 160) += v77;
      return result;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_06d1d2787a15367dad3a1ab68a598a5b_Traceguids);
    }
    result = *(_QWORD *)(v5 + 8);
    *(_DWORD *)(result + 140) = -1073741285;
  }
  else if ( (unsigned int)(v21 - 1) <= 1 )
  {
    v33 = IppGetPacketCount(v6, v23);
    *(_DWORD *)(v34 + 172) += v33;
    result = *(_QWORD *)(v5 + 8);
    *(_DWORD *)(result + 140) = -1073741285;
  }
  else
  {
    result = NetioDereferenceNetBufferList(*(_QWORD *)(v5 + 8), 0LL);
    *(_QWORD *)(v5 + 8) = 0LL;
  }
  return result;
}
