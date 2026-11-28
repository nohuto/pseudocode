/*
 * XREFs of IppPacketizeDatagrams @ 0x1C003A850
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     IpGetSessionInformationComplete @ 0x1C0150740 (IpGetSessionInformationComplete.c)
 * Callees:
 *     IppDispatchSendPacketHelper @ 0x1C003ADF0 (IppDispatchSendPacketHelper.c)
 *     IppPreparePacketChecksum @ 0x1C003C510 (IppPreparePacketChecksum.c)
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0062F54 (NetioRetreatNetBuffer.c)
 *     IppCopyNetBufferListInfo @ 0x1C00A5924 (IppCopyNetBufferListInfo.c)
 *     IppDiscardSendPackets @ 0x1C00B7DEC (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppCleanupSendState @ 0x1C0150D28 (IppCleanupSendState.c)
 *     IppGetContiguousIpHeader @ 0x1C0151328 (IppGetContiguousIpHeader.c)
 *     IppGetMtuFromNextHop @ 0x1C0151518 (IppGetMtuFromNextHop.c)
 *     IppAuthenticatePacket @ 0x1C016531C (IppAuthenticatePacket.c)
 *     IpSecNLFramedPacketIndication @ 0x1C01690F0 (IpSecNLFramedPacketIndication.c)
 *     IpSecGetPacketInformation @ 0x1C01F1140 (IpSecGetPacketInformation.c)
 *     IpSecGetSessionInformation @ 0x1C01F11BC (IpSecGetSessionInformation.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1C01FBF50 (IPSecIsInboundContextCryptoBypass.c)
 */

