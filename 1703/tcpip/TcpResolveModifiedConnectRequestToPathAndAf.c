/*
 * XREFs of TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C011E85C
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0042F10 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C011C7A0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00565C4 (IN6ADDR_SETV4MAPPED.c)
 *     InetInheritSessionInformationAf @ 0x1C007A06C (InetInheritSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C019F880 (InetResolveSockAddrPairToPathAndAf.c)
 */

__int64 __fastcall TcpResolveModifiedConnectRequestToPathAndAf(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r8
  unsigned int v9; // esi
  ADDRESS_FAMILY *v10; // r10
  UCHAR v11; // al
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // r10
  __int64 v16; // rdx
  int v17; // r8d
  __int64 v18; // r15
  __int64 v19; // rax
  __int64 v20; // r11
  int v21; // eax
  __int64 v22; // xmm1_8
  __int64 v23; // rax
  int v24; // r8d
  __int64 v25; // r11
  int v26; // eax
  __int64 v27; // xmm1_8
  __int64 v28; // r8
  _QWORD *v29; // r14
  __int64 v30; // rax
  _QWORD *v31; // rcx
  __int64 v32; // r10
  KIRQL v33; // al
  __int64 v34; // rcx
  unsigned int v35; // edx
  __int16 v36; // r9
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rdx
  int v40; // r8d
  __int64 v41; // r15
  __int64 v42; // rax
  __int64 v43; // r11
  int v44; // eax
  __int64 v45; // xmm1_8
  __int64 v46; // rax
  int v47; // r8d
  __int64 v48; // r11
  int v49; // eax
  __int64 v50; // xmm1_8
  __int64 v51; // r8
  __int64 v52; // rax
  _QWORD *v53; // rcx
  __int64 v54; // rcx
  KIRQL v55; // r14
  __int64 v56; // r8
  ADDRESS_FAMILY *v57; // r10
  UCHAR v58; // al
  int v59; // edx
  int v60; // ecx
  __int64 v61; // r8
  __int64 v62; // r10
  unsigned __int8 v64; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v65[23]; // [rsp+81h] [rbp+8h] BYREF
  __int64 v66; // [rsp+98h] [rbp+1Fh]
  int v67; // [rsp+A0h] [rbp+27h]

  v2 = *(_QWORD *)(a1 + 504);
  v3 = 0LL;
  v64 = 0;
  v6 = *(_QWORD *)(v2 + 72);
  if ( v6 )
  {
    *(_WORD *)(v2 + 194) = *(_WORD *)(v6 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 504) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 72LL) + 104LL);
    v16 = *(_QWORD *)(a1 + 504);
    if ( (*(_DWORD *)(*(_QWORD *)(v16 + 72) + 28LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v16 + 128) == 23 )
        v17 = *(_DWORD *)(v16 + 152);
      else
        v17 = 0;
      v18 = 4LL;
      v19 = 4LL;
      if ( *(_WORD *)(v16 + 128) == 23 )
        v19 = 8LL;
      IN6ADDR_SETV4MAPPED((__int64)&v65[7], (const IN_ADDR *)(v19 + v16 + 128), v17, *(_WORD *)(v16 + 130));
      v20 = *(_QWORD *)(a1 + 504);
      v21 = v67;
      v22 = v66;
      *(_OWORD *)(v20 + 128) = *(_OWORD *)&v65[7];
      *(_QWORD *)(v20 + 144) = v22;
      *(_DWORD *)(v20 + 152) = v21;
      v23 = *(_QWORD *)(a1 + 504);
      if ( *(_WORD *)(v23 + 156) == 23 )
        v24 = *(_DWORD *)(v23 + 180);
      else
        v24 = 0;
      if ( *(_WORD *)(v23 + 156) == 23 )
        v18 = 8LL;
      IN6ADDR_SETV4MAPPED((__int64)&v65[7], (const IN_ADDR *)(v18 + v23 + 156), v24, *(_WORD *)(v23 + 158));
      v25 = *(_QWORD *)(a1 + 504);
      v26 = v67;
      v27 = v66;
      *(_OWORD *)(v25 + 156) = *(_OWORD *)&v65[7];
      *(_QWORD *)(v25 + 172) = v27;
      *(_DWORD *)(v25 + 180) = v26;
    }
    v28 = *(_QWORD *)(a1 + 504);
    v29 = (_QWORD *)(a1 + 672);
    v9 = InetResolveSockAddrPairToPathAndAf(
           (unsigned int)*(_QWORD *)(v28 + 72) + 256,
           *(_QWORD *)(a1 + 16),
           *(_QWORD *)(v28 + 224),
           (*(unsigned __int8 *)(a1 + 602) >> 2) & 1,
           (SOCKADDR_IN6 *)(v28 + 128),
           v28 + 156,
           *(_QWORD *)(a1 + 664),
           a1,
           *(_QWORD *)(a1 + 672),
           *(_QWORD *)(v28 + 72) + 256LL,
           *(_QWORD *)(*(_QWORD *)(v28 + 72) + 40LL),
           (__int64)&v65[3],
           (__int64)v65,
           v28 + 200,
           a2);
    if ( (v9 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 504) + 200LL) )
        return v9;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 296LL))(*v29);
      v30 = *(_QWORD *)(a1 + 504);
      v31 = *(_QWORD **)(v30 + 72);
      v32 = *(_QWORD *)(v30 + 200);
      if ( v31[5] == v32 )
      {
        v3 = v31[32];
      }
      else if ( v32 == v31[35] )
      {
        v3 = v31[34];
      }
