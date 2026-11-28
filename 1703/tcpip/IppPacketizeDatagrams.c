/*
 * XREFs of IppPacketizeDatagrams @ 0x1C001D400
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     IpGetSessionInformationComplete @ 0x1C015E148 (IpGetSessionInformationComplete.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0002CE4 (NetioRetreatNetBuffer.c)
 *     IppDispatchSendPacketHelper @ 0x1C001DF70 (IppDispatchSendPacketHelper.c)
 *     IppPreparePacketChecksum @ 0x1C001ECD0 (IppPreparePacketChecksum.c)
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     IppCleanupSendState @ 0x1C0079494 (IppCleanupSendState.c)
 *     IppCopyNetBufferListInfo @ 0x1C00A8EC0 (IppCopyNetBufferListInfo.c)
 *     IppDiscardSendPackets @ 0x1C00BAAC8 (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     IppGetContiguousIpHeader @ 0x1C015ED64 (IppGetContiguousIpHeader.c)
 *     IppGetMtuFromNextHop @ 0x1C015EF60 (IppGetMtuFromNextHop.c)
 *     IppAuthenticatePacket @ 0x1C01774D8 (IppAuthenticatePacket.c)
 *     IpSecNLFramedPacketIndication @ 0x1C017BCF4 (IpSecNLFramedPacketIndication.c)
 *     IpSecGetPacketInformation @ 0x1C0215F8C (IpSecGetPacketInformation.c)
 *     IpSecGetSessionInformation @ 0x1C0216018 (IpSecGetSessionInformation.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1C02216B0 (IPSecIsInboundContextCryptoBypass.c)
 */

