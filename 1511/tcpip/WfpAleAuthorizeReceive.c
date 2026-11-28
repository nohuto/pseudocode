/*
 * XREFs of WfpAleAuthorizeReceive @ 0x1C000FF40
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0011BF0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     CheckAcceptBypass @ 0x1C000D9CC (CheckAcceptBypass.c)
 *     WfpAlepAuthorizeReceive @ 0x1C000DD40 (WfpAlepAuthorizeReceive.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C013D244 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C013D338 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C01449CC (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0146B98 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeReceive(
        __int64 a1,
        __int16 a2,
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
        _QWORD *a18,
        _DWORD *a19,
        _QWORD *a20,
        __int64 a21)
{
  char v21; // r15
  __int64 v23; // rdi
  char v24; // dl
  char v25; // r11
  char v26; // r8
  int v27; // r10d
  unsigned int **v28; // rax
  int v29; // ecx
  __int16 v30; // r15
  __int16 v31; // ax
  __int64 v32; // rax
  __int64 v33; // rsi
  __int64 v34; // rcx
  char *PoolWithTag; // rdi
  __int64 v36; // rsi
  __int64 v37; // rcx
  unsigned int *v38; // rbx
  int v40; // r9d
  _QWORD *v41; // rax
  int v42; // ecx
  __int16 v43; // cx
  NTSTATUS v44; // eax
  __int64 v45; // rcx
  __int64 v46; // rax
  int v47; // eax
  __int16 v48; // r10
  __int64 v49; // rcx
  __int16 v50; // r8
  int v51; // eax
  __int16 v52; // r10
  __int64 v53; // rcx
  __int16 v54; // r8
  char v55; // [rsp+110h] [rbp-80h]
  char v56; // [rsp+111h] [rbp-7Fh]
  char v57; // [rsp+112h] [rbp-7Eh]
  unsigned __int16 v59; // [rsp+118h] [rbp-78h]
  __int64 v61; // [rsp+138h] [rbp-58h] BYREF
  __int64 v62; // [rsp+140h] [rbp-50h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+148h] [rbp-48h]
  _QWORD *v64; // [rsp+150h] [rbp-40h]
  __int64 v65; // [rsp+158h] [rbp-38h]
  unsigned __int16 *v66; // [rsp+160h] [rbp-30h]
  volatile signed __int32 *v67; // [rsp+168h] [rbp-28h] BYREF
  volatile signed __int32 *v68; // [rsp+170h] [rbp-20h]
  int *v69; // [rsp+178h] [rbp-18h]
  UINT64 context; // [rsp+180h] [rbp-10h] BYREF
  _SLIST_ENTRY v71; // [rsp+188h] [rbp-8h] BYREF
  _QWORD *v72; // [rsp+198h] [rbp+8h]
  _SLIST_ENTRY v73; // [rsp+1A0h] [rbp+10h] BYREF
  __int64 v74; // [rsp+1B0h] [rbp+20h]
  _DWORD *v75; // [rsp+1B8h] [rbp+28h]
  __int64 v76[5]; // [rsp+1C0h] [rbp+30h] BYREF

  v21 = 0;
  v23 = a1;
  netBufferList = a15;
  v72 = a18;
  v75 = a19;
  v64 = a20;
  v65 = a1;
  v74 = a21;
  LODWORD(v76[0]) = 0;
  memset(&v76[1], 0, 0x20uLL);
  v24 = a10;
  v25 = 0;
  v26 = 0;
  v62 = 0LL;
  v61 = 0LL;
  v57 = 0;
  v56 = 0;
  v55 = 0;
  if ( a10 && a17 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v23 + 448) + 160LL) )
      _InterlockedOr((volatile signed __int32 *)(a17 + 32), 0x2000000u);
    v44 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &context);
    if ( !v44
      && (*(_DWORD *)(a17 + 32) & 0x2000000) != 0
      && (_DWORD)context == *(_DWORD *)(*(_QWORD *)(v23 + 448) + 152LL) )
    {
      v25 = 1;
      v57 = 1;
    }
    else
    {
      v25 = 0;
      v57 = 0;
      if ( v44 == -1073741275 && (*(_DWORD *)(a17 + 32) & 0x2000000) == 0 )
      {
        v21 = 0;
LABEL_69:
        v26 = 1;
LABEL_70:
        v24 = a10;
        v56 = v26;
        v55 = v21;
        goto LABEL_2;
      }
      if ( v44 )
      {
LABEL_85:
        v21 = 0;
        v26 = 0;
        goto LABEL_70;
      }
    }
    if ( (*(_DWORD *)(v23 + 32) & 0x2000000) == 0 && (context & 0x4000000000000000LL) != 0 )
    {
      v21 = 1;
      goto LABEL_69;
    }
    goto LABEL_85;
  }
LABEL_2:
  if ( a2 == 2 )
  {
    v59 = 44;
    v68 = &dword_1C01BF534;
    v27 = 0;
    LODWORD(v73.Next) = 3;
    v67 = &dword_1C01BF538;
    v69 = &dword_1C01BF544;
    v66 = (unsigned __int16 *)&unk_1C01890FC;
    v28 = *(unsigned int ***)(a5 + 16);
    LODWORD(v71.Next) = 3;
    *((_DWORD *)&v73.Next + 2) = _byteswap_ulong(**v28);
    *((_DWORD *)&v71.Next + 2) = _byteswap_ulong(*a7);
    if ( a17 && a17 != -136 )
    {
      v29 = *(_DWORD *)(a17 + 168);
      if ( (v29 & 1) != 0 )
        v27 = 2;
      if ( (v29 & 0x800) != 0 )
        v27 |= 0x10000u;
    }
    if ( v24 )
      v27 |= 1u;
    if ( (*(_DWORD *)(v23 + 32) & 0x10) != 0 )
      v27 |= 0x10u;
    if ( v25 )
      v27 |= 0x400000u;
    if ( v26 )
      v27 |= 0x800000u;
    if ( v21 )
      v27 |= 0x1000000u;
    v30 = a6;
    if ( a3 == 1 )
      v31 = *(unsigned __int8 *)(a9 + 4);
    else
      v31 = a6;
    v32 = CheckAcceptBypass(v23, v23, 2, a5, v31, a3, a4, v27, v76);
  }
  else
  {
    LODWORD(v73.Next) = 11;
    v59 = 46;
    v40 = 0;
    LODWORD(v71.Next) = 11;
    v68 = &dword_1C01BF558;
    v67 = &dword_1C01BF55C;
    v69 = &dword_1C01BF568;
    v66 = (unsigned __int16 *)&unk_1C018914A;
    v41 = *(_QWORD **)(a5 + 16);
    *((_QWORD *)&v71.Next + 1) = a7;
    *((_QWORD *)&v73.Next + 1) = *v41;
    if ( a17 && a17 != -136 )
    {
      v42 = *(_DWORD *)(a17 + 168);
      if ( (v42 & 1) != 0 )
        v40 = 2;
      if ( (v42 & 0x800) != 0 )
        v40 |= 0x10000u;
    }
    if ( v24 )
      v40 |= 1u;
    if ( (*(_DWORD *)(v23 + 32) & 0x10) != 0 )
      v40 |= 0x10u;
    if ( v25 )
      v40 |= 0x400000u;
    if ( v26 )
      v40 |= 0x800000u;
    if ( v21 )
      v40 |= 0x1000000u;
    v30 = a6;
    if ( a3 == 58 && a2 == 23 )
      v43 = *(unsigned __int8 *)(a9 + 4);
    else
      v43 = a6;
    v32 = CheckAcceptBypass(v23, v23, 23, a5, v43, a3, a4, v40, v76);
  }
  LODWORD(v33) = v32;
  if ( v32 )
    goto LABEL_32;
  if ( LODWORD(v76[0]) != 4097 )
  {
    v33 = 0LL;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x70707746u);
    if ( !PoolWithTag )
    {
      v46 = WfpReportSysErrorAsNtStatus(v34, "ExAllocatePoolWithTag", 3221225495LL);
      v33 = v46;
      if ( v46 )
        WfpReportError(v46, "WfpPoolAllocNonPaged");
    }
    if ( !v33 )
    {
      memset(PoolWithTag, 0, 0x150uLL);
      *((_DWORD *)PoolWithTag + 3) = 5;
      *((_QWORD *)PoolWithTag + 2) = 0LL;
      *((_WORD *)PoolWithTag + 104) = a2;
      *((_QWORD *)PoolWithTag + 27) = a5;
      *((_WORD *)PoolWithTag + 112) = v30;
      if ( a2 == 2 )
        *(_DWORD *)(PoolWithTag + 226) = *a7;
      else
        *(_OWORD *)(PoolWithTag + 226) = *(_OWORD *)a7;
      v36 = v65;
      *((_WORD *)PoolWithTag + 121) = a8;
      *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizeReceiveCompletion;
      PoolWithTag[72] = 1;
      *((_OWORD *)PoolWithTag + 5) = *(_OWORD *)(a17 + 136);
      *((_OWORD *)PoolWithTag + 6) = *(_OWORD *)(a17 + 152);
      *((_OWORD *)PoolWithTag + 7) = *(_OWORD *)(a17 + 168);
      *((_OWORD *)PoolWithTag + 8) = *(_OWORD *)(a17 + 184);
      *((_OWORD *)PoolWithTag + 9) = *(_OWORD *)(a17 + 200);
      *((_OWORD *)PoolWithTag + 10) = *(_OWORD *)(a17 + 216);
      *((_OWORD *)PoolWithTag + 11) = *(_OWORD *)(a17 + 232);
      *((_QWORD *)PoolWithTag + 24) = *(_QWORD *)(a17 + 248);
      *((_QWORD *)PoolWithTag + 25) = v36;
      memset(v76, 0, sizeof(v76));
      v37 = *(_QWORD *)(a5 + 8);
      LODWORD(v76[0]) = 4097;
      v33 = WfpAlepAuthorizeReceive(
              v36,
              v59,
              v66,
              a2,
              a3,
              a4,
              a5,
              &v73,
              v30,
              *(_BYTE *)(a5 + 24),
              *(_QWORD *)(v37 + 16),
              (__int64)a7,
              &v71,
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
              v57,
              v56,
              v55,
              (__int64)v76,
              v64,
              v74);
      *v75 = v76[4];
      if ( !v33 )
      {
        _InterlockedIncrement(v67);
        if ( a10 )
        {
          if ( *v64 )
            _InterlockedOr((volatile signed __int32 *)(*v64 + 32LL), 0x1000000u);
        }
      }
    }
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    v23 = v65;
LABEL_32:
    v38 = a7;
    goto LABEL_33;
  }
  v38 = a7;
  WfpAlepAuthorizeReceive(
    v23,
    v59,
    v66,
    a2,
    a3,
    a4,
    a5,
    &v73,
    v30,
    *(_BYTE *)(a5 + 24),
    *(_QWORD *)(*(_QWORD *)(a5 + 8) + 16LL),
    (__int64)a7,
    &v71,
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
    v57,
    v56,
    v55,
    (__int64)v76,
    v64,
    0LL);
  LODWORD(v33) = WfpReportSysErrorAsNtStatus(v45, "WfpAleAuthorizeReceive", 3221225506LL);
LABEL_33:
  if ( LODWORD(v76[0]) != 4097 )
  {
    if ( !(_BYTE)auditInformation )
      return (unsigned int)v33;
    WfpAleGetPrimarySidsFromPeerTokens(a17, &v62, &v61);
    v51 = a3;
    if ( a2 == 2 )
    {
      if ( a3 != 1 )
      {
LABEL_110:
        v52 = a8;
        v53 = a9;
        goto LABEL_111;
      }
    }
    else if ( a2 != 23 || a3 != 58 )
    {
      goto LABEL_110;
    }
    v53 = a9;
    v52 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
    v51 = a3;
LABEL_111:
    if ( a2 == 2 )
    {
      if ( v51 != 1 )
      {
LABEL_113:
        v54 = v30;
LABEL_114:
        WfpAleAuditEvent(
          5156,
          8,
          v59,
          *(_QWORD *)(*(_QWORD *)(v23 + 440) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(v23 + 440) + 10LL),
          a2,
          a5,
          v54,
          (__int64)v38,
          v52,
          *(_WORD *)(v23 + 24),
          *(_QWORD *)(*(_QWORD *)(v23 + 440) + 32LL),
          v62,
          v61,
          v76[2],
          v76[0]);
        return (unsigned int)v33;
      }
    }
    else if ( a2 != 23 || v51 != 58 )
    {
      goto LABEL_113;
    }
    v54 = __ROR2__(*(unsigned __int8 *)(v53 + 4), 8);
    goto LABEL_114;
  }
  _InterlockedIncrement(v68);
  if ( *(_DWORD *)(a5 + 24) == 1 )
  {
    if ( *(_WORD *)(v23 + 40) == 2 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          16,
          (unsigned int)&WPP_4cafb51e20c3579fed22ba82a8a1d660_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v23 + 440) + 16LL),
          **(_QWORD **)(a5 + 16),
          v30,
          (__int64)v38,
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
        (unsigned int)&WPP_4cafb51e20c3579fed22ba82a8a1d660_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v23 + 440) + 16LL),
        **(_QWORD **)(a5 + 16),
        v30,
        (__int64)v38,
        a8,
        a3);
    }
  }
  if ( HIBYTE(auditInformation) )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a17, &v62, &v61);
    v47 = a3;
    if ( a2 == 2 )
    {
      if ( a3 != 1 )
      {
LABEL_97:
        v48 = a8;
        v49 = a9;
        goto LABEL_98;
      }
    }
    else if ( a2 != 23 || a3 != 58 )
    {
      goto LABEL_97;
    }
    v49 = a9;
    v48 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
    v47 = a3;
LABEL_98:
    if ( a2 == 2 )
    {
      if ( v47 != 1 )
      {
LABEL_100:
        v50 = v30;
LABEL_101:
        WfpAleAuditEvent(
          5157,
          16,
          v59,
          *(_QWORD *)(*(_QWORD *)(v23 + 440) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(v23 + 440) + 10LL),
          a2,
          a5,
          v50,
          (__int64)v38,
          v48,
          *(_WORD *)(v23 + 24),
          *(_QWORD *)(*(_QWORD *)(v23 + 440) + 32LL),
          v62,
          v61,
          v76[2],
          v76[0]);
        return (unsigned int)v33;
      }
    }
    else if ( a2 != 23 || v47 != 58 )
    {
      goto LABEL_100;
    }
    v50 = __ROR2__(*(unsigned __int8 *)(v49 + 4), 8);
    goto LABEL_101;
  }
  return (unsigned int)v33;
}
