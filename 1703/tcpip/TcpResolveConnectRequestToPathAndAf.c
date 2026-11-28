/*
 * XREFs of TcpResolveConnectRequestToPathAndAf @ 0x1C0043334
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0042F10 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C011C7A0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0051840 (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00565C4 (IN6ADDR_SETV4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x1C0076AA0 (InetFindAndReferenceAf.c)
 *     InetInheritSessionInformationAf @ 0x1C007A06C (InetInheritSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C019F6F8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C019F880 (InetResolveSockAddrPairToPathAndAf.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPathAndAf(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // r14
  __int64 v11; // r12
  __int64 v12; // rax
  int *v13; // rdx
  __int64 v14; // r10
  __int64 *v15; // r8
  __int64 v16; // r11
  int v17; // r9d
  __int16 v18; // cx
  __int16 v19; // ax
  __int64 v20; // r15
  int v21; // r13d
  int v22; // ebx
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned int v25; // ebx
  __int16 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // r11
  int v33; // eax
  __int64 v34; // xmm1_8
  __int64 v35; // rax
  _QWORD *v36; // r14
  __int64 v37; // rax
  _QWORD *v38; // rcx
  __int64 v39; // r10
  __int64 v40; // r8
  ADDRESS_FAMILY *v41; // r10
  UCHAR v42; // al
  int v43; // edx
  int v44; // ecx
  __int64 v45; // r8
  __int64 v46; // r10
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r15
  __int64 v50; // r11
  int v51; // eax
  __int64 v52; // xmm1_8
  _QWORD *v53; // r8
  __int64 v54; // rdx
  __int64 v55; // rax
  _QWORD *v56; // rcx
  KIRQL v57; // al
  __int64 v58; // rcx
  unsigned int v59; // edx
  __int64 v60; // r9
  __int64 v61; // r8
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  KIRQL v65; // r14
  __int64 v66; // r8
  ADDRESS_FAMILY *v67; // r10
  UCHAR v68; // al
  int v69; // edx
  int v70; // ecx
  __int64 v71; // r8
  __int64 v72; // r10
  _BYTE v73[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v74; // [rsp+88h] [rbp-78h]
  int v75; // [rsp+90h] [rbp-70h]
  __int64 *v76; // [rsp+98h] [rbp-68h]
  int *v77; // [rsp+A0h] [rbp-60h]
  __int64 v78; // [rsp+A8h] [rbp-58h]
  __int128 v79; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v80; // [rsp+C0h] [rbp-40h]
  int v81; // [rsp+C8h] [rbp-38h]
  __int64 v82; // [rsp+D0h] [rbp-30h]
  __int64 v83; // [rsp+D8h] [rbp-28h]
  __int64 v84; // [rsp+E0h] [rbp-20h]
  _QWORD v85[20]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD *v86; // [rsp+190h] [rbp+90h] BYREF
  __int64 v87; // [rsp+198h] [rbp+98h]

  v2 = *(_QWORD *)(a1 + 504);
  v3 = 0LL;
  v86 = (_QWORD *)a2;
  v73[0] = 0;
  v6 = *(_QWORD *)(v2 + 72);
  if ( v6 )
  {
    *(_WORD *)(v2 + 194) = *(_WORD *)(v6 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 504) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 72LL) + 104LL);
    v47 = *(_QWORD *)(a1 + 504);
    if ( (*(_DWORD *)(*(_QWORD *)(v47 + 72) + 28LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v47 + 156) == 23 )
        v48 = *(unsigned int *)(v47 + 180);
      else
        v48 = 0LL;
      v49 = 4LL;
      if ( *(_WORD *)(v47 + 156) == 23 )
        v49 = 8LL;
      IN6ADDR_SETV4MAPPED(&v79, v49 + v47 + 156, v48, *(unsigned __int16 *)(v47 + 158));
      v50 = *(_QWORD *)(a1 + 504);
      v51 = v81;
      v52 = v80;
      *(_OWORD *)(v50 + 156) = v79;
      *(_QWORD *)(v50 + 172) = v52;
      *(_DWORD *)(v50 + 180) = v51;
    }
    v53 = *(_QWORD **)(a1 + 504);
    v36 = (_QWORD *)(a1 + 672);
    v54 = v53[9];
    v25 = InetResolveLocalAddressAndSockAddrToPathAndAf(
            (unsigned int)&TcpInetTransport,
            *(unsigned __int16 *)(v54 + 112),
            v53[28],
            v53[27],
            *(_QWORD *)(v54 + 96),
            (*(_BYTE *)(v54 + 28) & 8) != 0,
            (__int64)v53 + 156,
            *(_QWORD *)(a1 + 664),
            a1,
            *(_QWORD *)(a1 + 672),
            v54 + 256,
            *(_QWORD *)(v54 + 40),
            (__int64)(v53 + 25),
            a2);
    if ( (v25 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 504) + 200LL) )
        return v25;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 296LL))(*v36);
      v55 = *(_QWORD *)(a1 + 504);
      v56 = *(_QWORD **)(v55 + 72);
      v39 = *(_QWORD *)(v55 + 200);
      if ( v56[5] == v39 )
      {
        v3 = v56[32];
      }
      else if ( v39 == v56[35] )
      {
        v3 = v56[34];
      }
      goto LABEL_63;
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
      return v25;
    v57 = KfRaiseIrql(2u);
    v58 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 72LL);
    v59 = *(unsigned __int8 *)(v58 + 28);
    v60 = *(unsigned __int16 *)(v58 + 114);
    v61 = *(_QWORD *)(v58 + 96);
    v62 = *(_QWORD *)(v58 + 40);
    goto LABEL_102;
  }
  v7 = *(_QWORD *)(v2 + 64);
  if ( v7 && (*(_DWORD *)(v7 + 12) & 1) != 0 )
  {
    v8 = 4LL;
    *(_WORD *)(v2 + 194) = *(_WORD *)(*(_QWORD *)(v2 + 64) + 104LL);
    *(_BYTE *)(*(_QWORD *)(a1 + 504) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 88LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 96LL);
    v9 = *(_QWORD *)(a1 + 504);
    if ( (*(_DWORD *)(*(_QWORD *)(v9 + 64) + 12LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v9 + 156) == 23 )
        v30 = *(unsigned int *)(v9 + 180);
      else
        v30 = 0LL;
      v31 = 4LL;
      if ( *(_WORD *)(v9 + 156) == 23 )
        v31 = 8LL;
      IN6ADDR_SETV4MAPPED(&v79, v31 + v9 + 156, v30, *(unsigned __int16 *)(v9 + 158));
      v32 = *(_QWORD *)(a1 + 504);
      v33 = v81;
      v34 = v80;
      *(_OWORD *)(v32 + 156) = v79;
      *(_QWORD *)(v32 + 172) = v34;
      *(_DWORD *)(v32 + 180) = v33;
    }
    v10 = *(_QWORD *)(a1 + 504);
    v11 = *(_QWORD *)(a1 + 672);
    v84 = *(_QWORD *)(a1 + 664);
    v12 = *(_QWORD *)(v10 + 64);
    v13 = *(int **)(v10 + 224);
    v14 = *(_QWORD *)(v10 + 216);
    v78 = v14;
    v15 = (__int64 *)(v12 + 184);
    v16 = *(_QWORD *)(v12 + 24);
    v17 = (*(unsigned __int8 *)(v12 + 12) >> 3) & 1;
    v83 = *(_QWORD *)(v12 + 88);
    v18 = *(_WORD *)(v12 + 104);
    v75 = v17;
    v82 = v16;
    v76 = (__int64 *)(v12 + 184);
    v77 = v13;
    v74 = 0LL;
    if ( !v13 )
    {
      v25 = -1073741808;
      goto LABEL_100;
    }
    if ( v18 && !(_BYTE)v17 )
    {
      v19 = *(_WORD *)(v10 + 156);
      if ( v18 == v19
        && (v18 != 23
         || v19 != 23
         || *(_WORD *)(v10 + 164)
         || *(_WORD *)(v10 + 166)
         || *(_WORD *)(v10 + 168)
         || *(_WORD *)(v10 + 170)
         || *(_WORD *)(v10 + 172)
         || *(_WORD *)(v10 + 174) != 0xFFFF) )
      {
        *(_QWORD *)(v10 + 200) = v14;
      }
      else
      {
        *(_QWORD *)(v10 + 200) = 0LL;
      }
      if ( *(_WORD *)(v10 + 156) == 23 )
        v8 = 8LL;
      v74 = v8 + v10 + 156;
      goto LABEL_16;
    }
    v27 = *(_WORD *)(v10 + 156);
    if ( v27 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v10 + 164)) )
    {
      if ( (_BYTE)v17 )
      {
        *(_QWORD *)(v10 + 200) = v14;
      }
      else
      {
        v35 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
        LOBYTE(v17) = v75;
        v14 = v78;
        v16 = v82;
        *(_QWORD *)(v10 + 200) = v35;
      }
      v28 = 16LL;
      if ( *(_WORD *)(v10 + 156) == 23 )
        v28 = 20LL;
      v29 = v10 + v28 + 156;
    }
    else
    {
      if ( (_BYTE)v17 || *(_WORD *)(v14 + 24) != v27 )
      {
        *(_QWORD *)(v10 + 200) = 0LL;
        goto LABEL_50;
      }
      *(_QWORD *)(v10 + 200) = v14;
      if ( *(_WORD *)(v10 + 156) == 23 )
        v8 = 8LL;
      v29 = v8 + v10 + 156;
    }
    v74 = v29;
LABEL_50:
    v15 = v76;
LABEL_16:
    v20 = *(_QWORD *)(v10 + 200);
    if ( v20 )
    {
      v21 = *v77;
      if ( (_BYTE)v17 || v14 != v20 )
        v77 = 0LL;
      if ( v11 )
      {
        if ( v14 == v20 )
          goto LABEL_23;
      }
      else if ( !v15 )
      {
        goto LABEL_97;
      }
      if ( v16 == v20 )
      {
        v11 = *v15;
LABEL_23:
        if ( *(_WORD *)(v10 + 156) == 23 )
          v22 = *(_DWORD *)(v10 + 180);
        else
          v22 = 0;
        memset(v85, 0, 0x98uLL);
        v85[8] = v74;
        v85[2] = v11;
        LODWORD(v85[3]) = 0;
        v85[4] = 0LL;
        LODWORD(v85[7]) = v22;
        if ( v77 )
          v85[0] = v77;
        else
          LODWORD(v85[1]) = v21;
        if ( v83 )
        {
          v85[9] = v83;
        }
        else
        {
          v85[11] = 0LL;
          LODWORD(v85[10]) = 0;
        }
        v23 = *(_QWORD *)(v20 + 40);
        v85[16] = v84;
        v24 = *(_QWORD *)(v20 + 48);
        v85[17] = a1;
        v25 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v24 + 72))(v23, v85);
        *v86 = v85[15];
        if ( (v25 & 0x80000000) == 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 504) + 200LL) )
            return v25;
          v36 = (_QWORD *)(a1 + 672);
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 296LL))(*(_QWORD *)(a1 + 672));
          v37 = *(_QWORD *)(a1 + 504);
          v38 = *(_QWORD **)(v37 + 64);
          v39 = *(_QWORD *)(v37 + 200);
          if ( v38[3] == v39 )
          {
            v3 = v38[23];
          }
          else if ( v39 == v38[26] )
          {
            v3 = v38[25];
          }
LABEL_63:
          InetInheritSessionInformationAf(v39, v3, v36, v73);
          *(_DWORD *)(a1 + 612) ^= (*(_DWORD *)(a1 + 612) ^ (v73[0] << 19)) & 0x80000;
          return v25;
        }
        v63 = *(_QWORD *)(v10 + 200);
        if ( v63 != v78 )
          InetDereferenceAf(v63);
        goto LABEL_100;
      }
      if ( v20 == v15[3] )
      {
        v11 = v15[2];
        goto LABEL_23;
      }
LABEL_97:
      v11 = 0LL;
      goto LABEL_23;
    }
    v25 = -1073741305;
LABEL_100:
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
      return v25;
    v57 = KfRaiseIrql(2u);
    v64 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL);
    v59 = *(unsigned __int8 *)(v64 + 12);
    v60 = *(unsigned __int16 *)(v64 + 106);
    v61 = *(_QWORD *)(v64 + 88);
    v62 = *(_QWORD *)(v64 + 24);
LABEL_102:
    v65 = v57;
    InetFormatLocalSockAddrAtDispatchLevel(v62, (v59 >> 3) & 1, v61, v60);
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v66 = *(_QWORD *)(a1 + 504);
      v87 = 0LL;
      v86 = (_QWORD *)a1;
      SOCKADDR_SIZE(*(_WORD *)(v66 + 156));
      v68 = SOCKADDR_SIZE(*v67);
      Template_qbqbqqqp(
        v70,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
        (unsigned int)&v86,
        v68,
        v72,
        v69,
        v71,
        v25,
        0,
        0,
        a1);
    }
    KeLowerIrql(v65);
    return v25;
  }
  *(_QWORD *)(v2 + 216) = 0LL;
  v40 = *(_QWORD *)(a1 + 504);
  v25 = InetResolveSockAddrPairToPathAndAf(
          (int)v40 + 240,
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(v40 + 224),
          (*(unsigned __int8 *)(a1 + 602) >> 2) & 1,
          (SOCKADDR_IN6 *)(v40 + 128),
          v40 + 156,
          *(_QWORD *)(a1 + 664),
          a1,
          *(_QWORD *)(a1 + 672),
          0LL,
          0LL,
          v40 + 194,
          v40 + 240,
          v40 + 200,
          a2);
  if ( (v25 & 0x80000000) != 0
    && dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    v86 = (_QWORD *)a1;
    v87 = 0LL;
    SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 504) + 156LL));
    v42 = SOCKADDR_SIZE(*v41);
    Template_qbqbqqqp(
      v44,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
      (unsigned int)&v86,
      v42,
      v46,
      v43,
      v45,
      v25,
      0,
      0,
      a1);
  }
  return v25;
}
