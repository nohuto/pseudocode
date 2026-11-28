/*
 * XREFs of TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0120244
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006F0B0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C011E1B0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     InetInheritSessionInformationAf @ 0x1C0087A54 (InetInheritSessionInformationAf.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C0092468 (IN6ADDR_SETV4MAPPED.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C0195DB4 (InetResolveSockAddrPairToPathAndAf.c)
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
  __int16 v17; // r9
  int v18; // r8d
  const IN_ADDR *v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // xmm1_8
  const IN_ADDR *v23; // rax
  int S_addr; // r8d
  const IN_ADDR *v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // xmm1_8
  __int64 v29; // r8
  _QWORD *v30; // r14
  __int64 v31; // rax
  _QWORD *v32; // rcx
  __int64 v33; // r10
  KIRQL v34; // al
  __int64 v35; // rcx
  unsigned int v36; // edx
  __int16 v37; // r9
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int16 v41; // r9
  int v42; // r8d
  const IN_ADDR *v43; // rdx
  __int64 v44; // rcx
  int v45; // eax
  __int64 v46; // xmm1_8
  const IN_ADDR *v47; // rax
  int v48; // r8d
  const IN_ADDR *v49; // rdx
  __int64 v50; // rcx
  int v51; // eax
  __int64 v52; // xmm1_8
  __int64 v53; // r8
  __int64 v54; // rax
  _QWORD *v55; // rcx
  __int64 v56; // rcx
  KIRQL v57; // r14
  __int64 v58; // r8
  ADDRESS_FAMILY *v59; // r10
  UCHAR v60; // al
  int v61; // edx
  int v62; // ecx
  __int64 v63; // r8
  __int64 v64; // r10
  unsigned __int8 v66; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v67[23]; // [rsp+81h] [rbp+8h] BYREF
  __int64 v68; // [rsp+98h] [rbp+1Fh]
  int v69; // [rsp+A0h] [rbp+27h]

  v2 = *(_QWORD *)(a1 + 472);
  v3 = 0LL;
  v66 = 0;
  v6 = *(_QWORD *)(v2 + 72);
  if ( v6 )
  {
    *(_WORD *)(v2 + 194) = *(_WORD *)(v6 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 472) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 472) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 72LL) + 104LL);
    v16 = *(_QWORD *)(a1 + 472);
    if ( (*(_DWORD *)(*(_QWORD *)(v16 + 72) + 28LL) & 8) != 0 )
    {
      v17 = *(_WORD *)(v16 + 130);
      if ( *(_WORD *)(v16 + 128) == 23 )
        v18 = *(_DWORD *)(v16 + 152);
      else
        v18 = 0;
      if ( *(_WORD *)(v16 + 128) == 23 )
        v19 = (const IN_ADDR *)(v16 + 136);
      else
        v19 = (const IN_ADDR *)(v16 + 132);
      IN6ADDR_SETV4MAPPED((__int64)&v67[7], v19, v18, v17);
      v20 = *(_QWORD *)(a1 + 472);
      v21 = v69;
      v22 = v68;
      *(_OWORD *)(v20 + 128) = *(_OWORD *)&v67[7];
      *(_QWORD *)(v20 + 144) = v22;
      *(_DWORD *)(v20 + 152) = v21;
      v23 = *(const IN_ADDR **)(a1 + 472);
      if ( v23[39].S_un.S_un_w.s_w1 == 23 )
        S_addr = v23[45].S_un.S_addr;
      else
        S_addr = 0;
      v25 = v23 + 41;
      if ( v23[39].S_un.S_un_w.s_w1 != 23 )
        v25 = v23 + 40;
      IN6ADDR_SETV4MAPPED((__int64)&v67[7], v25, S_addr, v23[39].S_un.S_un_w.s_w2);
      v26 = *(_QWORD *)(a1 + 472);
      v27 = v69;
      v28 = v68;
      *(_OWORD *)(v26 + 156) = *(_OWORD *)&v67[7];
      *(_QWORD *)(v26 + 172) = v28;
      *(_DWORD *)(v26 + 180) = v27;
    }
    v29 = *(_QWORD *)(a1 + 472);
    v30 = (_QWORD *)(a1 + 648);
    v9 = InetResolveSockAddrPairToPathAndAf(
           (unsigned int)*(_QWORD *)(v29 + 72) + 256,
           *(_QWORD *)(a1 + 16),
           *(_QWORD *)(v29 + 224),
           (*(unsigned __int8 *)(a1 + 577) >> 2) & 1,
           (SOCKADDR_IN6 *)(v29 + 128),
           v29 + 156,
           *(_QWORD *)(a1 + 640),
           a1,
           *(_QWORD *)(a1 + 648),
           *(_QWORD *)(v29 + 72) + 256LL,
           *(_QWORD *)(*(_QWORD *)(v29 + 72) + 40LL),
           (__int64)&v67[3],
           (__int64)v67,
           v29 + 200,
           a2);
    if ( (v9 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 472) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 472) + 200LL) )
        return v9;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 296LL))(*v30);
      v31 = *(_QWORD *)(a1 + 472);
      v32 = *(_QWORD **)(v31 + 72);
      v33 = *(_QWORD *)(v31 + 200);
      if ( v32[5] == v33 )
      {
        v3 = v32[32];
      }
      else if ( v33 == v32[35] )
      {
        v3 = v32[34];
      }
LABEL_51:
      InetInheritSessionInformationAf(v33, v3, v30, &v66);
      *(_DWORD *)(a1 + 588) ^= (*(_DWORD *)(a1 + 588) ^ (v66 << 21)) & 0x200000;
      return v9;
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
      return v9;
    v34 = KfRaiseIrql(2u);
    v35 = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 72LL);
    v36 = *(unsigned __int8 *)(v35 + 28);
    v37 = *(_WORD *)(v35 + 114);
    v38 = *(_QWORD *)(v35 + 96);
    v39 = *(_QWORD *)(v35 + 40);
  }
  else
  {
    v7 = *(_QWORD *)(v2 + 64);
    if ( !v7 || (*(_DWORD *)(v7 + 12) & 1) == 0 )
    {
      *(_QWORD *)(v2 + 216) = 0LL;
      v8 = *(_QWORD *)(a1 + 472);
      v9 = InetResolveSockAddrPairToPathAndAf(
             (int)v8 + 240,
             *(_QWORD *)(a1 + 16),
             *(_QWORD *)(v8 + 224),
             (*(unsigned __int8 *)(a1 + 577) >> 2) & 1,
             (SOCKADDR_IN6 *)(v8 + 128),
             v8 + 156,
             *(_QWORD *)(a1 + 640),
             a1,
             *(_QWORD *)(a1 + 648),
             0LL,
             0LL,
             v8 + 194,
             v8 + 240,
             v8 + 200,
             a2);
      if ( (v9 & 0x80000000) != 0
        && dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        *(_OWORD *)&v67[7] = (unsigned __int64)a1;
        SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 472) + 156LL));
        v11 = SOCKADDR_SIZE(*v10);
        Template_qbqbqqqpx(
          v13,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
          (unsigned int)&v67[7],
          v11,
          v15,
          v12,
          v14,
          v9,
          0,
          0,
          a1,
          0);
      }
      return v9;
    }
    *(_WORD *)(v2 + 194) = *(_WORD *)(*(_QWORD *)(v2 + 64) + 104LL);
    *(_BYTE *)(*(_QWORD *)(a1 + 472) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL) + 88LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 472) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL) + 96LL);
    v40 = *(_QWORD *)(a1 + 472);
    if ( (*(_DWORD *)(*(_QWORD *)(v40 + 64) + 12LL) & 8) != 0 )
    {
      v41 = *(_WORD *)(v40 + 130);
      if ( *(_WORD *)(v40 + 128) == 23 )
        v42 = *(_DWORD *)(v40 + 152);
      else
        v42 = 0;
      if ( *(_WORD *)(v40 + 128) == 23 )
        v43 = (const IN_ADDR *)(v40 + 136);
      else
        v43 = (const IN_ADDR *)(v40 + 132);
      IN6ADDR_SETV4MAPPED((__int64)&v67[7], v43, v42, v41);
      v44 = *(_QWORD *)(a1 + 472);
      v45 = v69;
      v46 = v68;
      *(_OWORD *)(v44 + 128) = *(_OWORD *)&v67[7];
      *(_QWORD *)(v44 + 144) = v46;
      *(_DWORD *)(v44 + 152) = v45;
      v47 = *(const IN_ADDR **)(a1 + 472);
      if ( v47[39].S_un.S_un_w.s_w1 == 23 )
        v48 = v47[45].S_un.S_addr;
      else
        v48 = 0;
      v49 = v47 + 41;
      if ( v47[39].S_un.S_un_w.s_w1 != 23 )
        v49 = v47 + 40;
      IN6ADDR_SETV4MAPPED((__int64)&v67[7], v49, v48, v47[39].S_un.S_un_w.s_w2);
      v50 = *(_QWORD *)(a1 + 472);
      v51 = v69;
      v52 = v68;
      *(_OWORD *)(v50 + 156) = *(_OWORD *)&v67[7];
      *(_QWORD *)(v50 + 172) = v52;
      *(_DWORD *)(v50 + 180) = v51;
    }
    v53 = *(_QWORD *)(a1 + 472);
    v30 = (_QWORD *)(a1 + 648);
    v9 = InetResolveSockAddrPairToPathAndAf(
           (unsigned int)*(_QWORD *)(v53 + 64) + 184,
           *(_QWORD *)(a1 + 16),
           *(_QWORD *)(v53 + 224),
           (*(unsigned __int8 *)(a1 + 577) >> 2) & 1,
           (SOCKADDR_IN6 *)(v53 + 128),
           v53 + 156,
           *(_QWORD *)(a1 + 640),
           a1,
           *(_QWORD *)(a1 + 648),
           *(_QWORD *)(v53 + 64) + 184LL,
           *(_QWORD *)(*(_QWORD *)(v53 + 64) + 24LL),
           (__int64)&v67[3],
           (__int64)v67,
           v53 + 200,
           a2);
    if ( (v9 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 472) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 472) + 200LL) )
        return v9;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 296LL))(*v30);
      v54 = *(_QWORD *)(a1 + 472);
      v55 = *(_QWORD **)(v54 + 64);
      v33 = *(_QWORD *)(v54 + 200);
      if ( v55[3] == v33 )
      {
        v3 = v55[23];
      }
      else if ( v33 == v55[26] )
      {
        v3 = v55[25];
      }
      goto LABEL_51;
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
      return v9;
    v34 = KfRaiseIrql(2u);
    v56 = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL);
    v36 = *(unsigned __int8 *)(v56 + 12);
    v37 = *(_WORD *)(v56 + 106);
    v38 = *(_QWORD *)(v56 + 88);
    v39 = *(_QWORD *)(v56 + 24);
  }
  v57 = v34;
  InetFormatLocalSockAddrAtDispatchLevel(v39, (v36 >> 3) & 1, v38, v37);
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    v58 = *(_QWORD *)(a1 + 472);
    *(_OWORD *)&v67[7] = (unsigned __int64)a1;
    SOCKADDR_SIZE(*(_WORD *)(v58 + 156));
    v60 = SOCKADDR_SIZE(*v59);
    Template_qbqbqqqpx(
      v62,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
      (unsigned int)&v67[7],
      v60,
      v64,
      v61,
      v63,
      v9,
      0,
      0,
      a1,
      0);
  }
  KeLowerIrql(v57);
  return v9;
}
