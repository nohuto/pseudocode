/*
 * XREFs of IppPacketizeDatagrams @ 0x1C0045C70
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 *     IpGetSessionInformationComplete @ 0x1C016D80C (IpGetSessionInformationComplete.c)
 *     IppBatchDpcSendWorker @ 0x1C0179C3C (IppBatchDpcSendWorker.c)
 * Callees:
 *     IppDispatchSendPacketHelper @ 0x1C004657C (IppDispatchSendPacketHelper.c)
 *     IppPreparePacketChecksum @ 0x1C0046FD0 (IppPreparePacketChecksum.c)
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     IppCopyNetBufferListInfo @ 0x1C009E97C (IppCopyNetBufferListInfo.c)
 *     IppDiscardSendPackets @ 0x1C00B88EC (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppCleanupSendState @ 0x1C016DDE0 (IppCleanupSendState.c)
 *     IppGetContiguousIpHeader @ 0x1C016E444 (IppGetContiguousIpHeader.c)
 *     IppGetMtuFromNextHop @ 0x1C016E638 (IppGetMtuFromNextHop.c)
 *     IppAuthenticatePacket @ 0x1C0183548 (IppAuthenticatePacket.c)
 *     IpSecNLFramedPacketIndication @ 0x1C01888E8 (IpSecNLFramedPacketIndication.c)
 *     IpSecGetPacketInformation @ 0x1C0228064 (IpSecGetPacketInformation.c)
 *     IpSecGetSessionInformation @ 0x1C02280F0 (IpSecGetSessionInformation.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1C0235274 (IPSecIsInboundContextCryptoBypass.c)
 */