__int64 __fastcall IppPacketizeDatagrams(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  __int64 v3; // r9
  __int64 v4; // r8
  unsigned __int16 *v6; // r13
  __int64 v7; // r15
  __int64 *v8; // rax
  unsigned int v9; // ecx
  unsigned int i; // edi
  __int64 v11; // rax
  int v12; // r12d
  int v13; // ebx
  int v14; // r14d
  __int64 v15; // rax
  int MtuFromNextHop; // eax
  unsigned __int8 v17; // dl
  __int64 result; // rax
  __int64 v19; // rcx
  int v20; // ebx
  _DWORD *v21; // rcx
  ULONG v22; // edi
  __int64 v23; // r8
  __int64 v24; // rdx
  int v25; // eax
  __int64 *v26; // rcx
  __int64 **v27; // r11
  __int64 v28; // r10
  __int64 *v29; // rdx
  __int64 *v30; // rcx
  int v31; // ecx
  ULONG v32; // r13d
  __int64 v33; // rax
  __int64 v34; // r10
  int v35; // r9d
  __int64 v36; // rax
  __int64 v37; // r14
  __int64 SecurityContext; // rax
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rbx
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 *v44; // rcx
  int v45; // edx
  __int64 *v46; // r8
  __int64 v47; // rax
  __int64 v48; // rdi
  _QWORD *v49; // rbx
  PMDL Mdl; // rax
  __int64 v51; // r8
  __int64 v52; // rax
  __int64 v53; // r8
  struct _NET_BUFFER *v54; // rdi
  char *v55; // r13
  ULONG v56; // r15d
  unsigned int v57; // r12d
  __int64 v58; // rcx
  __int64 v59; // rbx
  unsigned int v60; // edx
  int v61; // eax
  unsigned int v62; // r14d
  __int64 v63; // r13
  __int64 *v64; // rbx
  ULONG v65; // edx
  ULONG CurrentMdlOffset; // eax
  __int64 v67; // rax
  int v68; // eax
  unsigned __int8 v69; // r8
  ULONG v70; // r15d
  ULONG v71; // r12d
  ULONG v72; // eax
  ULONG v73; // ebx
  NDIS_STATUS v74; // r14d
  PMDL CurrentMdl; // rcx
  __int64 v76; // rdx
  unsigned __int16 v77; // r12
  char *MappedSystemVa; // rax
  __int64 v79; // r14
  __int64 v80; // rax
  __int64 v81; // rbx
  __int64 v82; // r8
  struct _NET_BUFFER *Alignment; // rax
  struct _NET_BUFFER *v84; // rcx
  PMDL v85; // rcx
  char *v86; // rax
  __int64 v87; // rbx
  __int64 v88; // rcx
  PMDL v89; // rcx
  char *v90; // rax
  int v91; // eax
  size_t v92; // r12
  void *v93; // rcx
  void *v94; // rcx
  void *v95; // rcx
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  int Priority; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v98; // [rsp+60h] [rbp-A0h]
  unsigned int v99; // [rsp+64h] [rbp-9Ch] BYREF
  ULONG v100; // [rsp+68h] [rbp-98h]
  ULONG BufferSize[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v102; // [rsp+78h] [rbp-88h]
  int v103; // [rsp+80h] [rbp-80h]
  void *Src; // [rsp+88h] [rbp-78h] BYREF
  struct _NET_BUFFER *v105; // [rsp+90h] [rbp-70h] BYREF
  ULONG v106; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v107; // [rsp+A0h] [rbp-60h]
  void *v108; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v109; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v110; // [rsp+B8h] [rbp-48h]
  __int64 v111; // [rsp+C0h] [rbp-40h]
  __int64 v112; // [rsp+C8h] [rbp-38h]
  __int64 v113; // [rsp+D0h] [rbp-30h] BYREF
  int v114; // [rsp+D8h] [rbp-28h]
  __int64 v115[5]; // [rsp+E0h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 208);
  v6 = *(unsigned __int16 **)(v4 + 8);
  v107 = v6;
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  v8 = *(__int64 **)(v2 + 8);
  v102 = v7;
  if ( *(_QWORD *)(v2 + 160) )
  {
    HIDWORD(a2) = 0;
    v9 = *(_DWORD *)(v2 + 160) & 0xFFFFF;
    LODWORD(a2) = (v9 + *((_DWORD *)v8 + 21) - 1) % v9;
    i = (v9 + *((_DWORD *)v8 + 21) - 1) / v9;
  }
  else
  {
    for ( i = 0; v8; ++i )
      v8 = (__int64 *)*v8;
  }
  HIDWORD(v11) = 0;
  v12 = *(_DWORD *)(v2 + 136) & 0x400000;
  Src = 0LL;
  v103 = v12;
  v13 = 0;
  v99 = 0;
  v14 = 0;
  v109 = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  v112 = 0LL;
  v113 = 0LL;
  v114 = 0;
  if ( v12 )
  {
    *(_BYTE *)(a1 + 89) |= 2u;
    v109 = 0LL;
    v110 = 0LL;
    v111 = 0LL;
    v112 = 0LL;
    v113 = 0LL;
    v114 = 0;
    v15 = *(_QWORD *)(a1 + 200);
    if ( v15 )
      MtuFromNextHop = *(_DWORD *)(v15 + 148);
    else
      MtuFromNextHop = IppGetMtuFromNextHop(v4, a2);
    if ( *(_QWORD *)(a1 + 80) || *(_QWORD *)(a1 + 72) || (v17 = v3, *(_DWORD *)(a1 + 44) > 0x14u) )
      v17 = 1;
    result = IpSecGetSessionInformation(
               v2,
               a1,
               *(_DWORD *)v4 == 1634496585,
               v17,
               *(_QWORD *)(v4 + 8),
               MtuFromNextHop,
               v4,
               &v109,
               (__int64)&v99,
               (__int64)v115);
    v3 = (unsigned int)result;
    if ( (_DWORD)result == 259 )
      return result;
    if ( (int)result < 0 )
    {
      LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(192 * v19 + *(_QWORD *)(v7 + 18208) + 180);
LABEL_16:
      v20 = 262;
      goto LABEL_17;
    }
    v11 = v99;
    if ( v99 )
    {
      v21 = (_DWORD *)v115 + 1;
      a2 = v99;
      do
      {
        v13 += *v21;
        v14 += *v21;
        v21 += 2;
        --a2;
      }
      while ( a2 );
    }
    *(_DWORD *)(a1 + 56) = v14;
  }
  LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
  *(_QWORD *)(*(_QWORD *)(v7 + 18208) + 192 * v11 + 32) += i;
  if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
  {
    v22 = *(_DWORD *)(a1 + 44);
    v23 = v99;
    v100 = v22;
    goto LABEL_49;
  }
  v22 = *(unsigned __int16 *)(v7 + 40);
  v100 = v22;
  if ( (int *)v7 == &Ipv4Global )
  {
    v23 = v99;
    a2 = (*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48) + 3) & 0xFFFFFFFC;
    v22 += a2;
    v100 = v22;
    goto LABEL_49;
  }
  v24 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 80) )
  {
    v25 = *(unsigned __int16 *)(a1 + 50);
    v26 = &v115[v99];
    v23 = v99 + 1;
    *(_DWORD *)v26 = 43;
    v99 = v23;
    v13 += v25;
    *((_DWORD *)v26 + 1) = v25;
  }
  else
  {
    v23 = v99;
  }
  v27 = *(__int64 ***)(v24 + 8);
  a2 = *(_QWORD *)(v24 + 160);
  if ( a2 || (unsigned int)(v13 + *((_DWORD *)v27 + 6)) <= 0xFFFF )
  {
    LOBYTE(v3) = 0;
  }
  else
  {
    if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208), 0LL) <= 0xFFFF )
      goto LABEL_44;
    LOBYTE(v3) = 1;
  }
  v28 = *(_QWORD *)(a1 + 72);
  if ( v28 )
  {
    if ( (_BYTE)v3 )
      goto LABEL_44;
  }
  else if ( !(_BYTE)v3 )
  {
    goto LABEL_49;
  }
  if ( !a2 )
  {
    v29 = *v27;
    if ( *v27 )
    {
      while ( (unsigned int)(v13 + *((_DWORD *)v29 + 6)) > 0xFFFF == (_BYTE)v3 )
      {
        v29 = (__int64 *)*v29;
        if ( !v29 )
          goto LABEL_42;
      }
LABEL_44:
      LODWORD(v3) = -1073741285;
      v20 = 263;
      goto LABEL_17;
    }
  }
