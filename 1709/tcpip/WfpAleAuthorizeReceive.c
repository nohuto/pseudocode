/*
 * XREFs of WfpAleAuthorizeReceive @ 0x1C0079504
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0042650 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0079DE0 (WfpAlepAuthorizeReceive.c)
 *     CheckAcceptBypass @ 0x1C007B6CC (CheckAcceptBypass.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C014E5DC (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C014E6B4 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleAcquireEndpoint @ 0x1C0150A90 (WfpAleAcquireEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C0157C3C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C015A088 (WfpAleAuditEvent.c)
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
  __int16 v23; // r14
  bool v25; // r11
  bool v26; // r10
  __int64 v27; // r12
  int v28; // r8d
  unsigned int **v29; // rax
  __int64 v30; // rax
  int v31; // r8d
  __int64 v32; // rax
  int v33; // edx
  int v34; // ecx
  int v35; // eax
  int v36; // ecx
  int v37; // edx
  __int16 v38; // ax
  int v39; // r8d
  __int64 v40; // rax
  __int64 v41; // r15
  char *PoolWithTag; // rax
  __int64 v43; // rcx
  __int64 v44; // r15
  __int64 v45; // rcx
  __int16 v46; // bx
  __int64 *v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rax
  int v51; // r8d
  __int64 v52; // rax
  int v53; // edx
  int v54; // ecx
  int v55; // eax
  int v56; // ecx
  int v57; // edx
  int v58; // ecx
  bool v59; // dl
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rax
  char v64; // [rsp+110h] [rbp-80h]
  char v65; // [rsp+111h] [rbp-7Fh]
  char v66; // [rsp+112h] [rbp-7Eh]
  unsigned __int16 v67; // [rsp+114h] [rbp-7Ch]
  NTSTATUS v68; // [rsp+114h] [rbp-7Ch]
  char *P; // [rsp+130h] [rbp-60h]
  __int64 v70; // [rsp+138h] [rbp-58h] BYREF
  __int64 v71; // [rsp+140h] [rbp-50h]
  __int64 v72; // [rsp+148h] [rbp-48h]
  __int64 v73; // [rsp+150h] [rbp-40h] BYREF
  __int64 v74; // [rsp+158h] [rbp-38h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+160h] [rbp-30h]
  void *v76; // [rsp+168h] [rbp-28h]
  __int64 v77; // [rsp+170h] [rbp-20h]
  volatile signed __int32 *v78; // [rsp+178h] [rbp-18h] BYREF
  volatile signed __int32 *v79; // [rsp+180h] [rbp-10h]
  int *v80; // [rsp+188h] [rbp-8h]
  __int64 v81; // [rsp+190h] [rbp+0h]
  int v82; // [rsp+198h] [rbp+8h] BYREF
  unsigned int *v83; // [rsp+1A0h] [rbp+10h]
  int v84; // [rsp+1A8h] [rbp+18h] BYREF
  __int64 v85; // [rsp+1B0h] [rbp+20h]
  UINT64 context; // [rsp+1B8h] [rbp+28h] BYREF
  __int64 v87; // [rsp+1C0h] [rbp+30h]
  _DWORD *v88; // [rsp+1C8h] [rbp+38h]
  __int64 v89[5]; // [rsp+1D0h] [rbp+40h] BYREF

  v23 = a6;
  netBufferList = a15;
  v81 = a18;
  v88 = a19;
  v77 = a20;
  v87 = a21;
  LODWORD(v89[0]) = 0;
  v71 = a4;
  v72 = a17;
  P = 0LL;
  memset(&v89[1], 0, 0x20uLL);
  v74 = 0LL;
  v25 = 0;
  v73 = 0LL;
  v26 = 0;
  v27 = 0LL;
  v64 = 0;
  v66 = 0;
  v65 = 0;
  v70 = 0LL;
  if ( a10 && a17 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 496) + 160LL) )
    {
      _InterlockedOr((volatile signed __int32 *)(a17 + 32), 0x2000000u);
      v27 = v70;
    }
    v68 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &context);
    if ( !v68 && context && (WfpAleAcquireEndpoint(context, &v70), (v27 = v70) != 0) )
      v57 = *(_DWORD *)(*(_QWORD *)(v70 + 496) + 152LL);
    else
      v57 = 0;
    if ( v27 )
      v58 = *(int *)(v27 + 36) >> 31;
    else
      v58 = 0;
    if ( !v27
      || (*(_DWORD *)(a17 + 32) & 0x2000000) == 0
      || (v64 = 1, v57 != *(_DWORD *)(*(_QWORD *)(a1 + 496) + 152LL)) )
    {
      v64 = 0;
    }
    v59 = v68 == -1073741275 && (*(_DWORD *)(a17 + 32) & 0x2000000) == 0;
    v26 = v27 && (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 && (v58 & 0x40000000) != 0;
    v65 = v26;
    v25 = v59 || v26;
    v66 = v25;
  }
  v28 = 0;
  if ( a2 == 2 )
  {
    v67 = 44;
    v79 = &dword_1C01F7AA4;
    v84 = 3;
    v78 = &dword_1C01F7AA8;
    v80 = &dword_1C01F7AB4;
    v76 = &unk_1C01BDE74;
    v29 = *(unsigned int ***)(a5 + 16);
    v82 = 3;
    LODWORD(v85) = _byteswap_ulong(**v29);
    LODWORD(v83) = _byteswap_ulong(*a7);
    if ( (-(__int64)(a17 != 0) & (a17 + 136)) != 0 )
    {
      v30 = a17 + 168;
      if ( !a17 )
        v30 = 32LL;
      v31 = *(_DWORD *)v30;
      v32 = a17 + 168;
      v28 = 2 * (v31 & 1);
      if ( !a17 )
        v32 = 32LL;
      if ( (*(_DWORD *)v32 & 0x800) != 0 )
        v28 |= 0x10000u;
    }
    v33 = v28 | 1;
    if ( !a10 )
      v33 = v28;
    v34 = v33 | 0x10;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
      v34 = v33;
    v35 = v34 | 0x400000;
    if ( !v64 )
      v35 = v34;
    v36 = v35 | 0x800000;
    if ( !v25 )
      v36 = v35;
    v37 = v36 | 0x1000000;
    if ( !v26 )
      v37 = v36;
    if ( a3 == 1 )
      v38 = *(unsigned __int8 *)(a9 + 4);
    else
      v38 = a6;
    v39 = 2;
  }
  else
  {
    v67 = 46;
    v79 = &dword_1C01F7AC8;
    v78 = &dword_1C01F7ACC;
    v80 = &dword_1C01F7AD8;
    v76 = &unk_1C01BDECE;
    v48 = *(__int64 **)(a5 + 16);
    v84 = 11;
    v82 = 11;
    v49 = *v48;
    v83 = a7;
    v85 = v49;
    if ( (-(__int64)(a17 != 0) & (a17 + 136)) != 0 )
    {
      v50 = a17 + 168;
      if ( !a17 )
        v50 = 32LL;
      v51 = *(_DWORD *)v50;
      v52 = a17 + 168;
      v28 = 2 * (v51 & 1);
      if ( !a17 )
        v52 = 32LL;
      if ( (*(_DWORD *)v52 & 0x800) != 0 )
        v28 |= 0x10000u;
    }
    v53 = v28 | 1;
    if ( !a10 )
      v53 = v28;
    v54 = v53 | 0x10;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
      v54 = v53;
    v55 = v54 | 0x400000;
    if ( !v64 )
      v55 = v54;
    v56 = v55 | 0x800000;
    if ( !v25 )
      v56 = v55;
    v37 = v56 | 0x1000000;
    if ( !v26 )
      v37 = v56;
    if ( a3 == 58 && a2 == 23 )
      v38 = *(unsigned __int8 *)(a9 + 4);
    else
      v38 = a6;
    v39 = 23;
  }
  v40 = CheckAcceptBypass(a1, a1, v39, a5, v38, a3, v71, v37, v89);
  LODWORD(v41) = v40;
  if ( v40 )
    goto LABEL_106;
  if ( LODWORD(v89[0]) == 4097 )
  {
    v46 = a8;
    WfpAlepAuthorizeReceive(
      a1,
      v67,
      (_DWORD)v76,
      a2,
      a3,
      v71,
      a5,
      (__int64)&v84,
      a6,
      *(_BYTE *)(a5 + 24),
      *(_QWORD *)(*(_QWORD *)(a5 + 8) + 16LL),
      (__int64)a7,
      (__int64)&v82,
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
      v72,
      (__int64)&v78,
      v81,
      v64,
      v66,
      v65,
      v27,
      (__int64)v89,
      v77,
      0LL);
    LODWORD(v41) = WfpReportSysErrorAsNtStatus(v60, (int)"WfpAleAuthorizeReceive", -1073741790);
    goto LABEL_30;
  }
  v41 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x70707746u);
  P = PoolWithTag;
  if ( !PoolWithTag )
  {
    v61 = WfpReportSysErrorAsNtStatus(v43, (int)"ExAllocatePoolWithTag", -1073741801);
    v41 = v61;
    if ( v61 )
      WfpReportError(v61, "WfpPoolAllocNonPaged");
    PoolWithTag = 0LL;
  }
  if ( v41 )
  {
LABEL_106:
    v46 = a8;
  }
  else
  {
    memset(PoolWithTag, 0, 0x150uLL);
    *((_QWORD *)P + 2) = 0LL;
    *((_QWORD *)P + 27) = a5;
    *((_DWORD *)P + 3) = 5;
    *((_WORD *)P + 104) = a2;
    *((_WORD *)P + 112) = a6;
    if ( a2 == 2 )
      *(_DWORD *)(P + 226) = *a7;
    else
      *(_OWORD *)(P + 226) = *(_OWORD *)a7;
    v44 = v72;
    *((_WORD *)P + 121) = a8;
    *((_QWORD *)P + 3) = WfpAlepAuthorizeReceiveCompletion;
    P[72] = 1;
    *((_OWORD *)P + 5) = *(_OWORD *)(v44 + 136);
    *((_OWORD *)P + 6) = *(_OWORD *)(v44 + 152);
    *((_OWORD *)P + 7) = *(_OWORD *)(v44 + 168);
    *((_OWORD *)P + 8) = *(_OWORD *)(v44 + 184);
    *((_OWORD *)P + 9) = *(_OWORD *)(v44 + 200);
    *((_OWORD *)P + 10) = *(_OWORD *)(v44 + 216);
    *((_OWORD *)P + 11) = *(_OWORD *)(v44 + 232);
    *((_QWORD *)P + 24) = *(_QWORD *)(v44 + 248);
    *((_QWORD *)P + 25) = a1;
    memset(v89, 0, sizeof(v89));
    v45 = *(_QWORD *)(a5 + 8);
    v46 = a8;
    LODWORD(v89[0]) = 4097;
    v41 = WfpAlepAuthorizeReceive(
            a1,
            v67,
            (_DWORD)v76,
            a2,
            a3,
            v71,
            a5,
            (__int64)&v84,
            a6,
            *(_BYTE *)(a5 + 24),
            *(_QWORD *)(v45 + 16),
            (__int64)a7,
            (__int64)&v82,
            a8,
            a9,
            (__int64)P,
            a10,
            0,
            a11,
            a12,
            a13,
            a14,
            (__int64)netBufferList,
            a16,
            v44,
            (__int64)&v78,
            v81,
            v64,
            v66,
            v65,
            v27,
            (__int64)v89,
            v77,
            v87);
    *v88 = v89[4];
    if ( !v41 )
    {
      _InterlockedIncrement(v78);
      if ( a10 && *(_QWORD *)v77 )
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v77 + 32LL), 0x1000000u);
      v27 = v70;
    }
  }
LABEL_30:
  if ( v27 )
    WfpAleDecrementWaitRef(v27 + 104);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( LODWORD(v89[0]) == 4097 )
  {
    _InterlockedIncrement(v79);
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
            (unsigned int)&WPP_c0ce7e70632837a9e00a96f4618dd473_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            **(_QWORD **)(a5 + 16),
            a6,
            (__int64)a7,
            v46,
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
          (unsigned int)&WPP_c0ce7e70632837a9e00a96f4618dd473_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          **(_QWORD **)(a5 + 16),
          a6,
          (__int64)a7,
          v46,
          a3);
      }
    }
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(v72, &v74, &v73);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v62 = a9;
        v46 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
      }
      else
      {
        v62 = a9;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v23 = __ROR2__(*(unsigned __int8 *)(v62 + 4), 8);
      WfpAleAuditEvent(
        5157,
        16,
        v67,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        a2,
        a5,
        v23,
        (__int64)a7,
        v46,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        v74,
        v73,
        v89[2],
        v89[0]);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(v72, &v74, &v73);
    if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
    {
      v63 = a9;
      v46 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
    }
    else
    {
      v63 = a9;
    }
    if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      v23 = __ROR2__(*(unsigned __int8 *)(v63 + 4), 8);
    WfpAleAuditEvent(
      5156,
      8,
      v67,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
      a2,
      a5,
      v23,
      (__int64)a7,
      v46,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
      v74,
      v73,
      v89[2],
      v89[0]);
  }
  return (unsigned int)v41;
}