__int64 __fastcall IppPacketizeDatagrams(__int64 a1, char a2)
{
  __int64 v2; // rdi
  __int64 v4; // r15
  __int64 v5; // r13
  __int64 *v6; // rax
  unsigned int i; // esi
  bool v8; // r12
  int v9; // r14d
  unsigned __int64 v10; // rax
  __int64 v11; // r9
  ULONG v12; // r15d
  __int64 v13; // r8
  int v14; // esi
  int ContiguousIpHeader; // edi
  unsigned int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  struct _NET_BUFFER *Alignment; // rsi
  unsigned __int16 *v21; // r14
  ULONG v22; // edi
  ULONG v23; // edi
  ULONG v24; // eax
  ULONG v25; // r15d
  PMDL CurrentMdl; // r10
  __int64 v27; // rcx
  char *MappedSystemVa; // rax
  PMDL v29; // rcx
  char *v30; // rax
  signed int v31; // edx
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  __int64 result; // rax
  __int64 v36; // rdx
  __int64 v37; // rdi
  __int64 **v38; // r11
  char v39; // dl
  __int64 v40; // r10
  __int64 *v41; // r11
  unsigned __int16 v42; // r10
  __int64 *v43; // rcx
  ULONG v44; // r15d
  int *v45; // rcx
  unsigned __int8 v46; // r12
  ULONG v47; // edx
  ULONG CurrentMdlOffset; // eax
  __int64 v49; // rax
  int v50; // eax
  NDIS_STATUS v51; // eax
  _QWORD *v52; // r15
  void *v53; // rax
  __int64 v54; // r11
  struct _NET_BUFFER *v55; // rax
  struct _NET_BUFFER *v56; // rcx
  ULONG v57; // eax
  NDIS_STATUS v58; // eax
  PMDL v59; // rcx
  char *v60; // rax
  __int64 v61; // rdi
  __int64 v62; // rcx
  char *v63; // rax
  int v64; // r8d
  int v65; // r9d
  __int64 v66; // rax
  int MtuFromNextHop; // eax
  unsigned int *v68; // rcx
  __int64 v69; // rdx
  int v70; // esi
  int v71; // eax
  __int64 *v72; // rcx
  __int64 v73; // rax
  __int64 v74; // r11
  int v75; // r10d
  __int64 v76; // r14
  __int64 SecurityContext; // rax
  __int64 v78; // rsi
  __int64 v79; // rax
  __int64 *v80; // rcx
  int v81; // edx
  __int64 *v82; // r8
  __int64 v83; // rax
  PMDL v84; // rax
  __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rdi
  unsigned int v88; // edx
  unsigned int v89; // eax
  int v90; // r9d
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  int Priority; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v93; // [rsp+60h] [rbp-A0h]
  ULONG BufferSize; // [rsp+64h] [rbp-9Ch] BYREF
  bool v95; // [rsp+68h] [rbp-98h]
  char v96; // [rsp+69h] [rbp-97h]
  ULONG v97; // [rsp+6Ch] [rbp-94h] BYREF
  ULONG v98; // [rsp+70h] [rbp-90h]
  void *v99; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v100; // [rsp+80h] [rbp-80h]
  void *Src; // [rsp+88h] [rbp-78h] BYREF
  struct _NET_BUFFER *v102; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v103; // [rsp+98h] [rbp-68h]
  unsigned int v104; // [rsp+A0h] [rbp-60h]
  __int64 v105[6]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v106[5]; // [rsp+D8h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 208);
  v96 = a2;
  v103 = *(unsigned __int16 **)(v4 + 8);
  v5 = *(_QWORD *)(*(_QWORD *)v103 + 40LL);
  v6 = *(__int64 **)(v2 + 8);
  if ( *(_QWORD *)(v2 + 160) )
  {
    i = ((*(_DWORD *)(v2 + 160) & 0xFFFFFu) + *((_DWORD *)v6 + 21) - 1) / (*(_DWORD *)(v2 + 160) & 0xFFFFFu);
  }
  else
  {
    for ( i = 0; v6; ++i )
      v6 = (__int64 *)*v6;
  }
  v8 = (*(_DWORD *)(v2 + 136) & 0x400000) != 0;
  Src = 0LL;
  v9 = 0;
  v97 = 0;
  v95 = v8;
  v10 = (unsigned __int64)memset(v105, 0, 0x2CuLL);
  if ( !v8 )
  {
    v11 = 0LL;
    goto LABEL_6;
  }
  *(_BYTE *)(a1 + 89) |= 2u;
  memset(v105, 0, 0x2CuLL);
  v66 = *(_QWORD *)(a1 + 200);
  if ( v66 )
    MtuFromNextHop = *(_DWORD *)(v66 + 148);
  else
    MtuFromNextHop = IppGetMtuFromNextHop(v4);
  if ( *(_QWORD *)(a1 + 80) || *(_QWORD *)(a1 + 72) || *(_DWORD *)(a1 + 44) > 0x14u )
    LOBYTE(v65) = 1;
  else
    v65 = 0;
  LOBYTE(v64) = *(_DWORD *)v4 == 1634496585;
  result = IpSecGetSessionInformation(
             v2,
             a1,
             v64,
             v65,
             *(_QWORD *)(v4 + 8),
             MtuFromNextHop,
             v4,
             v105,
             (__int64)&v97,
             (__int64)v106);
  ContiguousIpHeader = result;
  if ( (_DWORD)result != 259 )
  {
    if ( (int)result < 0 )
      goto LABEL_103;
    v10 = v97;
    v11 = 0LL;
    if ( v97 )
    {
      v68 = (unsigned int *)v106 + 1;
      v69 = v97;
      do
      {
        v10 = *v68;
        v68 += 2;
        v9 += v10;
        v11 = (unsigned int)(v10 + v11);
        --v69;
      }
      while ( v69 );
    }
    *(_DWORD *)(a1 + 56) = v11;
LABEL_6:
    LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(*(_QWORD *)(v5 + 18192) + 192 * v10 + 32) += i;
    if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
    {
      v12 = *(_DWORD *)(a1 + 44);
      v13 = v97;
      v98 = v12;
      goto LABEL_9;
    }
    v12 = *(unsigned __int16 *)(v5 + 40);
    v98 = v12;
    if ( (int *)v5 == &Ipv4Global )
    {
      v13 = v97;
      v12 += (*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48) + 3) & 0xFFFFFFFC;
      v98 = v12;
      goto LABEL_9;
    }
    v36 = *(_QWORD *)(a1 + 8);
    if ( *(_QWORD *)(a1 + 80) )
    {
      v71 = *(unsigned __int16 *)(a1 + 50);
      v72 = &v106[v97];
      v13 = v97 + 1;
      *(_DWORD *)v72 = 43;
      v97 = v13;
      v9 += v71;
      *((_DWORD *)v72 + 1) = v71;
    }
    else
    {
      v13 = v97;
    }
    v37 = *(_QWORD *)(v36 + 160);
    v38 = *(__int64 ***)(v36 + 8);
    if ( v37 || (unsigned int)(v9 + *((_DWORD *)v38 + 6)) <= 0xFFFF )
    {
      v39 = 0;
    }
    else
    {
      if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208)) <= 0xFFFF )
        goto LABEL_172;
      v39 = 1;
    }
    v40 = *(_QWORD *)(a1 + 72);
    if ( v40 )
    {
      if ( v39 )
        goto LABEL_172;
    }
    else if ( !v39 )
    {
      goto LABEL_9;
    }
    if ( v37 || (v41 = *v38) == 0LL )
    {
LABEL_57:
      if ( v40 )
        v42 = *(_WORD *)(a1 + 48);
      else
        v42 = 8;
      if ( v39 )
        *(_WORD *)(a1 + 52) += v42;
      v43 = &v106[(unsigned int)v13];
      v13 = (unsigned int)(v13 + 1);
      *(_DWORD *)v43 = 0;
      *((_DWORD *)v43 + 1) = v42;
      v9 += v42;
      v97 = v13;
LABEL_9:
      v14 = (unsigned __int16)(v12 + v9);
      *(_WORD *)(a1 + 60) = v14;
      ContiguousIpHeader = 0;
      v16 = v103[61] + v14;
      v104 = v16;
      if ( !v8
        || ((v73 = *(_QWORD *)(a1 + 200), v74 = *(_QWORD *)(a1 + 8), v73)
          ? (v75 = *(_DWORD *)(v73 + 148))
          : (v75 = IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208))),
            result = IpSecNLFramedPacketIndication(
                       v74,
                       *(_DWORD *)(a1 + 32),
                       v13,
                       *(_DWORD *)(v5 + 24),
                       *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 16LL,
                       v75,
                       v9 - (int)v11,
                       v12,
                       (*(_BYTE *)(a1 + 88) & 4) != 0,
                       v13,
                       (__int64)v106),
            ContiguousIpHeader = result,
            (int)result >= 0) )
      {
        IppPreparePacketChecksum(v5, a1, v13, v11);
        if ( !v8 )
        {
LABEL_11:
          Alignment = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
          v102 = Alignment;
          if ( Alignment )
          {
            v21 = v103;
            while ( 1 )
            {
              v22 = v97;
              LODWORD(v100) = v104;
              v93 = *(_BYTE *)(a1 + 32);
              BufferSize = v97;
              if ( v8 && LODWORD(v105[2]) )
              {
                v86 = *(_QWORD *)(a1 + 8);
                v87 = *(_QWORD *)(v86 + 160);
                IpSecGetPacketInformation(v86, Alignment->DataLength - LODWORD(v105[2]), &v105[4]);
                v88 = v87 ? 0 : LOBYTE(v105[4]) + LODWORD(v105[1]) + 2;
                v22 = BufferSize;
                if ( LODWORD(v105[2]) > v88 )
                {
                  v89 = LODWORD(v105[2]) - v88;
                  Alignment->DataLength -= LODWORD(v105[2]) - v88;
                  LODWORD(Alignment->ProtocolReserved[1]) += v89;
                }
              }
              BufferSize = 0;
              if ( v22 )
              {
                v44 = (unsigned int)v100;
                v45 = (int *)v106;
                v46 = v93;
                v99 = v106;
                do
                {
                  v47 = v45[1];
                  v44 -= v47;
                  CurrentMdlOffset = Alignment->CurrentMdlOffset;
                  if ( CurrentMdlOffset < v47 )
                  {
                    if ( NdisRetreatNetBufferDataStart(Alignment, v47, v44, NetioAllocateMdl) < 0 )
                      break;
                    v45 = (int *)v99;
                  }
                  else
                  {
                    Alignment->DataOffset -= v47;
                    Alignment->DataLength += v47;
                    Alignment->CurrentMdlOffset = CurrentMdlOffset - v47;
                  }
                  v49 = *v45;
                  if ( (_DWORD)v49 == 17 )
                    v50 = ((__int64 (__fastcall *)(__int64, __int64, struct _NET_BUFFER *, _QWORD, __int64 *))off_1C01EFBB0)(
                            a1,
                            v5,
                            Alignment,
                            v46,
                            v105);
                  else
                    v50 = (*(__int64 (__fastcall **)(__int64, __int64, struct _NET_BUFFER *, _QWORD, __int64 *))((v49 << 6) + v5 + 536))(
                            a1,
                            v5,
                            Alignment,
                            v46,
                            v105);
                  if ( v50 < 0 )
                    break;
                  ++BufferSize;
                  v46 = *(_BYTE *)v99;
                  v45 = (int *)((char *)v99 + 8);
                  v93 = *(_BYTE *)v99;
                  v99 = (char *)v99 + 8;
                }
                while ( BufferSize < v22 );
                v8 = v95;
                v12 = v98;
              }
              if ( !Src )
                break;
              v90 = v103[61];
              v99 = 0LL;
              ContiguousIpHeader = IppGetContiguousIpHeader(
                                     a1,
                                     (unsigned int)&v102,
                                     v12,
                                     v90,
                                     (__int64)&v99,
                                     (__int64)&Src);
              if ( ContiguousIpHeader >= 0 )
              {
                memmove(v99, Src, v12);
                Alignment = v102;
                (*(void (__fastcall **)(__int64, void *, struct _NET_BUFFER *))(v5 + 256))(a1, v99, v102);
                goto LABEL_33;
              }
              Alignment = v102;
LABEL_166:
              if ( ContiguousIpHeader < 0 )
              {
                v70 = 264;
                goto LABEL_174;
              }
LABEL_34:
              if ( v8 )
              {
                if ( LOBYTE(v105[5]) )
                {
                  ContiguousIpHeader = IppAuthenticatePacket(v5, a1, Alignment, v105);
                  if ( ContiguousIpHeader < 0 )
                    goto LABEL_104;
                }
              }
              Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
              v102 = Alignment;
              if ( !Alignment )
                goto LABEL_36;
            }
            v23 = v103[61];
            v24 = Alignment->CurrentMdlOffset;
            v25 = v23 + v12;
            if ( v24 < v25 )
            {
              v51 = NdisRetreatNetBufferDataStart(Alignment, v25, 0, NetioAllocateMdl);
              BufferSize = v51;
              v31 = v51;
              if ( v51 < 0 )
              {
                v12 = v98;
                ContiguousIpHeader = v51;
                goto LABEL_30;
              }
            }
            else
            {
              Alignment->DataOffset -= v25;
              Alignment->DataLength += v25;
              Alignment->CurrentMdlOffset = v24 - v25;
              BufferSize = 0;
            }
            CurrentMdl = Alignment->CurrentMdl;
            LODWORD(v27) = Alignment->CurrentMdlOffset;
            if ( CurrentMdl->ByteCount - (int)v27 < v25 )
            {
              v21 = 0LL;
            }
            else
            {
              if ( (CurrentMdl->MdlFlags & 5) != 0 )
                MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
              else
                MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
              v27 = Alignment->CurrentMdlOffset;
              v21 = (unsigned __int16 *)&MappedSystemVa[v27];
            }
            if ( v21 )
            {
              if ( v23 )
              {
                if ( (unsigned int)v27 + v23 >= *(_DWORD *)(Alignment->Link.Region + 40) )
                {
                  NdisAdvanceNetBufferDataStart(Alignment, v23, 0, 0LL);
                }
                else
                {
                  Alignment->CurrentMdlOffset = v27 + v23;
                  Alignment->DataOffset += v23;
                  Alignment->DataLength -= v23;
                }
              }
              v29 = Alignment->CurrentMdl;
              if ( (v29->MdlFlags & 5) != 0 )
                v30 = (char *)v29->MappedSystemVa;
              else
                v30 = (char *)MmMapLockedPagesSpecifyCache(v29, 0, MmCached, 0LL, 0, 0x40000000u);
              v12 = v98;
              v21 = (unsigned __int16 *)&v30[Alignment->CurrentMdlOffset];
              v31 = BufferSize;
              goto LABEL_29;
            }
            v99 = *(void **)(a1 + 8);
            if ( v25 )
            {
              if ( (unsigned int)v27 + v25 < *(_DWORD *)(Alignment->Link.Region + 40) )
              {
                Alignment->CurrentMdlOffset = v27 + v25;
                Alignment->DataOffset += v25;
                Alignment->DataLength -= v25;
              }
              else
              {
                NdisAdvanceNetBufferDataStart(Alignment, v25, 0, 0LL);
              }
            }
            v52 = v99;
            v53 = (void *)NetioAllocateAndReferenceCloneNetBufferList(v99, 0LL, v18, v19);
            v99 = v53;
            if ( !v53 )
            {
              v12 = v98;
              ContiguousIpHeader = -1073741670;
              goto LABEL_166;
            }
            IppCopyNetBufferListInfo(v53, v52);
            *(_QWORD *)(a1 + 8) = v54;
            v55 = (struct _NET_BUFFER *)v52[1];
            v56 = *(struct _NET_BUFFER **)(v54 + 8);
            if ( v55 )
            {
              while ( Alignment != v55 )
              {
                v55 = (struct _NET_BUFFER *)v55->Link.Alignment;
                v56 = (struct _NET_BUFFER *)v56->Link.Alignment;
                if ( !v55 )
                  goto LABEL_80;
              }
              Alignment = v56;
            }
LABEL_80:
            NetioDereferenceNetBufferList(v52, 0LL);
            v57 = Alignment->CurrentMdlOffset;
            v12 = v98;
            if ( v57 >= v98 )
            {
              Alignment->DataOffset -= v98;
              Alignment->DataLength += v12;
              v31 = 0;
              Alignment->CurrentMdlOffset = v57 - v12;
              BufferSize = 0;
              goto LABEL_82;
            }
            v58 = NdisRetreatNetBufferDataStart(Alignment, v98, v23, NetioAllocateMdl);
            BufferSize = v58;
            v31 = v58;
            if ( v58 >= 0 )
            {
LABEL_82:
              v59 = Alignment->CurrentMdl;
              if ( (v59->MdlFlags & 5) != 0 )
              {
                v60 = (char *)v59->MappedSystemVa;
              }
              else
              {
                v60 = (char *)MmMapLockedPagesSpecifyCache(v59, 0, MmCached, 0LL, 0, 0x40000000u);
                v31 = BufferSize;
              }
              v21 = (unsigned __int16 *)&v60[Alignment->CurrentMdlOffset];
              v61 = *((_QWORD *)v99 + 1);
              v62 = *(_QWORD *)(v61 + 8);
              if ( (*(_BYTE *)(v62 + 10) & 5) != 0 )
              {
                v63 = *(char **)(v62 + 24);
              }
              else
              {
                v63 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v62, 0, MmCached, 0LL, 0, 0x40000000u);
                v31 = BufferSize;
              }
              Src = &v63[*(unsigned int *)(v61 + 16)];
LABEL_29:
              ContiguousIpHeader = v31;
              goto LABEL_30;
            }
            ContiguousIpHeader = v58;
LABEL_30:
            if ( v31 >= 0 )
            {
              if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
              {
                memmove(v21, *(const void **)(a1 + 64), v12);
                LOBYTE(BugCheckOnFailure) = v93;
                (*(void (__fastcall **)(__int64, unsigned __int16 *, struct _NET_BUFFER *, _QWORD, int))(v5 + 240))(
                  a1,
                  v21,
                  Alignment,
                  v12,
                  BugCheckOnFailure);
                Src = v21;
LABEL_33:
                ContiguousIpHeader = 0;
                goto LABEL_34;
              }
              LOBYTE(BugCheckOnFailure) = v93;
              ContiguousIpHeader = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, struct _NET_BUFFER *, _QWORD, int))(v5 + 248))(
                                     a1,
                                     v21,
                                     Alignment,
                                     v12,
                                     BugCheckOnFailure);
              if ( ContiguousIpHeader >= 0 )
                goto LABEL_33;
            }
            goto LABEL_166;
          }