__int64 __fastcall IppPacketizeDatagrams(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // r14
  __int64 v4; // r15
  __int64 *v5; // rax
  unsigned int i; // esi
  bool v7; // r13
  __int64 v8; // rax
  __int64 v9; // r8
  int v10; // r12d
  unsigned int v11; // r12d
  int v12; // r9d
  int v13; // edi
  unsigned int v14; // edi
  _QWORD *v15; // rsi
  char *v16; // r14
  unsigned __int8 v17; // al
  __int64 v18; // rcx
  ULONG v19; // edi
  ULONG v20; // edi
  unsigned int v21; // eax
  ULONG v22; // r12d
  __int64 v23; // rcx
  __int64 v24; // rdx
  char *v25; // rax
  __int64 v26; // rcx
  char *v27; // rax
  int ContiguousIpHeader; // r9d
  void *v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  __int64 result; // rax
  __int64 v33; // rdi
  __int64 **v34; // r11
  __int64 v35; // r10
  __int64 *v36; // r11
  unsigned __int16 v37; // r10
  _DWORD *v38; // rcx
  ULONG v39; // r12d
  int *v40; // r14
  unsigned int v41; // r13d
  __int64 v42; // rdx
  __int64 v43; // rax
  int v44; // eax
  unsigned __int8 v45; // al
  __int64 v46; // r12
  __int64 v47; // rax
  __int64 v48; // r11
  _QWORD *v49; // rax
  _QWORD *v50; // rcx
  int v51; // eax
  __int64 v52; // rcx
  char *v53; // rax
  __int64 v54; // rdi
  __int64 v55; // rcx
  char *v56; // rax
  NDIS_STATUS v57; // eax
  __int64 v58; // rax
  int MtuFromNextHop; // eax
  bool v60; // dl
  __int64 v61; // rcx
  char *v62; // rcx
  __int64 v63; // rdx
  int v64; // eax
  _DWORD *v65; // rcx
  int v66; // edi
  __int64 v67; // rax
  __int64 v68; // r11
  int v69; // r10d
  __int64 v70; // rax
  __int64 v71; // rsi
  __int64 SecurityContext; // rax
  __int64 v73; // r9
  __int64 v74; // rax
  __int64 v75; // r14
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 *v78; // rcx
  int v79; // edx
  __int64 *v80; // r8
  __int64 v81; // rax
  PMDL v82; // rax
  BOOL v83; // edi
  unsigned int v84; // edx
  unsigned int v85; // eax
  int v86; // eax
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  int Priority; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v89; // [rsp+60h] [rbp-A0h]
  int v90; // [rsp+64h] [rbp-9Ch]
  ULONG v91; // [rsp+64h] [rbp-9Ch]
  unsigned int v92; // [rsp+64h] [rbp-9Ch]
  unsigned int v93; // [rsp+64h] [rbp-9Ch]
  bool v94; // [rsp+68h] [rbp-98h]
  size_t Size; // [rsp+6Ch] [rbp-94h] BYREF
  char *v96; // [rsp+78h] [rbp-88h]
  __int64 v97; // [rsp+80h] [rbp-80h] BYREF
  ULONG BufferSize; // [rsp+88h] [rbp-78h] BYREF
  void *v99; // [rsp+90h] [rbp-70h] BYREF
  void *Src; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 *v101; // [rsp+A0h] [rbp-60h]
  unsigned int v102; // [rsp+A8h] [rbp-58h]
  _DWORD v103[10]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v104[4]; // [rsp+D8h] [rbp-28h] BYREF
  char v105; // [rsp+DCh] [rbp-24h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 208);
  v101 = *(unsigned __int16 **)(v3 + 8);
  v4 = *(_QWORD *)(*(_QWORD *)v101 + 120LL);
  v5 = *(__int64 **)(v1 + 8);
  if ( *(_QWORD *)(v1 + 160) )
  {
    i = ((*(_DWORD *)(v1 + 160) & 0xFFFFFu) + *((_DWORD *)v5 + 21) - 1) / (*(_DWORD *)(v1 + 160) & 0xFFFFFu);
  }
  else
  {
    for ( i = 0; v5; ++i )
      v5 = (__int64 *)*v5;
  }
  v7 = (*(_DWORD *)(v1 + 136) & 0x400000) != 0;
  HIDWORD(v8) = 0;
  v94 = v7;
  Src = 0LL;
  v9 = 0LL;
  Size = 0LL;
  v10 = 0;
  v90 = 0;
  memset(v103, 0, sizeof(v103));
  if ( v7 )
  {
    *(_BYTE *)(a1 + 89) |= 2u;
    memset(v103, 0, sizeof(v103));
    v58 = *(_QWORD *)(a1 + 200);
    if ( v58 )
      MtuFromNextHop = *(_DWORD *)(v58 + 156);
    else
      MtuFromNextHop = IppGetMtuFromNextHop(v3);
    v60 = *(_QWORD *)(a1 + 80) || *(_QWORD *)(a1 + 72) || *(_DWORD *)(a1 + 44) > 0x14u;
    result = IpSecGetSessionInformation(
               v1,
               a1,
               *(_DWORD *)v3 == 1634496585,
               v60,
               *(_QWORD *)(v3 + 8),
               MtuFromNextHop,
               v3,
               (__int64)v103,
               (__int64)&Size + 4,
               (__int64)v104);
    ContiguousIpHeader = result;
    if ( (_DWORD)result == 259 )
      return result;
    if ( (int)result < 0 )
    {
      LODWORD(v61) = HIDWORD(KeGetPcr()[1].LockArray);
      v9 = 192 * v61;
      ++*(_DWORD *)(192 * v61 + *(_QWORD *)(v4 + 20216) + 180);
      goto LABEL_157;
    }
    v8 = HIDWORD(Size);
    v9 = (unsigned int)Size;
    if ( HIDWORD(Size) )
    {
      v62 = &v105;
      v63 = HIDWORD(Size);
      do
      {
        v9 = (unsigned int)(*(_DWORD *)v62 + v9);
        v10 += *(_DWORD *)v62;
        v62 += 8;
        --v63;
      }
      while ( v63 );
      v90 = v10;
    }
    *(_DWORD *)(a1 + 56) = v10;
  }
  LODWORD(v8) = HIDWORD(KeGetPcr()[1].LockArray);
  *(_QWORD *)(*(_QWORD *)(v4 + 20216) + 192 * v8 + 32) += i;
  if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
  {
    v11 = *(_DWORD *)(a1 + 44);
    v12 = HIDWORD(Size);
    LODWORD(Size) = v11;
    goto LABEL_8;
  }
  v11 = *(unsigned __int16 *)(v4 + 42);
  LODWORD(Size) = v11;
  if ( (int *)v4 == &Ipv4Global )
  {
    v12 = HIDWORD(Size);
    v11 += (*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48) + 3) & 0xFFFFFFFC;
    LODWORD(Size) = v11;
    goto LABEL_8;
  }
  v24 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 80) )
  {
    v64 = *(unsigned __int16 *)(a1 + 50);
    v65 = &v104[8 * HIDWORD(Size)];
    v12 = HIDWORD(Size) + 1;
    *v65 = 43;
    HIDWORD(Size) = v12;
    v9 = (unsigned int)(v64 + v9);
    v65[1] = v64;
  }
  else
  {
    v12 = HIDWORD(Size);
  }
  v33 = *(_QWORD *)(v24 + 160);
  v34 = *(__int64 ***)(v24 + 8);
  if ( v33 || (unsigned int)(v9 + *((_DWORD *)v34 + 6)) <= 0xFFFF )
  {
    LOBYTE(v24) = 0;
  }
  else
  {
    if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208)) <= 0xFFFF )
      goto LABEL_104;
    LOBYTE(v24) = 1;
  }
  v35 = *(_QWORD *)(a1 + 72);
  if ( v35 )
  {
    if ( (_BYTE)v24 )
      goto LABEL_104;
  }
  else if ( !(_BYTE)v24 )
  {
    goto LABEL_8;
  }
  if ( !v33 )
  {
    v36 = *v34;
    if ( v36 )
    {
      while ( (unsigned int)(v9 + *((_DWORD *)v36 + 6)) > 0xFFFF == (_BYTE)v24 )
      {
        v36 = (__int64 *)*v36;
        if ( !v36 )
          goto LABEL_55;
      }
LABEL_104:
      ContiguousIpHeader = -1073741285;
      v66 = 263;
      goto LABEL_158;
    }
  }
