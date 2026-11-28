/*
 * XREFs of WfpAlepFlowEstablishedNotification @ 0x1C002A818
 * Callers:
 *     WfpAleAuthorizeConnectComplete @ 0x1C002A1C8 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C002A4EC (WfpAleAuthorizeAcceptComplete.c)
 *     ProcessALEForTransportPacket @ 0x1C0042650 (ProcessALEForTransportPacket.c)
 *     WfpAleConnectCompletionNotification @ 0x1C014EAD8 (WfpAleConnectCompletionNotification.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0066F80 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAlePreClassify @ 0x1C007B568 (WfpAlePreClassify.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 *     WfpHashtableInsert @ 0x1C00B2C84 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x1C00BA24C (WfpRestructureHashtable.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01481D8 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C014C364 (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C014E4F0 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C014E5DC (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C014E6B4 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0157CB0 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepFlowEstablishedNotification(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int64 a5,
        __int128 *a6,
        unsigned __int16 a7,
        char a8,
        char a9,
        __int64 a10,
        _OWORD *a11,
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
  __int64 v21; // r13
  __int64 v23; // r14
  __int64 v26; // rdi
  bool v27; // zf
  int v28; // r12d
  __int64 v29; // rax
  char v30; // r12
  _OWORD *v31; // r12
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  void *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int128 v39; // xmm0
  __int16 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int16 v47; // ax
  __int64 v48; // rcx
  __int16 v49; // ax
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // r9
  char v53; // al
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rax
  char v60; // al
  __int64 v61; // rcx
  int v62; // r11d
  __int64 v63; // r10
  int v64; // edx
  __int64 v65; // rax
  __int64 v66; // r8
  int v67; // eax
  int v68; // ecx
  int v69; // edx
  int v70; // r8d
  __int64 v71; // rax
  __int64 v72; // rcx
  __int64 v73; // rdi
  char *v74; // rsi
  int v75; // edx
  _DWORD *v76; // rcx
  __int64 v77; // rdi
  __int64 v78; // r15
  __int64 v79; // rax
  int v80; // ecx
  __int64 v81; // r14
  __int64 v82; // rsi
  __int64 v83; // rax
  unsigned int v84; // eax
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // rsi
  __int64 v89; // rsi
  char *v90; // r14
  int v91; // edx
  _DWORD *v92; // rcx
  char IsFilterPresent; // al
  __int64 v94; // r10
  __int64 v95; // rax
  __int64 v96; // rcx
  unsigned int v97; // edx
  int v98; // ecx
  int v99; // eax
  __int64 OriginalAppId; // rax
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rax
  __int64 v104; // r8
  const char *v105; // rdx
  void (__fastcall *v106)(__int64, _QWORD); // rax
  __int64 v107; // rax
  __int64 v108; // rax
  int v109; // [rsp+30h] [rbp-D0h]
  char v110; // [rsp+50h] [rbp-B0h]
  char v112; // [rsp+54h] [rbp-ACh]
  __int64 v113; // [rsp+58h] [rbp-A8h]
  _QWORD v114[2]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v115[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v116; // [rsp+88h] [rbp-78h]
  __int64 v117; // [rsp+90h] [rbp-70h] BYREF
  __int64 v118; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v119; // [rsp+A0h] [rbp-60h]
  int v120; // [rsp+A8h] [rbp-58h] BYREF
  void *v121; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v122; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v123; // [rsp+C0h] [rbp-40h]
  __int64 v124; // [rsp+C8h] [rbp-38h]
  __int64 v125; // [rsp+D0h] [rbp-30h]
  __int64 v126; // [rsp+D8h] [rbp-28h]
  __int64 v127; // [rsp+E0h] [rbp-20h]
  int v128; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v129; // [rsp+F0h] [rbp-10h]
  int v130; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v131; // [rsp+100h] [rbp+0h]
  int v132; // [rsp+108h] [rbp+8h] BYREF
  __int64 v133; // [rsp+110h] [rbp+10h]
  int v134; // [rsp+118h] [rbp+18h] BYREF
  __int64 v135; // [rsp+120h] [rbp+20h]
  int v136; // [rsp+128h] [rbp+28h] BYREF
  __int64 v137; // [rsp+130h] [rbp+30h]
  int v138; // [rsp+138h] [rbp+38h] BYREF
  __int64 v139; // [rsp+140h] [rbp+40h]
  _QWORD v140[6]; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v142; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v143[74]; // [rsp+1B0h] [rbp+B0h] BYREF
  _OWORD v144[24]; // [rsp+400h] [rbp+300h] BYREF

  v21 = a5;
  v23 = a15;
  v113 = a10;
  v125 = a14;
  v26 = 0LL;
  v127 = a18;
  v119 = a20;
  v126 = a21;
  v115[0] = 0LL;
  v110 = 0;
  v117 = 0LL;
  v118 = 0LL;
  memset(v140, 0, sizeof(v140));
  v120 = 0;
  v27 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v121 = 0LL;
  if ( v27 )
  {
    v26 = InitializeEndpointContextFromParentContext(a1);
    if ( v26 )
      goto LABEL_68;
  }
  if ( (*(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0) && !v23 )
    goto LABEL_84;
  v26 = KfdAleAcquireFlowHandleForFlow(a1, v23, v115);
  if ( v26 )
    goto LABEL_68;
  v110 = 1;
  if ( v23 )
  {
    LOBYTE(v28) = *(_BYTE *)(v23 + 35);
    v29 = v23 + 136;
  }
  else
  {
LABEL_84:
    v29 = a1 + 136;
    v28 = HIBYTE(*(_DWORD *)(a1 + 32));
  }
  v30 = v28 & 1;
  v116 = v29;
  v112 = v30;
  if ( a19 )
    goto LABEL_65;
  v31 = a11;
  memset((char *)v114 + 4, 0, 12);
  v122 = 0LL;
  v123 = 0LL;
  v124 = 0LL;
  LOWORD(v114[0]) = 0;
  v26 = WfpAlePreClassify(a1, (unsigned int)v144, (_DWORD)a6, (unsigned int)&a7, (__int64)a11, (__int64)&a12, 0LL);
  if ( !v26 )
  {
    memset(v144, 0, sizeof(v144));
    memset(v143, 0, sizeof(v143));
    v32 = *(_QWORD *)(a1 + 496);
    v33 = *(_QWORD *)(a1 + 488);
    LOWORD(v114[0]) = a2;
    HIDWORD(v114[0]) = *a3;
    v114[1] = v144;
    v129 = *(_QWORD *)(v33 + 16);
    v128 = *(unsigned __int16 *)(v33 + 10);
    v34 = a3[1];
    LODWORD(v144[v34]) = 12;
    *((_QWORD *)&v144[v34] + 1) = &v128;
    v131 = v32 + 104;
    v130 = *(_DWORD *)(v32 + 48);
    v35 = a3[2];
    LODWORD(v144[v35]) = 16;
    *((_QWORD *)&v144[v35] + 1) = &v130;
    v36 = &gAleNullSid;
    if ( *(_QWORD *)(v32 + 160) )
      v36 = *(void **)(v32 + 160);
    v37 = a3[37];
    LODWORD(v144[v37]) = 13;
    *((_QWORD *)&v144[v37] + 1) = v36;
    v38 = *(_QWORD *)(v32 + 96);
    if ( !v38 || (v26 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v38 + 8) + 32LL), &v120)) == 0 )
    {
      v39 = *a6;
      v40 = *(_WORD *)(a1 + 40);
      v41 = 2LL * a3[38];
      *((_DWORD *)v144 + 2 * v41) = 12;
      *((_QWORD *)v144 + v41 + 1) = &v120;
      v42 = a3[41];
      v144[a3[3]] = v39;
      v144[a3[7]] = *v31;
      LODWORD(v144[v42]) = 20;
      *((_QWORD *)&v144[v42] + 1) = a1 + 445;
      v43 = a3[43];
      LODWORD(v144[v43]) = 20;
      *((_QWORD *)&v144[v43] + 1) = a1 + 461;
      LOBYTE(v41) = a13;
      v44 = a3[11];
      LODWORD(v144[v44]) = 1;
      BYTE8(v144[v44]) = v41;
      v45 = a3[6];
      LODWORD(v144[v45]) = 1;
      BYTE8(v144[v45]) = a4;
      if ( v40 == 2 && a4 == 1 || a4 == 58 && v40 == 23 )
      {
        v94 = v125;
        v95 = 2LL * a3[5];
        v96 = a3[8];
        v97 = *(unsigned __int8 *)(v125 + 4);
        *((_DWORD *)v144 + 2 * v95) = 2;
        *((_WORD *)v144 + 4 * v95 + 4) = v97;
        LOWORD(v95) = *(unsigned __int8 *)(v94 + 5);
        LODWORD(v144[v96]) = 2;
        WORD4(v144[v96]) = v95;
        if ( v40 == 2 )
        {
          if ( (unsigned __int8)v97 <= 0x12u )
          {
            v98 = 418049;
            if ( _bittest(&v98, v97) )
              goto LABEL_106;
          }
        }
        else if ( (unsigned __int8)(v97 + 0x80) <= 1u )
        {
LABEL_106:
          v52 = LODWORD(v143[0]);
          v99 = *(_DWORD *)v94;
          LODWORD(v52) = LODWORD(v143[0]) | 0x8000000;
          LODWORD(v143[0]) |= 0x8000000u;
          LODWORD(v143[25]) = v99;
          goto LABEL_16;
        }
      }
      else
      {
        v46 = a3[5];
        v47 = __ROR2__(a7, 8);
        LODWORD(v144[v46]) = 2;
        WORD4(v144[v46]) = v47;
        v48 = a3[8];
        v49 = __ROR2__(a12, 8);
        LODWORD(v144[v48]) = 2;
        WORD4(v144[v48]) = v49;
        v50 = a3[42];
        LODWORD(v144[v50]) = 20;
        *((_QWORD *)&v144[v50] + 1) = a1 + 453;
        v51 = a3[44];
        LODWORD(v144[v51]) = 20;
        *((_QWORD *)&v144[v51] + 1) = a1 + 469;
      }
      v52 = LODWORD(v143[0]);
LABEL_16:
      v53 = a8;
      v21 = a5;
      v54 = 2LL * a3[4];
      v55 = a3[13];
      v56 = *(_QWORD *)(a5 + 8);
      *((_DWORD *)v144 + 2 * v54) = 1;
      *((_BYTE *)v144 + 8 * v54 + 8) = v53;
      v57 = a3[12];
      LODWORD(v144[v57]) = 4;
      *((_QWORD *)&v144[v57] + 1) = &a9;
      LODWORD(v144[v55]) = 3;
      DWORD2(v144[v55]) = *(_DWORD *)(*(_QWORD *)(v56 + 40) + 20LL);
      v58 = a3[14];
      LODWORD(v144[v58]) = 3;
      v59 = a3[15];
      v27 = *(_DWORD *)(a1 + 24) == 6;
      DWORD2(v144[v58]) = *(_DWORD *)(*(_QWORD *)(v56 + 40) + 24LL);
      LODWORD(v54) = a16;
      LODWORD(v144[v59]) = 3;
      DWORD2(v144[v59]) = v54;
      if ( !v27 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      {
        v60 = *(_BYTE *)(v23 + 501);
        if ( v60 == 1 )
          HIDWORD(v143[0]) |= 0x40u;
        if ( v60 == 2 )
          HIDWORD(v143[0]) |= 0x80u;
      }
      else
      {
        v23 = a1;
      }
      v61 = *(_QWORD *)(v23 + 432);
      v62 = 0x10000;
      if ( v61 && (*(_DWORD *)(v23 + 36) & 0x10000) != 0 )
      {
        OriginalAppId = AleGetOriginalAppId(v61, v58 * 2, v56, v52);
        v63 = OriginalAppId;
        if ( OriginalAppId )
        {
          v133 = *(_QWORD *)(OriginalAppId + 8);
          v132 = *(unsigned __int16 *)(OriginalAppId + 2);
          v101 = a3[36];
          LODWORD(v144[v101]) = 12;
          *((_QWORD *)&v144[v101] + 1) = &v132;
          goto LABEL_24;
        }
      }
      else
      {
        v63 = 0LL;
      }
      LODWORD(v144[a3[36]]) = 0;
LABEL_24:
      v64 = 0;
      v65 = v116;
      v66 = a3[16];
      LODWORD(v144[a3[16]]) = 3;
      if ( v65 )
      {
        v67 = *(_DWORD *)(v65 + 32);
        v64 = 2 * (v67 & 1);
        if ( (v67 & 0x800) != 0 )
          v64 |= v62;
      }
      v30 = v112;
      v68 = v64 | 1;
      if ( !v112 )
        v68 = v64;
      v69 = v68 | 0x10;
      if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
        v69 = v68;
      if ( v63 )
        v69 |= 0x200000u;
      DWORD2(v144[v66]) = v69;
      if ( *(_QWORD *)(v23 + 216) )
      {
        WfpAleQueryPeerTokenInformation(v23, &v118, &v117, v52);
        if ( v117 )
        {
          v135 = v117 + 104;
          v134 = *(_DWORD *)(v117 + 48);
          v102 = a3[9];
          LODWORD(v144[v102]) = 16;
          *((_QWORD *)&v144[v102] + 1) = &v134;
        }
        LODWORD(v52) = v143[0];
        if ( v118 )
        {
          v137 = v118 + 104;
          v136 = *(_DWORD *)(v118 + 48);
          v103 = a3[10];
          LODWORD(v144[v103]) = 16;
          *((_QWORD *)&v144[v103] + 1) = &v136;
        }
      }
      v70 = *(_DWORD *)(a1 + 620);
      v71 = a3[40];
      v122 = a1;
      v143[70] = a1;
      LODWORD(v144[v71]) = 3;
      DWORD2(v144[v71]) = v70;
      v123 = 0LL;
      v124 = 0LL;
      if ( *(_DWORD *)(a1 + 688) == 1 )
        HIDWORD(v143[0]) |= 0x80000u;
      v72 = *(_QWORD *)(a1 + 488);
      v143[1] = &v122;
      LODWORD(v143[0]) = v52 | 0xA0;
      v143[8] = *(_QWORD *)(v72 + 32);
      v139 = *(_QWORD *)(v72 + 16);
      v138 = *(unsigned __int16 *)(v72 + 10);
      v143[6] = &v138;
      LODWORD(v143[0]) = v52 | 0xB8;
      v143[7] = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
      LODWORD(v143[0]) = v52 | 0x8BA;
      v143[4] = v115[0];
      LODWORD(v143[35]) = a17;
      LODWORD(v143[10]) = v70;
      v73 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
      v74 = (char *)endpointHandleTable + v73;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v73 + 64), &LockHandle);
      v75 = 0;
      if ( *((int *)v74 + 18) >= 0 )
      {
        v76 = v74 + 128;
        do
        {
          while ( *v76 )
            ;
          ++v75;
          v76 += 16;
        }
        while ( v75 <= *((_DWORD *)v74 + 18) );
      }
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)(a1 + 544),
              *(_QWORD *)((char *)endpointHandleTable + v73 + 424),
              0LL) )
      {
        *(_QWORD *)((char *)endpointHandleTable + v73 + 424) += *(unsigned int *)endpointHandleTable;
        *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
        WfpHashtableInsert((char *)endpointHandleTable + v73 + 384, a1 + 520);
        WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v73 + 384));
        WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v77 = *(_QWORD *)(a1 + 552);
      v78 = *(_QWORD *)(a1 + 544);
      if ( v77 )
      {
        v89 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
        v90 = (char *)endpointHandleTable + v89;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v89 + 64), &v142);
        v91 = 0;
        if ( *((int *)v90 + 18) >= 0 )
        {
          v92 = v90 + 128;
          do
          {
            while ( *v92 )
              ;
            ++v91;
            v92 += 16;
          }
          while ( v91 <= *((_DWORD *)v90 + 18) );
        }
        if ( !_InterlockedCompareExchange64(
                (volatile signed __int64 *)(v77 + 544),
                *(_QWORD *)((char *)endpointHandleTable + v89 + 424),
                0LL) )
        {
          *(_QWORD *)((char *)endpointHandleTable + v89 + 424) += *(unsigned int *)endpointHandleTable;
          *(_QWORD *)(v77 + 536) = *(_QWORD *)(v77 + 544);
          WfpHashtableInsert((char *)endpointHandleTable + v89 + 384, v77 + 520);
          WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v89 + 384));
          WfpAleIncrementWaitRefEx(v77 + 104, 1LL);
        }
        KeReleaseInStackQueuedSpinLock(&v142);
        v79 = *(_QWORD *)(v77 + 544);
      }
      else
      {
        v79 = 0LL;
      }
      v80 = LODWORD(v143[0]) | 0x8000;
      v143[14] = v78;
      v140[5] = v79;
      LODWORD(v143[0]) |= 0x8000u;
      if ( v79 )
      {
        v80 |= 0x4000000u;
        v143[24] = v79;
        LODWORD(v143[0]) = v80;
      }
      if ( LODWORD(v140[0]) )
      {
        v80 |= 0x20000u;
        LODWORD(v143[15]) = v140[0];
        LODWORD(v143[0]) = v80;
      }
      if ( v140[1] )
      {
        v80 |= 0x10000u;
        v143[16] = v140[1];
        LODWORD(v143[0]) = v80;
        LODWORD(v143[17]) = v140[2];
      }
      if ( v140[3] )
      {
        v80 |= 0x800000u;
        v143[18] = v140[3];
        LODWORD(v143[0]) = v80;
        LODWORD(v143[19]) = v140[4];
      }
      if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
        v143[63] = *(_QWORD *)(a1 + 320);
      if ( *(_QWORD *)(a1 + 704) )
      {
        v143[33] = *(_QWORD *)(a1 + 704);
        LODWORD(v143[0]) = v80 | 0x80000000;
      }
      v81 = v126;
      v82 = v127;
      v26 = 0LL;
      v83 = *(_QWORD *)(a1 + 712);
      v143[71] = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 88LL);
      v143[73] = v83;
      v84 = KfdClassify(LOWORD(v114[0]), v114, v143, v127, 0LL, v126);
      if ( v84 )
      {
        v104 = v84;
        v105 = "KfdClassify";
      }
      else
      {
        v85 = v143[13];
        if ( v143[13] && *(_BYTE *)(v143[13] + 73LL) )
        {
          if ( !*(_DWORD *)(v143[13] + 8LL) )
            v85 = *(_QWORD *)(v143[13] + 328LL);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v85 + 76), 0xFFFFFFFF) == 1 )
          {
            v106 = *(void (__fastcall **)(__int64, _QWORD))(v85 + 24);
            *(_BYTE *)(v85 + 73) = 0;
            v106(v85, 0LL);
          }
          v104 = 259LL;
        }
        else
        {
          if ( *(_DWORD *)v81 != 4097 )
            goto LABEL_58;
          v104 = 3221225506LL;
        }
        v105 = "WfpAleClassify";
      }
      v107 = WfpReportSysErrorAsNtStatus(v85, v105, v104);
      v26 = v107;
      if ( v107 && (_DWORD)v107 != 259 )
      {
        WfpShimIndicateDiscardGeneral(LOWORD(v114[0]), (unsigned int)v114, (unsigned int)v143, v82, 0, v81);
        goto LABEL_61;
      }
LABEL_58:
      v86 = 0LL;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
        v86 = 16LL;
      if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v86) )
      {
        if ( v82 )
          v108 = *(_QWORD *)(v82 + 248) & 0x7FFFFFFFFFFFFFFFLL;
        else
          v108 = v143[63];
        IndicateAleSuccessAudit(LOWORD(v114[0]), (unsigned int)v114, (unsigned int)v143, *(_QWORD *)(v81 + 16), v108);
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
          v87 = v113;
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            19,
            (unsigned int)&WPP_8a907e2626de3205e36fa6da9309fb00_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            **(_QWORD **)(a5 + 16),
            __ROR2__(a7, 8),
            v113,
            __ROR2__(a12, 8),
            *(_DWORD *)(a1 + 24));
          goto LABEL_66;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v87 = v113;
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          20,
          (unsigned int)&WPP_8a907e2626de3205e36fa6da9309fb00_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          **(_QWORD **)(a5 + 16),
          __ROR2__(a7, 8),
          v113,
          __ROR2__(a12, 8),
          *(_DWORD *)(a1 + 24));
        goto LABEL_66;
      }
LABEL_65:
      v87 = v113;
LABEL_66:
      if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      {
        *v119 = 0;
      }
      else
      {
        LOBYTE(v109) = v30;
        IsFilterPresent = WfpStreamIsFilterPresent(*(unsigned __int16 *)(a1 + 40), a7, a12, v21, v87, a16, v109, v115);
        *v119 = IsFilterPresent;
      }
    }
  }
LABEL_68:
  if ( v121 )
    WfpPoolFree(&v121);
  if ( v110 )
    KfdAleReleaseFlowHandleForFlow(a1);
  if ( v26 )
    WfpReportError(v26, "WfpAlepFlowEstablishedNotification");
  return v26;
}