LABEL_36:
          v32 = *(void **)(a1 + 64);
          if ( v32 )
          {
            ExFreePoolWithTag(v32, 0);
            *(_QWORD *)(a1 + 64) = 0LL;
          }
          v33 = *(void **)(a1 + 72);
          if ( v33 )
          {
            ExFreePoolWithTag(v33, 0);
            *(_QWORD *)(a1 + 72) = 0LL;
          }
          v34 = *(void **)(a1 + 80);
          if ( v34 )
          {
            ExFreePoolWithTag(v34, 0);
            *(_QWORD *)(a1 + 80) = 0LL;
          }
          if ( !v96 )
            IppDispatchSendPacketHelper(v5, a1);
          return (unsigned int)ContiguousIpHeader;
        }
        v76 = *(_QWORD *)(a1 + 8);
        if ( LODWORD(v105[2]) )
        {
          if ( !BYTE5(v105[0])
            || (SecurityContext = IpSecGetSecurityContext(*(_QWORD *)(a1 + 8), v17, v18)) != 0
            && (unsigned int)IPSecIsInboundContextCryptoBypass(SecurityContext) )
          {
            v79 = *(_QWORD *)(a1 + 200);
            if ( v79 )
            {
              *(_BYTE *)(v79 + 41) |= 1u;
              v80 = *(__int64 **)(v76 + 8);
              if ( !v80 )
                goto LABEL_139;
              while ( 1 )
              {
                v81 = v105[2];
                if ( (*((_DWORD *)v80 + 23) & 4) == 0 || *((_DWORD *)v80 + 22) < LODWORD(v105[2]) )
                  break;
                *((_DWORD *)v80 + 6) += LODWORD(v105[2]);
                *((_DWORD *)v80 + 22) -= LODWORD(v105[2]);
                v80 = (__int64 *)*v80;
                if ( !v80 )
                  goto LABEL_139;
              }
              v82 = *(__int64 **)(v76 + 8);
              if ( v82 != v80 )
              {
                while ( 1 )
                {
                  *((_DWORD *)v80 + 6) -= v81;
                  *((_DWORD *)v80 + 22) += LODWORD(v105[2]);
                  v82 = (__int64 *)*v82;
                  if ( v82 == v80 )
                    break;
                  v81 = v105[2];
                }
              }
            }
            v83 = NetioAllocateAndReferenceCloneNetBufferListEx(v76, NetioCompleteCloneNetBufferListChain, 0LL, 0LL);
            v78 = v83;
            if ( !v83 )
              goto LABEL_124;
            v100 = *(_QWORD **)(v83 + 8);
            if ( v100 )
            {
              while ( 1 )
              {
                BufferSize = v105[2];
                v84 = NetioAllocateMdl(&BufferSize);
                if ( !v84 )
                  break;
                v84->ByteCount = v105[2];
                NetioExpandNetBuffer(v100, v84, LODWORD(v105[2]));
                NetioUpdateNetBufferListContext(v78, IppFreeCloneNetBufferListWithTrailer, 0LL);
                v100 = (_QWORD *)*v100;
                if ( !v100 )
                  goto LABEL_138;
              }
              NetioUpdateNetBufferListContext(v78, IppFreeCloneNetBufferListWithTrailer, v100);
              NetioDereferenceNetBufferList(v78, 0LL);
              v70 = 264;
              goto LABEL_173;
            }
          }
          else
          {
            if ( v96 )
              goto LABEL_139;
            LOBYTE(v19) = 1;
            LOBYTE(Priority) = 0;
            LOBYTE(BugCheckOnFailure) = 1;
            v78 = NetioAllocateAndReferenceVacantNetBufferList(
                    v76,
                    v16,
                    LODWORD(v105[2]),
                    v19,
                    BugCheckOnFailure,
                    Priority);
            if ( !v78 )
            {
LABEL_124:
              v70 = 264;
LABEL_173:
              ContiguousIpHeader = -1073741285;
LABEL_174:
              *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = ContiguousIpHeader;
              IppCleanupSendState(a1);
              IppDiscardSendPackets(v5, a1, v70, 0, 1, 0);
              return (unsigned int)ContiguousIpHeader;
            }
          }
LABEL_138:
          IppCopyNetBufferListInfo(v78, v76);
          NetioDereferenceNetBufferList(v76, 0LL);
          *(_QWORD *)(a1 + 8) = v78;
        }
LABEL_139:
        if ( BYTE4(v105[3]) )
        {
          v85 = *(_QWORD *)(a1 + 200);
          if ( v85 )
          {
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = *(unsigned int *)(v85 + 12);
            *(_DWORD *)(a1 + 100) = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 240LL);
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = 0LL;
            *(_DWORD *)(a1 + 100) = 0;
          }
        }
        goto LABEL_11;
      }
LABEL_103:
      LODWORD(result) = HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(192 * result + *(_QWORD *)(v5 + 18192) + 180);
LABEL_104:
      v70 = 262;
      goto LABEL_174;
    }
    while ( (unsigned int)(v9 + *((_DWORD *)v41 + 6)) > 0xFFFF == v39 )
    {
      v41 = (__int64 *)*v41;
      if ( !v41 )
        goto LABEL_57;
    }
LABEL_172:
    v70 = 263;
    goto LABEL_173;
  }
  return result;
}