LABEL_49:
      InetInheritSessionInformationAf(v32, v3, v29, &v64);
      *(_DWORD *)(a1 + 612) ^= (*(_DWORD *)(a1 + 612) ^ (v64 << 19)) & 0x80000;
      return v9;
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
      return v9;
    v33 = KfRaiseIrql(2u);
    v34 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 72LL);
    v35 = *(unsigned __int8 *)(v34 + 28);
    v36 = *(_WORD *)(v34 + 114);
    v37 = *(_QWORD *)(v34 + 96);
    v38 = *(_QWORD *)(v34 + 40);
  }
  else
  {
    v7 = *(_QWORD *)(v2 + 64);
    if ( !v7 || (*(_DWORD *)(v7 + 12) & 1) == 0 )
    {
      *(_QWORD *)(v2 + 216) = 0LL;
      v8 = *(_QWORD *)(a1 + 504);
      v9 = InetResolveSockAddrPairToPathAndAf(
             (int)v8 + 240,
             *(_QWORD *)(a1 + 16),
             *(_QWORD *)(v8 + 224),
             (*(unsigned __int8 *)(a1 + 602) >> 2) & 1,
             (SOCKADDR_IN6 *)(v8 + 128),
             v8 + 156,
             *(_QWORD *)(a1 + 664),
             a1,
             *(_QWORD *)(a1 + 672),
             0LL,
             0LL,
             v8 + 194,
             v8 + 240,
             v8 + 200,
             a2);
      if ( (v9 & 0x80000000) != 0
        && dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        *(_OWORD *)&v65[7] = (unsigned __int64)a1;
        SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 504) + 156LL));
        v11 = SOCKADDR_SIZE(*v10);
        Template_qbqbqqqp(
          v13,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
          (unsigned int)&v65[7],
          v11,
          v15,
          v12,
          v14,
          v9,
          0,
          0,
          a1);
      }
      return v9;
    }
    *(_WORD *)(v2 + 194) = *(_WORD *)(*(_QWORD *)(v2 + 64) + 104LL);
    *(_BYTE *)(*(_QWORD *)(a1 + 504) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 88LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 96LL);
    v39 = *(_QWORD *)(a1 + 504);
    if ( (*(_DWORD *)(*(_QWORD *)(v39 + 64) + 12LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v39 + 128) == 23 )
        v40 = *(_DWORD *)(v39 + 152);
      else
        v40 = 0;
      v41 = 4LL;
      v42 = 4LL;
      if ( *(_WORD *)(v39 + 128) == 23 )
        v42 = 8LL;
      IN6ADDR_SETV4MAPPED((__int64)&v65[7], (const IN_ADDR *)(v42 + v39 + 128), v40, *(_WORD *)(v39 + 130));
      v43 = *(_QWORD *)(a1 + 504);
      v44 = v67;
      v45 = v66;
      *(_OWORD *)(v43 + 128) = *(_OWORD *)&v65[7];
      *(_QWORD *)(v43 + 144) = v45;
      *(_DWORD *)(v43 + 152) = v44;
      v46 = *(_QWORD *)(a1 + 504);
      if ( *(_WORD *)(v46 + 156) == 23 )
        v47 = *(_DWORD *)(v46 + 180);
      else
        v47 = 0;
      if ( *(_WORD *)(v46 + 156) == 23 )
        v41 = 8LL;
      IN6ADDR_SETV4MAPPED((__int64)&v65[7], (const IN_ADDR *)(v41 + v46 + 156), v47, *(_WORD *)(v46 + 158));
      v48 = *(_QWORD *)(a1 + 504);
      v49 = v67;
      v50 = v66;
      *(_OWORD *)(v48 + 156) = *(_OWORD *)&v65[7];
      *(_QWORD *)(v48 + 172) = v50;
      *(_DWORD *)(v48 + 180) = v49;
    }
    v51 = *(_QWORD *)(a1 + 504);
    v29 = (_QWORD *)(a1 + 672);
    v9 = InetResolveSockAddrPairToPathAndAf(
           (unsigned int)*(_QWORD *)(v51 + 64) + 184,
           *(_QWORD *)(a1 + 16),
           *(_QWORD *)(v51 + 224),
           (*(unsigned __int8 *)(a1 + 602) >> 2) & 1,
           (SOCKADDR_IN6 *)(v51 + 128),
           v51 + 156,
           *(_QWORD *)(a1 + 664),
           a1,
           *(_QWORD *)(a1 + 672),
           *(_QWORD *)(v51 + 64) + 184LL,
           *(_QWORD *)(*(_QWORD *)(v51 + 64) + 24LL),
           (__int64)&v65[3],
           (__int64)v65,
           v51 + 200,
           a2);
    if ( (v9 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 504) + 200LL) )
        return v9;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 296LL))(*v29);
      v52 = *(_QWORD *)(a1 + 504);
      v53 = *(_QWORD **)(v52 + 64);
      v32 = *(_QWORD *)(v52 + 200);
      if ( v53[3] == v32 )
      {
        v3 = v53[23];
      }
      else if ( v32 == v53[26] )
      {
        v3 = v53[25];
      }
      goto LABEL_49;
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
      return v9;
    v33 = KfRaiseIrql(2u);
    v54 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL);
    v35 = *(unsigned __int8 *)(v54 + 12);
    v36 = *(_WORD *)(v54 + 106);
    v37 = *(_QWORD *)(v54 + 88);
    v38 = *(_QWORD *)(v54 + 24);
  }
  v55 = v33;
  InetFormatLocalSockAddrAtDispatchLevel(v38, (v35 >> 3) & 1, v37, v36);
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    v56 = *(_QWORD *)(a1 + 504);
    *(_OWORD *)&v65[7] = (unsigned __int64)a1;
    SOCKADDR_SIZE(*(_WORD *)(v56 + 156));
    v58 = SOCKADDR_SIZE(*v57);
    Template_qbqbqqqp(
      v60,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
      (unsigned int)&v65[7],
      v58,
      v62,
      v59,
      v61,
      v9,
      0,
      0,
      a1);
  }
  KeLowerIrql(v55);
  return v9;
}
