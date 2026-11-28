/*
 * XREFs of Ipv6pFragmentPacketHelper @ 0x1C006DA20
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0062F54 (NetioRetreatNetBuffer.c)
 *     ShimIpPacketOutV6 @ 0x1C006E444 (ShimIpPacketOutV6.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0078A60 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     IppGetPacketCount @ 0x1C00AB268 (IppGetPacketCount.c)
 *     IppDiscardSendPackets @ 0x1C00B7DEC (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     IPsecProcessOutboundFragList @ 0x1C0168CC0 (IPsecProcessOutboundFragList.c)
 *     IppGenerateNextFragmentId @ 0x1C0171EA0 (IppGenerateNextFragmentId.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01E91A4 (IPSecCleanupOutboundPacketState.c)
 *     IPSecIsPacketContextOutbound @ 0x1C01E9C88 (IPSecIsPacketContextOutbound.c)
 *     IPSecCleanupInboundPacketState @ 0x1C01EEA10 (IPSecCleanupInboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C01F0774 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C01F0CA8 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C01F13FC (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C01F44B0 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C01FBF78 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C01FBF80 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C01FBF88 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 */

__int64 __fastcall Ipv6pFragmentPacketHelper(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 *v4; // rdx
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 v7; // rcx
  unsigned int v8; // r8d
  __int64 v9; // rcx
  int v10; // r9d
  __int64 result; // rax
  _DWORD *v12; // rbx
  unsigned int v13; // r15d
  char v14; // r14
  int v15; // r13d
  bool v16; // r14
  char v17; // r12
  int *v18; // rbx
  int v19; // eax
  int *v20; // rax
  __int64 DpcTimeCount; // rcx
  int v22; // r13d
  _QWORD *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v29; // rcx
  int *v30; // rbx
  int v31; // eax
  _DWORD *v32; // rcx
  ULONG v33; // eax
  int v34; // eax
  __int64 v35; // r9
  __int64 *v36; // r8
  __int64 *v37; // rax
  __int64 LockArray_high; // rdx
  __int64 v39; // rax
  int PacketCount; // eax
  __int64 v41; // r8
  struct _NET_BUFFER *Alignment; // rdi
  _BYTE *v43; // r13
  _BYTE *DataBuffer; // rax
  unsigned __int16 v45; // si
  unsigned __int64 v46; // r12
  unsigned __int16 v47; // r14
  __int64 v48; // rbp
  unsigned __int8 *v49; // r12
  unsigned __int16 v50; // bx
  __int64 v51; // rdx
  __int64 v52; // rsi
  unsigned int v53; // r14d
  unsigned int DataLength; // ecx
  __int64 v55; // rax
  __int64 v56; // r15
  int v57; // ebx
  __int64 v58; // r8
  __int16 v59; // bx
  unsigned int NextFragmentId; // eax
  __int64 v61; // rdx
  __int64 *v62; // r14
  __int16 v63; // si
  __int16 v64; // r15
  _WORD *v65; // rax
  int v66; // eax
  __int64 v67; // r8
  int v68; // eax
  __int64 v69; // r9
  __int64 v70; // r8
  unsigned __int32 v71; // [rsp+28h] [rbp-120h]
  int v72; // [rsp+28h] [rbp-120h]
  bool v73; // [rsp+50h] [rbp-F8h]
  char v74; // [rsp+52h] [rbp-F6h]
  unsigned __int16 v75; // [rsp+52h] [rbp-F6h]
  unsigned int v76; // [rsp+54h] [rbp-F4h]
  ULONG v77; // [rsp+58h] [rbp-F0h] BYREF
  unsigned __int32 v78; // [rsp+5Ch] [rbp-ECh]
  int v79; // [rsp+60h] [rbp-E8h]
  __int64 *v80; // [rsp+68h] [rbp-E0h]
  unsigned int v81; // [rsp+70h] [rbp-D8h]
  __int64 v82; // [rsp+78h] [rbp-D0h]
  __int64 v83; // [rsp+80h] [rbp-C8h]
  __int64 v84; // [rsp+88h] [rbp-C0h]
  __int64 v85; // [rsp+90h] [rbp-B8h]
  __int64 v86; // [rsp+98h] [rbp-B0h]
  char v87[8]; // [rsp+A0h] [rbp-A8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A8h] [rbp-A0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v89; // [rsp+C0h] [rbp-88h] BYREF
  char Storage[40]; // [rsp+D8h] [rbp-70h] BYREF

  v2 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v4 = *(__int64 **)(a2 + 8);
  v5 = a1;
  v6 = *(_QWORD *)(a1 + 8);
  v80 = v4;
  v83 = a1;
  v85 = v6;
  v73 = 0;
  if ( v2 )
  {
    v7 = *(_QWORD *)(v6 + 8);
    v8 = *(_DWORD *)(a2 + 84);
    if ( (v4[49] & 1) != 0 || *(_DWORD *)(v7 + 24) > v8 )
    {
      *(_DWORD *)(v6 + 140) = -1073741306;
      v10 = *(unsigned __int8 *)(v7 + 92);
      v9 = *v4;
      LOBYTE(v10) = (unsigned __int8)v10 >> 7 == 0;
      v71 = _byteswap_ulong(v8);
      return IppDiscardSendPackets(*(_QWORD *)(v9 + 120), v5, 258, v10, 0, v71);
    }
LABEL_113:
    result = *(_QWORD *)(v5 + 8);
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v12 = *(_DWORD **)(a1 + 200);
  if ( v12 )
  {
    if ( v12[39] < *(_DWORD *)(a2 + 84)
      && (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - v12[40] >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 8LL)
                                                                                               + 444LL) )
    {
      Ipv6pPathMtuDiscoveryTimeout(v12, *(_QWORD *)(*(_QWORD *)v12 + 8LL), a2);
    }
    v13 = v12[39];
    v73 = (*(_BYTE *)(*(_QWORD *)(v5 + 200) + 40LL) & 0x20) != 0;
  }
  else
  {
    v13 = *(_DWORD *)(a2 + 84);
  }
  v14 = *(_BYTE *)(v5 + 88);
  v15 = *(_DWORD *)(v5 + 188);
  v79 = *(unsigned __int16 *)(v5 + 60);
  v78 = *(_DWORD *)(a2 + 24);
  v16 = (v14 & 4) != 0;
  v17 = 0;
  v82 = *(_QWORD *)(v5 + 216);
  if ( KeGetCurrentIrql() == 2 )
  {
    v18 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v19 = *v18;
    if ( *v18 )
    {
      switch ( v19 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v20 = v18 + 20;
LABEL_23:
          *((_QWORD *)v20 + 4) = DpcTimeCount;
          goto LABEL_24;
        case 2:
          v20 = v18 + 16;
          break;
        case 3:
          ++v18[26];
          v20 = v18 + 2;
          break;
        default:
LABEL_24:
          v17 = 1;
          goto LABEL_25;
      }
    }
    else
    {
      *v18 = 3;
      *((_QWORD *)v18 + 7) = 0LL;
      *((_QWORD *)v18 + 8) = 0LL;
      *((_QWORD *)v18 + 9) = 0LL;
      *((_QWORD *)v18 + 10) = 0LL;
      *((_QWORD *)v18 + 11) = 0LL;
      *((_QWORD *)v18 + 12) = 0LL;
      v20 = v18 + 2;
      *((_QWORD *)v18 + 1) = 0LL;
      *((_QWORD *)v18 + 2) = 0LL;
      *((_QWORD *)v18 + 3) = 0LL;
      *((_QWORD *)v18 + 4) = 0LL;
      *((_QWORD *)v18 + 5) = 0LL;
      *((_QWORD *)v18 + 6) = 0LL;
      v18[26] = 1;
    }
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_23;
  }
LABEL_25:
  v22 = ShimIpPacketOutV6(v82, (int)v5 + 224, (_DWORD)v80, v78, v79, v15, v13, 0, v6);
  v23 = (_QWORD *)WfpNblInfoGet(v6);
  if ( !v23 )
    goto LABEL_42;
  if ( v23 == MmBadPointer )
    goto LABEL_42;
  v25 = v23[3];
  if ( !v25 )
    goto LABEL_42;
  if ( !(unsigned int)IPSecIsPacketContextOutbound(v23[3]) )
  {
    IPSecCleanupInboundPacketState(v6);
    goto LABEL_42;
  }
  v26 = *(_QWORD *)(v25 + 504);
  if ( v26 )
  {
    IPSecUnPendPacket(0LL, v26, 0LL);
    *(_QWORD *)(v25 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v25) || v22 )
  {
    v29 = v6;
LABEL_41:
    IPSecCleanupOutboundPacketState(v29);
    goto LABEL_42;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v27, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(v6);
    _InterlockedIncrement64(&qword_1C01BAA90);
    goto LABEL_42;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v25);
  v29 = v6;
  if ( IsOutboundTunnelContextAllowOutboundClear )
    goto LABEL_41;
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v6, v13, v16) )
    v22 = IpSecOutboundPktTunnelProcessingCommon(41LL, v16, v6, 0LL);
