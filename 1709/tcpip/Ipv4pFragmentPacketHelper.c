/*
 * XREFs of Ipv4pFragmentPacketHelper @ 0x1C0043A40
 * Callers:
 *     <none>
 * Callees:
 *     ShimIpPacketOutV4 @ 0x1C0043E30 (ShimIpPacketOutV4.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C0086870 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     IppGetPacketCount @ 0x1C00A12AC (IppGetPacketCount.c)
 *     Ipv4pFillPacketChecksum @ 0x1C00AA4D0 (Ipv4pFillPacketChecksum.c)
 *     IppDiscardSendPackets @ 0x1C00B88EC (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     IPsecProcessOutboundFragList @ 0x1C01882B0 (IPsecProcessOutboundFragList.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C0190214 (Ipv4pCompactFragmentationHeader.c)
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

__int64 __fastcall Ipv4pFragmentPacketHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 v6; // rbx
  unsigned __int16 *v7; // r12
  __int64 v8; // rsi
  unsigned int v9; // r15d
  int v10; // r13d
  ULONG v11; // r12d
  bool v12; // si
  char v13; // r14
  int *v14; // r14
  int v15; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v17; // r13
  int v18; // r13d
  _QWORD *v19; // rax
  __int64 v20; // rdx
  int *v21; // rsi
  int v22; // eax
  ULONG v23; // eax
  __int64 v24; // rcx
  __int64 *v25; // rsi
  __int64 *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdi
  __int64 v29; // rcx
  _BYTE *v30; // rax
  __int64 **i; // rdi
  __int64 *v32; // rcx
  char *v33; // rax
  __int64 result; // rax
  __int64 v35; // r12
  _QWORD *j; // rdi
  int v37; // r9d
  unsigned int v38; // r8d
  __int64 v39; // rdx
  __int64 v40; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v42; // rcx
  __int64 v43; // rax
  int v44; // eax
  __int64 v45; // r9
  __int64 LockArray_high; // rdx
  __int64 v47; // r13
  _DWORD *v48; // r14
  __int64 v49; // rcx
  _BYTE *v50; // rax
  size_t v51; // rsi
  unsigned __int16 v52; // r15
  __int64 v53; // rax
  __int64 v54; // r15
  char *v55; // rdx
  __int64 v56; // r8
  __int64 v57; // r9
  struct _NET_BUFFER *Alignment; // r13
  __int64 *v59; // r12
  unsigned int v60; // r15d
  unsigned int v61; // eax
  __int16 v62; // r14
  size_t v63; // rbx
  unsigned __int16 v64; // r14
  unsigned __int16 v65; // ax
  __int64 v66; // rcx
  char *v67; // rdx
  size_t v68; // r8
  char *v69; // rax
  _BYTE *v70; // rdx
  __int64 v71; // rcx
  char *v72; // rdx
  __int16 v73; // ax
  __int16 v74; // cx
  bool v75; // zf
  int PacketCount; // eax
  __int64 v77; // rdx
  __int64 v78; // r9
  int v79; // eax
  __int64 v80; // r8
  ULONG Priority; // [rsp+28h] [rbp-170h]
  ULONG Priorityb; // [rsp+28h] [rbp-170h]
  ULONG Prioritya; // [rsp+28h] [rbp-170h]
  unsigned __int16 v84; // [rsp+50h] [rbp-148h]
  unsigned __int16 *v85; // [rsp+58h] [rbp-140h]
  __int64 v86; // [rsp+58h] [rbp-140h]
  char *v87; // [rsp+58h] [rbp-140h]
  int v88; // [rsp+60h] [rbp-138h]
  unsigned int v89; // [rsp+60h] [rbp-138h]
  __int16 v90; // [rsp+60h] [rbp-138h]
  int v91; // [rsp+64h] [rbp-134h]
  __int16 v92; // [rsp+64h] [rbp-134h]
  __int64 v93; // [rsp+68h] [rbp-130h]
  _WORD *DataBuffer; // [rsp+68h] [rbp-130h]
  _DWORD *v97; // [rsp+88h] [rbp-110h]
  __int64 v98; // [rsp+90h] [rbp-108h]
  __int64 v99; // [rsp+98h] [rbp-100h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A0h] [rbp-F8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v101; // [rsp+B8h] [rbp-E0h] BYREF
  _BYTE Src[6]; // [rsp+D0h] [rbp-C8h] BYREF
  __int16 v103; // [rsp+D6h] [rbp-C2h]
  char Storage[64]; // [rsp+110h] [rbp-88h] BYREF

  v4 = a2;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = a1;
  v7 = *(unsigned __int16 **)(a2 + 8);
  v85 = v7;
  if ( (*(_BYTE *)(a1 + 176) & 0x10) == 0 )
  {
    v25 = *(__int64 **)(v5 + 8);
    v9 = *(_DWORD *)(a2 + 84);
    if ( *((_DWORD *)v25 + 6) > v9 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 272) + 6LL) & 0x40) == 0 )
        goto LABEL_83;
      v37 = *((_DWORD *)v25 + 23) >> 7;
      Prioritya = _byteswap_ulong(v9);
      LOBYTE(v37) = (*((_DWORD *)v25 + 23) & 0x80) == 0;
      goto LABEL_54;
    }
LABEL_34:
    result = *(_QWORD *)(v6 + 8);
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v8 = *(_QWORD *)(a1 + 200);
  if ( v8 )
  {
    if ( *(_DWORD *)(v8 + 148) < *(_DWORD *)(a2 + 84) )
    {
      v38 = (*(_BYTE *)(v8 + 40) & 8) != 0 ? *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 8LL) + 452LL) : 240;
      if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v8 + 152) >= v38 )
        Ipv4pPathMtuDiscoveryTimeout(v8, *(_QWORD *)(*(_QWORD *)v8 + 8LL), a2);
    }
    v9 = *(_DWORD *)(v8 + 148);
  }
  else
  {
    v9 = *(_DWORD *)(a2 + 84);
  }
  if ( (unsigned __int8)(((*(_BYTE *)(v6 + 90) >> 3) & 3) - 2) <= 1u )
    v9 = *(_DWORD *)(v4 + 84);
  v10 = *(unsigned __int16 *)(v6 + 60);
  v11 = *(_DWORD *)(v6 + 188);
  v91 = *(_DWORD *)(v4 + 24);
  v12 = (*(_BYTE *)(v6 + 88) & 4) != 0;
  v13 = 0;
  v88 = v10;
  v93 = *(_QWORD *)(v6 + 216);
  if ( KeGetCurrentIrql() == 2 )
  {
    v14 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v15 = *v14;
    if ( *v14 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v17 = v14 + 20;
    }
    else if ( v15 )
    {
      if ( v15 == 2 )
      {
        v17 = v14 + 16;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
      }
      else
      {
        if ( v15 != 3 )
          goto LABEL_11;
        ++v14[26];
        v17 = v14 + 2;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
      }
    }
    else
    {
      *v14 = 3;
      memset(v14 + 14, 0, 0x30uLL);
      v17 = v14 + 2;
      memset(v14 + 2, 0, 0x30uLL);
      v14[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    *((_QWORD *)v17 + 4) = DpcTimeCount;
    v10 = v88;
LABEL_11:
    v13 = 1;
  }
  Priorityb = v11;
  v7 = v85;
  v18 = ShimIpPacketOutV4(v93, (int)v6 + 224, (_DWORD)v85, v91, v10, Priorityb, v9, 0, v5);
  v19 = (_QWORD *)WfpNblInfoGet(v5);
  if ( v19 && v19 != MmBadPointer )
  {
    v35 = v19[3];
    if ( v35 )
    {
      if ( (unsigned int)IPSecIsPacketContextOutbound(v19[3]) )
      {
        v39 = *(_QWORD *)(v35 + 504);
        if ( v39 )
        {
          IPSecUnPendPacket(0LL, v39, 0LL);
          *(_QWORD *)(v35 + 504) = 0LL;
        }
        if ( !(unsigned int)IPSecIsInboundContextTunnel(v35) || v18 )
        {
          v42 = v5;
        }
        else
        {
          if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
            && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v40, 0LL, 0LL) )
          {
            IPSecCleanupOutboundPacketState(v5);
            _InterlockedIncrement64(&qword_1C01F2D30);
            goto LABEL_44;
          }
          IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v35);
          v42 = v5;
          if ( !IsOutboundTunnelContextAllowOutboundClear )
          {
            if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v5, v9, v12) )
              v18 = IpSecOutboundPktTunnelProcessingCommon(0LL, v12, v5, 0LL);
            goto LABEL_44;
          }
        }
        IPSecCleanupOutboundPacketState(v42);
        goto LABEL_44;
      }
      IPSecCleanupInboundPacketState(v5);
    }
LABEL_44:
    v7 = v85;
  }
  if ( v5 )
    *(_DWORD *)(v5 + 136) &= ~0x800000u;
  if ( v13 )
  {
    v21 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v22 = *v21;
    if ( *v21 == 1 )
    {
      memset(&v101, 0, sizeof(v101));
      KeQueryDpcWatchdogInformation(&v101);
      v23 = v101.DpcTimeCount;
      v24 = 20LL;
LABEL_18:
      v21[v24 + 10] += v23 - v21[v24 + 8];
      goto LABEL_19;
    }
    if ( v22 == 2 )
    {
      v24 = 16LL;
      v23 = MEMORY[0xFFFFF78000000008];
      goto LABEL_18;
    }
    if ( v22 == 3 )
    {
      --v21[26];
      v23 = MEMORY[0xFFFFF78000000008];
      if ( !v21[26] )
        *v21 = 0;
      v24 = 2LL;
      goto LABEL_18;
    }
  }
LABEL_19:
  if ( v18 < 1 )
  {
    if ( !*(_DWORD *)(v5 + 160) )
    {
      v25 = *(__int64 **)(v5 + 8);
      v26 = v25;
      if ( !v25 )
      {
LABEL_24:
        if ( (*(_BYTE *)(*(_QWORD *)(v4 + 8) + 120LL) & 1) != 0
          && (*(_BYTE *)(v6 + 89) & 2) == 0
          && ((v27 = *(_QWORD *)(v6 + 8),
               v28 = *(_QWORD *)(v27 + 8),
               v86 = *(_QWORD *)(v27 + 144),
               v29 = *(_QWORD *)(v28 + 8),
               (*(_BYTE *)(v29 + 10) & 5) == 0)
            ? (v30 = MmMapLockedPagesSpecifyCache((PMDL)v29, 0, MmCached, 0LL, 0, 0x40000000u))
            : (v30 = *(_BYTE **)(v29 + 24)),
              v30[*(unsigned int *)(v28 + 16)] == 69 || (*(_BYTE *)(*(_QWORD *)(v4 + 8) + 120LL) & 2) != 0) )
        {
          LODWORD(v86) = v86 | 0x11;
          for ( i = *(__int64 ***)(*(_QWORD *)(v6 + 8) + 8LL); i; i = (__int64 **)*i )
          {
            v32 = i[1];
            if ( (*((_BYTE *)v32 + 10) & 5) != 0 )
              v33 = (char *)v32[3];
            else
              v33 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v32, 0, MmCached, 0LL, 0, 0x40000000u);
            *(_WORD *)&v33[*((unsigned int *)i + 4) + 10] = 0;
          }
          *(_QWORD *)(*(_QWORD *)(v6 + 8) + 144LL) = v86;
        }
        else
        {
          for ( j = *(_QWORD **)(*(_QWORD *)(v6 + 8) + 8LL); j; j = (_QWORD *)*j )
            Ipv4pFillPacketChecksum(j);
        }
        goto LABEL_34;
      }
      while ( *((_DWORD *)v26 + 6) <= v9 )
      {
        v26 = (__int64 *)*v26;
        if ( !v26 )
          goto LABEL_24;
      }
      if ( (*(_BYTE *)(v6 + 88) & 4) == 0 )
      {
LABEL_83:
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v47 = *(_QWORD *)(*(_QWORD *)(v4 + 96) + 8 * LockArray_high);
        v99 = v47;
        v48 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 40LL) + 18192LL) + 192 * LockArray_high);
        v49 = v25[1];
        v97 = v48;
        if ( (*(_BYTE *)(v49 + 10) & 5) != 0 )
          v50 = *(_BYTE **)(v49 + 24);
        else
          v50 = MmMapLockedPagesSpecifyCache((PMDL)v49, 0, MmCached, 0LL, 0, 0x40000000u);
        v51 = (unsigned __int8)(4 * (v50[*((unsigned int *)v25 + 4)] & 0xF));
        if ( (int)v51 + 8 > v9 )
        {
LABEL_92:
          *(_DWORD *)(v5 + 140) = -1073741670;
          result = IppGetPacketCount(v5, LockArray_high, a3, a4);
          *(_DWORD *)(v47 + 48) += result;
          v48[40] += result;
          return result;
        }
        LOBYTE(Priority) = 0;
        v52 = (v9 - v51) & 0xFFF8;
        v89 = v52;
        v53 = NetioAllocateAndReferenceFragmentNetBufferList(
                v5,
                (unsigned int)v51,
                v52,
                (unsigned int)v51,
                v7[61],
                Priority);
        v98 = v53;
        v54 = v53;
        if ( !v53 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_5ff2b02c933238f261899958d4e11639_Traceguids);
          }
          goto LABEL_92;
        }
        NetioAdvanceNetBufferList(v53, (unsigned int)v51);
        Alignment = *(struct _NET_BUFFER **)(v5 + 8);
        v59 = *(__int64 **)(v54 + 8);
        if ( Alignment )
        {
          v60 = v89;
          do
          {
            DataBuffer = NdisGetDataBuffer(Alignment, v51, Storage, 1u, 0);
            v61 = Ipv4pCompactFragmentationHeader(DataBuffer, Src);
            v62 = DataBuffer[3];
            v55 = (char *)*((unsigned __int16 *)&Alignment->NetBufferHeader.Link + 12);
            v63 = v61;
            v103 &= 0xE0u;
            v64 = 8 * __ROR2__(v62 & 0xFF1F, 8);
            v65 = v64;
            LOWORD(v55) = (_WORD)v55 - v51;
            v84 = v64;
            v92 = (__int16)v55;
            if ( (_WORD)v55 )
            {
              do
              {
                v90 = *((_WORD *)v59 + 12);
                if ( v65 == v64 )
                {
                  NetioRetreatNetBuffer(v59, (unsigned int)v51, 0LL);
                  v66 = v59[1];
                  if ( (*(_BYTE *)(v66 + 10) & 5) != 0 )
                    v67 = *(char **)(v66 + 24);
                  else
                    v67 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v66, 0, MmCached, 0LL, 0, 0x40000000u);
                  v68 = v51;
                  v69 = &v67[*((unsigned int *)v59 + 4)];
                  v70 = DataBuffer;
                }
                else
                {
                  NetioRetreatNetBuffer(v59, (unsigned int)v63, 0LL);
                  v71 = v59[1];
                  if ( (*(_BYTE *)(v71 + 10) & 5) != 0 )
                    v72 = *(char **)(v71 + 24);
                  else
                    v72 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v71, 0, MmCached, 0LL, 0, 0x40000000u);
                  v68 = v63;
                  v69 = &v72[*((unsigned int *)v59 + 4)];
                  v70 = Src;
                }
                v87 = v69;
                memmove(v69, v70, v68);
                if ( Alignment->DataLength - (int)v51 > v60 )
                {
                  v55 = v87;
                  *((_WORD *)v87 + 1) = __ROR2__(*((_WORD *)v59 + 12), 8);
                  v73 = 0;
                  v74 = *((_WORD *)v87 + 3) | __ROR2__(v84 >> 3, 8) & 0xFF1F;
                  v56 = 32LL;
                  if ( v92 != v90 )
                    v73 = 32;
                  *((_WORD *)v87 + 3) = v74 ^ (v74 ^ (v74 | v73)) & 0x20;
                }
                v59 = (__int64 *)*v59;
                v65 = v90 + v84;
                v75 = v92 == v90;
                v92 -= v90;
                v84 += v90;
              }
              while ( !v75 );
            }
            Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
          }
          while ( Alignment );
          v6 = a1;
          v4 = a2;
          v48 = v97;
          v54 = v98;
        }
        PacketCount = IppGetPacketCount(v5, v55, v56, v57);
        *(_DWORD *)(v99 + 44) += PacketCount;
        v48[39] += PacketCount;
        v79 = IppGetPacketCount(v54, v77, v99, v78);
        *(_DWORD *)(v80 + 52) += v79;
        v48[41] += v79;
        if ( (int)IPsecProcessOutboundFragList(0LL, v5, v54) >= 1 )
        {
          NetioDereferenceNetBufferList(v5, 0LL);
          NetioDereferenceNetBufferList(v54, 0LL);
          result = 0LL;
          *(_QWORD *)(v6 + 8) = 0LL;
          return result;
        }
        NetioDereferenceNetBufferList(v5, 0LL);
        *(_QWORD *)(v6 + 8) = v54;
        goto LABEL_24;
      }
      Prioritya = 0;
      v37 = 0;
LABEL_54:
      *(_DWORD *)(v5 + 140) = -1073741306;
      return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v7 + 40LL), v6, 258, v37, 0, Prioritya);
    }
    goto LABEL_34;
  }
  v43 = (unsigned int)(v18 - 1);
  if ( (unsigned int)v43 <= 1 )
  {
    LODWORD(v43) = HIDWORD(KeGetPcr()[1].LockArray);
    v44 = IppGetPacketCount(v5, v20, a3, qword_1C01E8710 + 192 * v43);
    *(_DWORD *)(v45 + 172) += v44;
    result = *(_QWORD *)(v6 + 8);
    *(_DWORD *)(result + 140) = -1073741285;
  }
  else
  {
    NetioDereferenceNetBufferList(*(_QWORD *)(v6 + 8), 0LL);
    result = 0LL;
    *(_QWORD *)(v6 + 8) = 0LL;
  }
  return result;
}
