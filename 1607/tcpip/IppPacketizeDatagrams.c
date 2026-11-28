/*
 * XREFs of IppPacketizeDatagrams @ 0x1C0048570
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     IpGetSessionInformationComplete @ 0x1C015A794 (IpGetSessionInformationComplete.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     IppCleanupSendState @ 0x1C001DA64 (IppCleanupSendState.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     IppDispatchSendPacketHelper @ 0x1C0048B10 (IppDispatchSendPacketHelper.c)
 *     IppPreparePacketChecksum @ 0x1C004A310 (IppPreparePacketChecksum.c)
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     IppCopyNetBufferListInfo @ 0x1C0092094 (IppCopyNetBufferListInfo.c)
 *     IppDiscardSendPackets @ 0x1C00BFA28 (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppGetContiguousIpHeader @ 0x1C015B2F8 (IppGetContiguousIpHeader.c)
 *     IppGetMtuFromNextHop @ 0x1C015B4E8 (IppGetMtuFromNextHop.c)
 *     IppAuthenticatePacket @ 0x1C0171C1C (IppAuthenticatePacket.c)
 *     IpSecNLFramedPacketIndication @ 0x1C0175F40 (IpSecNLFramedPacketIndication.c)
 *     IpSecGetPacketInformation @ 0x1C0202250 (IpSecGetPacketInformation.c)
 *     IpSecGetSessionInformation @ 0x1C02022CC (IpSecGetSessionInformation.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1C020D07C (IPSecIsInboundContextCryptoBypass.c)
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
  __int64 v12; // r9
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
  int v23; // r8d
  __int64 v24; // rcx
  __int64 v25; // rdx
  char *v26; // rax
  __int64 v27; // rcx
  char *v28; // rax
  void *v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  __int64 result; // rax
  __int64 v33; // rdx
  __int64 v34; // rdi
  __int64 **v35; // r11
  char v36; // dl
  __int64 v37; // r10
  __int64 *v38; // r11
  unsigned __int16 v39; // r10
  _DWORD *v40; // rcx
  ULONG v41; // r12d
  int *v42; // r14
  ULONG v43; // r13d
  ULONG v44; // edx
  __int64 v45; // rax
  int v46; // eax
  unsigned __int8 v47; // al
  __int64 v48; // r12
  __int64 v49; // rax
  __int64 v50; // r11
  _QWORD *v51; // rax
  _QWORD *v52; // rcx
  NDIS_STATUS v53; // eax
  __int64 v54; // rcx
  char *v55; // rax
  __int64 v56; // rdi
  __int64 v57; // rcx
  char *v58; // rax
  NDIS_STATUS v59; // eax
  __int64 v60; // rax
  int MtuFromNextHop; // eax
  bool v62; // dl
  __int64 v63; // rcx
  char *v64; // rcx
  __int64 v65; // rdx
  int v66; // eax
  _DWORD *v67; // rcx
  int v68; // edi
  __int64 v69; // rax
  __int64 v70; // r11
  int v71; // r10d
  __int64 v72; // rax
  __int64 v73; // rsi
  __int64 SecurityContext; // rax
  __int64 v75; // r9
  __int64 v76; // rax
  __int64 v77; // r14
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 *v80; // rcx
  int v81; // edx
  __int64 *v82; // r8
  __int64 v83; // rax
  PMDL v84; // rax
  BOOL v85; // edi
  unsigned int v86; // edx
  unsigned int v87; // eax
  int v88; // eax
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  int Priority; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v91; // [rsp+60h] [rbp-A0h]
  int v92; // [rsp+64h] [rbp-9Ch]
  ULONG v93; // [rsp+64h] [rbp-9Ch]
  NDIS_STATUS v94; // [rsp+64h] [rbp-9Ch]
  NDIS_STATUS v95; // [rsp+64h] [rbp-9Ch]
  bool v96; // [rsp+68h] [rbp-98h]
  size_t Size; // [rsp+6Ch] [rbp-94h] BYREF
  char *v98; // [rsp+78h] [rbp-88h]
  __int64 v99; // [rsp+80h] [rbp-80h] BYREF
  ULONG BufferSize; // [rsp+88h] [rbp-78h] BYREF
  void *v101; // [rsp+90h] [rbp-70h] BYREF
  void *Src; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v103; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v104; // [rsp+A8h] [rbp-58h]
  _QWORD v105[5]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v106[4]; // [rsp+D8h] [rbp-28h] BYREF
  char v107; // [rsp+DCh] [rbp-24h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 208);
  v104 = *(unsigned __int16 **)(v3 + 8);
  v4 = *(_QWORD *)(*(_QWORD *)v104 + 40LL);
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
  v96 = v7;
  Src = 0LL;
  v9 = 0LL;
  Size = 0LL;
  v10 = 0;
  v92 = 0;
  memset(v105, 0, sizeof(v105));
  if ( v7 )
  {
    *(_BYTE *)(a1 + 89) |= 2u;
    memset(v105, 0, sizeof(v105));
    v60 = *(_QWORD *)(a1 + 200);
    if ( v60 )
      MtuFromNextHop = *(_DWORD *)(v60 + 148);
    else
      MtuFromNextHop = IppGetMtuFromNextHop(v3);
    v62 = *(_QWORD *)(a1 + 80) || *(_QWORD *)(a1 + 72) || *(_DWORD *)(a1 + 44) > 0x14u;
    result = IpSecGetSessionInformation(
               v1,
               a1,
               *(_DWORD *)v3 == 1634496585,
               v62,
               *(_QWORD *)(v3 + 8),
               MtuFromNextHop,
               v3,
               (__int64)v105,
               (__int64)&Size + 4,
               (__int64)v106);
    LODWORD(v12) = result;
    if ( (_DWORD)result == 259 )
      return result;
    if ( (int)result < 0 )
    {
      LODWORD(v63) = HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(192 * v63 + *(_QWORD *)(v4 + 18184) + 180);
      goto LABEL_157;
    }
    v8 = HIDWORD(Size);
    v9 = (unsigned int)Size;
    if ( HIDWORD(Size) )
    {
      v64 = &v107;
      v65 = HIDWORD(Size);
      do
      {
        v9 = (unsigned int)(*(_DWORD *)v64 + v9);
        v10 += *(_DWORD *)v64;
        v64 += 8;
        --v65;
      }
      while ( v65 );
      v92 = v10;
    }
    *(_DWORD *)(a1 + 56) = v10;
  }
  LODWORD(v8) = HIDWORD(KeGetPcr()[1].LockArray);
  *(_QWORD *)(*(_QWORD *)(v4 + 18184) + 192 * v8 + 32) += i;
  if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
  {
    v11 = *(_DWORD *)(a1 + 44);
    v12 = HIDWORD(Size);
    LODWORD(Size) = v11;
    goto LABEL_8;
  }
  v11 = *(unsigned __int16 *)(v4 + 40);
  LODWORD(Size) = v11;
  if ( (int *)v4 == &Ipv4Global )
  {
    v12 = HIDWORD(Size);
    v11 += (*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48) + 3) & 0xFFFFFFFC;
    LODWORD(Size) = v11;
    goto LABEL_8;
  }
  v33 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 80) )
  {
    v66 = *(unsigned __int16 *)(a1 + 50);
    v67 = &v106[8 * HIDWORD(Size)];
    v12 = (unsigned int)(HIDWORD(Size) + 1);
    *v67 = 43;
    HIDWORD(Size) = v12;
    v9 = (unsigned int)(v66 + v9);
    v67[1] = v66;
  }
  else
  {
    v12 = HIDWORD(Size);
  }
  v34 = *(_QWORD *)(v33 + 160);
  v35 = *(__int64 ***)(v33 + 8);
  if ( v34 || (unsigned int)(v9 + *((_DWORD *)v35 + 6)) <= 0xFFFF )
  {
    v36 = 0;
  }
  else
  {
    if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208)) <= 0xFFFF )
      goto LABEL_104;
    v36 = 1;
  }
  v37 = *(_QWORD *)(a1 + 72);
  if ( v37 )
  {
    if ( v36 )
      goto LABEL_104;
  }
  else if ( !v36 )
  {
    goto LABEL_8;
  }
  if ( !v34 )
  {
    v38 = *v35;
    if ( v38 )
    {
      while ( (unsigned int)(v9 + *((_DWORD *)v38 + 6)) > 0xFFFF == v36 )
      {
        v38 = (__int64 *)*v38;
        if ( !v38 )
          goto LABEL_55;
      }
LABEL_104:
      LODWORD(v12) = -1073741285;
      v68 = 263;
      goto LABEL_158;
    }
  }
LABEL_55:
  if ( v37 )
    v39 = *(_WORD *)(a1 + 48);
  else
    v39 = 8;
  if ( v36 )
    *(_WORD *)(a1 + 52) += v39;
  v40 = &v106[8 * (unsigned int)v12];
  v12 = (unsigned int)(v12 + 1);
  *v40 = 0;
  v40[1] = v39;
  v9 = v39 + (unsigned int)v9;
  HIDWORD(Size) = v12;
LABEL_8:
  v13 = (unsigned __int16)(v11 + v9);
  *(_WORD *)(a1 + 60) = v13;
  v14 = v104[61] + v13;
  v103 = v14;
  if ( !v7
    || ((v69 = *(_QWORD *)(a1 + 200), v70 = *(_QWORD *)(a1 + 8), v69)
      ? (v71 = *(_DWORD *)(v69 + 148))
      : (v71 = IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208))),
        v72 = IpSecNLFramedPacketIndication(
                v70,
                *(_DWORD *)(a1 + 32),
                (int)v9 - v92,
                *(_DWORD *)(v4 + 24),
                *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 16LL,
                v71,
                (int)v9 - v92,
                v11,
                (*(_BYTE *)(a1 + 88) & 4) != 0,
                v12,
                (__int64)v106),
        v12 = (unsigned int)v72,
        (int)v72 >= 0) )
  {
    IppPreparePacketChecksum(v4, a1, v9, v12);
    if ( !v7 )
      goto LABEL_10;
    v73 = *(_QWORD *)(a1 + 8);
    if ( !LODWORD(v105[2]) )
      goto LABEL_10;
    if ( !BYTE5(v105[0])
      || (SecurityContext = IpSecGetSecurityContext(*(_QWORD *)(a1 + 8))) != 0
      && (unsigned int)IPSecIsInboundContextCryptoBypass(SecurityContext) )
    {
      v79 = *(_QWORD *)(a1 + 200);
      if ( v79 )
      {
        *(_BYTE *)(v79 + 41) |= 2u;
        v80 = *(__int64 **)(v73 + 8);
        if ( !v80 )
        {
LABEL_10:
          v15 = *(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL);
          v99 = (__int64)v15;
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
          v16 = v98;
          while ( 1 )
          {
            v17 = *(_BYTE *)(a1 + 32);
            v18 = *(_QWORD *)(a1 + 8);
            LODWORD(v101) = v14;
            v19 = HIDWORD(Size);
            v91 = v17;
            v93 = HIDWORD(Size);
            if ( v7 && LODWORD(v105[2]) )
            {
              v85 = *(_QWORD *)(v18 + 160) != 0LL;
              IpSecGetPacketInformation(
                v18,
                (unsigned int)(*((_DWORD *)v15 + 6) - LODWORD(v105[2])),
                (char *)&v105[3] + 4);
              v86 = v85 ? 0 : BYTE4(v105[3]) + LODWORD(v105[1]) + 2;
              v19 = v93;
              if ( LODWORD(v105[2]) > v86 )
              {
                v87 = LODWORD(v105[2]) - v86;
                *((_DWORD *)v15 + 6) -= LODWORD(v105[2]) - v86;
                *((_DWORD *)v15 + 22) += v87;
              }
            }
            BufferSize = 0;
            if ( v19 )
            {
              v41 = BufferSize;
              v42 = (int *)v106;
              v43 = (unsigned int)v101;
              do
              {
                v44 = v42[1];
                v43 -= v44;
                if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v15, v44, v43) < 0 )
                  break;
                v45 = *v42;
                v46 = (_DWORD)v45 == 17
                    ? ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, _QWORD, _QWORD *))off_1C01C8B20)(
                        a1,
                        v4,
                        v15,
                        v91,
                        v105)
                    : (*(unsigned __int64 (__fastcall **)(__int64, __int64, _QWORD *, _QWORD, _QWORD *))((v45 << 6) + v4 + 520))(
                        a1,
                        v4,
                        v15,
                        v91,
                        v105);
                if ( v46 < 0 )
                  break;
                v47 = *(_BYTE *)v42;
                ++v41;
                v42 += 2;
                v91 = v47;
              }
              while ( v41 < v19 );
              v16 = v98;
              v7 = v96;
              v11 = Size;
            }
            if ( Src )
            {
              v88 = v104[61];
              v101 = 0LL;
              LODWORD(v12) = IppGetContiguousIpHeader(
                               v4,
                               a1,
                               (unsigned int)&v99,
                               v11,
                               v88,
                               (__int64)&v101,
                               (__int64)&Src);
              if ( (int)v12 >= 0 )
              {
                memmove(v101, Src, v11);
                v15 = (_QWORD *)v99;
                (*(void (__fastcall **)(__int64, void *, __int64))(v4 + 256))(a1, v101, v99);
                goto LABEL_32;
              }
              v15 = (_QWORD *)v99;
              goto LABEL_152;
            }
            v20 = v104[61];
            v21 = *((_DWORD *)v15 + 4);
            v22 = v20 + v11;
            if ( v21 < v22 )
            {
              v59 = NdisRetreatNetBufferDataStart((PNET_BUFFER)v15, v22, 0, NetioAllocateMdl);
              v94 = v59;
              v23 = v59;
              if ( v59 < 0 )
              {
                v11 = Size;
                LODWORD(v12) = v59;
                goto LABEL_29;
              }
            }
            else
            {
              *((_DWORD *)v15 + 10) -= v22;
              *((_DWORD *)v15 + 6) += v22;
              v23 = 0;
              *((_DWORD *)v15 + 4) = v21 - v22;
              v94 = 0;
            }
            v24 = v15[1];
            LODWORD(v25) = *((_DWORD *)v15 + 4);
            LODWORD(v101) = *(unsigned __int16 *)(v4 + 42);
            if ( *(_DWORD *)(v24 + 40) - (int)v25 < v22
              || ((*(_BYTE *)(v24 + 10) & 5) == 0
                ? (char *)(v26 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v24, 0, MmCached, 0LL, 0, 0x40000000u),
                           v23 = v94)
                : (v26 = *(char **)(v24 + 24)),
                  v25 = *((unsigned int *)v15 + 4),
                  v16 = &v26[v25],
                  v98 = &v26[v25],
                  ((unsigned int)((_DWORD)v101 - 1) & (unsigned __int64)&v26[v25]) != 0) )
            {
              v16 = 0LL;
              v98 = 0LL;
            }
            if ( v16 )
            {
              if ( v20 )
              {
                if ( (unsigned int)v25 + v20 >= *(_DWORD *)(v15[1] + 40LL) )
                {
                  NdisAdvanceNetBufferDataStart((PNET_BUFFER)v15, v20, 0, 0LL);
                  v23 = v94;
                }
                else
                {
                  *((_DWORD *)v15 + 4) = v25 + v20;
                  *((_DWORD *)v15 + 10) += v20;
                  *((_DWORD *)v15 + 6) -= v20;
                }
              }
              v27 = v15[1];
              if ( (*(_BYTE *)(v27 + 10) & 5) != 0 )
              {
                v28 = *(char **)(v27 + 24);
              }
              else
              {
                v28 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v27, 0, MmCached, 0LL, 0, 0x40000000u);
                v23 = v94;
              }
              v11 = Size;
              v16 = &v28[*((unsigned int *)v15 + 4)];
              v98 = v16;
            }
            else
            {
              v99 = *(_QWORD *)(a1 + 8);
              NetioAdvanceNetBuffer((struct _NET_BUFFER *)v15, v22);
              v48 = v99;
              v49 = NetioAllocateAndReferenceCloneNetBufferList(v99, 0LL);
              v99 = v49;
              if ( !v49 )
              {
                v11 = Size;
                LODWORD(v12) = -1073741670;
LABEL_152:
                if ( (int)v12 < 0 )
                {
                  v68 = 264;
                  goto LABEL_158;
                }
                goto LABEL_32;
              }
              IppCopyNetBufferListInfo(v49, v48);
              *(_QWORD *)(a1 + 8) = v50;
              v51 = *(_QWORD **)(v48 + 8);
              v52 = *(_QWORD **)(v50 + 8);
              if ( v51 )
              {
                while ( v15 != v51 )
                {
                  v51 = (_QWORD *)*v51;
                  v52 = (_QWORD *)*v52;
                  if ( !v51 )
                    goto LABEL_72;
                }
                v15 = v52;
              }
LABEL_72:
              NetioDereferenceNetBufferList(v48, 0LL);
              v11 = Size;
              v53 = NetioRetreatNetBuffer((struct _NET_BUFFER *)v15, Size, v20);
              v95 = v53;
              v23 = v53;
              if ( v53 < 0 )
              {
                LODWORD(v12) = v53;
                goto LABEL_29;
              }
              v54 = v15[1];
              if ( (*(_BYTE *)(v54 + 10) & 5) != 0 )
              {
                v55 = *(char **)(v54 + 24);
              }
              else
              {
                v55 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v54, 0, MmCached, 0LL, 0, 0x40000000u);
                v23 = v95;
              }
              v16 = &v55[*((unsigned int *)v15 + 4)];
              v98 = v16;
              v56 = *(_QWORD *)(v99 + 8);
              v57 = *(_QWORD *)(v56 + 8);
              if ( (*(_BYTE *)(v57 + 10) & 5) != 0 )
              {
                v58 = *(char **)(v57 + 24);
              }
              else
              {
                v58 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v57, 0, MmCached, 0LL, 0, 0x40000000u);
                v23 = v95;
              }
              Src = &v58[*(unsigned int *)(v56 + 16)];
            }
            LODWORD(v12) = v23;
LABEL_29:
            if ( v23 < 0 )
              goto LABEL_152;
            if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
            {
              memmove(v16, *(const void **)(a1 + 64), v11);
              LOBYTE(BugCheckOnFailure) = v91;
              (*(void (__fastcall **)(__int64, char *, _QWORD *, _QWORD, int))(v4 + 240))(
                a1,
                v16,
                v15,
                v11,
                BugCheckOnFailure);
              Src = v16;
              goto LABEL_32;
            }
            LOBYTE(BugCheckOnFailure) = v91;
            LODWORD(v12) = (*(__int64 (__fastcall **)(__int64, char *, _QWORD *, _QWORD, int))(v4 + 248))(
                             a1,
                             v16,
                             v15,
                             v11,
                             BugCheckOnFailure);
            if ( (int)v12 < 0 )
              goto LABEL_152;
LABEL_32:
            if ( v7 )
            {
              if ( BYTE4(v105[4]) )
              {
                LODWORD(v12) = IppAuthenticatePacket(v4, a1, v15, v105);
                if ( (int)v12 < 0 )
                  goto LABEL_157;
              }
            }
            v15 = (_QWORD *)*v15;
            v99 = (__int64)v15;
            if ( !v15 )
              goto LABEL_34;
            v14 = v103;
          }
        }
        while ( 1 )
        {
          v81 = v105[2];
          if ( (*((_DWORD *)v80 + 23) & 4) == 0 || *((_DWORD *)v80 + 22) < LODWORD(v105[2]) )
            break;
          *((_DWORD *)v80 + 6) += LODWORD(v105[2]);
          *((_DWORD *)v80 + 22) -= LODWORD(v105[2]);
          v80 = (__int64 *)*v80;
          if ( !v80 )
            goto LABEL_10;
        }
        v82 = *(__int64 **)(v73 + 8);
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
      v83 = NetioAllocateAndReferenceCloneNetBufferListEx(v73, NetioCompleteCloneNetBufferListChain, 0LL, 0LL);
      v77 = v83;
      if ( v83 )
      {
        v98 = *(char **)(v83 + 8);
        if ( !v98 )
        {
LABEL_130:
          v78 = v77;
          goto LABEL_131;
        }
        while ( 1 )
        {
          BufferSize = v105[2];
          v84 = NetioAllocateMdl(&BufferSize);
          if ( !v84 )
            break;
          v84->ByteCount = v105[2];
          NetioExpandNetBuffer(v98, v84, LODWORD(v105[2]));
          NetioUpdateNetBufferListContext(v77, IppFreeCloneNetBufferListWithTrailer, 0LL);
          v98 = *(char **)v98;
          if ( !v98 )
            goto LABEL_130;
        }
        NetioUpdateNetBufferListContext(v77, IppFreeCloneNetBufferListWithTrailer, v98);
        NetioDereferenceNetBufferList(v77, 0LL);
      }
    }
    else
    {
      LOBYTE(v75) = 1;
      LOBYTE(Priority) = 0;
      LOBYTE(BugCheckOnFailure) = 1;
      v76 = NetioAllocateAndReferenceVacantNetBufferList(v73, v14, LODWORD(v105[2]), v75, BugCheckOnFailure, Priority);
      v77 = v76;
      if ( v76 )
      {
        v78 = v76;
LABEL_131:
        IppCopyNetBufferListInfo(v78, v73);
        NetioDereferenceNetBufferList(v73, 0LL);
        *(_QWORD *)(a1 + 8) = v77;
        goto LABEL_10;
      }
    }
    v68 = 264;
    LODWORD(v12) = -1073741285;
    goto LABEL_158;
  }
  LODWORD(v72) = HIDWORD(KeGetPcr()[1].LockArray);
  ++*(_DWORD *)(192 * v72 + *(_QWORD *)(v4 + 18184) + 180);
LABEL_157:
  v68 = 262;
LABEL_158:
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = v12;
  IppCleanupSendState((_QWORD *)a1);
  return IppDiscardSendPackets(v4, a1, v68, 0, 1, 0);
}