LABEL_42:
  if ( v28 )
    a2 = *(unsigned __int16 *)(a1 + 48);
  else
    a2 = 8LL;
  if ( (_BYTE)v3 )
    *(_WORD *)(a1 + 52) += a2;
  v30 = &v115[(unsigned int)v23];
  v23 = (unsigned int)(v23 + 1);
  *(_DWORD *)v30 = 0;
  *((_DWORD *)v30 + 1) = (unsigned __int16)a2;
  v13 += (unsigned __int16)a2;
  v99 = v23;
LABEL_49:
  v31 = (unsigned __int16)(v22 + v13);
  *(_WORD *)(a1 + 60) = v31;
  v32 = v31 + v6[61];
  v106 = v32;
  if ( v12 )
  {
    v33 = *(_QWORD *)(a1 + 200);
    v34 = *(_QWORD *)(a1 + 8);
    v35 = v33 ? *(_DWORD *)(v33 + 148) : IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208), a2);
    v36 = IpSecNLFramedPacketIndication(
            v34,
            *(_DWORD *)(a1 + 32),
            v23,
            *(_DWORD *)(v7 + 24),
            *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 16LL,
            v35,
            v13 - v14,
            v22,
            (*(_BYTE *)(a1 + 88) & 4) != 0,
            v23,
            (__int64)v115);
    v3 = (unsigned int)v36;
    if ( (int)v36 < 0 )
    {
      LODWORD(v36) = HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(192 * v36 + *(_QWORD *)(v7 + 18208) + 180);
      goto LABEL_16;
    }
  }
  IppPreparePacketChecksum(v7, a1, v23, v3);
  if ( !v12 )
    goto LABEL_82;
  v37 = *(_QWORD *)(a1 + 8);
  if ( (_DWORD)v111 )
  {
    if ( BYTE5(v109) )
    {
      SecurityContext = IpSecGetSecurityContext(*(_QWORD *)(a1 + 8));
      if ( !SecurityContext || !(unsigned int)IPSecIsInboundContextCryptoBypass(SecurityContext) )
      {
        LOBYTE(v39) = 1;
        LOBYTE(Priority) = 0;
        LOBYTE(BugCheckOnFailure) = 1;
        v40 = NetioAllocateAndReferenceVacantNetBufferList(
                v37,
                v32,
                (unsigned int)v111,
                v39,
                BugCheckOnFailure,
                Priority);
        v41 = v40;
        if ( v40 )
        {
          IppCopyNetBufferListInfo(v40, v37);
          NetioDereferenceNetBufferList(v37, 0LL, v42);
          *(_QWORD *)(a1 + 8) = v41;
          goto LABEL_76;
        }
LABEL_80:
        v20 = 264;
        LODWORD(v3) = -1073741285;
        goto LABEL_17;
      }
    }
    v43 = *(_QWORD *)(a1 + 200);
    if ( v43 )
    {
      *(_BYTE *)(v43 + 41) |= 2u;
      v44 = *(__int64 **)(v37 + 8);
      if ( !v44 )
        goto LABEL_76;
      while ( 1 )
      {
        v45 = v111;
        if ( (*((_DWORD *)v44 + 23) & 4) == 0 || *((_DWORD *)v44 + 22) < (unsigned int)v111 )
          break;
        *((_DWORD *)v44 + 6) += v111;
        *((_DWORD *)v44 + 22) -= v111;
        v44 = (__int64 *)*v44;
        if ( !v44 )
          goto LABEL_76;
      }
      v46 = *(__int64 **)(v37 + 8);
      if ( v46 != v44 )
      {
        while ( 1 )
        {
          *((_DWORD *)v44 + 6) -= v45;
          *((_DWORD *)v44 + 22) += v111;
          v46 = (__int64 *)*v46;
          if ( v46 == v44 )
            break;
          v45 = v111;
        }
      }
    }
    v47 = NetioAllocateAndReferenceCloneNetBufferListEx(v37, NetioCompleteCloneNetBufferListChain, 0LL, 0LL);
    v48 = v47;
    if ( !v47 )
      goto LABEL_80;
    v49 = *(_QWORD **)(v47 + 8);
    if ( v49 )
    {
      while ( 1 )
      {
        BufferSize[0] = v111;
        Mdl = NetioAllocateMdl(BufferSize);
        if ( !Mdl )
          break;
        Mdl->ByteCount = v111;
        NetioExpandNetBuffer(v49, Mdl, (unsigned int)v111);
        NetioUpdateNetBufferListContext(v48, IppFreeCloneNetBufferListWithTrailer, 0LL);
        v49 = (_QWORD *)*v49;
        if ( !v49 )
          goto LABEL_75;
      }
      NetioUpdateNetBufferListContext(v48, IppFreeCloneNetBufferListWithTrailer, v49);
      NetioDereferenceNetBufferList(v48, 0LL, v53);
      goto LABEL_80;
    }
LABEL_75:
    IppCopyNetBufferListInfo(v48, v37);
    NetioDereferenceNetBufferList(v37, 0LL, v51);
    *(_QWORD *)(a1 + 8) = v48;
  }