LABEL_55:
  if ( v35 )
    v37 = *(_WORD *)(a1 + 48);
  else
    v37 = 8;
  if ( (_BYTE)v24 )
    *(_WORD *)(a1 + 52) += v37;
  v38 = &v104[8 * v12++];
  *v38 = 0;
  v38[1] = v37;
  v9 = v37 + (unsigned int)v9;
  HIDWORD(Size) = v12;
LABEL_8:
  v13 = (unsigned __int16)(v11 + v9);
  *(_WORD *)(a1 + 60) = v13;
  v14 = v101[61] + v13;
  v102 = v14;
  if ( !v7
    || ((v67 = *(_QWORD *)(a1 + 200), v68 = *(_QWORD *)(a1 + 8), v67)
      ? (v69 = *(_DWORD *)(v67 + 156))
      : (v69 = IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208))),
        v70 = IpSecNLFramedPacketIndication(
                v68,
                *(_DWORD *)(a1 + 32),
                (int)v9 - v90,
                *(_DWORD *)(v4 + 24),
                *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 16LL,
                v69,
                (int)v9 - v90,
                v11,
                (*(_BYTE *)(a1 + 88) & 4) != 0,
                v12,
                (__int64)v104),
        ContiguousIpHeader = v70,
        (int)v70 >= 0) )
  {
    IppPreparePacketChecksum(v4, a1, v9);
    if ( !v7 )
      goto LABEL_10;
    v71 = *(_QWORD *)(a1 + 8);
    if ( !v103[4] )
      goto LABEL_10;
    if ( !BYTE1(v103[1])
      || (SecurityContext = IpSecGetSecurityContext(*(_QWORD *)(a1 + 8))) != 0
      && (unsigned int)IPSecIsInboundContextCryptoBypass(SecurityContext) )
    {
      v77 = *(_QWORD *)(a1 + 200);
      if ( v77 )
      {
        *(_BYTE *)(v77 + 41) |= 2u;
        v78 = *(__int64 **)(v71 + 8);
        if ( !v78 )
        {
LABEL_10:
          v15 = *(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL);
          v97 = (__int64)v15;
          if ( !v15 )
          {
LABEL_34:
            v29 = *(void **)(a1 + 64);
            if ( v29 )
            {
              ExFreePoolWithTag(v29, 0);
              *(_QWORD *)(a1 + 64) = 0LL;
            }
            v30 = *(void **)(a1 + 72);
            if ( v30 )
            {
              ExFreePoolWithTag(v30, 0);
              *(_QWORD *)(a1 + 72) = 0LL;
            }
            v31 = *(void **)(a1 + 80);
            if ( v31 )
            {
              ExFreePoolWithTag(v31, 0);
              *(_QWORD *)(a1 + 80) = 0LL;
            }
            return IppDispatchSendPacketHelper(v4, a1);
          }
          v16 = v96;
          while ( 1 )
          {
            v17 = *(_BYTE *)(a1 + 32);
            v18 = *(_QWORD *)(a1 + 8);
            LODWORD(v99) = v14;
            v19 = HIDWORD(Size);
            v89 = v17;
            v91 = HIDWORD(Size);
            if ( v7 && v103[4] )
            {
              v83 = *(_QWORD *)(v18 + 160) != 0LL;
              IpSecGetPacketInformation(v18, (unsigned int)(*((_DWORD *)v15 + 6) - v103[4]), &v103[7]);
              v84 = v83 ? 0 : LOBYTE(v103[7]) + v103[2] + 2;
              v19 = v91;
              if ( v103[4] > v84 )
              {
                v85 = v103[4] - v84;
                *((_DWORD *)v15 + 6) -= v103[4] - v84;
                *((_DWORD *)v15 + 22) += v85;
              }
            }
            BufferSize = 0;
            if ( v19 )
            {
              v39 = BufferSize;
              v40 = (int *)v104;
              v41 = (unsigned int)v99;
              do
              {
                v42 = (unsigned int)v40[1];
                v41 -= v42;
                if ( (int)NetioRetreatNetBuffer(v15, v42, v41) < 0 )
                  break;
                v43 = *v40;
                v44 = (_DWORD)v43 == 17
                    ? ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, _QWORD, _DWORD *))off_1C01B7AE0)(
                        a1,
                        v4,
                        v15,
                        v89,
                        v103)
                    : (*(unsigned __int64 (__fastcall **)(__int64, __int64, _QWORD *, _QWORD, _DWORD *))((v43 << 6) + v4 + 528))(
                        a1,
                        v4,
                        v15,
                        v89,
                        v103);
                if ( v44 < 0 )
                  break;
                v45 = *(_BYTE *)v40;
                ++v39;
                v40 += 2;
                v89 = v45;
              }
              while ( v39 < v19 );
              v16 = v96;
              v7 = v94;
              v11 = Size;
            }
            if ( Src )
            {
              v86 = v101[61];
              v99 = 0LL;
              ContiguousIpHeader = IppGetContiguousIpHeader(
                                     v4,
                                     a1,
                                     (unsigned int)&v97,
                                     v11,
                                     v86,
                                     (__int64)&v99,
                                     (__int64)&Src);
              if ( ContiguousIpHeader >= 0 )
              {
                memmove(v99, Src, v11);
                v15 = (_QWORD *)v97;
                (*(void (__fastcall **)(__int64, void *, __int64))(v4 + 256))(a1, v99, v97);
                goto LABEL_32;
              }
              v15 = (_QWORD *)v97;
              goto LABEL_152;
            }
            v20 = v101[61];
            v21 = *((_DWORD *)v15 + 4);
            v22 = v20 + v11;
            if ( v21 < v22 )
            {
              v57 = NdisRetreatNetBufferDataStart((PNET_BUFFER)v15, v22, 0, NetioAllocateMdl);
              v92 = v57;
              v9 = (unsigned int)v57;
              if ( v57 < 0 )
              {
                v11 = Size;
                ContiguousIpHeader = v57;
                goto LABEL_29;
              }
            }
            else
            {
              *((_DWORD *)v15 + 10) -= v22;
              *((_DWORD *)v15 + 6) += v22;
              v9 = 0LL;
              *((_DWORD *)v15 + 4) = v21 - v22;
              v92 = 0;
            }
            v23 = v15[1];
            v24 = *((unsigned int *)v15 + 4);
            LODWORD(v99) = *(unsigned __int16 *)(v4 + 44);
            if ( *(_DWORD *)(v23 + 40) - (int)v24 < v22
              || ((*(_BYTE *)(v23 + 10) & 5) == 0
                ? (char *)(v25 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v23, 0, MmCached, 0LL, 0, 0x40000000u),
                           v9 = v92)
                : (v25 = *(char **)(v23 + 24)),
                  v24 = *((unsigned int *)v15 + 4),
                  v16 = &v25[v24],
                  v96 = &v25[v24],
                  ((unsigned int)((_DWORD)v99 - 1) & (unsigned __int64)&v25[v24]) != 0) )
            {
              v16 = 0LL;
              v96 = 0LL;
            }
            if ( v16 )
            {
              if ( v20 )
              {
                if ( (unsigned int)v24 + v20 >= *(_DWORD *)(v15[1] + 40LL) )
                {
                  NdisAdvanceNetBufferDataStart((PNET_BUFFER)v15, v20, 0, 0LL);
                  v9 = v92;
                }
                else
                {
                  *((_DWORD *)v15 + 4) = v24 + v20;
                  *((_DWORD *)v15 + 10) += v20;
                  *((_DWORD *)v15 + 6) -= v20;
                }
              }
              v26 = v15[1];
              if ( (*(_BYTE *)(v26 + 10) & 5) != 0 )
              {
                v27 = *(char **)(v26 + 24);
              }
              else
              {
                v27 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v26, 0, MmCached, 0LL, 0, 0x40000000u);
                v9 = v92;
              }
              v11 = Size;
              v16 = &v27[*((unsigned int *)v15 + 4)];
              v96 = v16;
            }
            else
            {
              v97 = *(_QWORD *)(a1 + 8);
              NetioAdvanceNetBuffer(v15, v22);
              v46 = v97;
              v47 = NetioAllocateAndReferenceCloneNetBufferList(v97, 0LL);
              v97 = v47;
              if ( !v47 )
              {
                v11 = Size;
                ContiguousIpHeader = -1073741670;
LABEL_152:
                if ( ContiguousIpHeader < 0 )
                {
                  v66 = 264;
                  goto LABEL_158;
                }
                goto LABEL_32;
              }
              IppCopyNetBufferListInfo(v47, v46);
              *(_QWORD *)(a1 + 8) = v48;
              v49 = *(_QWORD **)(v46 + 8);
              v50 = *(_QWORD **)(v48 + 8);
              if ( v49 )
              {
                while ( v15 != v49 )
                {
                  v49 = (_QWORD *)*v49;
                  v50 = (_QWORD *)*v50;
                  if ( !v49 )
                    goto LABEL_72;
                }
                v15 = v50;
              }
LABEL_72:
              NetioDereferenceNetBufferList(v46, 0LL);
              v11 = Size;
              v51 = NetioRetreatNetBuffer(v15, (unsigned int)Size, v20);
              v93 = v51;
              v9 = (unsigned int)v51;
              if ( v51 < 0 )
              {
                ContiguousIpHeader = v51;
                goto LABEL_29;
              }
              v52 = v15[1];
              if ( (*(_BYTE *)(v52 + 10) & 5) != 0 )
              {
                v53 = *(char **)(v52 + 24);
              }
              else
              {
                v53 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v52, 0, MmCached, 0LL, 0, 0x40000000u);
                v9 = v93;
              }
              v16 = &v53[*((unsigned int *)v15 + 4)];
              v96 = v16;
              v54 = *(_QWORD *)(v97 + 8);
              v55 = *(_QWORD *)(v54 + 8);
              if ( (*(_BYTE *)(v55 + 10) & 5) != 0 )
              {
                v56 = *(char **)(v55 + 24);
              }
              else
              {
                v56 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v55, 0, MmCached, 0LL, 0, 0x40000000u);
                v9 = v93;
              }
              Src = &v56[*(unsigned int *)(v54 + 16)];
            }
            ContiguousIpHeader = v9;
