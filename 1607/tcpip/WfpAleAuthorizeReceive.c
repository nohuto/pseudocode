/*
 * XREFs of WfpAleAuthorizeReceive @ 0x1C00337EC
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C002DBE0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpAlepAuthorizeReceive @ 0x1C0032770 (WfpAlepAuthorizeReceive.c)
 *     CheckAcceptBypass @ 0x1C0034378 (CheckAcceptBypass.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C006C87C (WfpAleModifyFlagsAtomic.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0145A94 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0145B70 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C014E160 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0150B48 (WfpAleAuditEvent.c)
 *     WPP_SF_sd @ 0x1C01576A4 (WPP_SF_sd_ea_1C01576A4.c)
 */

__int64 __fastcall WfpAleAuthorizeReceive(
        __int64 a1,
        __int16 a2,
        int a3,
        int **a4,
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
        _QWORD *a18,
        _DWORD *a19,
        _QWORD *a20,
        __int64 a21)
{
  __int64 v22; // rsi
  char v25; // r10
  char v26; // r9
  __int64 v27; // r8
  char v28; // dl
  NTSTATUS v29; // eax
  unsigned int **v30; // rax
  int v31; // ecx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int16 v35; // ax
  int v36; // r8d
  _QWORD *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // r12
  __int16 v43; // bx
  int v44; // r8d
  __int64 v45; // rcx
  char *PoolWithTag; // rsi
  __int64 v47; // rax
  __int64 v48; // r12
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int16 v51; // r10
  __int16 v52; // r8
  __int64 v53; // rcx
  __int16 v54; // r10
  __int16 v55; // r8
  char v57; // [rsp+110h] [rbp-80h]
  char v58; // [rsp+111h] [rbp-7Fh]
  char v59; // [rsp+112h] [rbp-7Eh]
  unsigned __int16 v60; // [rsp+114h] [rbp-7Ch]
  __int64 v62; // [rsp+130h] [rbp-60h] BYREF
  __int64 v63; // [rsp+138h] [rbp-58h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+140h] [rbp-50h]
  unsigned __int16 *v65; // [rsp+148h] [rbp-48h]
  __int64 v66; // [rsp+150h] [rbp-40h]
  volatile signed __int32 *v67; // [rsp+158h] [rbp-38h] BYREF
  volatile signed __int32 *v68; // [rsp+160h] [rbp-30h]
  int *v69; // [rsp+168h] [rbp-28h]
  UINT64 context; // [rsp+170h] [rbp-20h] BYREF
  _QWORD *v71; // [rsp+178h] [rbp-18h]
  _QWORD *v72; // [rsp+180h] [rbp-10h]
  _SLIST_ENTRY v73; // [rsp+188h] [rbp-8h] BYREF
  _SLIST_ENTRY v74; // [rsp+198h] [rbp+8h] BYREF
  __int64 v75; // [rsp+1A8h] [rbp+18h]
  _DWORD *v76; // [rsp+1B0h] [rbp+20h]
  __int64 v77[5]; // [rsp+1B8h] [rbp+28h] BYREF

  v22 = a5;
  LODWORD(v77[0]) = 0;
  netBufferList = a15;
  v72 = a18;
  v76 = a19;
  v71 = a20;
  v75 = a21;
  v66 = a5;
  memset(&v77[1], 0, 0x20uLL);
  v25 = a10;
  v26 = 0;
  v63 = 0LL;
  LOBYTE(v27) = 0;
  v62 = 0LL;
  v28 = 0;
  v59 = 0;
  v58 = 0;
  v57 = 0;
  if ( a10 && a17 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 448) + 160LL) )
    {
      LOBYTE(v27) = 1;
      WfpAleModifyFlagsAtomic(a17 + 32, 0x2000000LL, v27);
    }
    v29 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &context);
    if ( !v29
      && (*(_DWORD *)(a17 + 32) & 0x2000000) != 0
      && (_DWORD)context == *(_DWORD *)(*(_QWORD *)(a1 + 448) + 152LL) )
    {
      v26 = 1;
      v59 = 1;
    }
    else
    {
      v26 = 0;
      v59 = 0;
      if ( v29 == -1073741275 && (*(_DWORD *)(a17 + 32) & 0x2000000) == 0 )
      {
        v28 = 0;
LABEL_16:
        LOBYTE(v27) = 1;
LABEL_18:
        v25 = a10;
        v58 = v27;
        v57 = v28;
        goto LABEL_19;
      }
      if ( v29 )
      {
LABEL_17:
        v28 = 0;
        LOBYTE(v27) = 0;
        goto LABEL_18;
      }
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 && (context & 0x4000000000000000LL) != 0 )
    {
      v28 = 1;
      goto LABEL_16;
    }
    goto LABEL_17;
  }
