/*
 * XREFs of TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0125E18
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C008B410 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0123C80 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C009D038 (IN6ADDR_SETV4MAPPED.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     InetInheritSessionInformationAf @ 0x1C01B1D30 (InetInheritSessionInformationAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01B2080 (InetResolveSockAddrPairToPathAndAf.c)
 */

__int64 __fastcall TcpResolveModifiedConnectRequestToPathAndAf(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  __int64 v4; // rdi
  __int64 v6; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // r8d
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // xmm1_8
  __int64 v16; // rcx
  int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // xmm1_8
  __int64 v22; // r8
  _QWORD *v23; // r14
  int v24; // esi
  __int64 v25; // rax
  _QWORD *v26; // rcx
  __int64 v27; // r10
  KIRQL v28; // al
  __int64 v29; // rcx
  unsigned int v30; // edx
  __int16 v31; // r9
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  ADDRESS_FAMILY *v35; // r10
  UCHAR v36; // al
  int v37; // edx
  __int64 v38; // r8
  __int64 v39; // r10
  __int64 v40; // rdx
  int v41; // r8d
  __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // eax
  __int64 v45; // xmm1_8
  __int64 v46; // rcx
  int v47; // r8d
  __int64 v48; // rax
  __int64 v49; // rcx
  int v50; // eax
  __int64 v51; // xmm1_8
  __int64 v52; // r8
  __int64 v53; // rax
  _QWORD *v54; // rcx
  __int64 v55; // rcx
  int v56; // edx
  KIRQL v57; // r14
  __int64 v58; // r8
  ADDRESS_FAMILY *v59; // r10
  UCHAR v60; // al
  int v61; // edx
  __int64 v62; // r8
  __int64 v63; // r10
  int v65; // [rsp+20h] [rbp-49h]
  unsigned __int8 v66; // [rsp+80h] [rbp+17h] BYREF
  _BYTE v67[23]; // [rsp+81h] [rbp+18h] BYREF
  __int64 v68; // [rsp+98h] [rbp+2Fh]
  int v69; // [rsp+A0h] [rbp+37h]

  v4 = 0LL;
  v6 = *(_QWORD *)(a1 + 504);
  v66 = 0;
  v8 = *(_QWORD *)(v6 + 72);
  if ( v8 )
  {
    *(_WORD *)(v6 + 194) = *(_WORD *)(v8 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 504) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 72LL) + 104LL);
    v40 = *(_QWORD *)(a1 + 504);
    if ( (*(_DWORD *)(*(_QWORD *)(v40 + 72) + 28LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v40 + 128) == 23 )
      {
        v41 = *(_DWORD *)(v40 + 152);
        v42 = 136LL;
      }
      else
      {
        v41 = 0;
        v42 = 132LL;
      }
      IN6ADDR_SETV4MAPPED((__int64)&v67[7], (const IN_ADDR *)(v42 + v40), v41, *(_WORD *)(v40 + 130));
      v43 = *(_QWORD *)(a1 + 504);
      v44 = v69;
      v45 = v68;
      *(_OWORD *)(v43 + 128) = *(_OWORD *)&v67[7];
      *(_QWORD *)(v43 + 144) = v45;
      *(_DWORD *)(v43 + 152) = v44;
      v46 = *(_QWORD *)(a1 + 504);
      if ( *(_WORD *)(v46 + 156) == 23 )
      {
        v47 = *(_DWORD *)(v46 + 180);
        v48 = 164LL;
      }
      else
      {
        v47 = 0;
        v48 = 160LL;
      }
      IN6ADDR_SETV4MAPPED((__int64)&v67[7], (const IN_ADDR *)(v48 + v46), v47, *(_WORD *)(v46 + 158));
      v49 = *(_QWORD *)(a1 + 504);
      v50 = v69;
      v51 = v68;
      *(_OWORD *)(v49 + 156) = *(_OWORD *)&v67[7];
      *(_QWORD *)(v49 + 172) = v51;
      *(_DWORD *)(v49 + 180) = v50;
    }
    v52 = *(_QWORD *)(a1 + 504);
    v23 = (_QWORD *)(a1 + 672);
    LOBYTE(a4) = (*(_BYTE *)(a1 + 602) & 4) != 0;
    v24 = InetResolveSockAddrPairToPathAndAf(
            (unsigned int)*(_QWORD *)(v52 + 72) + 256,
            *(_QWORD *)(a1 + 16),
            *(_QWORD *)(v52 + 224),
            a4,
            (SOCKADDR_IN6 *)(v52 + 128),
            v52 + 156,
            *(_QWORD *)(a1 + 664),
            a1,
            *(_QWORD *)(a1 + 672),
            *(_QWORD *)(v52 + 72) + 256LL,
            *(_QWORD *)(*(_QWORD *)(v52 + 72) + 40LL),
            (__int64)&v67[3],
            (__int64)v67,
            v52 + 200,
            a2);
    if ( v24 >= 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 504) + 200LL) )
        return (unsigned int)v24;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 296LL))(*v23);
      v53 = *(_QWORD *)(a1 + 504);
      v54 = *(_QWORD **)(v53 + 72);
      v27 = *(_QWORD *)(v53 + 200);
      if ( v54[5] == v27 )
      {
        v4 = v54[32];
      }
      else if ( v27 == v54[35] )
      {
        v4 = v54[34];
      }
      goto LABEL_18;
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
      return (unsigned int)v24;
    v28 = KfRaiseIrql(2u);
    v55 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 72LL);
    v30 = *(_DWORD *)(v55 + 28);
    v31 = *(_WORD *)(v55 + 114);
    v32 = *(_QWORD *)(v55 + 96);
    v33 = *(_QWORD *)(v55 + 40);
    goto LABEL_43;
  }
  v9 = *(_QWORD *)(v6 + 64);
  if ( !v9 || (*(_DWORD *)(v9 + 12) & 1) == 0 )
  {
    *(_QWORD *)(v6 + 216) = 0LL;
    v34 = *(_QWORD *)(a1 + 504);
    LOBYTE(a4) = (*(_BYTE *)(a1 + 602) & 4) != 0;
    v24 = InetResolveSockAddrPairToPathAndAf(
            (int)v34 + 240,
            *(_QWORD *)(a1 + 16),
            *(_QWORD *)(v34 + 224),
            a4,
            (SOCKADDR_IN6 *)(v34 + 128),
            v34 + 156,
            *(_QWORD *)(a1 + 664),
            a1,
            *(_QWORD *)(a1 + 672),
            0LL,
            0LL,
            v34 + 194,
            v34 + 240,
            v34 + 200,
            a2);
    if ( v24 < 0
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      *(_QWORD *)&v67[7] = a1;
      *(_QWORD *)&v67[15] = 0LL;
      SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 504) + 156LL));
      v36 = SOCKADDR_SIZE(*v35);
      McTemplateK0qbqbqqqp(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILED_ROUTE,
        (const GUID *)&v67[7],
        v36,
        v39,
        v37,
        v38,
        v24,
        0,
        0,
        a1);
    }
    return (unsigned int)v24;
  }
  *(_WORD *)(v6 + 194) = *(_WORD *)(v9 + 104);
  *(_BYTE *)(*(_QWORD *)(a1 + 504) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 88LL) == 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 96LL);
  v10 = *(_QWORD *)(a1 + 504);
  if ( (*(_DWORD *)(*(_QWORD *)(v10 + 64) + 12LL) & 8) != 0 )
  {
    if ( *(_WORD *)(v10 + 128) == 23 )
    {
      v11 = *(_DWORD *)(v10 + 152);
      v12 = 136LL;
    }
    else
    {
      v11 = 0;
      v12 = 132LL;
    }
    IN6ADDR_SETV4MAPPED((__int64)&v67[7], (const IN_ADDR *)(v12 + v10), v11, *(_WORD *)(v10 + 130));
    v13 = *(_QWORD *)(a1 + 504);
    v14 = v69;
    v15 = v68;
    *(_OWORD *)(v13 + 128) = *(_OWORD *)&v67[7];
    *(_QWORD *)(v13 + 144) = v15;
    *(_DWORD *)(v13 + 152) = v14;
    v16 = *(_QWORD *)(a1 + 504);
    if ( *(_WORD *)(v16 + 156) == 23 )
    {
      v17 = *(_DWORD *)(v16 + 180);
      v18 = 164LL;
    }
    else
    {
      v17 = 0;
      v18 = 160LL;
    }
    IN6ADDR_SETV4MAPPED((__int64)&v67[7], (const IN_ADDR *)(v16 + v18), v17, *(_WORD *)(v16 + 158));
    v19 = *(_QWORD *)(a1 + 504);
    v20 = v69;
    v21 = v68;
    *(_OWORD *)(v19 + 156) = *(_OWORD *)&v67[7];
    *(_QWORD *)(v19 + 172) = v21;
    *(_DWORD *)(v19 + 180) = v20;
  }
  v22 = *(_QWORD *)(a1 + 504);
  v23 = (_QWORD *)(a1 + 672);
  LOBYTE(a4) = (*(_BYTE *)(a1 + 602) & 4) != 0;
  v24 = InetResolveSockAddrPairToPathAndAf(
          (unsigned int)*(_QWORD *)(v22 + 64) + 184,
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(v22 + 224),
          a4,
          (SOCKADDR_IN6 *)(v22 + 128),
          v22 + 156,
          *(_QWORD *)(a1 + 664),
          a1,
          *(_QWORD *)(a1 + 672),
          *(_QWORD *)(v22 + 64) + 184LL,
          *(_QWORD *)(*(_QWORD *)(v22 + 64) + 24LL),
          (__int64)&v67[3],
          (__int64)v67,
          v22 + 200,
          a2);
  if ( v24 < 0 )
  {
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
      return (unsigned int)v24;
    v28 = KfRaiseIrql(2u);
    v29 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL);
    v30 = *(_DWORD *)(v29 + 12);
    v31 = *(_WORD *)(v29 + 106);
    v32 = *(_QWORD *)(v29 + 88);
    v33 = *(_QWORD *)(v29 + 24);