LABEL_29:
            if ( (int)v9 < 0 )
              goto LABEL_152;
            if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
            {
              memmove(v16, *(const void **)(a1 + 64), v11);
              LOBYTE(BugCheckOnFailure) = v89;
              (*(void (__fastcall **)(__int64, char *, _QWORD *, _QWORD, int))(v4 + 240))(
                a1,
                v16,
                v15,
                v11,
                BugCheckOnFailure);
              Src = v16;
              goto LABEL_32;
            }
            LOBYTE(BugCheckOnFailure) = v89;
            ContiguousIpHeader = (*(__int64 (__fastcall **)(__int64, char *, _QWORD *, _QWORD, int))(v4 + 248))(
                                   a1,
                                   v16,
                                   v15,
                                   v11,
                                   BugCheckOnFailure);
            if ( ContiguousIpHeader < 0 )
              goto LABEL_152;
LABEL_32:
            if ( v7 )
            {
              if ( LOBYTE(v103[9]) )
              {
                ContiguousIpHeader = IppAuthenticatePacket(v4, a1, v15, v103);
                if ( ContiguousIpHeader < 0 )
                  goto LABEL_157;
              }
            }
            v15 = (_QWORD *)*v15;
            v97 = (__int64)v15;
            if ( !v15 )
              goto LABEL_34;
            v14 = v102;
          }
        }
        while ( 1 )
        {
          v79 = v103[4];
          if ( (*((_DWORD *)v78 + 23) & 4) == 0 || *((_DWORD *)v78 + 22) < v103[4] )
            break;
          *((_DWORD *)v78 + 6) += v103[4];
          *((_DWORD *)v78 + 22) -= v103[4];
          v78 = (__int64 *)*v78;
          if ( !v78 )
            goto LABEL_10;
        }
        v80 = *(__int64 **)(v71 + 8);
        if ( v80 != v78 )
        {
          while ( 1 )
          {
            *((_DWORD *)v78 + 6) -= v79;
            *((_DWORD *)v78 + 22) += v103[4];
            v80 = (__int64 *)*v80;
            if ( v80 == v78 )
              break;
            v79 = v103[4];
          }
        }
      }
      v81 = NetioAllocateAndReferenceCloneNetBufferListEx(v71, NetioCompleteCloneNetBufferListChain, 0LL, 0LL);
      v75 = v81;
      if ( v81 )
      {
        v96 = *(char **)(v81 + 8);
        if ( !v96 )
        {
LABEL_130:
          v76 = v75;
          goto LABEL_131;
        }
        while ( 1 )
        {
          BufferSize = v103[4];
          v82 = NetioAllocateMdl(&BufferSize);
          if ( !v82 )
            break;
          v82->ByteCount = v103[4];
          NetioExpandNetBuffer(v96, v82, v103[4]);
          NetioUpdateNetBufferListContext(v75, IppFreeCloneNetBufferListWithTrailer, 0LL);
          v96 = *(char **)v96;
          if ( !v96 )
            goto LABEL_130;
        }
        NetioUpdateNetBufferListContext(v75, IppFreeCloneNetBufferListWithTrailer, v96);
        NetioDereferenceNetBufferList(v75, 0LL);
      }
    }
    else
    {
      LOBYTE(v73) = 1;
      LOBYTE(Priority) = 0;
      LOBYTE(BugCheckOnFailure) = 1;
      v74 = NetioAllocateAndReferenceVacantNetBufferList(v71, v14, v103[4], v73, BugCheckOnFailure, Priority);
      v75 = v74;
      if ( v74 )
      {
        v76 = v74;
LABEL_131:
        IppCopyNetBufferListInfo(v76, v71);
        NetioDereferenceNetBufferList(v71, 0LL);
        *(_QWORD *)(a1 + 8) = v75;
        goto LABEL_10;
      }
    }
    v66 = 264;
    ContiguousIpHeader = -1073741285;
    goto LABEL_158;
  }
  LODWORD(v70) = HIDWORD(KeGetPcr()[1].LockArray);
  v24 = 192 * v70;
  ++*(_DWORD *)(192 * v70 + *(_QWORD *)(v4 + 20216) + 180);
LABEL_157:
  v66 = 262;
LABEL_158:
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = ContiguousIpHeader;
  IppCleanupSendState(a1, v24, v9);
  return IppDiscardSendPackets(v4, a1, v66, 0, 1, 0);
}
