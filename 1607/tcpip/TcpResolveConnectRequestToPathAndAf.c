/*
 * XREFs of TcpResolveConnectRequestToPathAndAf @ 0x1C0070D54
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006F0B0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C011E1B0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0057674 (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     InetInheritSessionInformationAf @ 0x1C0087A54 (InetInheritSessionInformationAf.c)
 *     InetFindAndReferenceAf @ 0x1C00889AC (InetFindAndReferenceAf.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C0092468 (IN6ADDR_SETV4MAPPED.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C0195C30 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C0195DB4 (InetResolveSockAddrPairToPathAndAf.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPathAndAf(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r14
  __int64 v10; // r13
  __int64 v11; // rax
  int *v12; // rdx
  __int64 v13; // r10
  __int64 *v14; // r8
  __int64 v15; // r11
  int v16; // r9d
  __int64 v17; // r12
  __int16 v18; // cx
  __int16 v19; // ax
  __int64 v20; // r15
  int v21; // ebx
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // ebx
  __int16 v26; // r8
  __int64 v27; // r15
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // xmm1_8
  __int64 v34; // rcx
  _QWORD *v35; // r14
  __int64 v36; // rax
  _QWORD *v37; // rcx
  __int64 v38; // r10
  __int64 v39; // rax
  __int64 v40; // r8
  ADDRESS_FAMILY *v41; // r10
  UCHAR v42; // al
  int v43; // edx
  int v44; // ecx
  __int64 v45; // r8
  __int64 v46; // r10
  __int64 v47; // rdx
  __int64 v48; // r9
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  int v52; // eax
  __int64 v53; // xmm1_8
  _QWORD *v54; // r8
  __int64 v55; // rdx
  __int64 v56; // rax
  _QWORD *v57; // rcx
  KIRQL v58; // r14
  bool v59; // zf
  __int64 v60; // r8
  ADDRESS_FAMILY *v61; // r10
  UCHAR v62; // al
  int v63; // edx
  int v64; // ecx
  __int64 v65; // r8
  __int64 v66; // r10
  char v67[4]; // [rsp+80h] [rbp-80h] BYREF
  int v68; // [rsp+84h] [rbp-7Ch]
  __int64 *v69; // [rsp+88h] [rbp-78h]
  int *v70; // [rsp+90h] [rbp-70h]
  __int64 v71; // [rsp+98h] [rbp-68h]
  __int128 v72; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v73; // [rsp+B0h] [rbp-50h]
  int v74; // [rsp+B8h] [rbp-48h]
  __int64 v75; // [rsp+C0h] [rbp-40h]
  __int64 v76; // [rsp+C8h] [rbp-38h]
  __int64 v77; // [rsp+D0h] [rbp-30h]
  _QWORD v78[20]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v79; // [rsp+180h] [rbp+80h] BYREF
  __int64 v80; // [rsp+188h] [rbp+88h]

  v2 = *(_QWORD *)(a1 + 472);
  v3 = 0LL;
  v79 = (_QWORD *)a2;
  v67[0] = 0;
  v6 = *(_QWORD *)(v2 + 72);
  if ( v6 )
  {
    *(_WORD *)(v2 + 194) = *(_WORD *)(v6 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 472) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 472) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 72LL) + 104LL);
    v47 = *(_QWORD *)(a1 + 472);
    if ( (*(_DWORD *)(*(_QWORD *)(v47 + 72) + 28LL) & 8) != 0 )
    {
      v48 = *(unsigned __int16 *)(v47 + 158);
      if ( *(_WORD *)(v47 + 156) == 23 )
        v49 = *(unsigned int *)(v47 + 180);
      else
        v49 = 0LL;
      if ( *(_WORD *)(v47 + 156) == 23 )
        v50 = v47 + 164;
      else
        v50 = v47 + 160;
      IN6ADDR_SETV4MAPPED(&v72, v50, v49, v48);
      v51 = *(_QWORD *)(a1 + 472);
      v52 = v74;
      v53 = v73;
      *(_OWORD *)(v51 + 156) = v72;
      *(_QWORD *)(v51 + 172) = v53;
      *(_DWORD *)(v51 + 180) = v52;
    }
    v54 = *(_QWORD **)(a1 + 472);
    v35 = (_QWORD *)(a1 + 648);
    v55 = v54[9];
    v24 = InetResolveLocalAddressAndSockAddrToPathAndAf(
            (unsigned int)&TcpInetTransport,
            *(unsigned __int16 *)(v55 + 112),
            v54[28],
            v54[27],
            *(_QWORD *)(v55 + 96),
            (*(_BYTE *)(v55 + 28) & 8) != 0,
            (__int64)v54 + 156,
            *(_QWORD *)(a1 + 640),
            a1,
            *(_QWORD *)(a1 + 648),
            v55 + 256,
            *(_QWORD *)(v55 + 40),
            (__int64)(v54 + 25),
            a2);
    if ( (v24 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 472) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 472) + 200LL) )
        return v24;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 296LL))(*v35);
      v56 = *(_QWORD *)(a1 + 472);
      v57 = *(_QWORD **)(v56 + 72);
      v38 = *(_QWORD *)(v56 + 200);
      if ( v57[5] == v38 )
      {
        v3 = v57[32];
      }
      else if ( v38 == v57[35] )
      {
        v3 = v57[34];
      }
      goto LABEL_67;
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
      return v24;
    v58 = KfRaiseIrql(2u);
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 72LL) + 40LL),
      (*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 72LL) + 28LL) >> 3) & 1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 72LL) + 96LL),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 72LL) + 114LL));
    v59 = dword_1C01C9064 == 1;
    goto LABEL_102;
  }
  v7 = *(_QWORD *)(v2 + 64);
  if ( v7 && (*(_DWORD *)(v7 + 12) & 1) != 0 )
  {
    *(_WORD *)(v2 + 194) = *(_WORD *)(*(_QWORD *)(v2 + 64) + 104LL);
    *(_BYTE *)(*(_QWORD *)(a1 + 472) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL) + 88LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 472) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL) + 96LL);
    v8 = *(_QWORD *)(a1 + 472);
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 64) + 12LL) & 8) != 0 )
    {
      v28 = *(unsigned __int16 *)(v8 + 158);
      if ( *(_WORD *)(v8 + 156) == 23 )
        v29 = *(unsigned int *)(v8 + 180);
      else
        v29 = 0LL;
      if ( *(_WORD *)(v8 + 156) == 23 )
        v30 = v8 + 164;
      else
        v30 = v8 + 160;
      IN6ADDR_SETV4MAPPED(&v72, v30, v29, v28);
      v31 = *(_QWORD *)(a1 + 472);
      v32 = v74;
      v33 = v73;
      *(_OWORD *)(v31 + 156) = v72;
      *(_QWORD *)(v31 + 172) = v33;
      *(_DWORD *)(v31 + 180) = v32;
    }
    v9 = *(_QWORD *)(a1 + 472);
    v10 = 0LL;
    v77 = *(_QWORD *)(a1 + 640);
    v11 = *(_QWORD *)(v9 + 64);
    v12 = *(int **)(v9 + 224);
    v13 = *(_QWORD *)(v9 + 216);
    v71 = v13;
    v14 = (__int64 *)(v11 + 184);
    v15 = *(_QWORD *)(v11 + 24);
    v16 = (*(unsigned __int8 *)(v11 + 12) >> 3) & 1;
    v76 = *(_QWORD *)(v11 + 88);
    v17 = *(_QWORD *)(a1 + 648);
    v18 = *(_WORD *)(v11 + 104);
    v68 = v16;
    v75 = v15;
    v69 = (__int64 *)(v11 + 184);
    v70 = v12;
    if ( v12 )
    {
      if ( !v18 || (_BYTE)v16 )
      {
        v26 = *(_WORD *)(v9 + 156);
        if ( v26 == 23 && (v27 = v9 + 164, IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v9 + 164))) )
        {
          if ( (_BYTE)v16 )
          {
            *(_QWORD *)(v9 + 200) = v13;
          }
          else
          {
            v39 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
            LOBYTE(v16) = v68;
            v13 = v71;
            v15 = v75;
            *(_QWORD *)(v9 + 200) = v39;
          }
          if ( *(_WORD *)(v9 + 156) != 23 )
            v27 = v9 + 160;
          v10 = v27 + 12;
        }
        else if ( (_BYTE)v16 || *(_WORD *)(v13 + 24) != v26 )
        {
          *(_QWORD *)(v9 + 200) = 0LL;
        }
        else
        {
          *(_QWORD *)(v9 + 200) = v13;
          v10 = v9 + 164;
          if ( *(_WORD *)(v9 + 156) != 23 )
            v10 = v9 + 160;
        }
        v14 = v69;
      }
      else
      {
        v19 = *(_WORD *)(v9 + 156);
        if ( v18 == v19
          && (v18 != 23
           || v19 != 23
           || *(_WORD *)(v9 + 164)
           || *(_WORD *)(v9 + 166)
           || *(_WORD *)(v9 + 168)
           || *(_WORD *)(v9 + 170)
           || *(_WORD *)(v9 + 172)
           || *(_WORD *)(v9 + 174) != 0xFFFF) )
        {
          *(_QWORD *)(v9 + 200) = v13;
        }
        else
        {
          *(_QWORD *)(v9 + 200) = 0LL;
        }
        if ( *(_WORD *)(v9 + 156) == 23 )
          v10 = v9 + 164;
        else
          v10 = v9 + 160;
      }
      v20 = *(_QWORD *)(v9 + 200);
      if ( v20 )
      {
        v68 = *v70;
        if ( (_BYTE)v16 || v13 != v20 )
          v70 = 0LL;
        if ( v17 )
        {
          if ( v13 == v20 )
            goto LABEL_22;
        }
        else if ( !v14 )
        {
          goto LABEL_101;
        }
        if ( v15 == v20 )
        {
          v17 = *v14;
LABEL_22:
          if ( *(_WORD *)(v9 + 156) == 23 )
            v21 = *(_DWORD *)(v9 + 180);
          else
            v21 = 0;
          memset(v78, 0, 0x98uLL);
          v78[2] = v17;
          LODWORD(v78[3]) = 0;
          v78[4] = 0LL;
          LODWORD(v78[7]) = v21;
          v78[8] = v10;
          if ( v70 )
            v78[0] = v70;
          else
            LODWORD(v78[1]) = v68;
          if ( v76 )
          {
            v78[9] = v76;
          }
          else
          {
            v78[11] = 0LL;
            LODWORD(v78[10]) = 0;
          }
          v22 = *(_QWORD *)(v20 + 40);
          v78[16] = v77;
          v23 = *(_QWORD *)(v20 + 48);
          v78[17] = a1;
          v24 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v23 + 72))(v22, v78);
          *v79 = v78[15];
          if ( (v24 & 0x80000000) == 0 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a1 + 472) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 472) + 200LL) )
              return v24;
            v35 = (_QWORD *)(a1 + 648);
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 296LL))(*(_QWORD *)(a1 + 648));
            v36 = *(_QWORD *)(a1 + 472);
            v37 = *(_QWORD **)(v36 + 64);
            v38 = *(_QWORD *)(v36 + 200);
            if ( v37[3] == v38 )
            {
              v3 = v37[23];
            }
            else if ( v38 == v37[26] )
            {
              v3 = v37[25];
            }
LABEL_67:
            InetInheritSessionInformationAf(v38, v3, v35, v67);
            *(_DWORD *)(a1 + 588) ^= (*(_DWORD *)(a1 + 588) ^ ((unsigned __int8)v67[0] << 21)) & 0x200000;
            return v24;
          }
          v34 = *(_QWORD *)(v9 + 200);
          if ( v34 != v71 )
            InetDereferenceAf(v34);
          goto LABEL_63;
        }
        if ( v20 == v14[3] )
        {
          v17 = v14[2];
          goto LABEL_22;
        }
LABEL_101:
        v17 = 0LL;
        goto LABEL_22;
      }
      v24 = -1073741305;
    }
    else
    {
      v24 = -1073741808;
    }
LABEL_63:
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
      return v24;
    v58 = KfRaiseIrql(2u);
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL) + 24LL),
      (*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL) + 12LL) >> 3) & 1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL) + 88LL),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL) + 106LL));
    v59 = dword_1C01C9064 == 1;
LABEL_102:
    if ( v59
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v60 = *(_QWORD *)(a1 + 472);
      v80 = 0LL;
      v79 = (_QWORD *)a1;
      SOCKADDR_SIZE(*(_WORD *)(v60 + 156));
      v62 = SOCKADDR_SIZE(*v61);
      Template_qbqbqqqpx(
        v64,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
        (unsigned int)&v79,
        v62,
        v66,
        v63,
        v65,
        v24,
        0,
        0,
        a1,
        0);
    }
    KeLowerIrql(v58);
    return v24;
  }
  *(_QWORD *)(v2 + 216) = 0LL;
  v40 = *(_QWORD *)(a1 + 472);
  v24 = InetResolveSockAddrPairToPathAndAf(
          (int)v40 + 240,
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(v40 + 224),
          (*(unsigned __int8 *)(a1 + 577) >> 2) & 1,
          (SOCKADDR_IN6 *)(v40 + 128),
          v40 + 156,
          *(_QWORD *)(a1 + 640),
          a1,
          *(_QWORD *)(a1 + 648),
          0LL,
          0LL,
          v40 + 194,
          v40 + 240,
          v40 + 200,
          a2);
  if ( (v24 & 0x80000000) != 0
    && dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    v79 = (_QWORD *)a1;
    v80 = 0LL;
    SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 472) + 156LL));
    v42 = SOCKADDR_SIZE(*v41);
    Template_qbqbqqqpx(
      v44,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
      (unsigned int)&v79,
      v42,
      v46,
      v43,
      v45,
      v24,
      0,
      0,
      a1,
      0);
  }
  return v24;
}