LABEL_19:
  if ( a2 == 2 )
  {
    v60 = 44;
    v68 = &dword_1C01D0884;
    LODWORD(v74.Next) = 3;
    v67 = &dword_1C01D0888;
    v69 = &dword_1C01D0894;
    v65 = (unsigned __int16 *)&unk_1C019F230;
    v30 = *(unsigned int ***)(a5 + 16);
    LODWORD(v73.Next) = 3;
    v31 = 0;
    *((_DWORD *)&v74.Next + 2) = _byteswap_ulong(**v30);
    *((_DWORD *)&v73.Next + 2) = _byteswap_ulong(*a7);
    if ( a17 )
      v32 = a17 + 136;
    else
      v32 = 0LL;
    if ( v32 )
    {
      if ( a17 )
        v33 = a17 + 136;
      else
        v33 = 0LL;
      if ( (*(_BYTE *)(v33 + 32) & 1) != 0 )
        v31 = 2;
      if ( a17 )
        v34 = a17 + 136;
      else
        v34 = 0LL;
      if ( (*(_DWORD *)(v34 + 32) & 0x800) != 0 )
        v31 |= 0x10000u;
    }
    if ( v25 )
      v31 |= 1u;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      v31 |= 0x10u;
    if ( v26 )
      v31 |= 0x400000u;
    if ( (_BYTE)v27 )
      v31 |= 0x800000u;
    if ( v28 )
      v31 |= 0x1000000u;
    if ( a3 == 1 )
      v35 = *(unsigned __int8 *)(a9 + 4);
    else
      v35 = a6;
    v36 = 2;
  }
  else
  {
    *((_QWORD *)&v73.Next + 1) = a7;
    v60 = 46;
    LODWORD(v74.Next) = 11;
    v68 = &dword_1C01D08A8;
    v67 = &dword_1C01D08AC;
    v69 = &dword_1C01D08B8;
    v65 = (unsigned __int16 *)&unk_1C019F280;
    v37 = *(_QWORD **)(a5 + 16);
    LODWORD(v73.Next) = 11;
    *((_QWORD *)&v74.Next + 1) = *v37;
    v31 = 0;
    if ( a17 )
      v38 = a17 + 136;
    else
      v38 = 0LL;
    if ( v38 )
    {
      if ( a17 )
        v39 = a17 + 136;
      else
        v39 = 0LL;
      if ( (*(_BYTE *)(v39 + 32) & 1) != 0 )
        v31 = 2;
      if ( a17 )
        v40 = a17 + 136;
      else
        v40 = 0LL;
      if ( (*(_DWORD *)(v40 + 32) & 0x800) != 0 )
        v31 |= 0x10000u;
    }
    if ( v25 )
      v31 |= 1u;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      v31 |= 0x10u;
    if ( v26 )
      v31 |= 0x400000u;
    if ( (_BYTE)v27 )
      v31 |= 0x800000u;
    if ( v28 )
      v31 |= 0x1000000u;
    v36 = 23;
    if ( a2 == 23 && a3 == 58 )
      v35 = *(unsigned __int8 *)(a9 + 4);
    else
      v35 = a6;
  }
  v41 = CheckAcceptBypass(a1, a1, v36, a5, v35, a3, (__int64)a4, v31, v77);
  LODWORD(v42) = v41;
  if ( v41 )
  {
    v43 = a6;
  }
  else if ( LODWORD(v77[0]) == 4097 )
  {
    v43 = a6;
    WfpAlepAuthorizeReceive(
      a1,
      v60,
      v65,
      a2,
      a3,
      a4,
      a5,
      &v74,
      a6,
      *(_BYTE *)(a5 + 24),
      *(_QWORD *)(*(_QWORD *)(a5 + 8) + 16LL),
      (__int64)a7,
      &v73,
      a8,
      (_QWORD *)a9,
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
      (__int64)&v67,
      v72,
      v59,
      v58,
      v57,
      (__int64)v77,
      v71,
      0LL);
    LODWORD(v42) = -1073741790;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v44, (unsigned int)"WfpAleAuthorizeReceive", 34);
    }
  }
  else
  {
    v42 = 0LL;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x70707746u);
    if ( !PoolWithTag )
    {
      v47 = WfpReportSysErrorAsNtStatus(v45, "ExAllocatePoolWithTag", 3221225495LL);
      v42 = v47;
      if ( v47 )
        WfpReportError(v47, "WfpPoolAllocNonPaged");
    }
    if ( v42 )
    {
      v43 = a6;
    }
    else
    {
      memset(PoolWithTag, 0, 0x150uLL);
      *((_QWORD *)PoolWithTag + 2) = 0LL;
      v48 = v66;
      *((_WORD *)PoolWithTag + 112) = a6;
      *((_DWORD *)PoolWithTag + 3) = 5;
      *((_WORD *)PoolWithTag + 104) = a2;
      *((_QWORD *)PoolWithTag + 27) = v48;
      if ( a2 == 2 )
        *(_DWORD *)(PoolWithTag + 226) = *a7;
      else
        *(_OWORD *)(PoolWithTag + 226) = *(_OWORD *)a7;
      *((_WORD *)PoolWithTag + 121) = a8;
      PoolWithTag[72] = 1;
      *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizeReceiveCompletion;
      *((_OWORD *)PoolWithTag + 5) = *(_OWORD *)(a17 + 136);
      *((_OWORD *)PoolWithTag + 6) = *(_OWORD *)(a17 + 152);
      *((_OWORD *)PoolWithTag + 7) = *(_OWORD *)(a17 + 168);
      *((_OWORD *)PoolWithTag + 8) = *(_OWORD *)(a17 + 184);
      *((_OWORD *)PoolWithTag + 9) = *(_OWORD *)(a17 + 200);
      *((_OWORD *)PoolWithTag + 10) = *(_OWORD *)(a17 + 216);
      *((_OWORD *)PoolWithTag + 11) = *(_OWORD *)(a17 + 232);
      *((_QWORD *)PoolWithTag + 24) = *(_QWORD *)(a17 + 248);
      *((_QWORD *)PoolWithTag + 25) = a1;
      memset(v77, 0, sizeof(v77));
      v49 = *(_QWORD *)(v48 + 8);
      v43 = a6;
      LODWORD(v77[0]) = 4097;
      v42 = WfpAlepAuthorizeReceive(
              a1,
              v60,
              v65,
              a2,
              a3,
              a4,
              v48,
              &v74,
              a6,
              *(_BYTE *)(v48 + 24),
              *(_QWORD *)(v49 + 16),
              (__int64)a7,
              &v73,
              a8,
              (_QWORD *)a9,
              (__int64)PoolWithTag,
              a10,
              0,
              a11,
              a12,
              a13,
              a14,
              (__int64)netBufferList,
              a16,
              a17,
              (__int64)&v67,
              v72,
              v59,
              v58,
              v57,
              (__int64)v77,
              v71,
              v75);
      *v76 = v77[4];
      if ( !v42 )
        _InterlockedIncrement(v67);
    }
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    v22 = v66;
  }
  if ( LODWORD(v77[0]) == 4097 )
  {
    _InterlockedIncrement(v68);
    if ( *(_DWORD *)(v22 + 24) == 1 )
    {
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            16,
            (unsigned int)&WPP_838699bfe225304859ed82c0a10c0077_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
            **(_QWORD **)(v22 + 16),
            v43,
            (__int64)a7,
            a8,
            a3);
        }
      }
      else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          17,
          (unsigned int)&WPP_838699bfe225304859ed82c0a10c0077_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
          **(_QWORD **)(v22 + 16),
          v43,
          (__int64)a7,
          a8,
          a3);
      }
    }
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(a17, &v63, &v62);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v50 = a9;
        v51 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
      }
      else
      {
        v51 = a8;
        v50 = a9;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v52 = __ROR2__(*(unsigned __int8 *)(v50 + 4), 8);
      else
        v52 = v43;
      WfpAleAuditEvent(
        5157,
        16,
        v60,
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
        a2,
        v22,
        v52,
        (__int64)a7,
        v51,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
        v63,
        v62,
        v77[2],
        v77[0]);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a17, &v63, &v62);
    if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
    {
      v53 = a9;
      v54 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
    }
    else
    {
      v54 = a8;
      v53 = a9;
    }
    if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      v55 = __ROR2__(*(unsigned __int8 *)(v53 + 4), 8);
    else
      v55 = v43;
    WfpAleAuditEvent(
      5156,
      8,
      v60,
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
      a2,
      v22,
      v55,
      (__int64)a7,
      v54,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
      v63,
      v62,
      v77[2],
      v77[0]);
  }
  return (unsigned int)v42;
}
