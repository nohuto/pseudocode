/*
 * XREFs of WfpAlepFlowEstablishedNotification @ 0x1C0055BA0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0016CB0 (ProcessALEForTransportPacket.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0055878 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00AFA00 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleConnectCompletionNotification @ 0x1C0144DF8 (WfpAleConnectCompletionNotification.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0013160 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlePreClassify @ 0x1C0019580 (WfpAlePreClassify.c)
 *     WfpAleInsertEndpoint @ 0x1C001AAC0 (WfpAleInsertEndpoint.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0059ED0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0078394 (WfpAleIncrementWaitRefEx.c)
 *     WfpHashtableInsert @ 0x1C009E6D8 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x1C00A86E4 (WfpRestructureHashtable.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C013E60C (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C014259C (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C01448FC (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C01449D4 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C014D25C (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepFlowEstablishedNotification(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int64 a5,
        _DWORD *a6,
        unsigned __int16 a7,
        char a8,
        char a9,
        __int64 a10,
        _DWORD *a11,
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
  __int64 v22; // r13
  __int64 v24; // r14
  __int64 v26; // rdi
  bool v27; // zf
  int v28; // r12d
  _OWORD *v29; // r12
  __int64 v30; // rdx
  __int64 v31; // r11
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  void *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int128 v38; // xmm0
  __int16 v39; // r8
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int16 v46; // ax
  __int64 v47; // rcx
  __int16 v48; // ax
  __int64 v49; // rcx
  __int64 v50; // rcx
  int v51; // r9d
  char v52; // al
  __int64 v53; // rcx
  int v54; // r15d
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rax
  char v60; // al
  __int64 v61; // rcx
  int v62; // r10d
  __int64 v63; // r8
  int v64; // edx
  __int64 v65; // rax
  __int64 v66; // rcx
  int v67; // eax
  int v68; // edx
  __int64 v69; // rax
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rdi
  char *v73; // rsi
  int v74; // edx
  _DWORD *v75; // rcx
  __int64 v76; // rdi
  __int64 v77; // rsi
  __int64 v78; // rax
  int v79; // ecx
  __int64 v80; // rsi
  __int64 v81; // r14
  __int64 v82; // rax
  unsigned int v83; // eax
  __int64 v84; // rcx
  __int64 v85; // rsi
  char IsFilterPresent; // al
  __int64 v88; // r10
  __int64 v89; // rax
  __int64 v90; // rcx
  unsigned int v91; // edx
  __int64 v92; // rax
  int v93; // ecx
  int v94; // eax
  __int64 OriginalAppId; // rax
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rax
  __int64 v99; // r8
  const char *v100; // rdx
  void (*v101)(void); // rax
  __int64 v102; // rax
  __int64 v103; // rax
  int v104; // [rsp+30h] [rbp-D0h]
  char v105; // [rsp+50h] [rbp-B0h]
  char v107; // [rsp+54h] [rbp-ACh]
  __int64 v108; // [rsp+58h] [rbp-A8h]
  _QWORD v109[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v110; // [rsp+70h] [rbp-90h] BYREF
  __int64 v111; // [rsp+78h] [rbp-88h]
  __int64 v112; // [rsp+80h] [rbp-80h]
  __int64 v113; // [rsp+88h] [rbp-78h]
  __int64 v114; // [rsp+90h] [rbp-70h] BYREF
  __int64 v115; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v116; // [rsp+A0h] [rbp-60h]
  int v117; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v118; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v119; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v120; // [rsp+C0h] [rbp-40h]
  __int64 v121; // [rsp+C8h] [rbp-38h]
  __int64 v122; // [rsp+D0h] [rbp-30h]
  __int64 v123; // [rsp+D8h] [rbp-28h]
  __int64 v124; // [rsp+E0h] [rbp-20h]
  int v125; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v126; // [rsp+F0h] [rbp-10h]
  int v127; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v128; // [rsp+100h] [rbp+0h]
  int v129; // [rsp+108h] [rbp+8h] BYREF
  __int64 v130; // [rsp+110h] [rbp+10h]
  int v131; // [rsp+118h] [rbp+18h] BYREF
  __int64 v132; // [rsp+120h] [rbp+20h]
  int v133; // [rsp+128h] [rbp+28h] BYREF
  __int64 v134; // [rsp+130h] [rbp+30h]
  int v135; // [rsp+138h] [rbp+38h] BYREF
  __int64 v136; // [rsp+140h] [rbp+40h]
  _QWORD v137[6]; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v139[74]; // [rsp+1A0h] [rbp+A0h] BYREF
  _OWORD v140[24]; // [rsp+3F0h] [rbp+2F0h] BYREF

  v22 = a5;
  v24 = a15;
  v108 = a10;
  v122 = a14;
  v124 = a18;
  v116 = a20;
  v123 = a21;
  v26 = 0LL;
  v111 = a5;
  v110 = 0LL;
  v105 = 0;
  v114 = 0LL;
  v115 = 0LL;
  memset(v137, 0, sizeof(v137));
  v27 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v117 = 0;
  v118 = 0LL;
  if ( v27 )
  {
    v26 = InitializeEndpointContextFromParentContext(a1);
    if ( v26 )
      goto LABEL_68;
  }
  if ( (*(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0) && !v24 )
    goto LABEL_77;
  v26 = KfdAleAcquireFlowHandleForFlow(a1, v24, &v110);
  if ( v26 )
    goto LABEL_68;
  v105 = 1;
  if ( v24 )
  {
    v28 = *(_DWORD *)(v24 + 32);
    v113 = v24 + 136;
  }
  else
  {
LABEL_77:
    v28 = *(_DWORD *)(a1 + 32);
    v113 = a1 + 136;
  }
  LOBYTE(v28) = HIBYTE(v28) & 1;
  v107 = HIBYTE(v28) & 1;
  if ( a19 )
  {
    v54 = a16;
    goto LABEL_65;
  }
  v29 = a11;
  memset((char *)v109 + 4, 0, 12);
  v119 = 0LL;
  v120 = 0LL;
  v121 = 0LL;
  LOWORD(v109[0]) = 0;
  v112 = 0LL;
  v26 = WfpAlePreClassify(a1, v140, a6, (__int16 *)&a7, a11, (__int16 *)&a12, 0LL);
  if ( !v26 )
  {
    memset(v140, 0, sizeof(v140));
    memset(v139, 0, sizeof(v139));
    v30 = *(_QWORD *)(a1 + 496);
    v31 = 0LL;
    v32 = *(_QWORD *)(a1 + 488);
    LOWORD(v109[0]) = a2;
    HIDWORD(v109[0]) = *a3;
    v109[1] = v140;
    v126 = *(_QWORD *)(v32 + 16);
    v125 = *(unsigned __int16 *)(v32 + 10);
    v33 = a3[1];
    LODWORD(v140[v33]) = 12;
    *((_QWORD *)&v140[v33] + 1) = &v125;
    v128 = v30 + 104;
    v127 = *(_DWORD *)(v30 + 48);
    v34 = a3[2];
    LODWORD(v140[v34]) = 16;
    *((_QWORD *)&v140[v34] + 1) = &v127;
    v35 = &gAleNullSid;
    if ( *(_QWORD *)(v30 + 160) )
      v35 = *(void **)(v30 + 160);
    v36 = a3[37];
    LODWORD(v140[v36]) = 13;
    *((_QWORD *)&v140[v36] + 1) = v35;
    v37 = *(_QWORD *)(v30 + 96);
    if ( !v37
      || (v92 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 32LL), &v117), v31 = 0LL, (v26 = v92) == 0) )
    {
      v38 = *(_OWORD *)a6;
      v39 = *(_WORD *)(a1 + 40);
      v40 = 2LL * a3[38];
      *((_DWORD *)v140 + 2 * v40) = 12;
      *((_QWORD *)v140 + v40 + 1) = &v117;
      v41 = a3[41];
      v140[a3[3]] = v38;
      v140[a3[7]] = *v29;
      LODWORD(v140[v41]) = 20;
      *((_QWORD *)&v140[v41] + 1) = a1 + 445;
      v42 = a3[43];
      LODWORD(v140[v42]) = 20;
      *((_QWORD *)&v140[v42] + 1) = a1 + 461;
      LOBYTE(v40) = a13;
      v43 = a3[11];
      LODWORD(v140[v43]) = 1;
      BYTE8(v140[v43]) = v40;
      v44 = a3[6];
      LODWORD(v140[v44]) = 1;
      BYTE8(v140[v44]) = a4;
      if ( v39 == 2 && a4 == 1 || a4 == 58 && v39 == 23 )
      {
        v88 = v122;
        v89 = 2LL * a3[5];
        v90 = a3[8];
        v91 = *(unsigned __int8 *)(v122 + 4);
        *((_DWORD *)v140 + 2 * v89) = 2;
        *((_WORD *)v140 + 4 * v89 + 4) = v91;
        LOWORD(v89) = *(unsigned __int8 *)(v88 + 5);
        LODWORD(v140[v90]) = 2;
        WORD4(v140[v90]) = v89;
        if ( v39 == 2 )
        {
          if ( (unsigned __int8)v91 <= 0x12u )
          {
            v93 = 418049;
            if ( _bittest(&v93, v91) )
              goto LABEL_100;
          }
        }
        else if ( (unsigned __int8)(v91 + 0x80) <= 1u )
        {
LABEL_100:
          v94 = *(_DWORD *)v88;
          v51 = LODWORD(v139[0]) | 0x8000000;
          LODWORD(v139[0]) |= 0x8000000u;
          LODWORD(v139[25]) = v94;
          goto LABEL_16;
        }
      }
      else
      {
        v45 = a3[5];
        v46 = __ROR2__(a7, 8);
        LODWORD(v140[v45]) = 2;
        WORD4(v140[v45]) = v46;
        v47 = a3[8];
        v48 = __ROR2__(a12, 8);
        LODWORD(v140[v47]) = 2;
        WORD4(v140[v47]) = v48;
        v49 = a3[42];
        LODWORD(v140[v49]) = 20;
        *((_QWORD *)&v140[v49] + 1) = a1 + 453;
        v50 = a3[44];
        LODWORD(v140[v50]) = 20;
        *((_QWORD *)&v140[v50] + 1) = a1 + 469;
      }
      v51 = v139[0];
LABEL_16:
      v52 = a8;
      v22 = v111;
      v53 = a3[4];
      v54 = a16;
      v55 = a3[13];
      v56 = *(_QWORD *)(v111 + 8);
      LODWORD(v140[v53]) = 1;
      BYTE8(v140[v53]) = v52;
      v57 = a3[12];
      LODWORD(v140[v57]) = 4;
      *((_QWORD *)&v140[v57] + 1) = &a9;
      LODWORD(v140[v55]) = 3;
      DWORD2(v140[v55]) = *(_DWORD *)(*(_QWORD *)(v56 + 40) + 20LL);
      v58 = a3[14];
      LODWORD(v140[v58]) = 3;
      v59 = a3[15];
      v27 = *(_DWORD *)(a1 + 24) == 6;
      DWORD2(v140[v58]) = *(_DWORD *)(*(_QWORD *)(v56 + 40) + 24LL);
      LODWORD(v140[v59]) = 3;
      DWORD2(v140[v59]) = v54;
      if ( !v27 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      {
        v60 = *(_BYTE *)(v24 + 501);
        if ( v60 == 1 )
          HIDWORD(v139[0]) |= 0x40u;
        if ( v60 == 2 )
          HIDWORD(v139[0]) |= 0x80u;
      }
      else
      {
        v24 = a1;
      }
      v61 = *(_QWORD *)(v24 + 432);
      v62 = 0x10000;
      if ( v61 && (*(_DWORD *)(v24 + 36) & 0x10000) != 0 )
      {
        OriginalAppId = AleGetOriginalAppId(v61);
        v63 = OriginalAppId;
        if ( OriginalAppId )
        {
          v130 = *(_QWORD *)(OriginalAppId + 8);
          v129 = *(unsigned __int16 *)(OriginalAppId + 2);
          v96 = a3[36];
          LODWORD(v140[v96]) = 12;
          *((_QWORD *)&v140[v96] + 1) = &v129;
LABEL_24:
          v64 = v31;
          v65 = v113;
          v66 = a3[16];
          LODWORD(v140[a3[16]]) = 3;
          if ( v65 )
          {
            v67 = *(_DWORD *)(v65 + 32);
            if ( (v67 & 1) != 0 )
              v64 = 2;
            if ( (v67 & 0x800) != 0 )
              v64 |= v62;
          }
          LOBYTE(v28) = v107;
          if ( v107 )
            v64 |= 1u;
          if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
            v64 |= 0x10u;
          if ( v63 )
            v64 |= 0x200000u;
          DWORD2(v140[v66]) = v64;
          if ( *(_QWORD *)(v24 + 216) != v31 )
          {
            WfpAleQueryPeerTokenInformation(v24, &v115, &v114);
            LOBYTE(v31) = 0;
            if ( v114 )
            {
              v132 = v114 + 104;
              v131 = *(_DWORD *)(v114 + 48);
              v97 = a3[9];
              LODWORD(v140[v97]) = 16;
              *((_QWORD *)&v140[v97] + 1) = &v131;
            }
            v51 = v139[0];
            if ( v115 )
            {
              v134 = v115 + 104;
              v133 = *(_DWORD *)(v115 + 48);
              v98 = a3[10];
              LODWORD(v140[v98]) = 16;
              *((_QWORD *)&v140[v98] + 1) = &v133;
            }
          }
          v68 = *(_DWORD *)(a1 + 620);
          v69 = a3[40];
          v119 = a1;
          v139[70] = a1;
          LODWORD(v140[v69]) = 3;
          DWORD2(v140[v69]) = v68;
          v120 = (unsigned __int8)v31;
          v121 = 0LL;
          if ( *(_DWORD *)(a1 + 688) == 1 )
            HIDWORD(v139[0]) |= 0x80000u;
          v70 = *(_QWORD *)(a1 + 488);
          v139[1] = &v119;
          LODWORD(v139[0]) = v51 | 0xA0;
          v139[8] = *(_QWORD *)(v70 + 32);
          v136 = *(_QWORD *)(v70 + 16);
          v135 = *(unsigned __int16 *)(v70 + 10);
          v139[6] = &v135;
          v71 = *(_QWORD *)(a1 + 496);
          LODWORD(v139[0]) = v51 | 0xB8;
          v139[7] = *(_QWORD *)(v71 + 40);
          LODWORD(v139[10]) = v68;
          v139[4] = v110;
          LODWORD(v139[35]) = a17;
          LODWORD(v139[0]) = v51 | 0x8BA;
          v72 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
          v73 = (char *)endpointHandleTable + v72;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v72 + 64), &LockHandle);
          v74 = 0;
          if ( *((int *)v73 + 18) >= 0 )
          {
            v75 = v73 + 128;
            do
            {
              while ( *v75 )
                ;
              ++v74;
              v75 += 16;
            }
            while ( v74 <= *((_DWORD *)v73 + 18) );
          }
          if ( !_InterlockedCompareExchange64(
                  (volatile signed __int64 *)(a1 + 544),
                  *(_QWORD *)((char *)endpointHandleTable + v72 + 424),
                  0LL) )
          {
            *(_QWORD *)((char *)endpointHandleTable + v72 + 424) += *(unsigned int *)endpointHandleTable;
            *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
            WfpHashtableInsert((char *)endpointHandleTable + v72 + 384, a1 + 520);
            WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v72 + 384));
            v111 = a1 + 104;
            WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v76 = *(_QWORD *)(a1 + 552);
          v77 = *(_QWORD *)(a1 + 544);
          if ( v76 )
          {
            WfpAleInsertEndpoint(v76);
            v78 = *(_QWORD *)(v76 + 544);
          }
          else
          {
            v78 = 0LL;
          }
          v79 = LODWORD(v139[0]) | 0x8000;
          v137[5] = v78;
          LODWORD(v139[0]) |= 0x8000u;
          v139[14] = v77;
          if ( v78 )
          {
            v79 |= 0x4000000u;
            v139[24] = v78;
            LODWORD(v139[0]) = v79;
          }
          if ( LODWORD(v137[0]) )
          {
            v79 |= 0x20000u;
            LODWORD(v139[15]) = v137[0];
            LODWORD(v139[0]) = v79;
          }
          if ( v137[1] )
          {
            v79 |= 0x10000u;
            v139[16] = v137[1];
            LODWORD(v139[0]) = v79;
            LODWORD(v139[17]) = v137[2];
          }
          if ( v137[3] )
          {
            v79 |= 0x800000u;
            v139[18] = v137[3];
            LODWORD(v139[0]) = v79;
            LODWORD(v139[19]) = v137[4];
          }
          if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
            v139[63] = *(_QWORD *)(a1 + 320);
          if ( *(_QWORD *)(a1 + 704) )
          {
            v139[33] = *(_QWORD *)(a1 + 704);
            LODWORD(v139[0]) = v79 | 0x80000000;
          }
          v80 = v124;
          v26 = 0LL;
          v81 = v123;
          v82 = *(_QWORD *)(a1 + 712);
          v139[71] = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 88LL);
          v139[73] = v82;
          v83 = KfdClassify(LOWORD(v109[0]), v109, v139, v124, 0LL, v123);
          if ( v83 )
          {
            v99 = v83;
            v100 = "KfdClassify";
          }
          else
          {
            v84 = v139[13];
            if ( v139[13] && *(_BYTE *)(v139[13] + 73LL) )
            {
              if ( !*(_DWORD *)(v139[13] + 8LL) )
                v84 = *(_QWORD *)(v139[13] + 328LL);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v84 + 76), 0xFFFFFFFF) == 1 )
              {
                v101 = *(void (**)(void))(v84 + 24);
                *(_BYTE *)(v84 + 73) = 0;
                v101();
              }
              v99 = 259LL;
            }
            else
            {
              if ( *(_DWORD *)v81 != 4097 )
                goto LABEL_60;
              v99 = 3221225506LL;
            }
            v100 = "WfpAleClassify";
          }
          v102 = WfpReportSysErrorAsNtStatus(v84, v100, v99);
          v26 = v102;
          if ( v102 && (_DWORD)v102 != 259 )
          {
            WfpShimIndicateDiscardGeneral(LOWORD(v109[0]), (unsigned int)v109, (unsigned int)v139, v80, 0, v81);
            goto LABEL_61;
          }
LABEL_60:
          if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
          {
            if ( v80 )
              v103 = *(_QWORD *)(v80 + 248) & 0x7FFFFFFFFFFFFFFFLL;
            else
              v103 = v139[63];
            IndicateAleSuccessAudit(
              LOWORD(v109[0]),
              (unsigned int)v109,
              (unsigned int)v139,
              *(_QWORD *)(v81 + 16),
              v103);
          }
LABEL_61:
          if ( v26 )
          {
            WfpReportError(v26, "WfpAleClassify");
            goto LABEL_68;
          }
          if ( *(_WORD *)(a1 + 40) == 2 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              v85 = v108;
              WPP_SF_S_IPV4_d_IPV4_dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                19,
                (unsigned int)&WPP_8a907e2626de3205e36fa6da9309fb00_Traceguids,
                *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
                **(_QWORD **)(v22 + 16),
                __ROR2__(a7, 8),
                v108,
                __ROR2__(a12, 8),
                *(_DWORD *)(a1 + 24));
              goto LABEL_66;
            }
          }
          else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            v85 = v108;
            WPP_SF_S_IPV6_d_IPV6_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              20,
              (unsigned int)&WPP_8a907e2626de3205e36fa6da9309fb00_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
              **(_QWORD **)(v22 + 16),
              __ROR2__(a7, 8),
              v108,
              __ROR2__(a12, 8),
              *(_DWORD *)(a1 + 24));
            goto LABEL_66;
          }
LABEL_65:
          v85 = v108;
LABEL_66:
          if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
          {
            *v116 = 0;
          }
          else
          {
            LOBYTE(v104) = v28;
            IsFilterPresent = WfpStreamIsFilterPresent(
                                *(unsigned __int16 *)(a1 + 40),
                                a7,
                                a12,
                                v22,
                                v85,
                                v54,
                                v104,
                                &v110);
            *v116 = IsFilterPresent;
          }
          goto LABEL_68;
        }
      }
      else
      {
        v63 = v112;
      }
      LODWORD(v140[a3[36]]) = v31;
      goto LABEL_24;
    }
  }
LABEL_68:
  if ( v118 )
    WfpPoolFree(&v118);
  if ( v105 )
    KfdAleReleaseFlowHandleForFlow(a1);
  if ( v26 )
    WfpReportError(v26, "WfpAlepFlowEstablishedNotification");
  return v26;
}
