/*
 * XREFs of Ipv4pFragmentPacketHelper @ 0x1C006AEB0
 * Callers:
 *     <none>
 * Callees:
 *     ShimIpPacketOutV4 @ 0x1C006B9D0 (ShimIpPacketOutV4.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C0077810 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv4pFillPacketChecksum @ 0x1C00A7D94 (Ipv4pFillPacketChecksum.c)
 *     IppGetPacketCount @ 0x1C00AB268 (IppGetPacketCount.c)
 *     IppDiscardSendPackets @ 0x1C00B7DEC (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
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

__int64 __fastcall Ipv4pFragmentPacketHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  __int64 v3; // r12
  __int64 v4; // r14
  unsigned __int16 *v5; // r15
  __int64 *v6; // rdi
  unsigned int v7; // ebx
  int v8; // r9d
  __int64 result; // rax
  __int64 v10; // rbx
  unsigned int v11; // r8d
  int v12; // r13d
  int v13; // ebp
  ULONG v14; // r15d
  int v15; // r12d
  bool v16; // si
  char v17; // r14
  int *v18; // rdi
  int v19; // eax
  int *v20; // rax
  __int64 DpcTimeCount; // rcx
  int v22; // eax
  int v23; // ebp
  _QWORD *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v30; // rcx
  int *v31; // rdi
  int v32; // eax
  _DWORD *v33; // rcx
  ULONG v34; // eax
  int PacketCount; // eax
  __int64 v36; // r9
  __int64 *v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rcx
  __int64 v40; // rbx
  __int64 v41; // rcx
  _BYTE *v42; // rax
  __int64 LockArray_high; // rdx
  _DWORD *v44; // rbp
  _DWORD *v45; // rsi
  __int64 v46; // rcx
  _BYTE *v47; // rax
  size_t v48; // r13
  unsigned __int16 v49; // bx
  __int64 v50; // rax
  __int64 v51; // rdi
  struct _NET_BUFFER *v52; // r14
  struct _NET_BUFFER *Alignment; // rbx
  char *DataBuffer; // rax
  ULONG v55; // r15d
  char *v56; // r12
  int v57; // ecx
  int v58; // ebp
  unsigned __int8 *v59; // rsi
  char v60; // r14
  bool v61; // zf
  int v62; // edi
  __int64 v63; // rax
  unsigned int v64; // edi
  __int16 v65; // r12
  unsigned __int16 v66; // r12
  unsigned __int16 v67; // si
  __int16 k; // r14
  __int16 v69; // bp
  unsigned int CurrentMdlOffset; // eax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  size_t v73; // r8
  __int128 *p_Src; // rdx
  PMDL v75; // rcx
  char *v76; // rdi
  __int64 *v77; // rax
  unsigned int m; // ecx
  __int64 *v79; // rax
  unsigned int n; // ecx
  _QWORD *v81; // rax
  __int64 v82; // rcx
  __int64 **i; // rbx
  __int64 *v84; // rcx
  char *v85; // rax
  _QWORD *j; // rbx
  ULONG BugCheckOnFailure; // [rsp+20h] [rbp-168h]
  ULONG Priority; // [rsp+28h] [rbp-160h]
  ULONG Prioritya; // [rsp+28h] [rbp-160h]
  __int64 v92; // [rsp+58h] [rbp-130h]
  unsigned __int16 *v93; // [rsp+60h] [rbp-128h]
  struct _NET_BUFFER *v94; // [rsp+60h] [rbp-128h]
  __int64 v95; // [rsp+68h] [rbp-120h]
  __int64 v96; // [rsp+70h] [rbp-118h]
  unsigned int v97; // [rsp+70h] [rbp-118h]
  _DWORD *v98; // [rsp+78h] [rbp-110h]
  __int64 v99; // [rsp+80h] [rbp-108h]
  __int128 *v100; // [rsp+88h] [rbp-100h]
  _DWORD *v101; // [rsp+90h] [rbp-F8h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+98h] [rbp-F0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v103; // [rsp+B0h] [rbp-D8h] BYREF
  __int128 Src; // [rsp+C8h] [rbp-C0h] BYREF
  int v105; // [rsp+D8h] [rbp-B0h]
  char Storage[64]; // [rsp+108h] [rbp-80h] BYREF

  v2 = a2;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = a1;
  v5 = *(unsigned __int16 **)(a2 + 8);
  v95 = v3;
  v93 = v5;
  if ( (*(_BYTE *)(a1 + 176) & 0x10) == 0 )
  {
    v6 = *(__int64 **)(v3 + 8);
    v7 = *(_DWORD *)(a2 + 84);
    if ( *((_DWORD *)v6 + 6) > v7 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 272) + 6LL) & 0x40) != 0 )
      {
        v8 = *((unsigned __int8 *)v6 + 92);
        Prioritya = _byteswap_ulong(v7);
        LOBYTE(v8) = (unsigned __int8)v8 >> 7 == 0;
LABEL_5:
        *(_DWORD *)(v3 + 140) = -1073741306;
        return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 120LL), v4, 258, v8, 0, Prioritya);
      }
      goto LABEL_70;
    }
    goto LABEL_144;
  }
  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 )
  {
    if ( *(_DWORD *)(v10 + 156) < *(_DWORD *)(a2 + 84) )
    {
      v11 = (*(_BYTE *)(v10 + 40) & 0x10) != 0 ? *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v10 + 8LL) + 444LL) : 240;
      if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v10 + 160) >= v11 )
      {
        Ipv4pPathMtuDiscoveryTimeout(v10, *(_QWORD *)(*(_QWORD *)v10 + 8LL), a2);
        v2 = a2;
      }
    }
    v7 = *(_DWORD *)(v10 + 156);
  }
  else
  {
    v7 = *(_DWORD *)(a2 + 84);
  }
  v12 = v4 + 224;
  v13 = *(_DWORD *)(v4 + 188);
  v14 = *(unsigned __int16 *)(v4 + 60);
  v15 = *(_DWORD *)(v2 + 24);
  v16 = (*(_BYTE *)(v4 + 88) & 4) != 0;
  v96 = *(_QWORD *)(v4 + 216);
  v17 = 0;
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
LABEL_25:
          *((_QWORD *)v20 + 4) = DpcTimeCount;
          goto LABEL_26;
        case 2:
          v20 = v18 + 16;
          break;
        case 3:
          ++v18[26];
          v20 = v18 + 2;
          break;
        default:
LABEL_26:
          v17 = 1;
          goto LABEL_27;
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
    goto LABEL_25;
  }
LABEL_27:
  BugCheckOnFailure = v14;
  v5 = v93;
  v22 = ShimIpPacketOutV4(v96, v12, (_DWORD)v93, v15, BugCheckOnFailure, v13, v7, 0, v95);
  v3 = v95;
  v23 = v22;
  v24 = (_QWORD *)WfpNblInfoGet(v95);
  if ( !v24 )
    goto LABEL_44;
  if ( v24 == MmBadPointer )
    goto LABEL_44;
  v26 = v24[3];
  if ( !v26 )
    goto LABEL_44;
  if ( !(unsigned int)IPSecIsPacketContextOutbound(v24[3]) )
  {
    IPSecCleanupInboundPacketState(v95);
    goto LABEL_44;
  }
  v27 = *(_QWORD *)(v26 + 504);
  if ( v27 )
  {
    IPSecUnPendPacket(0LL, v27, 0LL);
    *(_QWORD *)(v26 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v26) || v23 )
  {
    v30 = v95;
LABEL_43:
    IPSecCleanupOutboundPacketState(v30);
    goto LABEL_44;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v28, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(v95);
    _InterlockedIncrement64(&qword_1C01BAA90);
    goto LABEL_44;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v26);
  v30 = v95;
  if ( IsOutboundTunnelContextAllowOutboundClear )
    goto LABEL_43;
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v95, v7, v16) )
    v23 = IpSecOutboundPktTunnelProcessingCommon(0LL, v16, v95, 0LL);
LABEL_44:
  if ( v95 )
    *(_DWORD *)(v95 + 136) &= ~0x800000u;
  if ( v17 )
  {
    v31 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v32 = *v31;
    if ( *v31 == 1 )
    {
      memset(&v103, 0, sizeof(v103));
      KeQueryDpcWatchdogInformation(&v103);
      v34 = v103.DpcTimeCount;
      v33 = v31 + 20;
    }
    else if ( v32 == 2 )
    {
      v33 = v31 + 16;
      v34 = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      if ( v32 != 3 )
        goto LABEL_55;
      --v31[26];
      v33 = v31 + 2;
      v34 = MEMORY[0xFFFFF78000000008];
      if ( !v31[26] )
        *v31 = 0;
    }
    v33[10] += v34 - v33[8];
  }
LABEL_55:
  if ( v23 < 1 )
  {
    if ( !*(_DWORD *)(v95 + 160) )
    {
      v6 = *(__int64 **)(v95 + 8);
      v37 = v6;
      if ( !v6 )
      {
LABEL_63:
        v4 = a1;
LABEL_64:
        v38 = a2;
        if ( (*(_BYTE *)(*(_QWORD *)(a2 + 8) + 120LL) & 1) != 0
          && (*(_BYTE *)(v4 + 89) & 2) == 0
          && ((v39 = *(_QWORD *)(v4 + 8),
               v40 = *(_QWORD *)(v39 + 8),
               v92 = *(_QWORD *)(v39 + 144),
               v41 = *(_QWORD *)(v40 + 8),
               (*(_BYTE *)(v41 + 10) & 5) == 0)
            ? (v42 = MmMapLockedPagesSpecifyCache((PMDL)v41, 0, MmCached, 0LL, 0, 0x40000000u))
            : (v42 = *(_BYTE **)(v41 + 24)),
              v42[*(unsigned int *)(v40 + 16)] == 69 || (*(_BYTE *)(*(_QWORD *)(v38 + 8) + 120LL) & 2) != 0) )
        {
          LODWORD(v92) = v92 | 0x11;
          for ( i = *(__int64 ***)(*(_QWORD *)(v4 + 8) + 8LL); i; i = (__int64 **)*i )
          {
            v84 = i[1];
            if ( (*((_BYTE *)v84 + 10) & 5) != 0 )
              v85 = (char *)v84[3];
            else
              v85 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v84, 0, MmCached, 0LL, 0, 0x40000000u);
            *(_WORD *)&v85[*((unsigned int *)i + 4) + 10] = 0;
          }
          *(_QWORD *)(*(_QWORD *)(v4 + 8) + 144LL) = v92;
        }
        else
        {
          for ( j = *(_QWORD **)(*(_QWORD *)(v4 + 8) + 8LL); j; j = (_QWORD *)*j )
            Ipv4pFillPacketChecksum(j);
        }
        goto LABEL_144;
      }
      while ( *((_DWORD *)v37 + 6) <= v7 )
      {
        v37 = (__int64 *)*v37;
        if ( !v37 )
          goto LABEL_63;
      }
      LODWORD(v4) = a1;
      if ( (*(_BYTE *)(a1 + 88) & 4) != 0 )
      {
        Prioritya = 0;
        v8 = 0;
        goto LABEL_5;
      }
      v2 = a2;
LABEL_70:
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v44 = *(_DWORD **)(*(_QWORD *)(v2 + 96) + 8 * LockArray_high);
      v101 = v44;
      v45 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 120LL) + 20216LL) + 192 * LockArray_high);
      v46 = v6[1];
      v98 = v45;
      if ( (*(_BYTE *)(v46 + 10) & 5) != 0 )
        v47 = *(_BYTE **)(v46 + 24);
      else
        v47 = MmMapLockedPagesSpecifyCache((PMDL)v46, 0, MmCached, 0LL, 0, 0x40000000u);
      v48 = (unsigned __int8)(4 * (v47[*((unsigned int *)v6 + 4)] & 0xF));
      if ( (int)v48 + 8 > v7 )
        goto LABEL_79;
      LOBYTE(Priority) = 0;
      v49 = (v7 - v48) & 0xFFF8;
      v97 = v49;
      v50 = NetioAllocateAndReferenceFragmentNetBufferList(
              v3,
              (unsigned int)v48,
              v49,
              (unsigned int)v48,
              v5[61],
              Priority);
      v99 = v50;
      v51 = v50;
      if ( !v50 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_09a8f9379f4f9e9329e97dcd0f1dd5e9_Traceguids);
        }
LABEL_79:
        *(_DWORD *)(v3 + 140) = -1073741670;
        result = IppGetPacketCount(v3, LockArray_high);
        v44[12] += result;
        v45[40] += result;
        return result;
      }
      NetioAdvanceNetBufferList(v50, (unsigned int)v48);
      v52 = *(struct _NET_BUFFER **)(v3 + 8);
      Alignment = *(struct _NET_BUFFER **)(v51 + 8);
      v94 = v52;
      if ( v52 )
      {
        do
        {
          DataBuffer = (char *)NdisGetDataBuffer(v52, v48, Storage, 1u, 0);
          v55 = 20;
          v100 = (__int128 *)DataBuffer;
          v56 = DataBuffer;
          v57 = *((_DWORD *)DataBuffer + 4);
          v58 = (unsigned __int8)(4 * (*DataBuffer & 0xF)) - 20;
          v61 = *DataBuffer == 69;
          Src = *(_OWORD *)DataBuffer;
          v105 = v57;
          if ( v61 )
          {
            v55 = (unsigned __int8)(4 * (Src & 0xF));
          }
          else
          {
            v59 = (unsigned __int8 *)(DataBuffer + 20);
            if ( v58 )
            {
              do
              {
                v60 = *v59;
                v61 = *v59 == 0;
                if ( (*v59 & 0x80u) != 0 )
                {
                  v62 = v59[1];
                  memmove((char *)&Src + v55, v59, v59[1]);
                  v55 += v62;
                  v61 = v60 == 0;
                }
                if ( v61 )
                  break;
                if ( v60 == 1 )
                {
                  --v58;
                  ++v59;
                }
                else
                {
                  v63 = v59[1];
                  v58 -= v63;
                  v59 += v63;
                }
              }
              while ( v58 );
              v52 = v94;
            }
            v64 = -v55 & 3;
            if ( v64 )
            {
              memset((char *)&Src + v55, 0, v64);
              v55 += v64;
            }
            LOBYTE(Src) = (Src ^ (v55 >> 2)) & 0xF ^ Src;
          }
          v65 = *((_WORD *)v56 + 3);
          WORD3(Src) = BYTE6(Src) & 0xE0;
          v66 = 8 * __ROR2__(v65 & 0xFF1F, 8);
          v67 = v66;
          for ( k = *((_WORD *)&v52->NetBufferHeader.Link + 12) - v48; k; k -= v69 )
          {
            v69 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12);
            CurrentMdlOffset = Alignment->CurrentMdlOffset;
            if ( v67 == v66 )
            {
              if ( CurrentMdlOffset < (unsigned int)v48 )
              {
                NdisRetreatNetBufferDataStart(Alignment, v48, 0, NetioAllocateMdl);
              }
              else
              {
                Alignment->DataOffset -= v48;
                Alignment->DataLength += v48;
                Alignment->CurrentMdlOffset = CurrentMdlOffset - v48;
              }
              CurrentMdl = Alignment->CurrentMdl;
              if ( (CurrentMdl->MdlFlags & 5) != 0 )
              {
                MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
                v73 = v48;
                p_Src = v100;
              }
              else
              {
                MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
                p_Src = v100;
                v73 = v48;
              }
            }
            else
            {
              if ( CurrentMdlOffset < v55 )
              {
                NdisRetreatNetBufferDataStart(Alignment, v55, 0, NetioAllocateMdl);
              }
              else
              {
                Alignment->DataOffset -= v55;
                Alignment->DataLength += v55;
                Alignment->CurrentMdlOffset = CurrentMdlOffset - v55;
              }
              v75 = Alignment->CurrentMdl;
              if ( (v75->MdlFlags & 5) != 0 )
                MappedSystemVa = (char *)v75->MappedSystemVa;
              else
                MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v75, 0, MmCached, 0LL, 0, 0x40000000u);
              v73 = v55;
              p_Src = &Src;
            }
            v76 = &MappedSystemVa[Alignment->CurrentMdlOffset];
            memmove(v76, p_Src, v73);
            if ( v94->DataLength - (int)v48 > v97 )
            {
              *((_WORD *)v76 + 1) = __ROR2__(*((_WORD *)&Alignment->NetBufferHeader.Link + 12), 8);
              *((_WORD *)v76 + 3) |= __ROR2__(v67 >> 3, 8) & 0xFF1F;
              *((_WORD *)v76 + 3) |= 32 * (k != v69);
            }
            Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
            v67 += v69;
          }
          v52 = (struct _NET_BUFFER *)v94->Link.Alignment;
          v94 = v52;
        }
        while ( v52 );
        v3 = v95;
        v45 = v98;
        v51 = v99;
        v44 = v101;
      }
      v77 = *(__int64 **)(v3 + 8);
      if ( *(_QWORD *)(v3 + 160) )
      {
        m = ((*(_DWORD *)(v3 + 160) & 0xFFFFFu) + *((_DWORD *)v77 + 21) - 1) / (*(_DWORD *)(v3 + 160) & 0xFFFFFu);
      }
      else
      {
        for ( m = 0; v77; ++m )
          v77 = (__int64 *)*v77;
      }
      v44[11] += m;
      v45[39] += m;
      v79 = *(__int64 **)(v51 + 8);
      if ( *(_QWORD *)(v51 + 160) )
      {
        n = ((*(_DWORD *)(v51 + 160) & 0xFFFFFu) + *((_DWORD *)v79 + 21) - 1) / (*(_DWORD *)(v51 + 160) & 0xFFFFFu);
      }
      else
      {
        for ( n = 0; v79; ++n )
          v79 = (__int64 *)*v79;
      }
      v44[13] += n;
      v45[41] += n;
      v81 = (_QWORD *)WfpNblInfoGet(v3);
      if ( v81 )
      {
        if ( v81 != MmBadPointer )
        {
          v82 = v81[3];
          if ( v82 )
          {
            if ( (unsigned int)IPSecIsInboundContextTunnel(v82)
              && (int)IpSecOutboundPktTunnelProcessingCommon(0LL, 0LL, v51, 0LL) >= 1 )
            {
              NetioDereferenceNetBufferList(v3, 0LL);
              result = NetioDereferenceNetBufferList(v51, 0LL);
              *(_QWORD *)(a1 + 8) = 0LL;
              return result;
            }
          }
        }
      }
      NetioDereferenceNetBufferList(v3, 0LL);
      v4 = a1;
      *(_QWORD *)(a1 + 8) = v51;
      goto LABEL_64;
    }
    v4 = a1;
LABEL_144:
    result = *(_QWORD *)(v4 + 8);
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  if ( (unsigned int)(v23 - 1) <= 1 )
  {
    PacketCount = IppGetPacketCount(v95, v25);
    *(_DWORD *)(v36 + 172) += PacketCount;
    result = *(_QWORD *)(a1 + 8);
    *(_DWORD *)(result + 140) = -1073741285;
  }
  else
  {
    NetioDereferenceNetBufferList(*(_QWORD *)(a1 + 8), 0LL);
    result = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
