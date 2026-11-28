/*
 * XREFs of WfpAlepFlowEstablishedNotification @ 0x1C0018740
 * Callers:
 *     WfpAleAuthorizeConnectComplete @ 0x1C001841C (WfpAleAuthorizeConnectComplete.c)
 *     ProcessALEForTransportPacket @ 0x1C002DBE0 (ProcessALEForTransportPacket.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00B6168 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleConnectCompletionNotification @ 0x1C0146030 (WfpAleConnectCompletionNotification.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C0018FE0 (WfpAleInsertEndpoint.c)
 *     WfpRestructureHashtable @ 0x1C00190EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0019134 (WfpHashtableInsert.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C001CDF0 (WfpAleIncrementWaitRefEx.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0079330 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C013FA38 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C0143824 (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01459B0 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0145A94 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0145B70 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C014E1D0 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepFlowEstablishedNotification(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int64 a5,
        _OWORD *a6,
        unsigned __int16 a7,
        char a8,
        char a9,
        __int64 a10,
        __int128 *a11,
        unsigned __int16 a12,
        char a13,
        __int64 a14,
        __int64 a15,
        int a16,
        int a17,
        __int64 a18,
        char a19,
        _BYTE *a20,
        __int64 a21)
{
  __int64 v22; // r12
  __int64 v24; // r14
  __int64 v27; // rdi
  __int64 v28; // rdx
  bool v29; // zf
  __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  void *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int16 v38; // r8
  __int64 v39; // rax
  int v40; // r10d
  __int128 *v41; // rax
  __int128 v42; // xmm0
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int16 v47; // ax
  __int64 v48; // r9
  int v49; // r11d
  __int64 v50; // r13
  __int64 v51; // rcx
  int v52; // r12d
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rax
  int v58; // r8d
  __int64 v59; // rcx
  int v60; // edx
  __int64 v61; // rax
  __int64 v62; // rcx
  int v63; // eax
  char v64; // r15
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rdi
  char *v68; // rsi
  int v69; // edx
  _DWORD *v70; // rcx
  __int64 v71; // rdi
  __int64 v72; // rsi
  __int64 v73; // rax
  int v74; // ecx
  __int64 v75; // r14
  __int64 v76; // rsi
  __int64 v77; // rax
  unsigned int v78; // eax
  __int64 v79; // rcx
  __int64 v80; // rsi
  char IsFilterPresent; // al
  char v83; // al
  char v84; // al
  __int64 v85; // rax
  unsigned int v86; // edx
  __int64 v87; // rcx
  int v88; // ecx
  int v89; // eax
  __int64 OriginalAppId; // rax
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rax
  __int64 v94; // r8
  const char *v95; // rdx
  void (*v96)(void); // rax
  __int64 v97; // rax
  __int64 v98; // rax
  int v99; // [rsp+30h] [rbp-D0h]
  char v100; // [rsp+50h] [rbp-B0h]
  char v101; // [rsp+54h] [rbp-ACh]
  _WORD v102[2]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v103[12]; // [rsp+5Ch] [rbp-A4h]
  __int64 v104; // [rsp+68h] [rbp-98h]
  __int64 v105; // [rsp+70h] [rbp-90h] BYREF
  __int64 v106; // [rsp+78h] [rbp-88h]
  __int64 v107; // [rsp+80h] [rbp-80h]
  __int64 v108; // [rsp+88h] [rbp-78h] BYREF
  __int64 v109; // [rsp+90h] [rbp-70h] BYREF
  __int64 v110; // [rsp+98h] [rbp-68h]
  _BYTE *v111; // [rsp+A0h] [rbp-60h]
  int v112; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v113; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v114; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v115; // [rsp+C0h] [rbp-40h]
  __int64 v116; // [rsp+C8h] [rbp-38h]
  __int64 v117; // [rsp+D0h] [rbp-30h]
  __int64 v118; // [rsp+D8h] [rbp-28h]
  int v119; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v120; // [rsp+E8h] [rbp-18h]
  int v121; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v122; // [rsp+F8h] [rbp-8h]
  int v123; // [rsp+100h] [rbp+0h] BYREF
  __int64 v124; // [rsp+108h] [rbp+8h]
  int v125; // [rsp+110h] [rbp+10h] BYREF
  __int64 v126; // [rsp+118h] [rbp+18h]
  int v127; // [rsp+120h] [rbp+20h] BYREF
  __int64 v128; // [rsp+128h] [rbp+28h]
  int v129; // [rsp+130h] [rbp+30h] BYREF
  __int64 v130; // [rsp+138h] [rbp+38h]
  _QWORD v131[6]; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v133[74]; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v134[19]; // [rsp+3E0h] [rbp+2E0h] BYREF

  v22 = a14;
  v24 = a15;
  v110 = a5;
  v104 = a10;
  v118 = a18;
  v111 = a20;
  v117 = a21;
  v27 = 0LL;
  v105 = 0LL;
  v100 = 0;
  v108 = 0LL;
  v109 = 0LL;
  memset(v131, 0, sizeof(v131));
  v112 = 0;
  v29 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v113 = 0LL;
  if ( v29 )
  {
    v27 = InitializeEndpointContextFromParentContext(a1, v28);
    if ( v27 )
      goto LABEL_69;
  }
  if ( (*(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0) && !v24 )
    goto LABEL_6;
  v27 = KfdAleAcquireFlowHandleForFlow(a1, v24, &v105);
  if ( v27 )
    goto LABEL_69;
  v100 = 1;
  if ( v24 )
  {
    v83 = HIBYTE(*(_DWORD *)(v24 + 32)) & 1;
    v107 = v24 + 136;
    v101 = v83;
  }
  else
  {
LABEL_6:
    v107 = a1 + 136;
    v101 = HIBYTE(*(_DWORD *)(a1 + 32)) & 1;
  }
  if ( a19 )
  {
    v64 = v101;
    v50 = v110;
    v52 = a16;
    goto LABEL_65;
  }
  v114 = 0LL;
  v30 = 0LL;
  *(_QWORD *)v103 = 0LL;
  v115 = 0LL;
  v116 = 0LL;
  v106 = 0LL;
  memset(v134, 0, sizeof(v134));
  memset(v133, 0, sizeof(v133));
  v31 = *(_QWORD *)(a1 + 448);
  v32 = *(_QWORD *)(a1 + 440);
  *(_DWORD *)v103 = *a3;
  *(_QWORD *)&v103[4] = v134;
  v102[0] = a2;
  v120 = *(_QWORD *)(v32 + 16);
  v119 = *(unsigned __int16 *)(v32 + 10);
  v33 = a3[1];
  LODWORD(v134[v33]) = 12;
  *((_QWORD *)&v134[v33] + 1) = &v119;
  v122 = v31 + 104;
  v121 = *(_DWORD *)(v31 + 48);
  v34 = a3[2];
  LODWORD(v134[v34]) = 16;
  *((_QWORD *)&v134[v34] + 1) = &v121;
  v35 = &gAleNullSid;
  if ( *(_QWORD *)(v31 + 160) )
    v35 = *(void **)(v31 + 160);
  v36 = a3[37];
  LODWORD(v134[v36]) = 13;
  *((_QWORD *)&v134[v36] + 1) = v35;
  v37 = *(_QWORD *)(v31 + 96);
  if ( v37 )
  {
    v27 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 32LL), &v112);
    if ( v27 )
      goto LABEL_69;
    v30 = v106;
  }
  v38 = *(_WORD *)(a1 + 40);
  v39 = a3[38];
  v40 = 1;
  LODWORD(v134[v39]) = 12;
  *((_QWORD *)&v134[v39] + 1) = &v112;
  v41 = a11;
  v134[a3[3]] = *a6;
  v42 = *v41;
  LOBYTE(v41) = a13;
  v134[a3[7]] = v42;
  v43 = a3[11];
  LODWORD(v134[v43]) = 1;
  BYTE8(v134[v43]) = (_BYTE)v41;
  v44 = a3[6];
  LODWORD(v134[v44]) = 1;
  BYTE8(v134[v44]) = a4;
  if ( a4 == 1 && v38 == 2 || v38 == 23 && a4 == 58 )
  {
    v85 = 2LL * a3[5];
    v86 = *(unsigned __int8 *)(v22 + 4);
    v87 = a3[8];
    *((_DWORD *)v134 + 2 * v85) = 2;
    *((_WORD *)v134 + 4 * v85 + 4) = v86;
    LOWORD(v85) = *(unsigned __int8 *)(v22 + 5);
    LODWORD(v134[v87]) = 2;
    WORD4(v134[v87]) = v85;
    if ( v38 == 2 )
    {
      if ( (unsigned __int8)v86 > 0x11u )
        goto LABEL_16;
      v88 = 155905;
      if ( !_bittest(&v88, v86) )
        goto LABEL_16;
    }
    else if ( (unsigned __int8)(v86 + 0x80) > 1u )
    {
      goto LABEL_16;
    }
    v48 = LODWORD(v133[0]);
    v89 = *(_DWORD *)v22;
    LODWORD(v48) = LODWORD(v133[0]) | 0x8000000;
    LODWORD(v133[0]) |= 0x8000000u;
    LODWORD(v133[25]) = v89;
    goto LABEL_17;
  }
  v45 = a3[5];
  LODWORD(v134[v45]) = 2;
  WORD4(v134[v45]) = __ROR2__(a7, 8);
  v46 = a3[8];
  v47 = __ROR2__(a12, 8);
  LODWORD(v134[v46]) = 2;
  WORD4(v134[v46]) = v47;
LABEL_16:
  v48 = LODWORD(v133[0]);
LABEL_17:
  v49 = 3;
  v50 = v110;
  v51 = a3[4];
  v52 = a16;
  v53 = a3[13];
  v54 = *(_QWORD *)(v110 + 8);
  LODWORD(v134[v51]) = 1;
  BYTE8(v134[v51]) = a8;
  v55 = a3[12];
  LODWORD(v134[v55]) = 4;
  *((_QWORD *)&v134[v55] + 1) = &a9;
  LODWORD(v134[v53]) = 3;
  DWORD2(v134[v53]) = *(_DWORD *)(*(_QWORD *)(v54 + 40) + 20LL);
  v56 = a3[14];
  LODWORD(v134[v56]) = 3;
  v57 = a3[15];
  v29 = *(_DWORD *)(a1 + 24) == 6;
  DWORD2(v134[v56]) = *(_DWORD *)(*(_QWORD *)(v54 + 40) + 24LL);
  LODWORD(v134[v57]) = 3;
  DWORD2(v134[v57]) = v52;
  if ( !v29 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v84 = *(_BYTE *)(v24 + 453);
    if ( v84 == 1 )
      HIDWORD(v133[0]) |= 0x40u;
    v58 = 2;
    if ( v84 == 2 )
      HIDWORD(v133[0]) |= 0x80u;
  }
  else
  {
    v24 = a1;
    v58 = 2;
  }
  v59 = *(_QWORD *)(v24 + 416);
  if ( v59
    && (*(_DWORD *)(v24 + 36) & 0x10000) != 0
    && (OriginalAppId = AleGetOriginalAppId(v59, v56 * 2, 2LL, v48), (v30 = OriginalAppId) != 0) )
  {
    v124 = *(_QWORD *)(OriginalAppId + 8);
    v123 = *(unsigned __int16 *)(OriginalAppId + 2);
    v91 = a3[36];
    LODWORD(v134[v91]) = 12;
    *((_QWORD *)&v134[v91] + 1) = &v123;
  }
  else
  {
    LODWORD(v134[a3[36]]) = 0;
  }
  v60 = 0;
  v61 = v107;
  v62 = a3[16];
  LODWORD(v134[a3[16]]) = v49;
  if ( v61 )
  {
    v63 = *(_DWORD *)(v61 + 32);
    if ( ((unsigned __int8)v63 & (unsigned __int8)v40) != 0 )
      v60 = v58;
    if ( (v63 & 0x800) != 0 )
      v60 |= 0x10000u;
  }
  v64 = v101;
  if ( v101 )
    v60 |= v40;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    v60 |= 0x10u;
  if ( v30 )
    v60 |= 0x200000u;
  v29 = *(_QWORD *)(v24 + 216) == 0LL;
  DWORD2(v134[v62]) = v60;
  if ( !v29 )
  {
    WfpAleQueryPeerTokenInformation(v24, &v109, &v108, v48);
    if ( v108 )
    {
      v126 = v108 + 104;
      v125 = *(_DWORD *)(v108 + 48);
      v92 = a3[9];
      LODWORD(v134[v92]) = 16;
      *((_QWORD *)&v134[v92] + 1) = &v125;
    }
    v40 = 1;
    LODWORD(v48) = v133[0];
    if ( v109 )
    {
      v128 = v109 + 104;
      v127 = *(_DWORD *)(v109 + 48);
      v93 = a3[10];
      LODWORD(v134[v93]) = 16;
      *((_QWORD *)&v134[v93] + 1) = &v127;
    }
  }
  v114 = a1;
  v115 = 0LL;
  v116 = 0LL;
  v133[70] = a1;
  if ( *(_DWORD *)(a1 + 640) == v40 )
    HIDWORD(v133[0]) |= 0x80000u;
  v65 = *(_QWORD *)(a1 + 440);
  v133[1] = &v114;
  LODWORD(v133[0]) = v48 | 0xA0;
  v133[8] = *(_QWORD *)(v65 + 32);
  v130 = *(_QWORD *)(v65 + 16);
  v129 = *(unsigned __int16 *)(v65 + 10);
  v133[6] = &v129;
  v66 = *(_QWORD *)(a1 + 448);
  LODWORD(v133[0]) = v48 | 0xB8;
  v133[7] = *(_QWORD *)(v66 + 40);
  v133[4] = v105;
  LODWORD(v133[35]) = a17;
  LODWORD(v133[0]) = v48 | 0xBA;
  v67 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - v40));
  v68 = (char *)endpointHandleTable + v67;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v67 + 64), &LockHandle);
  v69 = 0;
  if ( *((int *)v68 + 18) >= 0 )
  {
    v70 = v68 + 128;
    do
    {
      while ( *v70 )
        ;
      ++v69;
      v70 += 16;
    }
    while ( v69 <= *((_DWORD *)v68 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 496),
          *(_QWORD *)((char *)endpointHandleTable + v67 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v67 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
    WfpHashtableInsert((char *)endpointHandleTable + v67 + 384, a1 + 472);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v67 + 384));
    v106 = a1 + 104;
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v71 = *(_QWORD *)(a1 + 504);
  v72 = *(_QWORD *)(a1 + 496);
  if ( v71 )
  {
    WfpAleInsertEndpoint(v71);
    v73 = *(_QWORD *)(v71 + 496);
  }
  else
  {
    v73 = 0LL;
  }
  v74 = LODWORD(v133[0]) | 0x8000;
  v131[5] = v73;
  LODWORD(v133[0]) |= 0x8000u;
  v133[14] = v72;
  if ( v73 )
  {
    v74 |= 0x4000000u;
    v133[24] = v73;
    LODWORD(v133[0]) = v74;
  }
  if ( LODWORD(v131[0]) )
  {
    v74 |= 0x20000u;
    LODWORD(v133[15]) = v131[0];
    LODWORD(v133[0]) = v74;
  }
  if ( v131[1] )
  {
    v74 |= 0x10000u;
    v133[16] = v131[1];
    LODWORD(v133[0]) = v74;
    LODWORD(v133[17]) = v131[2];
  }
  if ( v131[3] )
  {
    v74 |= 0x800000u;
    v133[18] = v131[3];
    LODWORD(v133[0]) = v74;
    LODWORD(v133[19]) = v131[4];
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    v133[63] = *(_QWORD *)(a1 + 320);
  if ( *(_QWORD *)(a1 + 656) )
  {
    v133[33] = *(_QWORD *)(a1 + 656);
    LODWORD(v133[0]) = v74 | 0x80000000;
  }
  v75 = v117;
  v76 = v118;
  v27 = 0LL;
  v77 = *(_QWORD *)(a1 + 664);
  v133[71] = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 88LL);
  v133[73] = v77;
  v78 = KfdClassify(v102[0], v102, v133, v118, 0LL, v117);
  if ( v78 )
  {
    v94 = v78;
    v95 = "KfdClassify";
  }
  else
  {
    v79 = v133[13];
    if ( v133[13] && *(_BYTE *)(v133[13] + 73LL) )
    {
      if ( !*(_DWORD *)(v133[13] + 8LL) )
        v79 = *(_QWORD *)(v133[13] + 328LL);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v79 + 76), 0xFFFFFFFF) == 1 )
      {
        v96 = *(void (**)(void))(v79 + 24);
        *(_BYTE *)(v79 + 73) = 0;
        v96();
      }
      v94 = 259LL;
    }
    else
    {
      if ( *(_DWORD *)v75 != 4097 )
        goto LABEL_60;
      v94 = 3221225506LL;
    }
    v95 = "WfpAleClassify";
  }
  v97 = WfpReportSysErrorAsNtStatus(v79, v95, v94);
  v27 = v97;
  if ( v97 && (_DWORD)v97 != 259 )
  {
    WfpShimIndicateDiscardGeneral(v102[0], (unsigned int)v102, (unsigned int)v133, v76, 0, v75);
    goto LABEL_61;
  }
LABEL_60:
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
  {
    if ( v76 )
      v98 = *(_QWORD *)(v76 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v98 = v133[63];
    IndicateAleSuccessAudit(v102[0], (unsigned int)v102, (unsigned int)v133, *(_QWORD *)(v75 + 16), v98);
  }
LABEL_61:
  if ( v27 )
  {
    WfpReportError(v27, "WfpAleClassify");
    goto LABEL_69;
  }
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v80 = v104;
      WPP_SF_S_IPV4_d_IPV4_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        19,
        (unsigned int)&WPP_17d663cb189536c6a7e75c53ee2b3c62_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
        **(_QWORD **)(v50 + 16),
        __ROR2__(a7, 8),
        v104,
        __ROR2__(a12, 8),
        *(_DWORD *)(a1 + 24));
      goto LABEL_66;
    }
  }
  else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v80 = v104;
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20,
      (unsigned int)&WPP_17d663cb189536c6a7e75c53ee2b3c62_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
      **(_QWORD **)(v50 + 16),
      __ROR2__(a7, 8),
      v104,
      __ROR2__(a12, 8),
      *(_DWORD *)(a1 + 24));
    goto LABEL_66;
  }
LABEL_65:
  v80 = v104;
LABEL_66:
  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    *v111 = 0;
  }
  else
  {
    LOBYTE(v99) = v64;
    IsFilterPresent = WfpStreamIsFilterPresent(*(unsigned __int16 *)(a1 + 40), a7, a12, v50, v80, v52, v99, &v105);
    *v111 = IsFilterPresent;
  }
LABEL_69:
  if ( v113 )
    WfpPoolFree(&v113);
  if ( v100 )
    KfdAleReleaseFlowHandleForFlow(a1);
  if ( v27 )
    WfpReportError(v27, "WfpAlepFlowEstablishedNotification");
  return v27;
}