LABEL_43:
    v56 = v30 >> 3;
    v57 = v28;
    LOBYTE(v56) = v56 & 1;
    InetFormatLocalSockAddrAtDispatchLevel(v33, v56, v32, v31);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v58 = *(_QWORD *)(a1 + 504);
      *(_QWORD *)&v67[15] = 0LL;
      *(_QWORD *)&v67[7] = a1;
      SOCKADDR_SIZE(*(_WORD *)(v58 + 156));
      v60 = SOCKADDR_SIZE(*v59);
      McTemplateK0qbqbqqqp(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILED_ROUTE,
        (const GUID *)&v67[7],
        v60,
        v63,
        v61,
        v62,
        v24,
        0,
        0,
        a1);
    }
    KeLowerIrql(v57);
    return (unsigned int)v24;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 504) + 216LL) != *(_QWORD *)(*(_QWORD *)(a1 + 504) + 200LL) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 296LL))(*v23);
    v25 = *(_QWORD *)(a1 + 504);
    v26 = *(_QWORD **)(v25 + 64);
    v27 = *(_QWORD *)(v25 + 200);
    if ( v26[3] == v27 )
    {
      v4 = v26[23];
    }
    else if ( v27 == v26[26] )
    {
      v4 = v26[25];
    }
LABEL_18:
    InetInheritSessionInformationAf(v27, v4, v23, &v66, v65);
    *(_DWORD *)(a1 + 612) ^= (*(_DWORD *)(a1 + 612) ^ (v66 << 19)) & 0x80000;
  }
  return (unsigned int)v24;
}
