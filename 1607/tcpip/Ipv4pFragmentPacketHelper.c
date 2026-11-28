/*
 * XREFs of Ipv4pFragmentPacketHelper @ 0x1C004C450
 * Callers:
 *     <none>
 * Callees:
 *     ShimIpPacketOutV4 @ 0x1C004CC40 (ShimIpPacketOutV4.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C005A160 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     IppGetPacketCount @ 0x1C0094368 (IppGetPacketCount.c)
 *     IppDiscardSendPackets @ 0x1C00BFA28 (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00C5BC0 (tcpxsum.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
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

__int64 __fastcall Ipv4pFragmentPacketHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // rbx
  unsigned __int16 *v5; // r13
  __int64 v6; // rdi
  unsigned int v7; // r12d
  int v8; // r15d
  UINT v9; // r13d
  bool v10; // di
  char v11; // r14
  int *v12; // r14
  int v13; // eax
  int *v14; // rax
  __int64 DpcTimeCount; // rcx
  int v16; // r15d
  _QWORD *v17; // rax
  int *v18; // rdi
  int v19; // eax
  _DWORD *v20; // rcx
  ULONG v21; // eax
  __int64 *v22; // rdi
  __int64 *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdi
  __int64 v26; // rcx
  _BYTE *v27; // rax
  __int64 **i; // rdi
  __int64 *v29; // rcx
  char *v30; // rax
  __int64 result; // rax
  __int64 LockArray_high; // rdx
  __int64 v33; // r15
  __int64 v34; // rcx
  _BYTE *v35; // rax
  ULONG v36; // r14d
  unsigned __int16 v37; // r12
  __int64 v38; // rax
  __int64 v39; // r13
  struct _NET_BUFFER *Alignment; // r12
  __int64 *v41; // r15
  unsigned int v42; // esi
  unsigned __int8 *DataBuffer; // rax
  ULONG v44; // ebx
  unsigned __int8 *v45; // r8
  int v46; // ecx
  int v47; // r13d
  __int16 v48; // r13
  unsigned __int16 v49; // r13
  unsigned __int16 v50; // cx
  unsigned int v51; // eax
  __int64 v52; // rcx
  char *v53; // rax
  size_t v54; // r8
  unsigned __int8 *v55; // rdx
  char *v56; // rdi
  __int64 *v57; // rax
  unsigned int k; // ecx
  __int64 *v59; // rax
  unsigned int m; // ecx
  _QWORD *v61; // rax
  __int64 v62; // rcx
  __int64 **j; // rdi
  __int64 *v64; // rcx
  char *v65; // rax
  char *v66; // rsi
  unsigned int v67; // ebp
  int v68; // edx
  _QWORD *v69; // rcx
  __int64 *v70; // rcx
  char *v71; // rax
  int v72; // r9d
  unsigned int v73; // r8d
  _QWORD *v75; // rcx
  __int64 v76; // rdx
  _QWORD *v77; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v79; // rcx
  int PacketCount; // eax
  __int64 v81; // r9
  unsigned __int8 *v82; // rbp
  unsigned int v83; // r14d
  char v84; // bl
  bool v85; // zf
  int v86; // edi
  __int64 v87; // rax
  unsigned int v88; // edi
  __int64 v89; // rcx
  UINT AlignOffset; // [rsp+20h] [rbp-168h]
  ULONG Priority; // [rsp+28h] [rbp-160h]
  ULONG Prioritya; // [rsp+28h] [rbp-160h]
  int v93; // [rsp+50h] [rbp-138h]
  unsigned int v94; // [rsp+50h] [rbp-138h]
  __int16 v95; // [rsp+50h] [rbp-138h]
  unsigned __int16 v96; // [rsp+54h] [rbp-134h]
  __int16 v97; // [rsp+56h] [rbp-132h]
  void *Src; // [rsp+58h] [rbp-130h]
  void *Srca; // [rsp+58h] [rbp-130h]
  unsigned __int8 *Srcb; // [rsp+58h] [rbp-130h]
  _QWORD *Srcc; // [rsp+58h] [rbp-130h]
  unsigned __int16 *v102; // [rsp+60h] [rbp-128h]
  _DWORD *v103; // [rsp+60h] [rbp-128h]
  ULONG v104; // [rsp+68h] [rbp-120h]
  __int64 v106; // [rsp+78h] [rbp-110h]
  __int64 v108; // [rsp+88h] [rbp-100h]
  __int64 v109; // [rsp+90h] [rbp-F8h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+98h] [rbp-F0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v111; // [rsp+B0h] [rbp-D8h] BYREF
  __int128 v112; // [rsp+C8h] [rbp-C0h] BYREF
  int v113; // [rsp+D8h] [rbp-B0h]
  char Storage[64]; // [rsp+108h] [rbp-80h] BYREF

  v2 = a2;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = a1;
  v5 = *(unsigned __int16 **)(a2 + 8);
  v106 = v3;
  v102 = v5;
  if ( (*(_BYTE *)(a1 + 176) & 0x10) == 0 )
  {
    v22 = *(__int64 **)(v3 + 8);
    v7 = *(_DWORD *)(a2 + 84);
    if ( *((_DWORD *)v22 + 6) > v7 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 272) + 6LL) & 0x40) == 0 )
        goto LABEL_41;
      v72 = *((unsigned __int8 *)v22 + 92);
      Prioritya = _byteswap_ulong(v7);
      LOBYTE(v72) = (unsigned __int8)v72 >> 7 == 0;
      goto LABEL_99;
    }
LABEL_34:
    result = *(_QWORD *)(v4 + 8);
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v6 = *(_QWORD *)(a1 + 200);
  if ( v6 )
  {
    if ( *(_DWORD *)(v6 + 148) < *(_DWORD *)(a2 + 84) )
    {
      v73 = (*(_BYTE *)(v6 + 40) & 0x10) != 0 ? *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 8LL) + 452LL) : 240;
      if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v6 + 152) >= v73 )
        Ipv4pPathMtuDiscoveryTimeout(v6, *(_QWORD *)(*(_QWORD *)v6 + 8LL), a2);
    }
    v7 = *(_DWORD *)(v6 + 148);
  }
  else
  {
    v7 = *(_DWORD *)(a2 + 84);
  }
  v8 = *(_DWORD *)(v4 + 188);
  v9 = *(unsigned __int16 *)(v4 + 60);
  v93 = *(_DWORD *)(v2 + 24);
  v10 = (*(_BYTE *)(v4 + 88) & 4) != 0;
  v11 = 0;
  Src = *(void **)(v4 + 216);
  if ( KeGetCurrentIrql() == 2 )
  {
    v12 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v13 = *v12;
    if ( *v12 )
    {
      switch ( v13 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v14 = v12 + 20;
          goto LABEL_9;
        case 2:
          v14 = v12 + 16;
          break;
        case 3:
          ++v12[26];
          v14 = v12 + 2;
          break;
        default:
          goto LABEL_10;
      }
    }
    else
    {
      *v12 = 3;
      *((_QWORD *)v12 + 7) = 0LL;
      *((_QWORD *)v12 + 8) = 0LL;
      *((_QWORD *)v12 + 9) = 0LL;
      *((_QWORD *)v12 + 10) = 0LL;
      *((_QWORD *)v12 + 11) = 0LL;
      *((_QWORD *)v12 + 12) = 0LL;
      v14 = v12 + 2;
      *((_QWORD *)v12 + 1) = 0LL;
      *((_QWORD *)v12 + 2) = 0LL;
      *((_QWORD *)v12 + 3) = 0LL;
      *((_QWORD *)v12 + 4) = 0LL;
      *((_QWORD *)v12 + 5) = 0LL;
      *((_QWORD *)v12 + 6) = 0LL;
      v12[26] = 1;
    }
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_9:
    *((_QWORD *)v14 + 4) = DpcTimeCount;
LABEL_10:
    v11 = 1;
  }
  AlignOffset = v9;
  v5 = v102;
  v16 = ShimIpPacketOutV4((_DWORD)Src, (int)v4 + 224, (_DWORD)v102, v93, AlignOffset, v8, v7, 0, v3);
  v17 = (_QWORD *)WfpNblInfoGet(v3);
  if ( !v17 )
    goto LABEL_12;
  if ( v17 == MmBadPointer )
    goto LABEL_12;
  v69 = (_QWORD *)v17[3];
  Srcc = v69;
  if ( !v69 )
    goto LABEL_12;
  if ( !(unsigned int)IPSecIsPacketContextOutbound(v69) )
  {
    IPSecCleanupInboundPacketState(v3);
    goto LABEL_12;
  }
  v76 = v75[63];
  if ( v76 )
  {
    IPSecUnPendPacket(0LL, v76, 0LL);
    v75 = Srcc;
    Srcc[63] = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v75) || v16 )
  {
    v79 = v3;
LABEL_121:
    IPSecCleanupOutboundPacketState(v79);
    goto LABEL_12;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled() )
  {
    if ( (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v77, 0LL, 0LL) )
    {
      IPSecCleanupOutboundPacketState(v3);
      _InterlockedIncrement64(&qword_1C01CBCB0);
      goto LABEL_12;
    }
    v77 = Srcc;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v77);
  v79 = v3;
  if ( IsOutboundTunnelContextAllowOutboundClear )
    goto LABEL_121;
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v3, v7, v10) )
    v16 = IpSecOutboundPktTunnelProcessingCommon(0LL, v10, v3, 0LL);
LABEL_12:
  if ( v3 )
    *(_DWORD *)(v3 + 136) &= ~0x800000u;
  if ( v11 )
  {
    v18 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v19 = *v18;
    if ( *v18 == 3 )
    {
      --v18[26];
      v20 = v18 + 2;
      v21 = MEMORY[0xFFFFF78000000008];
      if ( !v18[26] )
        *v18 = 0;
      goto LABEL_18;
    }
    if ( v19 == 1 )
    {
      memset(&v111, 0, sizeof(v111));
      KeQueryDpcWatchdogInformation(&v111);
      v21 = v111.DpcTimeCount;
      v20 = v18 + 20;
      goto LABEL_18;
    }
    if ( v19 == 2 )
    {
      v20 = v18 + 16;
      v21 = MEMORY[0xFFFFF78000000008];
LABEL_18:
      v20[10] += v21 - v20[8];
    }
  }
  if ( v16 < 1 )
  {
    if ( !*(_DWORD *)(v3 + 160) )
    {
      v22 = *(__int64 **)(v3 + 8);
      v23 = v22;
      if ( !v22 )
      {
LABEL_24:
        if ( (*(_BYTE *)(*(_QWORD *)(v2 + 8) + 120LL) & 1) != 0
          && (*(_BYTE *)(v4 + 89) & 2) == 0
          && ((v24 = *(_QWORD *)(v4 + 8),
               v25 = *(_QWORD *)(v24 + 8),
               Srca = *(void **)(v24 + 144),
               v26 = *(_QWORD *)(v25 + 8),
               (*(_BYTE *)(v26 + 10) & 5) == 0)
            ? (v27 = MmMapLockedPagesSpecifyCache((PMDL)v26, 0, MmCached, 0LL, 0, 0x40000000u))
            : (v27 = *(_BYTE **)(v26 + 24)),
              v27[*(unsigned int *)(v25 + 16)] == 69 || (*(_BYTE *)(*(_QWORD *)(v2 + 8) + 120LL) & 2) != 0) )
        {
          LODWORD(Srca) = (unsigned int)Srca | 0x11;
          for ( i = *(__int64 ***)(*(_QWORD *)(v4 + 8) + 8LL); i; i = (__int64 **)*i )
          {
            v29 = i[1];
            if ( (*((_BYTE *)v29 + 10) & 5) != 0 )
              v30 = (char *)v29[3];
            else
              v30 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v29, 0, MmCached, 0LL, 0, 0x40000000u);
            *(_WORD *)&v30[*((unsigned int *)i + 4) + 10] = 0;
          }
          *(_QWORD *)(*(_QWORD *)(v4 + 8) + 144LL) = Srca;
        }
        else
        {
          for ( j = *(__int64 ***)(*(_QWORD *)(v4 + 8) + 8LL); j; j = (__int64 **)*j )
          {
            v64 = j[1];
            if ( (*((_BYTE *)v64 + 10) & 5) != 0 )
              v65 = (char *)v64[3];
            else
              v65 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v64, 0, MmCached, 0LL, 0, 0x40000000u);
            v66 = &v65[*((unsigned int *)j + 4)];
            v67 = (unsigned __int8)(4 * (*v66 & 0xF));
            if ( v67 > 0x14 )
            {
              v70 = j[1];
              if ( (*((_BYTE *)v70 + 10) & 5) != 0 )
                v71 = (char *)v70[3];
              else
                v71 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v70, 0, MmCached, 0LL, 0, 0x40000000u);
              v66 = &v71[*((unsigned int *)j + 4)];
            }
            *((_WORD *)v66 + 5) = 0;
            v68 = (unsigned __int16)tcpxsum(0LL, v66, v67);
            if ( v68 != 0xFFFF )
              LOWORD(v68) = ~(_WORD)v68;
            *((_WORD *)v66 + 5) = v68;
          }
        }
        goto LABEL_34;
      }
      while ( *((_DWORD *)v23 + 6) <= v7 )
      {
        v23 = (__int64 *)*v23;
        if ( !v23 )
          goto LABEL_24;
      }
      if ( (*(_BYTE *)(v4 + 88) & 4) == 0 )
      {
LABEL_41:
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v103 = *(_DWORD **)(*(_QWORD *)(v2 + 96) + 8 * LockArray_high);
        v33 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 18184LL) + 192 * LockArray_high;
        v34 = v22[1];
        v109 = v33;
        if ( (*(_BYTE *)(v34 + 10) & 5) != 0 )
          v35 = *(_BYTE **)(v34 + 24);
        else
          v35 = MmMapLockedPagesSpecifyCache((PMDL)v34, 0, MmCached, 0LL, 0, 0x40000000u);
        v36 = (unsigned __int8)(4 * (v35[*((unsigned int *)v22 + 4)] & 0xF));
        v104 = v36;
        if ( v36 + 8 <= v7 )
        {
          LOBYTE(Priority) = 0;
          v37 = (v7 - v36) & 0xFFF8;
          v94 = v37;
          v38 = NetioAllocateAndReferenceFragmentNetBufferList(v3, v36, v37, v36, v5[61], Priority);
          v108 = v38;
          v39 = v38;
          if ( v38 )
          {
            NetioAdvanceNetBufferList(v38, v36);
            Alignment = *(struct _NET_BUFFER **)(v3 + 8);
            v41 = *(__int64 **)(v39 + 8);
            if ( Alignment )
            {
              v42 = v94;
              do
              {
                DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(Alignment, v36, Storage, 1u, 0);
                v44 = 20;
                Srcb = DataBuffer;
                v45 = DataBuffer;
                v46 = *((_DWORD *)DataBuffer + 4);
                v47 = (unsigned __int8)(4 * (*DataBuffer & 0xF)) - 20;
                v85 = *DataBuffer == 69;
                v112 = *(_OWORD *)DataBuffer;
                v113 = v46;
                if ( v85 )
                {
                  v44 = (unsigned __int8)(4 * (v112 & 0xF));
                }
                else
                {
                  v82 = DataBuffer + 20;
                  if ( v47 )
                  {
                    v83 = 20;
                    do
                    {
                      v84 = *v82;
                      v85 = *v82 == 0;
                      if ( (*v82 & 0x80u) != 0 )
                      {
                        v86 = v82[1];
                        memmove((char *)&v112 + v83, v82, v82[1]);
                        v83 += v86;
                        v85 = v84 == 0;
                      }
                      if ( v85 )
                        break;
                      if ( v84 == 1 )
                      {
                        --v47;
                        ++v82;
                      }
                      else
                      {
                        v87 = v82[1];
                        v47 -= v87;
                        v82 += v87;
                      }
                    }
                    while ( v47 );
                    v45 = Srcb;
                    v44 = v83;
                    v36 = v104;
                  }
                  v88 = -v44 & 3;
                  if ( v88 )
                  {
                    memset((char *)&v112 + v44, 0, v88);
                    v45 = Srcb;
                    v44 += v88;
                  }
                  LOBYTE(v112) = (v112 ^ (v44 >> 2)) & 0xF ^ v112;
                }
                v48 = *((_WORD *)v45 + 3);
                WORD3(v112) = BYTE6(v112) & 0xE0;
                v49 = 8 * __ROR2__(v48 & 0xFF1F, 8);
                v50 = v49;
                v96 = v49;
                v97 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v36;
                if ( v97 )
                {
                  do
                  {
                    v95 = *((_WORD *)v41 + 12);
                    v51 = *((_DWORD *)v41 + 4);
                    if ( v50 == v49 )
                    {
                      if ( v51 >= v36 )
                      {
                        *((_DWORD *)v41 + 10) -= v36;
                        *((_DWORD *)v41 + 6) += v36;
                        *((_DWORD *)v41 + 4) = v51 - v36;
                      }
                      else
                      {
                        NdisRetreatNetBufferDataStart((PNET_BUFFER)v41, v36, 0, NetioAllocateMdl);
                      }
                      v52 = v41[1];
                      if ( (*(_BYTE *)(v52 + 10) & 5) != 0 )
                        v53 = *(char **)(v52 + 24);
                      else
                        v53 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v52, 0, MmCached, 0LL, 0, 0x40000000u);
                      v54 = v36;
                      v55 = Srcb;
                    }
                    else
                    {
                      if ( v51 >= v44 )
                      {
                        *((_DWORD *)v41 + 10) -= v44;
                        *((_DWORD *)v41 + 6) += v44;
                        *((_DWORD *)v41 + 4) = v51 - v44;
                      }
                      else
                      {
                        NdisRetreatNetBufferDataStart((PNET_BUFFER)v41, v44, 0, NetioAllocateMdl);
                      }
                      v62 = v41[1];
                      if ( (*(_BYTE *)(v62 + 10) & 5) != 0 )
                        v53 = *(char **)(v62 + 24);
                      else
                        v53 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v62, 0, MmCached, 0LL, 0, 0x40000000u);
                      v54 = v44;
                      v55 = (unsigned __int8 *)&v112;
                    }
                    v56 = &v53[*((unsigned int *)v41 + 4)];
                    memmove(v56, v55, v54);
                    if ( Alignment->DataLength - v36 > v42 )
                    {
                      *((_WORD *)v56 + 1) = __ROR2__(*((_WORD *)v41 + 12), 8);
                      *((_WORD *)v56 + 3) |= __ROR2__(v96 >> 3, 8) & 0xFF1F;
                      *((_WORD *)v56 + 3) |= 32 * (v97 != v95);
                    }
                    v41 = (__int64 *)*v41;
                    v50 = v95 + v96;
                    v85 = v97 == v95;
                    v97 -= v95;
                    v96 += v95;
                  }
                  while ( !v85 );
                }
                Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
              }
              while ( Alignment );
              v4 = a1;
              v3 = v106;
              v2 = a2;
              v39 = v108;
            }
            v57 = *(__int64 **)(v3 + 8);
            if ( *(_QWORD *)(v3 + 160) )
            {
              k = ((*(_DWORD *)(v3 + 160) & 0xFFFFFu) + *((_DWORD *)v57 + 21) - 1) / (*(_DWORD *)(v3 + 160) & 0xFFFFFu);
            }
            else
            {
              for ( k = 0; v57; ++k )
                v57 = (__int64 *)*v57;
            }
            v103[11] += k;
            *(_DWORD *)(v109 + 156) += k;
            v59 = *(__int64 **)(v39 + 8);
            if ( *(_QWORD *)(v39 + 160) )
            {
              m = ((*(_DWORD *)(v39 + 160) & 0xFFFFFu) + *((_DWORD *)v59 + 21) - 1)
                / (*(_DWORD *)(v39 + 160) & 0xFFFFFu);
            }
            else
            {
              for ( m = 0; v59; ++m )
                v59 = (__int64 *)*v59;
            }
            v103[13] += m;
            *(_DWORD *)(v109 + 164) += m;
            v61 = (_QWORD *)WfpNblInfoGet(v3);
            if ( v61 )
            {
              if ( v61 != MmBadPointer )
              {
                v89 = v61[3];
                if ( v89 )
                {
                  if ( (unsigned int)IPSecIsInboundContextTunnel(v89)
                    && (int)IpSecOutboundPktTunnelProcessingCommon(0LL, 0LL, v39, 0LL) >= 1 )
                  {
                    NetioDereferenceNetBufferList(v3, 0LL);
                    result = NetioDereferenceNetBufferList(v39, 0LL);
                    *(_QWORD *)(v4 + 8) = 0LL;
                    return result;
                  }
                }
              }
            }
            NetioDereferenceNetBufferList(v3, 0LL);
            *(_QWORD *)(v4 + 8) = v39;
            goto LABEL_24;
          }
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_2e1b922fc2883db144cddbadab587939_Traceguids);
          }
        }
        *(_DWORD *)(v3 + 140) = -1073741670;
        result = IppGetPacketCount(v3, LockArray_high);
        v103[12] += result;
        *(_DWORD *)(v33 + 160) += result;
        return result;
      }
      Prioritya = 0;
      v72 = 0;
LABEL_99:
      *(_DWORD *)(v3 + 140) = -1073741306;
      return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), v4, 258, v72, 0, Prioritya);
    }
    goto LABEL_34;
  }
  if ( (unsigned int)(v16 - 1) <= 1 )
  {
    PacketCount = IppGetPacketCount(v3, 0LL);
    *(_DWORD *)(v81 + 172) += PacketCount;
    result = *(_QWORD *)(v4 + 8);
    *(_DWORD *)(result + 140) = -1073741285;
  }
  else
  {
    NetioDereferenceNetBufferList(*(_QWORD *)(v4 + 8), 0LL);
    result = 0LL;
    *(_QWORD *)(v4 + 8) = 0LL;
  }
  return result;
}