LABEL_42:
  if ( v6 )
    *(_DWORD *)(v6 + 136) &= ~0x800000u;
  if ( v17 )
  {
    v30 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v31 = *v30;
    if ( *v30 == 1 )
    {
      memset(&v89, 0, sizeof(v89));
      KeQueryDpcWatchdogInformation(&v89);
      v33 = v89.DpcTimeCount;
      v32 = v30 + 20;
    }
    else if ( v31 == 2 )
    {
      v32 = v30 + 16;
      v33 = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      if ( v31 != 3 )
        goto LABEL_53;
      --v30[26];
      v32 = v30 + 2;
      v33 = MEMORY[0xFFFFF78000000008];
      if ( !v30[26] )
        *v30 = 0;
    }
    v32[10] += v33 - v32[8];
  }
LABEL_53:
  if ( v22 < 1 )
  {
    v36 = v80;
    if ( (v80[49] & 1) == 0 )
    {
      if ( !v73 )
      {
        if ( *(_QWORD *)(v6 + 160) )
          goto LABEL_113;
        v37 = *(__int64 **)(v6 + 8);
        if ( !v37 )
          goto LABEL_113;
        while ( *((_DWORD *)v37 + 6) <= v13 )
        {
          v37 = (__int64 *)*v37;
          if ( !v37 )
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
          v9 = *v36;
          v71 = 0;
          return IppDiscardSendPackets(*(_QWORD *)(v9 + 120), v5, 258, v10, 0, v71);
        }
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v39 = *v80;
      v84 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 8 * LockArray_high);
      v82 = *(_QWORD *)(*(_QWORD *)(v39 + 120) + 20216LL) + 192 * LockArray_high;
      PacketCount = IppGetPacketCount(v6, LockArray_high);
      Alignment = *(struct _NET_BUFFER **)(v6 + 8);
      v79 = PacketCount;
      if ( (unsigned __int64)Alignment->DataLength - 40 > 0xFFFF )
      {
        *(_DWORD *)(v6 + 140) = -1073741285;
        return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v41 + 120LL), v5, 259, 0, 0, 0);
      }
      v43 = 0LL;
      DataBuffer = NdisGetDataBuffer(Alignment, 0x28u, Storage, 1u, 0);
      v81 = 6;
      v45 = 40;
      v46 = (unsigned __int8)DataBuffer[6];
      v74 = DataBuffer[6];
      NetioAdvanceNetBuffer(Alignment, 0x28u);
      v47 = 40;
      v48 = 0x1000080000000001LL;
      while ( (unsigned __int8)v46 <= 0x3Cu && _bittest64(&v48, v46) )
      {
        v49 = (unsigned __int8 *)NdisGetDataBuffer(Alignment, 2u, &v77, 1u, 0);
        v50 = 8 * (v49[1] + 1);
        NetioAdvanceNetBuffer(Alignment, v50);
        v47 += v50;
        if ( v74 != 60 )
        {
          v45 = v47;
          v81 = v47 - v50;
        }
        v46 = *v49;
        v74 = v46;
      }
      v75 = v45;
      NetioRetreatNetBuffer(Alignment, v47, 0);
      v5 = v83;
      v51 = v45;
      v52 = v85;
      v77 = v51;
      v53 = v51 + 8;
      if ( (int)v51 + 16 <= v13 )
      {
        if ( *(_QWORD *)(v85 + 160) )
          DataLength = Alignment->DataLength;
        else
          DataLength = ((_WORD)v13 - (_WORD)v51 - 8) & 0xFFF8;
        v76 = DataLength;
        LOBYTE(v72) = 0;
        v55 = NetioAllocateAndReferenceFragmentNetBufferList(
                v85,
                v51,
                DataLength,
                v53,
                *((unsigned __int16 *)v80 + 61),
                v72);
        v86 = v55;
        v56 = v55;
        if ( v55 )
        {
          LODWORD(v83) = 0;
          v59 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v75;
          NetioAdvanceNetBufferList(v55, (unsigned __int16)v53);
          NextFragmentId = IppGenerateNextFragmentId(*(_QWORD *)(v5 + 200), v80, 0x7FFFFFFFLL);
          v62 = *(__int64 **)(v56 + 8);
          v78 = _byteswap_ulong(NextFragmentId);
          if ( v62 )
          {
            v63 = v83;
            do
            {
              v64 = *((_WORD *)v62 + 12);
              if ( Alignment->DataLength - v77 > v76 || v73 )
              {
                NetioRetreatNetBuffer((struct _NET_BUFFER *)v62, 8u, 0);
                v43 = NdisGetDataBuffer((PNET_BUFFER)v62, 8u, 0LL, 1u, 0);
                *v43 = v46;
                v43[1] = 0;
                *((_WORD *)v43 + 1) = __ROR2__(v63, 8);
                *((_DWORD *)v43 + 1) = v78;
              }
              NetioRetreatNetBuffer((struct _NET_BUFFER *)v62, v77, 0);
              RtlCopyMdlToMdl(Alignment->MdlChain, Alignment->DataOffset, v62[4], *((unsigned int *)v62 + 10), v75, v87);
              if ( Alignment->DataLength - v77 > v76 || v73 )
              {
                v65 = NdisGetDataBuffer((PNET_BUFFER)v62, 0x28u, 0LL, 1u, 0);
                v61 = v75;
                v65[2] = __ROR2__(v75 + v64 - 32, 8);
                *((_BYTE *)v65 + v81) = 44;
              }
              else
              {
                v61 = v75;
              }
              if ( v59 == v64 )
              {
                Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
                v63 = 0;
                if ( Alignment )
                  v59 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v61;
                else
                  v59 = 0;
              }
              else
              {
                *((_WORD *)v43 + 1) |= 0x100u;
                v63 += v64;
                v59 -= v64;
              }
              if ( !v43 || (v43[3] & 1) == 0 )
                v78 = _byteswap_ulong(IppGenerateNextFragmentId(*(_QWORD *)(v5 + 200), v80, 0x7FFFFFFFLL));
              v62 = (__int64 *)*v62;
              v43 = 0LL;
            }
            while ( v62 );
            v52 = v85;
            v56 = v86;
          }
          if ( *(_QWORD *)(v56 + 160) )
            *(_DWORD *)(v56 + 160) ^= (*(_DWORD *)(v56 + 160) ^ ((*(_DWORD *)(v56 + 160) & 0xFFF00000) + 0x800000)) & 0x3FF00000;
          v66 = v79;
          v67 = v82;
          *(_DWORD *)(v84 + 44) += v79;
          *(_DWORD *)(v67 + 156) += v66;
          v68 = IppGetPacketCount(v56, v61);
          *(_DWORD *)(v69 + 52) += v68;
          *(_DWORD *)(v70 + 164) += v68;
          if ( (int)IPsecProcessOutboundFragList(41LL, v52, v56) >= 1 )
          {
            NetioDereferenceNetBufferList(v52, 0LL);
            result = NetioDereferenceNetBufferList(v56, 0LL);
            *(_QWORD *)(v5 + 8) = 0LL;
            return result;
          }
          NetioDereferenceNetBufferList(v52, 0LL);
          *(_QWORD *)(v5 + 8) = v56;
          goto LABEL_113;
        }
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_a69d091b3d2791d76faaea682bc1264a_Traceguids);
        }
      }
      v57 = v79;
      result = v84;
      v58 = v82;
      *(_DWORD *)(v52 + 140) = -1073741670;
      *(_DWORD *)(result + 48) += v57;
      *(_DWORD *)(v58 + 160) += v57;
      return result;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_a69d091b3d2791d76faaea682bc1264a_Traceguids);
    }
    result = *(_QWORD *)(v5 + 8);
    *(_DWORD *)(result + 140) = -1073741285;
  }
  else if ( (unsigned int)(v22 - 1) <= 1 )
  {
    v34 = IppGetPacketCount(v6, v24);
    *(_DWORD *)(v35 + 172) += v34;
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
