/*
 * XREFs of Ipv4pFragmentPacketHelper @ 0x1C006E7C0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C00410B0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     ShimIpPacketOutV4 @ 0x1C006EEF4 (ShimIpPacketOutV4.c)
 *     IppDiscardSendPackets @ 0x1C00BAAC8 (IppDiscardSendPackets.c)
 *     IppGetPacketCount @ 0x1C00BAB68 (IppGetPacketCount.c)
 *     Ipv4pFillPacketChecksum @ 0x1C00BB114 (Ipv4pFillPacketChecksum.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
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

__int64 __fastcall Ipv4pFragmentPacketHelper(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  __int64 v4; // rsi
  __int64 v5; // rdi
  unsigned __int16 *v6; // r13
  _DWORD *v7; // rbx
  unsigned int v8; // r14d
  int v9; // r15d
  int v10; // r12d
  UINT v11; // r13d
  bool v12; // bp
  char v13; // bl
  int *v14; // rbx
  int v15; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v17; // r15
  int v18; // r15d
  _QWORD *v19; // rax
  int *v20; // rbx
  int v21; // eax
  ULONG v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 *v25; // rbx
  __int64 *v26; // rax
  __int64 v27; // rsi
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rcx
  _BYTE *v31; // rax
  __int64 **k; // rbx
  __int64 *v33; // rcx
  char *v34; // rax
  __int64 result; // rax
  __int64 LockArray_high; // rdx
  __int64 v37; // r12
  _DWORD *v38; // r15
  __int64 v39; // rcx
  _BYTE *v40; // rax
  size_t v41; // rbp
  unsigned __int16 v42; // r14
  __int64 v43; // rax
  __int64 v44; // r13
  struct _NET_BUFFER *v45; // r12
  struct _NET_BUFFER *Alignment; // r14
  unsigned int v47; // esi
  unsigned __int8 *DataBuffer; // rax
  ULONG v49; // r15d
  unsigned __int8 *v50; // r8
  int v51; // ecx
  int v52; // edi
  __int16 v53; // di
  unsigned __int16 v54; // di
  unsigned __int16 v55; // cx
  unsigned __int8 *v56; // r13
  unsigned int CurrentMdlOffset; // eax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  size_t v60; // r8
  unsigned __int8 *v61; // rdx
  char *v62; // rbx
  __int64 *v63; // rax
  unsigned int i; // ecx
  __int64 *v65; // rax
  unsigned int j; // ecx
  _QWORD *v67; // rax
  __int64 v68; // r8
  PMDL v69; // rcx
  __int64 v70; // r12
  _QWORD *m; // rbx
  int v72; // r9d
  unsigned int v73; // r8d
  __int64 v75; // rdx
  __int64 v76; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v78; // rcx
  int PacketCount; // eax
  __int64 v80; // r9
  unsigned __int8 *v81; // r13
  char v82; // al
  bool v83; // zf
  int v84; // ebx
  __int64 v85; // rax
  unsigned int v86; // ebx
  __int64 v87; // rcx
  __int64 v88; // r8
  UINT AlignOffset; // [rsp+20h] [rbp-168h]
  ULONG Priority; // [rsp+28h] [rbp-160h]
  ULONG Prioritya; // [rsp+28h] [rbp-160h]
  unsigned __int16 v92; // [rsp+50h] [rbp-138h]
  char v93; // [rsp+50h] [rbp-138h]
  __int16 v94; // [rsp+52h] [rbp-136h]
  int Src; // [rsp+58h] [rbp-130h]
  unsigned int Srca; // [rsp+58h] [rbp-130h]
  unsigned __int8 *Srcb; // [rsp+58h] [rbp-130h]
  __int16 Srcc; // [rsp+58h] [rbp-130h]
  __int64 v100; // [rsp+60h] [rbp-128h]
  unsigned __int16 *v101; // [rsp+68h] [rbp-120h]
  __int64 v102; // [rsp+68h] [rbp-120h]
  __int64 v103; // [rsp+70h] [rbp-118h]
  _DWORD *v104; // [rsp+70h] [rbp-118h]
  __int64 v106; // [rsp+80h] [rbp-108h]
  __int64 v107; // [rsp+88h] [rbp-100h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+90h] [rbp-F8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v109; // [rsp+A8h] [rbp-E0h] BYREF
  __int128 v110; // [rsp+C0h] [rbp-C8h] BYREF
  int v111; // [rsp+D0h] [rbp-B8h]
  char Storage[64]; // [rsp+100h] [rbp-88h] BYREF

  v3 = a2;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = a1;
  v6 = *(unsigned __int16 **)(a2 + 8);
  v106 = v4;
  v101 = v6;
  if ( (*(_BYTE *)(a1 + 176) & 0x10) == 0 )
  {
    v25 = *(__int64 **)(v4 + 8);
    v8 = *(_DWORD *)(a2 + 84);
    if ( *((_DWORD *)v25 + 6) > v8 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 272) + 6LL) & 0x40) == 0 )
      {
LABEL_45:
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v37 = *(_QWORD *)(*(_QWORD *)(v3 + 96) + 8 * LockArray_high);
        v107 = v37;
        v38 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 40LL) + 18208LL) + 192 * LockArray_high);
        v39 = v25[1];
        v104 = v38;
        if ( (*(_BYTE *)(v39 + 10) & 5) != 0 )
          v40 = *(_BYTE **)(v39 + 24);
        else
          v40 = MmMapLockedPagesSpecifyCache((PMDL)v39, 0, MmCached, 0LL, 0, 0x40000000u);
        v41 = (unsigned __int8)(4 * (v40[*((unsigned int *)v25 + 4)] & 0xF));
        if ( (int)v41 + 8 <= v8 )
        {
          LOBYTE(Priority) = 0;
          v42 = (v8 - v41) & 0xFFF8;
          Srca = v42;
          v43 = NetioAllocateAndReferenceFragmentNetBufferList(
                  v4,
                  (unsigned int)v41,
                  v42,
                  (unsigned int)v41,
                  v6[61],
                  Priority);
          v102 = v43;
          v44 = v43;
          if ( v43 )
          {
            NetioAdvanceNetBufferList(v43, (unsigned int)v41);
            v45 = *(struct _NET_BUFFER **)(v4 + 8);
            Alignment = *(struct _NET_BUFFER **)(v44 + 8);
            if ( v45 )
            {
              v47 = Srca;
              do
              {
                DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v45, v41, Storage, 1u, 0);
                v49 = 20;
                Srcb = DataBuffer;
                v50 = DataBuffer;
                v51 = *((_DWORD *)DataBuffer + 4);
                v52 = (unsigned __int8)(4 * (*DataBuffer & 0xF)) - 20;
                v83 = *DataBuffer == 69;
                v110 = *(_OWORD *)DataBuffer;
                v111 = v51;
                if ( v83 )
                {
                  v49 = (unsigned __int8)(4 * (v110 & 0xF));
                }
                else
                {
                  v81 = DataBuffer + 20;
                  if ( v52 )
                  {
                    do
                    {
                      v82 = *v81;
                      v93 = *v81;
                      v83 = *v81 == 0;
                      if ( (*v81 & 0x80u) != 0 )
                      {
                        v84 = v81[1];
                        memmove((char *)&v110 + v49, v81, v81[1]);
                        v82 = v93;
                        v49 += v84;
                        v83 = v93 == 0;
                      }
                      if ( v83 )
                        break;
                      if ( v82 == 1 )
                      {
                        --v52;
                        v85 = 1LL;
                      }
                      else
                      {
                        v85 = v81[1];
                        v52 -= v85;
                      }
                      v81 += v85;
                    }
                    while ( v52 );
                    v50 = Srcb;
                  }
                  v86 = -v49 & 3;
                  if ( v86 )
                  {
                    memset((char *)&v110 + v49, 0, v86);
                    v50 = Srcb;
                    v49 += v86;
                  }
                  LOBYTE(v110) = (v110 ^ (v49 >> 2)) & 0xF ^ v110;
                }
                v53 = *((_WORD *)v50 + 3);
                WORD3(v110) = BYTE6(v110) & 0xE0;
                v54 = 8 * __ROR2__(v53 & 0xFF1F, 8);
                v55 = v54;
                v92 = v54;
                v94 = *((_WORD *)&v45->NetBufferHeader.Link + 12) - v41;
                if ( v94 )
                {
                  v56 = Srcb;
                  do
                  {
                    Srcc = *((_WORD *)&Alignment->NetBufferHeader.Link + 12);
                    CurrentMdlOffset = Alignment->CurrentMdlOffset;
                    if ( v55 == v54 )
                    {
                      if ( CurrentMdlOffset >= (unsigned int)v41 )
                      {
                        Alignment->DataOffset -= v41;
                        Alignment->DataLength += v41;
                        Alignment->CurrentMdlOffset = CurrentMdlOffset - v41;
                      }
                      else
                      {
                        NdisRetreatNetBufferDataStart(Alignment, v41, 0, NetioAllocateMdl);
                      }
                      CurrentMdl = Alignment->CurrentMdl;
                      if ( (CurrentMdl->MdlFlags & 5) != 0 )
                        MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
                      else
                        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(
                                                   CurrentMdl,
                                                   0,
                                                   MmCached,
                                                   0LL,
                                                   0,
                                                   0x40000000u);
                      v60 = v41;
                      v61 = v56;
                    }
                    else
                    {
                      if ( CurrentMdlOffset >= v49 )
                      {
                        Alignment->DataOffset -= v49;
                        Alignment->DataLength += v49;
                        Alignment->CurrentMdlOffset = CurrentMdlOffset - v49;
                      }
                      else
                      {
                        NdisRetreatNetBufferDataStart(Alignment, v49, 0, NetioAllocateMdl);
                      }
                      v69 = Alignment->CurrentMdl;
                      if ( (v69->MdlFlags & 5) != 0 )
                        MappedSystemVa = (char *)v69->MappedSystemVa;
                      else
                        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v69, 0, MmCached, 0LL, 0, 0x40000000u);
                      v60 = v49;
                      v61 = (unsigned __int8 *)&v110;
                    }
                    v62 = &MappedSystemVa[Alignment->CurrentMdlOffset];
                    memmove(v62, v61, v60);
                    if ( v45->DataLength - (int)v41 > v47 )
                    {
                      *((_WORD *)v62 + 1) = __ROR2__(*((_WORD *)&Alignment->NetBufferHeader.Link + 12), 8);
                      *((_WORD *)v62 + 3) |= __ROR2__(v92 >> 3, 8) & 0xFF1F;
                      *((_WORD *)v62 + 3) |= 32 * (v94 != Srcc);
                    }
                    Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
                    v55 = Srcc + v92;
                    v83 = v94 == Srcc;
                    v94 -= Srcc;
                    v92 += Srcc;
                  }
                  while ( !v83 );
                }
                v45 = (struct _NET_BUFFER *)v45->Link.Alignment;
              }
              while ( v45 );
              v5 = a1;
              v4 = v106;
              v38 = v104;
              v44 = v102;
            }
            v63 = *(__int64 **)(v4 + 8);
            if ( *(_QWORD *)(v4 + 160) )
            {
              i = ((*(_DWORD *)(v4 + 160) & 0xFFFFFu) + *((_DWORD *)v63 + 21) - 1) / (*(_DWORD *)(v4 + 160) & 0xFFFFFu);
            }
            else
            {
              for ( i = 0; v63; ++i )
                v63 = (__int64 *)*v63;
            }
            *(_DWORD *)(v107 + 44) += i;
            v38[39] += i;
            v65 = *(__int64 **)(v44 + 8);
            if ( *(_QWORD *)(v44 + 160) )
            {
              j = ((*(_DWORD *)(v44 + 160) & 0xFFFFFu) + *((_DWORD *)v65 + 21) - 1)
                / (*(_DWORD *)(v44 + 160) & 0xFFFFFu);
            }
            else
            {
              for ( j = 0; v65; ++j )
                v65 = (__int64 *)*v65;
            }
            *(_DWORD *)(v107 + 52) += j;
            v38[41] += j;
            v67 = (_QWORD *)WfpNblInfoGet(v4);
            if ( v67 )
            {
              if ( v67 != MmBadPointer )
              {
                v87 = v67[3];
                if ( v87 )
                {
                  if ( (unsigned int)IPSecIsInboundContextTunnel(v87)
                    && (int)IpSecOutboundPktTunnelProcessingCommon(0LL, 0LL, v44, 0LL) >= 1 )
                  {
                    NetioDereferenceNetBufferList(v4, 0LL, v68);
                    result = NetioDereferenceNetBufferList(v44, 0LL, v88);
                    *(_QWORD *)(v5 + 8) = 0LL;
                    return result;
                  }
                }
              }
            }
            NetioDereferenceNetBufferList(v4, 0LL, v68);
            *(_QWORD *)(v5 + 8) = v44;
            goto LABEL_25;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_5ff2b02c933238f261899958d4e11639_Traceguids);
          }
        }
        *(_DWORD *)(v4 + 140) = -1073741670;
        result = IppGetPacketCount(v4, LockArray_high, a3);
        *(_DWORD *)(v37 + 48) += result;
        v38[40] += result;
        return result;
      }
      v72 = *((_DWORD *)v25 + 23) >> 7;
      Prioritya = _byteswap_ulong(v8);
      LOBYTE(v72) = (*((_DWORD *)v25 + 23) & 0x80) == 0;
LABEL_91:
      *(_DWORD *)(v4 + 140) = -1073741306;
      return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v6 + 40LL), v5, 258, v72, 0, Prioritya);
    }
LABEL_35:
    result = *(_QWORD *)(v5 + 8);
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v7 = *(_DWORD **)(a1 + 200);
  if ( v7 )
  {
    if ( v7[37] < *(_DWORD *)(a2 + 84) )
    {
      v73 = (v7[10] & 0x10) != 0 ? *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL) + 452LL) : 240;
      if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - v7[38] >= v73 )
      {
        Ipv4pPathMtuDiscoveryTimeout((__int64)v7, *(__int64 **)(*(_QWORD *)v7 + 8LL), a2);
        v3 = a2;
      }
    }
    v8 = v7[37];
  }
  else
  {
    v8 = *(_DWORD *)(a2 + 84);
  }
  if ( (((*(_BYTE *)(v5 + 90) & 0x18) - 16) & 0xF7) == 0 )
    v8 = *(_DWORD *)(v3 + 84);
  v9 = *(_DWORD *)(v3 + 24);
  v10 = *(_DWORD *)(v5 + 188);
  v11 = *(unsigned __int16 *)(v5 + 60);
  v12 = (*(_BYTE *)(v5 + 88) & 4) != 0;
  Src = v9;
  v13 = 0;
  v103 = *(_QWORD *)(v5 + 216);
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
    v9 = Src;
LABEL_11:
    v13 = 1;
  }
  AlignOffset = v11;
  v6 = v101;
  v18 = ShimIpPacketOutV4(v103, (int)v5 + 224, (_DWORD)v101, v9, AlignOffset, v10, v8, 0, v4);
  v19 = (_QWORD *)WfpNblInfoGet(v4);
  if ( !v19 )
    goto LABEL_13;
  if ( v19 == MmBadPointer )
    goto LABEL_13;
  v70 = v19[3];
  if ( !v70 )
    goto LABEL_13;
  if ( !(unsigned int)IPSecIsPacketContextOutbound(v19[3]) )
  {
    IPSecCleanupInboundPacketState(v4);
    goto LABEL_13;
  }
  v75 = *(_QWORD *)(v70 + 504);
  if ( v75 )
  {
    IPSecUnPendPacket(0LL, v75, 0LL);
    *(_QWORD *)(v70 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v70) || v18 )
  {
    v78 = v4;
LABEL_114:
    IPSecCleanupOutboundPacketState(v78);
    goto LABEL_13;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v76, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(v4);
    _InterlockedIncrement64(&qword_1C01E0E10);
    goto LABEL_13;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v70);
  v78 = v4;
  if ( IsOutboundTunnelContextAllowOutboundClear )
    goto LABEL_114;
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v4, v8, v12) )
    v18 = IpSecOutboundPktTunnelProcessingCommon(0LL, v12, v4, 0LL);
LABEL_13:
  if ( v4 )
    *(_DWORD *)(v4 + 136) &= ~0x800000u;
  if ( v13 )
  {
    v20 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v21 = *v20;
    if ( *v20 == 1 )
    {
      memset(&v109, 0, sizeof(v109));
      KeQueryDpcWatchdogInformation(&v109);
      v22 = v109.DpcTimeCount;
      v23 = 20LL;
LABEL_18:
      v24 = 0LL;
LABEL_19:
      v20[v23 + 10] += v22 - v20[v23 + 8];
      goto LABEL_20;
    }
    if ( v21 == 2 )
    {
      v23 = 16LL;
      v22 = MEMORY[0xFFFFF78000000008];
      goto LABEL_18;
    }
    v24 = 0LL;
    if ( v21 == 3 )
    {
      --v20[26];
      v22 = MEMORY[0xFFFFF78000000008];
      if ( !v20[26] )
        *v20 = 0;
      v23 = 2LL;
      goto LABEL_19;
    }
  }
  else
  {
    v24 = 0LL;
  }
LABEL_20:
  if ( v18 < 1 )
  {
    if ( !*(_DWORD *)(v4 + 160) )
    {
      v25 = *(__int64 **)(v4 + 8);
      v26 = v25;
      if ( !v25 )
      {
LABEL_25:
        v27 = a2;
        if ( (*(_BYTE *)(*(_QWORD *)(a2 + 8) + 120LL) & 1) != 0
          && (*(_BYTE *)(v5 + 89) & 2) == 0
          && ((v28 = *(_QWORD *)(v5 + 8),
               v29 = *(_QWORD *)(v28 + 8),
               v100 = *(_QWORD *)(v28 + 144),
               v30 = *(_QWORD *)(v29 + 8),
               (*(_BYTE *)(v30 + 10) & 5) == 0)
            ? (v31 = MmMapLockedPagesSpecifyCache((PMDL)v30, 0, MmCached, 0LL, 0, 0x40000000u))
            : (v31 = *(_BYTE **)(v30 + 24)),
              v31[*(unsigned int *)(v29 + 16)] == 69 || (*(_BYTE *)(*(_QWORD *)(v27 + 8) + 120LL) & 2) != 0) )
        {
          LODWORD(v100) = v100 | 0x11;
          for ( k = *(__int64 ***)(*(_QWORD *)(v5 + 8) + 8LL); k; k = (__int64 **)*k )
          {
            v33 = k[1];
            if ( (*((_BYTE *)v33 + 10) & 5) != 0 )
              v34 = (char *)v33[3];
            else
              v34 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v33, 0, MmCached, 0LL, 0, 0x40000000u);
            *(_WORD *)&v34[*((unsigned int *)k + 4) + 10] = 0;
          }
          *(_QWORD *)(*(_QWORD *)(v5 + 8) + 144LL) = v100;
        }
        else
        {
          for ( m = *(_QWORD **)(*(_QWORD *)(v5 + 8) + 8LL); m; m = (_QWORD *)*m )
            Ipv4pFillPacketChecksum(m, v24);
        }
        goto LABEL_35;
      }
      while ( *((_DWORD *)v26 + 6) <= v8 )
      {
        v26 = (__int64 *)*v26;
        if ( !v26 )
          goto LABEL_25;
      }
      if ( (*(_BYTE *)(v5 + 88) & 4) == 0 )
      {
        v3 = a2;
        goto LABEL_45;
      }
      Prioritya = 0;
      v72 = 0;
      goto LABEL_91;
    }
    goto LABEL_35;
  }
  if ( (unsigned int)(v18 - 1) <= 1 )
  {
    PacketCount = IppGetPacketCount(v4, 0LL, a3);
    *(_DWORD *)(v80 + 172) += PacketCount;
    result = *(_QWORD *)(v5 + 8);
    *(_DWORD *)(result + 140) = -1073741285;
  }
  else
  {
    NetioDereferenceNetBufferList(*(_QWORD *)(v5 + 8), 0LL, a3);
    result = 0LL;
    *(_QWORD *)(v5 + 8) = 0LL;
  }
  return result;
}
