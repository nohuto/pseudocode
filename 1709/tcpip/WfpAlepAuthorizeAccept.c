/*
 * XREFs of WfpAlepAuthorizeAccept @ 0x1C008F044
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C008BDA0 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0003DE4 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001ABDC (WfpGetProfileIdFromPacketInbound.c)
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0066F80 (WfpShimIndicateDiscardGeneral.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C007AF60 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlePreClassify @ 0x1C007B568 (WfpAlePreClassify.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 *     WfpHashtableInsert @ 0x1C00B2C84 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x1C00BA24C (WfpRestructureHashtable.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01481D8 (IndicateAleSuccessAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C014BD54 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleMarshalFqbnValue @ 0x1C014E4F0 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C014E5DC (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C014E6B4 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0157CB0 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepAuthorizeAccept(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _SLIST_ENTRY *a5,
        __int16 a6,
        char a7,
        _DWORD **a8,
        __int64 a9,
        _SLIST_ENTRY *a10,
        __int16 a11,
        int a12,
        int a13,
        int **a14,
        int a15,
        char a16,
        char a17,
        __int64 a18,
        __int64 a19,
        _SLIST_ENTRY *a20,
        _SLIST_ENTRY *a21,
        char a22,
        char a23,
        char a24,
        __int64 a25,
        _DWORD *a26)
{
  __int64 v26; // r13
  __int64 v29; // rdi
  _QWORD *v30; // rax
  _QWORD *v31; // rdx
  _QWORD *v32; // rbx
  __int64 CurrentIrql; // rax
  KIRQL v34; // di
  __int64 v35; // rax
  _SLIST_ENTRY *v36; // rdi
  PSLIST_ENTRY v37; // rbx
  _SLIST_ENTRY *v38; // r12
  __int64 v39; // rax
  __int64 v40; // r14
  __int64 v41; // rcx
  void *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rax
  int v47; // ecx
  __int64 v48; // rax
  __int64 v49; // rax
  int v50; // ecx
  __int64 v51; // rax
  int v52; // eax
  int v53; // ecx
  int v54; // eax
  int v55; // ecx
  __int64 v56; // rax
  __int16 v57; // cx
  __int64 v58; // rax
  __int16 v59; // cx
  __int64 v60; // rdx
  unsigned int ProfileIdFromPacketInbound; // r14d
  int **v62; // r12
  __int64 v63; // rcx
  int v64; // eax
  int v65; // edx
  int v66; // r8d
  int ThreadObjectCompartmentId; // edi
  KIRQL v68; // r12
  _QWORD **v69; // rcx
  _QWORD *i; // rax
  _QWORD *v71; // rbx
  KIRQL v72; // r12
  _QWORD *v73; // rax
  _QWORD *v74; // rdi
  bool v75; // cc
  int v76; // edi
  KIRQL v77; // r12
  _QWORD **v78; // rcx
  _QWORD *j; // rax
  _QWORD *v80; // rbx
  KIRQL v81; // r12
  _QWORD *v82; // rax
  volatile signed __int32 *v83; // rdi
  __int64 v84; // r9
  __int64 v85; // rax
  _DWORD **v86; // r14
  __int64 *v87; // r15
  int v88; // eax
  __int64 v89; // rcx
  __int64 v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rdi
  __int64 v93; // rbx
  char *v94; // r14
  int v95; // edx
  _DWORD *v96; // rcx
  _SLIST_ENTRY *v97; // rcx
  int v98; // eax
  _SLIST_ENTRY *v99; // rax
  _SLIST_ENTRY *v100; // rax
  __int64 v101; // rcx
  __int64 v102; // rdi
  int v103; // eax
  __int64 v104; // rdx
  char v105; // bl
  int v107; // r8d
  const char *v108; // rdx
  __int64 v109; // rax
  __int64 v110; // rax
  const void *v111; // rbx
  __int64 v112; // rdx
  __int64 v113; // rcx
  unsigned int v114; // r8d
  __int64 v115; // r9
  __int64 v116; // rax
  __int64 v117; // rbx
  _DWORD *v118; // rcx
  __int64 v119; // rcx
  int v120; // eax
  int *v121; // rcx
  __int64 v122; // rax
  void (__fastcall *v123)(__int64, _QWORD); // rax
  __int64 v124; // rax
  unsigned int v125; // r8d
  __int64 v126; // r9
  __int64 v127; // rax
  __int64 v128; // rbx
  unsigned int v129; // r8d
  __int64 v130; // r9
  __int64 v131; // rax
  __int64 v132; // rbx
  _DWORD *v133; // rcx
  char v134; // [rsp+61h] [rbp-9Fh]
  KIRQL NewIrql; // [rsp+62h] [rbp-9Eh]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-98h] BYREF
  PSLIST_ENTRY v137; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v138; // [rsp+78h] [rbp-88h]
  __int16 v139; // [rsp+7Ah] [rbp-86h]
  __int16 v140; // [rsp+7Ch] [rbp-84h]
  unsigned int v141; // [rsp+80h] [rbp-80h]
  int v142; // [rsp+84h] [rbp-7Ch]
  int **v143; // [rsp+90h] [rbp-70h]
  int v144; // [rsp+98h] [rbp-68h]
  int v145; // [rsp+9Ch] [rbp-64h]
  _QWORD v146[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v147; // [rsp+B0h] [rbp-50h]
  __int64 v148; // [rsp+B8h] [rbp-48h] BYREF
  _SLIST_ENTRY *v149; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD *v150; // [rsp+C8h] [rbp-38h]
  __int64 v151; // [rsp+D0h] [rbp-30h]
  __int64 v152; // [rsp+D8h] [rbp-28h]
  __int64 v153; // [rsp+E0h] [rbp-20h] BYREF
  int v154; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v155; // [rsp+F0h] [rbp-10h]
  int v156; // [rsp+F8h] [rbp-8h] BYREF
  void *v157; // [rsp+100h] [rbp+0h] BYREF
  __int64 v158; // [rsp+108h] [rbp+8h] BYREF
  __int64 v159; // [rsp+110h] [rbp+10h]
  __int64 v160; // [rsp+118h] [rbp+18h]
  int v161; // [rsp+120h] [rbp+20h] BYREF
  __int64 v162; // [rsp+128h] [rbp+28h]
  int v163; // [rsp+130h] [rbp+30h] BYREF
  __int64 v164; // [rsp+138h] [rbp+38h]
  int v165; // [rsp+140h] [rbp+40h] BYREF
  __int64 v166; // [rsp+148h] [rbp+48h]
  int v167; // [rsp+150h] [rbp+50h] BYREF
  __int64 v168; // [rsp+158h] [rbp+58h]
  _QWORD v169[6]; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v170; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v171; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v172; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v173; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1F8h] [rbp+F8h] BYREF
  _BYTE Source2[80]; // [rsp+210h] [rbp+110h] BYREF

  v26 = a19;
  v152 = a9;
  v143 = a14;
  v29 = 0LL;
  v150 = a26;
  v138 = a2;
  v157 = 0LL;
  memset((char *)v146 + 4, 0, 12);
  v151 = a4;
  v147 = 0LL;
  v156 = 0;
  LOWORD(v146[0]) = 0;
  v134 = 0;
  memset(v169, 0, sizeof(v169));
  v149 = 0LL;
  v30 = (_QWORD *)WfpNblInfoGet(a19);
  if ( !v30 || (v31 = MmBadPointer, v30 == MmBadPointer) )
  {
    v32 = 0LL;
    v31 = MmBadPointer;
    if ( v30 == MmBadPointer )
      v32 = MmBadPointer;
  }
  else
  {
    v32 = (_QWORD *)v30[1];
  }
  if ( v26 && v32 && v32 != v31 )
  {
    memset(Source2, 0, sizeof(Source2));
    v110 = v32[39];
    if ( v110 )
    {
      v32[39] = 0LL;
      v29 = v110;
      _InterlockedDecrement(&gAleASyncCount);
      v147 = v110;
    }
    v111 = v32 + 22;
    if ( RtlCompareMemory(v111, Source2, 0x50uLL) != 80 )
    {
      v112 = a1 + 136;
      if ( v29 )
        v112 = v29 + 136;
      WfpAleTransferAleIpsecContext(v111, v112);
      _InterlockedDecrement(&gAleASyncCount);
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    v34 = WfpRaiseIrqlToDispatchLevel();
    NewIrql = v34;
    v134 = 1;
  }
  else
  {
    v34 = NewIrql;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v35 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v35 + 32) )
  {
    v36 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v35 + 3);
    v37 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v35 + 2);
    ListEntry = v36;
    v137 = v37;
    *((_BYTE *)gPerProcessorContext + 8 * v35 + 32) = 1;
LABEL_10:
    v38 = a10;
    v39 = WfpAlePreClassify(a1, v36, a5, &a6, a10, &a11, 0LL);
    v40 = v39;
    if ( v39 )
      goto LABEL_154;
    memset(v36, 0, 0x270uLL);
    v41 = *(_QWORD *)(a1 + 488);
    v42 = &gAleNullSid;
    LOWORD(v146[0]) = v138;
    HIDWORD(v146[0]) = *a3;
    v146[1] = v36;
    v162 = *(_QWORD *)(v41 + 16);
    v161 = *(unsigned __int16 *)(v41 + 10);
    LODWORD(v36[a3[1]].Next) = 12;
    *((_QWORD *)&v36[a3[1]].Next + 1) = &v161;
    v43 = *(_QWORD *)(a1 + 496);
    v164 = v43 + 104;
    v163 = *(_DWORD *)(v43 + 48);
    LODWORD(v36[a3[2]].Next) = 16;
    *((_QWORD *)&v36[a3[2]].Next + 1) = &v163;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 496) + 160LL) )
      v42 = *(void **)(*(_QWORD *)(a1 + 496) + 160LL);
    LODWORD(v36[a3[37]].Next) = 13;
    *((_QWORD *)&v36[a3[37]].Next + 1) = v42;
    v44 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
    if ( v44 )
    {
      v39 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v44 + 8) + 32LL), &v156);
      v40 = v39;
      if ( v39 )
        goto LABEL_154;
    }
    v45 = v147;
    LODWORD(v36[a3[38]].Next) = 12;
    *((_QWORD *)&v36[a3[38]].Next + 1) = &v156;
    v36[a3[3]] = *a5;
    v36[a3[7]] = *v38;
    LODWORD(v36[a3[41]].Next) = 20;
    *((_QWORD *)&v36[a3[41]].Next + 1) = a1 + 445;
    LODWORD(v36[a3[43]].Next) = 20;
    *((_QWORD *)&v36[a3[43]].Next + 1) = a1 + 461;
    v159 = 0LL;
    v160 = 0LL;
    v46 = v45;
    if ( !v45 )
      v46 = a1;
    LOBYTE(v159) = 0;
    v158 = v46;
    LODWORD(v36[a3[6]].Next) = 1;
    *((_BYTE *)&v36[a3[6]].Next + 8) = *(_BYTE *)(a1 + 24);
    v47 = 0;
    LODWORD(v36[a3[16]].Next) = 3;
    v48 = a1;
    if ( v45 )
      v48 = v45;
    if ( v48 != -136 )
    {
      v49 = a1;
      if ( v45 )
        v49 = v45;
      v50 = *(_DWORD *)(v49 + 168);
      v51 = a1;
      v47 = 2 * (v50 & 1);
      if ( v45 )
        v51 = v45;
      if ( (*(_DWORD *)(v51 + 168) & 0x800) != 0 )
        v47 |= 0x10000u;
    }
    v52 = v47 | 1;
    if ( !a16 )
      v52 = v47;
    v53 = v52 | 0x400000;
    if ( !a22 )
      v53 = v52;
    v54 = v53 | 0x800000;
    if ( !a23 )
      v54 = v53;
    v55 = v54 | 0x1000000;
    if ( !a24 )
      v55 = v54;
    *((_DWORD *)&v36[a3[16]].Next + 2) = v55;
    v56 = a3[5];
    v57 = __ROR2__(a6, 8);
    v140 = v57;
    LODWORD(v36[v56].Next) = 2;
    *((_WORD *)&v36[a3[5]].Next + 4) = v57;
    v58 = a3[8];
    v59 = __ROR2__(a11, 8);
    v139 = v59;
    LODWORD(v36[v58].Next) = 2;
    v60 = (__int64)a8;
    *((_WORD *)&v36[a3[8]].Next + 4) = v59;
    LODWORD(v36[a3[42]].Next) = 20;
    *((_QWORD *)&v36[a3[42]].Next + 1) = a1 + 453;
    LODWORD(v36[a3[44]].Next) = 20;
    *((_QWORD *)&v36[a3[44]].Next + 1) = a1 + 469;
    LODWORD(v36[a3[4]].Next) = 1;
    *((_BYTE *)&v36[a3[4]].Next + 8) = a7;
    LODWORD(v36[a3[12]].Next) = 4;
    *((_QWORD *)&v36[a3[12]].Next + 1) = v60 + 16;
    LODWORD(v36[a3[13]].Next) = 3;
    *((_DWORD *)&v36[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v60 + 40) + 20LL);
    LODWORD(v36[a3[14]].Next) = 3;
    ProfileIdFromPacketInbound = 0;
    v62 = v143;
    *((_DWORD *)&v36[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v60 + 40) + 24LL);
    LODWORD(v36[a3[19]].Next) = 3;
    v63 = 2LL * a3[19];
    *((_DWORD *)&v36[a3[19]].Next + 2) = *(_DWORD *)(v60 + 8);
    if ( v62[5][5] == 131 )
    {
      if ( v26 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((unsigned int **)v62, v60, v26);
LABEL_85:
      AlepFillEdgeInterfaceRelatedFields(
        v63,
        a3,
        v62,
        v26,
        0LL,
        0LL,
        0LL,
        a15,
        0,
        ProfileIdFromPacketInbound,
        0,
        (__int64)v36);
      v85 = a3[34];
      v153 = 0LL;
      v148 = 0LL;
      LODWORD(v36[v85].Next) = 0;
      LODWORD(v36[a3[35]].Next) = 4;
      *((_QWORD *)&v36[a3[35]].Next + 1) = v62 + 9;
      if ( *(_QWORD *)(a1 + 216) )
      {
        WfpAleQueryPeerTokenInformation(a1, &v148, &v153, v84);
        if ( v153 )
        {
          v155 = v153 + 104;
          v154 = *(_DWORD *)(v153 + 48);
          LODWORD(v36[a3[9]].Next) = 16;
          *((_QWORD *)&v36[a3[9]].Next + 1) = &v154;
        }
        if ( v148 )
        {
          v166 = v148 + 104;
          v121 = &v165;
          v165 = *(_DWORD *)(v148 + 48);
          LODWORD(v36[a3[10]].Next) = 16;
          v122 = a3[10];
          goto LABEL_207;
        }
      }
      else if ( a16 && a25 )
      {
        v119 = *(_QWORD *)(a25 + 496);
        v155 = v119 + 104;
        v120 = *(_DWORD *)(v119 + 48);
        v121 = &v154;
        v154 = v120;
        LODWORD(v36[a3[9]].Next) = 16;
        v122 = a3[9];
LABEL_207:
        *((_QWORD *)&v36[v122].Next + 1) = v121;
      }
      if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
      {
        LODWORD(v36[a3[17]].Next) = 3;
        *((_DWORD *)&v36[a3[17]].Next + 2) = *(_DWORD *)(a1 + 516);
      }
      v86 = a8;
      LODWORD(v36[a3[18]].Next) = 3;
      *((_DWORD *)&v36[a3[18]].Next + 2) = *(_DWORD *)(a1 + 264);
      LODWORD(v36[a3[40]].Next) = 3;
      *((_DWORD *)&v36[a3[40]].Next + 2) = **v86;
      memset(v37, 0, 0x250uLL);
      if ( *(_DWORD *)(a1 + 688) == 1 )
        HIDWORD(v37->Next) |= 0x80000u;
      LODWORD(v37->Next) |= 0x80u;
      *((_QWORD *)&v37->Next + 1) = &v158;
      v87 = (__int64 *)(&v37[6].Next + 1);
      LODWORD(v37->Next) |= 0x20u;
      v88 = a12;
      v37[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
      LODWORD(v37->Next) |= 4u;
      *((_DWORD *)&v37[2].Next + 2) = v88;
      LODWORD(v37->Next) |= 0x400u;
      *((_DWORD *)&v37[2].Next + 3) = a13;
      LODWORD(v37->Next) |= 0x800u;
      LODWORD(v37[5].Next) = **v86;
      v89 = *(_QWORD *)(a1 + 488);
      v168 = *(_QWORD *)(v89 + 16);
      v167 = *(unsigned __int16 *)(v89 + 10);
      LODWORD(v37->Next) |= 8u;
      v37[3].Next = (_SLIST_ENTRY *)&v167;
      LODWORD(v37->Next) |= 0x10u;
      v90 = a18;
      *((_QWORD *)&v37[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
      LODWORD(v37->Next) |= 0x4000u;
      *((_QWORD *)&v37[6].Next + 1) = v90;
      v91 = v138;
      *(_WORD *)(a1 + 400) = v138;
      KfdGetLayerCacheEpoch(v91, a1 + 376);
      v92 = *(_QWORD *)(a1 + 552);
      if ( v92 )
      {
        v93 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
        v94 = (char *)endpointHandleTable + v93;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v93 + 64), &LockHandle);
        v95 = 0;
        if ( *((int *)v94 + 18) >= 0 )
        {
          v96 = v94 + 128;
          do
          {
            while ( *v96 )
              ;
            ++v95;
            v96 += 16;
          }
          while ( v95 <= *((_DWORD *)v94 + 18) );
        }
        if ( !_InterlockedCompareExchange64(
                (volatile signed __int64 *)(v92 + 544),
                *(_QWORD *)((char *)endpointHandleTable + v93 + 424),
                0LL) )
        {
          *(_QWORD *)((char *)endpointHandleTable + v93 + 424) += *(unsigned int *)endpointHandleTable;
          *(_QWORD *)(v92 + 536) = *(_QWORD *)(v92 + 544);
          WfpHashtableInsert((char *)endpointHandleTable + v93 + 384, v92 + 520);
          WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v93 + 384));
          v143 = (int **)(v92 + 104);
          WfpAleIncrementWaitRefEx(v92 + 104, 1LL);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v97 = *(_SLIST_ENTRY **)(v92 + 544);
        v37 = v137;
      }
      else
      {
        v97 = 0LL;
      }
      LODWORD(v37->Next) |= 0x8000u;
      v169[5] = v97;
      v37[7].Next = a20;
      if ( v97 )
      {
        LODWORD(v37->Next) |= 0x4000000u;
        v37[12].Next = v97;
      }
      v98 = v169[0];
      if ( LODWORD(v169[0]) )
      {
        LODWORD(v37->Next) |= 0x20000u;
        *((_DWORD *)&v37[7].Next + 2) = v98;
      }
      v99 = (_SLIST_ENTRY *)v169[1];
      if ( v169[1] )
      {
        LODWORD(v37->Next) |= 0x10000u;
        v37[8].Next = v99;
        *((_DWORD *)&v37[8].Next + 2) = v169[2];
      }
      v100 = (_SLIST_ENTRY *)v169[3];
      if ( v169[3] )
      {
        LODWORD(v37->Next) |= 0x800000u;
        v37[9].Next = v100;
        *((_DWORD *)&v37[9].Next + 2) = v169[4];
      }
      v37[17].Next = a21;
      if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v149) )
      {
        LODWORD(v37->Next) |= 2u;
        v37[2].Next = v149;
        KfdAleReleaseFlowHandleForFlow(a1);
      }
      v40 = 0LL;
      v102 = (__int64)v150;
      if ( a17 )
      {
        *v150 = 4097;
      }
      else
      {
        v103 = KfdClassify(LOWORD(v146[0]), v146, v37, v26, 0LL, v150);
        if ( v103 )
        {
          v107 = v103;
          v108 = "KfdClassify";
          goto LABEL_149;
        }
        v101 = *v87;
        if ( *v87 && *(_BYTE *)(v101 + 73) )
        {
          if ( !*(_DWORD *)(v101 + 8) )
            v101 = *(_QWORD *)(v101 + 328);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v101 + 76), 0xFFFFFFFF) == 1 )
          {
            v123 = *(void (__fastcall **)(__int64, _QWORD))(v101 + 24);
            *(_BYTE *)(v101 + 73) = 0;
            v123(v101, 0LL);
          }
          v109 = WfpReportSysErrorAsNtStatus(v101, (int)"WfpAleClassify", 259);
          v37 = v137;
LABEL_150:
          v40 = v109;
          if ( v109 && (_DWORD)v109 != 259 )
          {
            WfpShimIndicateDiscardGeneral(LOWORD(v146[0]), (int)v146, (int)v37, v26, 0, v102);
LABEL_117:
            if ( !v40 )
            {
              if ( (*(_DWORD *)(a1 + 168) & 0x2000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(a1 + 168), 0xFFFFEFFF);
              if ( *(_WORD *)(a1 + 40) == 2 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                {
                  WPP_SF_S_IPV4_d_IPV4_dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    14,
                    (unsigned int)&WPP_8a907e2626de3205e36fa6da9309fb00_Traceguids,
                    *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
                    **(_QWORD **)(v151 + 16),
                    v140,
                    v152,
                    v139,
                    *(_DWORD *)(a1 + 24));
                }
              }
              else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                     && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
              {
                WPP_SF_S_IPV6_d_IPV6_dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  15,
                  (unsigned int)&WPP_8a907e2626de3205e36fa6da9309fb00_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
                  **(_QWORD **)(v151 + 16),
                  v140,
                  v152,
                  v139,
                  *(_DWORD *)(a1 + 24));
              }
              v39 = *(unsigned int *)(a1 + 32);
              v105 = 1;
              if ( (v39 & 0x40) == 0 )
                _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
              goto LABEL_125;
            }
            v39 = WfpReportError(v40, "WfpAleClassify");
LABEL_154:
            v105 = 1;
            goto LABEL_125;
          }
LABEL_114:
          v104 = 0LL;
          if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
            v104 = 16LL;
          if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v104) )
          {
            if ( v26 )
              v124 = *(_QWORD *)(v26 + 248) & 0x7FFFFFFFFFFFFFFFLL;
            else
              v124 = *((_QWORD *)&v37[31].Next + 1);
            IndicateAleSuccessAudit(LOWORD(v146[0]), (unsigned int)v146, (_DWORD)v37, *(_QWORD *)(v102 + 16), v124);
          }
          goto LABEL_117;
        }
        if ( *(_DWORD *)v102 != 4097 )
          goto LABEL_114;
      }
      v107 = -1073741790;
      v108 = "WfpAleClassify";
LABEL_149:
      v109 = WfpReportSysErrorAsNtStatus(v101, (int)v108, v107);
      goto LABEL_150;
    }
    if ( !v26 )
    {
LABEL_202:
      ProfileIdFromPacketInbound = *((_DWORD *)v62 + 12);
      goto LABEL_85;
    }
    v64 = *(_DWORD *)(v26 + 272);
    v63 = 0LL;
    v65 = 0;
    v141 = 0;
    v66 = 0;
    v145 = 0;
    v144 = v64;
    if ( !v64 )
    {
LABEL_82:
      ProfileIdFromPacketInbound = v63;
      goto LABEL_83;
    }
    ThreadObjectCompartmentId = **v62;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v68 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01E8550);
    if ( !KeTestSpinLock(&qword_1C01E8548) )
    {
      _InterlockedDecrement(&dword_1C01E8550);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E8548, &v170);
      _InterlockedIncrement(&dword_1C01E8550);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v170);
    }
    v69 = (_QWORD **)(qword_1C01E8540 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01E853C - 1)));
    for ( i = *v69; i != v69; i = (_QWORD *)*i )
    {
      v71 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement((volatile signed __int32 *)v71 + 8);
        goto LABEL_44;
      }
    }
    v71 = 0LL;
LABEL_44:
    _InterlockedDecrement(&dword_1C01E8550);
    KeLowerIrql(v68);
    if ( v71 )
    {
      v72 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v71 + 38);
      if ( !KeTestSpinLock(v71 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v71 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v71 + 18, &v171);
        _InterlockedIncrement((volatile signed __int32 *)v71 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v171);
      }
      v73 = (_QWORD *)v71[20];
      if ( v73 == v71 + 20 )
      {
LABEL_187:
        v74 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v74 = v73 - 21;
          if ( *((_DWORD *)v73 - 40) == v144 )
            break;
          v73 = (_QWORD *)*v73;
          if ( v73 == v71 + 20 )
            goto LABEL_187;
        }
        _InterlockedIncrement((volatile signed __int32 *)v74 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v71 + 38);
      KeLowerIrql(v72);
      if ( *((int *)v71 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v71 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v71[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v71);
      if ( v74 )
      {
        v75 = *((_DWORD *)v74 + 36) <= 0;
        ProfileIdFromPacketInbound = *((_DWORD *)v74 + 12);
        v145 = 1;
        if ( v75 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v74 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v74[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v74);
      }
    }
    v76 = **v143;
    if ( !v76 )
      v76 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v77 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01ED790);
    if ( !KeTestSpinLock(&qword_1C01ED788) )
    {
      _InterlockedDecrement(&dword_1C01ED790);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01ED788, &v172);
      _InterlockedIncrement(&dword_1C01ED790);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v172);
    }
    v78 = (_QWORD **)(qword_1C01ED780 + 16LL * (v76 & (unsigned int)(dword_1C01ED77C - 1)));
    for ( j = *v78; j != v78; j = (_QWORD *)*j )
    {
      v80 = j - 6;
      if ( *((_DWORD *)j - 12) == v76 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v80 + 8);
        goto LABEL_65;
      }
    }
    v80 = 0LL;
LABEL_65:
    _InterlockedDecrement(&dword_1C01ED790);
    KeLowerIrql(v77);
    if ( !v80 )
      goto LABEL_195;
    v81 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v80 + 38);
    if ( !KeTestSpinLock(v80 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v80 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v80 + 18, &v173);
      _InterlockedIncrement((volatile signed __int32 *)v80 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v173);
    }
    v82 = (_QWORD *)v80[20];
    if ( v82 == v80 + 20 )
    {
LABEL_193:
      v83 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v83 = (volatile signed __int32 *)(v82 - 21);
        if ( *((_DWORD *)v82 - 40) == v144 )
          break;
        v82 = (_QWORD *)*v82;
        if ( v82 == v80 + 20 )
          goto LABEL_193;
      }
      _InterlockedIncrement(v83 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)v80 + 38);
    KeLowerIrql(v81);
    if ( *((int *)v80 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v80 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v80[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v80);
    if ( v83 )
    {
      v75 = *((_DWORD *)v83 + 36) <= 0;
      v63 = *((unsigned int *)v83 + 12);
      v66 = 1;
      v142 = 1;
      v141 = v63;
      if ( v75 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v83 + 36, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)v83 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v83);
        v63 = v141;
        v66 = v142;
      }
    }
    else
    {
LABEL_195:
      v63 = v141;
      v66 = v141;
    }
    v65 = v145;
    if ( v145 )
    {
      if ( !v66 )
      {
        v37 = v137;
        v36 = ListEntry;
LABEL_83:
        if ( v65 )
        {
          v62 = v143;
          goto LABEL_85;
        }
LABEL_201:
        v62 = v143;
        if ( v66 )
          goto LABEL_85;
        goto LABEL_202;
      }
    }
    else if ( !v66 )
    {
      goto LABEL_81;
    }
    if ( !v145 )
    {
      v37 = v137;
      ProfileIdFromPacketInbound = v63;
      v36 = ListEntry;
      goto LABEL_201;
    }
LABEL_81:
    v37 = v137;
    v36 = ListEntry;
    if ( ProfileIdFromPacketInbound < (unsigned int)v63 )
      goto LABEL_83;
    goto LABEL_82;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v137) )
    {
      v37 = v137;
      v36 = ListEntry;
      goto LABEL_10;
    }
    v114 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v115 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v116 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v114 < *(_DWORD *)gIncomingValuesLookasideList )
      v116 = v114;
    v117 = *(_QWORD *)(v115 + 8 * v116);
    if ( !*(_BYTE *)(v117 + 112) )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v115 + 8 * v116));
    ++*(_DWORD *)(v117 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v117) < *(_WORD *)(v117 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v117, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v117 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v117 + 56))(ListEntry, v117);
    }
  }
  v137 = 0LL;
  ListEntry = 0LL;
  if ( v134 )
  {
    if ( gWfpPerProContext )
    {
      v118 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v118 == 4 || *v118 == 5 )
        *v118 = 0;
    }
    KeLowerIrql(v34);
  }
  v39 = WfpReportSysErrorAsNtStatus(v113, (int)"WfpAlepAuthorizeAccept", -1073741670);
  v40 = v39;
  v105 = 0;
LABEL_125:
  if ( v157 )
    v39 = WfpPoolFree(&v157);
  if ( v147 )
    v39 = WfpAleDecrementWaitRef(v147 + 104);
  if ( v105 )
  {
    LODWORD(v39) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( ListEntry == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * v39 + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * v39 + 32) = 0;
    }
    else
    {
      v125 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v126 = *((_QWORD *)gMetadataLookasideList + 4);
      v127 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v125 < *(_DWORD *)gMetadataLookasideList )
        v127 = v125;
      v128 = *(_QWORD *)(v126 + 8 * v127);
      if ( !*(_BYTE *)(v128 + 112) )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v126 + 8 * v127));
      ++*(_DWORD *)(v128 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v128) < *(_WORD *)(v128 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v128, v137);
      }
      else
      {
        ++*(_DWORD *)(v128 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v128 + 56))(v137, v128);
      }
      v129 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v130 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v131 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v129 < *(_DWORD *)gIncomingValuesLookasideList )
        v131 = v129;
      v132 = *(_QWORD *)(v130 + 8 * v131);
      if ( !*(_BYTE *)(v132 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v130 + 8 * v131));
      ++*(_DWORD *)(v132 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v132) < *(_WORD *)(v132 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v132, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v132 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v132 + 56))(ListEntry, v132);
      }
    }
    if ( v134 )
    {
      if ( gWfpPerProContext )
      {
        v133 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v133 == 4 || *v133 == 5 )
          *v133 = 0;
      }
      KeLowerIrql(NewIrql);
    }
  }
  if ( v40 )
    WfpReportError(v40, "WfpAlepAuthorizeAccept");
  return v40;
}
