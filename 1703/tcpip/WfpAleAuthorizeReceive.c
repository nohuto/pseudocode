/*
 * XREFs of WfpAleAuthorizeReceive @ 0x1C005A87C
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0016CB0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpAlepAuthorizeReceive @ 0x1C005B490 (WfpAlepAuthorizeReceive.c)
 *     CheckAcceptBypass @ 0x1C005D09C (CheckAcceptBypass.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C01448FC (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C01449D4 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleAcquireEndpoint @ 0x1C0146E1C (WfpAleAcquireEndpoint.c)
 *     WfpAleReleaseEndpoint @ 0x1C01477D0 (WfpAleReleaseEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C014D1E8 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C014FF8C (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeReceive(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        unsigned int *a7,
        __int16 a8,
        __int64 a9,
        char a10,
        int a11,
        int a12,
        int a13,
        int a14,
        NET_BUFFER_LIST *a15,
        int a16,
        __int64 a17,
        __int64 a18,
        _DWORD *a19,
        __int64 a20,
        __int64 a21)
{
  __int64 v22; // r12
  char v25; // r10
  bool v26; // r9
  bool v27; // dl
  bool v28; // r8
  __int64 v29; // r14
  NTSTATUS v30; // r12d
  int v31; // edx
  int v32; // ecx
  unsigned int **v33; // rax
  int v34; // ecx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int16 v38; // ax
  int v39; // r8d
  __int64 *v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // r12
  __int16 v45; // bx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rax
  char *v49; // r12
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int16 v52; // r10
  __int16 v53; // r8
  __int64 v54; // rcx
  __int16 v55; // r10
  __int16 v56; // r8
  char v58; // [rsp+110h] [rbp-80h]
  char v59; // [rsp+111h] [rbp-7Fh]
  char v60; // [rsp+112h] [rbp-7Eh]
  unsigned __int16 v61; // [rsp+114h] [rbp-7Ch]
  __int64 v62; // [rsp+130h] [rbp-60h] BYREF
  __int64 v63; // [rsp+138h] [rbp-58h]
  __int64 v64; // [rsp+140h] [rbp-50h] BYREF
  __int64 v65; // [rsp+148h] [rbp-48h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+150h] [rbp-40h]
  void *v67; // [rsp+158h] [rbp-38h]
  __int64 v68; // [rsp+160h] [rbp-30h]
  PVOID P; // [rsp+168h] [rbp-28h]
  volatile signed __int32 *v70; // [rsp+170h] [rbp-20h] BYREF
  volatile signed __int32 *v71; // [rsp+178h] [rbp-18h]
  int *v72; // [rsp+180h] [rbp-10h]
  __int64 v73; // [rsp+188h] [rbp-8h]
  int v74; // [rsp+190h] [rbp+0h] BYREF
  unsigned int *v75; // [rsp+198h] [rbp+8h]
  int v76; // [rsp+1A0h] [rbp+10h] BYREF
  __int64 v77; // [rsp+1A8h] [rbp+18h]
  UINT64 context; // [rsp+1B0h] [rbp+20h] BYREF
  __int64 v79; // [rsp+1B8h] [rbp+28h]
  _DWORD *v80; // [rsp+1C0h] [rbp+30h]
  __int64 v81[5]; // [rsp+1C8h] [rbp+38h] BYREF

  v22 = a5;
  P = 0LL;
  LODWORD(v81[0]) = 0;
  netBufferList = a15;
  v73 = a18;
  v80 = a19;
  v68 = a20;
  v79 = a21;
  v63 = a4;
  memset(&v81[1], 0, 0x20uLL);
  v25 = a10;
  v26 = 0;
  v65 = 0LL;
  v27 = 0;
  v64 = 0LL;
  v28 = 0;
  v29 = 0LL;
  v60 = 0;
  v59 = 0;
  v58 = 0;
  v62 = 0LL;
  if ( a10 && a17 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 496) + 160LL) )
    {
      _InterlockedOr((volatile signed __int32 *)(a17 + 32), 0x2000000u);
      v29 = v62;
    }
    v30 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &context);
    if ( !v30 && context && (WfpAleAcquireEndpoint(context, &v62), (v29 = v62) != 0) )
      v31 = *(_DWORD *)(*(_QWORD *)(v62 + 496) + 152LL);
    else
      v31 = 0;
    if ( v29 )
      v32 = (*(_DWORD *)(v29 + 36) >> 1) & 0x40000000;
    else
      v32 = 0;
    v26 = v29 && (*(_DWORD *)(a17 + 32) & 0x2000000) != 0 && v31 == *(_DWORD *)(*(_QWORD *)(a1 + 496) + 152LL);
    v60 = v26;
    v27 = v30 == -1073741275 && (*(_DWORD *)(a17 + 32) & 0x2000000) == 0;
    v28 = v29 && (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 && (v32 & 0x40000000) != 0;
    v58 = v28;
    if ( v27 || v28 )
      v27 = 1;
    v25 = a10;
    v22 = a5;
    v59 = v27;
  }
  if ( a2 == 2 )
  {
    v61 = 44;
    v71 = &dword_1C01E5A14;
    v76 = 3;
    v70 = &dword_1C01E5A18;
    v72 = &dword_1C01E5A24;
    v67 = &unk_1C01A99C4;
    v33 = *(unsigned int ***)(v22 + 16);
    v74 = 3;
    v34 = 0;
    LODWORD(v77) = _byteswap_ulong(**v33);
    LODWORD(v75) = _byteswap_ulong(*a7);
    if ( a17 )
      v35 = a17 + 136;
    else
      v35 = 0LL;
    if ( v35 )
    {
      if ( a17 )
        v36 = a17 + 136;
      else
        v36 = 0LL;
      if ( (*(_BYTE *)(v36 + 32) & 1) != 0 )
        v34 = 2;
      if ( a17 )
        v37 = a17 + 136;
      else
        v37 = 0LL;
      if ( (*(_DWORD *)(v37 + 32) & 0x800) != 0 )
        v34 |= 0x10000u;
    }
    if ( v25 )
      v34 |= 1u;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      v34 |= 0x10u;
    if ( v26 )
      v34 |= 0x400000u;
    if ( v27 )
      v34 |= 0x800000u;
    if ( v28 )
      v34 |= 0x1000000u;
    if ( a3 == 1 )
      v38 = *(unsigned __int8 *)(a9 + 4);
    else
      v38 = a6;
    v39 = 2;
  }
  else
  {
    v61 = 46;
    v71 = &dword_1C01E5A38;
    v70 = &dword_1C01E5A3C;
    v72 = &dword_1C01E5A48;
    v67 = &unk_1C01A9A1E;
    v40 = *(__int64 **)(v22 + 16);
    v76 = 11;
    v74 = 11;
    v77 = *v40;
    v34 = 0;
    v75 = a7;
    if ( a17 )
      v41 = a17 + 136;
    else
      v41 = 0LL;
    if ( v41 )
    {
      if ( a17 )
        v42 = a17 + 136;
      else
        v42 = 0LL;
      if ( (*(_BYTE *)(v42 + 32) & 1) != 0 )
        v34 = 2;
      if ( a17 )
        v43 = a17 + 136;
      else
        v43 = 0LL;
      if ( (*(_DWORD *)(v43 + 32) & 0x800) != 0 )
        v34 |= 0x10000u;
    }
    if ( v25 )
      v34 |= 1u;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      v34 |= 0x10u;
    if ( v26 )
      v34 |= 0x400000u;
    if ( v27 )
      v34 |= 0x800000u;
    if ( v28 )
      v34 |= 0x1000000u;
    v39 = 23;
    if ( a2 == 23 && a3 == 58 )
      v38 = *(unsigned __int8 *)(a9 + 4);
    else
      v38 = a6;
  }
  v44 = CheckAcceptBypass(a1, a1, v39, v22, v38, a3, v63, v34, v81);
  if ( v44 )
    goto LABEL_103;
  if ( LODWORD(v81[0]) == 4097 )
  {
    v45 = a6;
    WfpAlepAuthorizeReceive(
      a1,
      v61,
      (_DWORD)v67,
      a2,
      a3,
      v63,
      a5,
      (__int64)&v76,
      a6,
      *(_BYTE *)(a5 + 24),
      *(_QWORD *)(*(_QWORD *)(a5 + 8) + 16LL),
      (__int64)a7,
      (__int64)&v74,
      a8,
      a9,
      0LL,
      a10,
      1,
      a11,
      a12,
      a13,
      a14,
      (__int64)netBufferList,
      a16,
      a17,
      (__int64)&v70,
      v73,
      v60,
      v59,
      v58,
      v29,
      (__int64)v81,
      v68,
      0LL);
    LODWORD(v44) = WfpReportSysErrorAsNtStatus(v46, (int)"WfpAleAuthorizeReceive", -1073741790);
    goto LABEL_104;
  }
  v44 = 0LL;
  P = ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x70707746u);
  if ( !P )
  {
    v48 = WfpReportSysErrorAsNtStatus(v47, (int)"ExAllocatePoolWithTag", -1073741801);
    v44 = v48;
    if ( v48 )
      WfpReportError(v48, (int)"WfpPoolAllocNonPaged");
  }
  if ( v44 )
  {
LABEL_103:
    v45 = a6;
  }
  else
  {
    v49 = (char *)P;
    memset(P, 0, 0x150uLL);
    *((_QWORD *)v49 + 2) = 0LL;
    *((_QWORD *)v49 + 27) = a5;
    *((_WORD *)v49 + 112) = a6;
    *((_DWORD *)v49 + 3) = 5;
    *((_WORD *)v49 + 104) = a2;
    if ( a2 == 2 )
      *(_DWORD *)(v49 + 226) = *a7;
    else
      *(_OWORD *)(v49 + 226) = *(_OWORD *)a7;
    *((_WORD *)v49 + 121) = a8;
    v49[72] = 1;
    *((_QWORD *)v49 + 3) = WfpAlepAuthorizeReceiveCompletion;
    *((_OWORD *)v49 + 5) = *(_OWORD *)(a17 + 136);
    *((_OWORD *)v49 + 6) = *(_OWORD *)(a17 + 152);
    *((_OWORD *)v49 + 7) = *(_OWORD *)(a17 + 168);
    *((_OWORD *)v49 + 8) = *(_OWORD *)(a17 + 184);
    *((_OWORD *)v49 + 9) = *(_OWORD *)(a17 + 200);
    *((_OWORD *)v49 + 10) = *(_OWORD *)(a17 + 216);
    *((_OWORD *)v49 + 11) = *(_OWORD *)(a17 + 232);
    *((_QWORD *)v49 + 24) = *(_QWORD *)(a17 + 248);
    *((_QWORD *)v49 + 25) = a1;
    memset(v81, 0, sizeof(v81));
    v50 = *(_QWORD *)(a5 + 8);
    v45 = a6;
    LODWORD(v81[0]) = 4097;
    v44 = WfpAlepAuthorizeReceive(
            a1,
            v61,
            (_DWORD)v67,
            a2,
            a3,
            v63,
            a5,
            (__int64)&v76,
            a6,
            *(_BYTE *)(a5 + 24),
            *(_QWORD *)(v50 + 16),
            (__int64)a7,
            (__int64)&v74,
            a8,
            a9,
            (__int64)v49,
            a10,
            0,
            a11,
            a12,
            a13,
            a14,
            (__int64)netBufferList,
            a16,
            a17,
            (__int64)&v70,
            v73,
            v60,
            v59,
            v58,
            v29,
            (__int64)v81,
            v68,
            v79);
    *v80 = v81[4];
    if ( !v44 )
    {
      _InterlockedIncrement(v70);
      if ( a10 && *(_QWORD *)v68 )
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v68 + 32LL), 0x1000000u);
      v29 = v62;
    }
  }
LABEL_104:
  if ( v29 )
    WfpAleReleaseEndpoint(v29);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( LODWORD(v81[0]) == 4097 )
  {
    _InterlockedIncrement(v71);
    if ( *(_DWORD *)(a5 + 24) == 1 )
    {
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            16,
            (unsigned int)&WPP_0e03dd930b0933d601ecefb4b41999b3_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            **(_QWORD **)(a5 + 16),
            v45,
            (__int64)a7,
            a8,
            a3);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          17,
          (unsigned int)&WPP_0e03dd930b0933d601ecefb4b41999b3_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          **(_QWORD **)(a5 + 16),
          v45,
          (__int64)a7,
          a8,
          a3);
      }
    }
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(a17, &v65, &v64);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v51 = a9;
        v52 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
      }
      else
      {
        v52 = a8;
        v51 = a9;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v53 = __ROR2__(*(unsigned __int8 *)(v51 + 4), 8);
      else
        v53 = v45;
      WfpAleAuditEvent(
        5157,
        16,
        v61,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        a2,
        a5,
        v53,
        (__int64)a7,
        v52,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        v65,
        v64,
        v81[2],
        v81[0]);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a17, &v65, &v64);
    if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
    {
      v54 = a9;
      v55 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
    }
    else
    {
      v55 = a8;
      v54 = a9;
    }
    if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      v56 = __ROR2__(*(unsigned __int8 *)(v54 + 4), 8);
    else
      v56 = v45;
    WfpAleAuditEvent(
      5156,
      8,
      v61,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
      a2,
      a5,
      v56,
      (__int64)a7,
      v55,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
      v65,
      v64,
      v81[2],
      v81[0]);
  }
  return (unsigned int)v44;
}