LABEL_76:
  if ( BYTE4(v112) )
  {
    v52 = *(_QWORD *)(a1 + 200);
    if ( v52 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = *(unsigned int *)(v52 + 12);
      *(_DWORD *)(a1 + 100) = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 240LL);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = 0LL;
      *(_DWORD *)(a1 + 100) = 0;
    }
  }
LABEL_82:
  v54 = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
  v105 = v54;
  if ( !v54 )
  {
LABEL_150:
    v93 = *(void **)(a1 + 64);
    if ( v93 )
    {
      ExFreePoolWithTag(v93, 0);
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    v94 = *(void **)(a1 + 72);
    if ( v94 )
    {
      ExFreePoolWithTag(v94, 0);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    v95 = *(void **)(a1 + 80);
    if ( v95 )
    {
      ExFreePoolWithTag(v95, 0);
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    return IppDispatchSendPacketHelper(v7, a1);
  }
  v55 = *(char **)BufferSize;
  while ( 1 )
  {
    v56 = v106;
    v57 = v99;
    v58 = *(_QWORD *)(a1 + 8);
    v98 = *(_BYTE *)(a1 + 32);
    if ( v103 && (_DWORD)v111 )
    {
      v59 = *(_QWORD *)(v58 + 160);
      IpSecGetPacketInformation(v58, (unsigned int)(v54->DataLength - v111), &v113);
      v60 = v59 ? 0 : (unsigned __int8)v113 + v110 + 2;
      if ( (unsigned int)v111 > v60 )
      {
        v61 = v111 - v60;
        v54->DataLength -= v111 - v60;
        LODWORD(v54->ProtocolReserved[1]) += v61;
      }
    }
    v62 = 0;
    if ( v57 )
    {
      v63 = v102;
      v64 = v115;
      do
      {
        v65 = *((_DWORD *)v64 + 1);
        v56 -= v65;
        CurrentMdlOffset = v54->CurrentMdlOffset;
        if ( CurrentMdlOffset < v65 )
        {
          if ( NdisRetreatNetBufferDataStart(v54, v65, v56, NetioAllocateMdl) < 0 )
            break;
        }
        else
        {
          v54->DataOffset -= v65;
          v54->DataLength += v65;
          v54->CurrentMdlOffset = CurrentMdlOffset - v65;
        }
        v67 = *(int *)v64;
        if ( (_DWORD)v67 == 17 )
          v68 = ((__int64 (__fastcall *)(__int64, __int64, struct _NET_BUFFER *, _QWORD, __int64 *))off_1C01DDB20)(
                  a1,
                  v63,
                  v54,
                  v98,
                  &v109);
        else
          v68 = (*(__int64 (__fastcall **)(__int64, __int64, struct _NET_BUFFER *, _QWORD, __int64 *))((v67 << 6) + v63 + 536))(
                  a1,
                  v63,
                  v54,
                  v98,
                  &v109);
        if ( v68 < 0 )
          break;
        v69 = *(_BYTE *)v64;
        ++v62;
        ++v64;
        v98 = v69;
      }
      while ( v62 < v57 );
      v55 = *(char **)BufferSize;
    }
    if ( Src )
      break;
    v70 = v107[61];
    v71 = v100;
    v72 = v54->CurrentMdlOffset;
    v73 = v70 + v100;
    if ( v72 < v70 + v100 )
    {
      v74 = NdisRetreatNetBufferDataStart(v54, v73, 0, NetioAllocateMdl);
      if ( v74 < 0 )
        goto LABEL_135;
    }
    else
    {
      v54->DataOffset -= v73;
      v54->DataLength += v73;
      v54->CurrentMdlOffset = v72 - v73;
      v74 = 0;
    }
    CurrentMdl = v54->CurrentMdl;
    LODWORD(v76) = v54->CurrentMdlOffset;
    v77 = *(_WORD *)(v102 + 42);
    if ( CurrentMdl->ByteCount - (int)v76 < v73
      || ((CurrentMdl->MdlFlags & 5) == 0
        ? (MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u))
        : (MappedSystemVa = (char *)CurrentMdl->MappedSystemVa),
          v76 = v54->CurrentMdlOffset,
          v55 = &MappedSystemVa[v76],
          *(_QWORD *)BufferSize = &MappedSystemVa[v76],
          (((_DWORD)v76 + (_DWORD)MappedSystemVa) & (v77 - 1)) != 0) )
    {
      v55 = 0LL;
      *(_QWORD *)BufferSize = 0LL;
    }
    if ( v55 )
    {
      if ( v70 )
      {
        if ( (unsigned int)v76 + v70 >= *(_DWORD *)(v54->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v54, v70, 0, 0LL);
        }
        else
        {
          v54->CurrentMdlOffset = v76 + v70;
          v54->DataOffset += v70;
          v54->DataLength -= v70;
        }
      }
      v89 = v54->CurrentMdl;
      if ( (v89->MdlFlags & 5) != 0 )
        v90 = (char *)v89->MappedSystemVa;
      else
        v90 = (char *)MmMapLockedPagesSpecifyCache(v89, 0, MmCached, 0LL, 0, 0x40000000u);
      v71 = v100;
      v55 = &v90[v54->CurrentMdlOffset];
      *(_QWORD *)BufferSize = v55;
    }
    else
    {
      v79 = *(_QWORD *)(a1 + 8);
      NetioAdvanceNetBuffer(v54, v73);
      v80 = NetioAllocateAndReferenceCloneNetBufferList(v79, 0LL);
      v81 = v80;
      if ( !v80 )
      {
        v7 = v102;
        LODWORD(v3) = -1073741670;
        goto LABEL_143;
      }
      IppCopyNetBufferListInfo(v80, v79);
      *(_QWORD *)(a1 + 8) = v81;
      Alignment = *(struct _NET_BUFFER **)(v79 + 8);
      v84 = *(struct _NET_BUFFER **)(v81 + 8);
      if ( Alignment )
      {
        while ( v54 != Alignment )
        {
          Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
          v84 = (struct _NET_BUFFER *)v84->Link.Alignment;
          if ( !Alignment )
            goto LABEL_120;
        }
        v54 = v84;
      }
LABEL_120:
      NetioDereferenceNetBufferList(v79, 0LL, v82);
      v71 = v100;
      v74 = NetioRetreatNetBuffer(v54, v100, v70);
      if ( v74 >= 0 )
      {
        v85 = v54->CurrentMdl;
        if ( (v85->MdlFlags & 5) != 0 )
          v86 = (char *)v85->MappedSystemVa;
        else
          v86 = (char *)MmMapLockedPagesSpecifyCache(v85, 0, MmCached, 0LL, 0, 0x40000000u);
        v87 = *(_QWORD *)(v81 + 8);
        v55 = &v86[v54->CurrentMdlOffset];
        *(_QWORD *)BufferSize = v55;
        v88 = *(_QWORD *)(v87 + 8);
        if ( (*(_BYTE *)(v88 + 10) & 5) != 0 )
          Src = (void *)(*(_QWORD *)(v88 + 24) + *(unsigned int *)(v87 + 16));
        else
          Src = (char *)MmMapLockedPagesSpecifyCache((PMDL)v88, 0, MmCached, 0LL, 0, 0x40000000u)
              + *(unsigned int *)(v87 + 16);
      }
    }
LABEL_135:
    LODWORD(v3) = v74;
    if ( v74 < 0 )
    {
      v7 = v102;
      goto LABEL_143;
    }
    if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
    {
      memmove(v55, *(const void **)(a1 + 64), v71);
      v7 = v102;
      LOBYTE(BugCheckOnFailure) = v98;
      (*(void (__fastcall **)(__int64, char *, struct _NET_BUFFER *, _QWORD, int))(v102 + 240))(
        a1,
        v55,
        v54,
        v71,
        BugCheckOnFailure);
      Src = v55;
    }
    else
    {
      v7 = v102;
      LOBYTE(BugCheckOnFailure) = v98;
      LODWORD(v3) = (*(__int64 (__fastcall **)(__int64, char *, struct _NET_BUFFER *, _QWORD, int))(v102 + 248))(
                      a1,
                      v55,
                      v54,
                      v71,
                      BugCheckOnFailure);
      if ( (int)v3 < 0 )
        goto LABEL_143;
    }
LABEL_146:
    if ( v103 )
    {
      if ( (_BYTE)v114 )
      {
        LODWORD(v3) = IppAuthenticatePacket(v7, a1, v54, &v109);
        if ( (int)v3 < 0 )
          goto LABEL_16;
      }
    }
    v54 = (struct _NET_BUFFER *)v54->Link.Alignment;
    v105 = v54;
    if ( !v54 )
      goto LABEL_150;
  }
  v91 = v107[61];
  v92 = v100;
  v7 = v102;
  v108 = 0LL;
  LODWORD(v3) = IppGetContiguousIpHeader(v102, a1, (unsigned int)&v105, v100, v91, (__int64)&v108, (__int64)&Src);
  if ( (int)v3 >= 0 )
  {
    memmove(v108, Src, v92);
    v54 = v105;
    (*(void (__fastcall **)(__int64, void *, struct _NET_BUFFER *))(v7 + 256))(a1, v108, v105);
    goto LABEL_146;
  }
  v54 = v105;
LABEL_143:
  if ( (int)v3 >= 0 )
    goto LABEL_146;
  v20 = 264;
LABEL_17:
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = v3;
  IppCleanupSendState(a1);
  return IppDiscardSendPackets(v7, a1, v20, 0, 1, 0);
}
