/*
 * XREFs of WfpAlepReauthorizeOutboundConnection @ 0x1C0097F5C
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0097BA0 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0003DE4 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleClassify @ 0x1C0066338 (WfpAleClassify.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00669F0 (WfpAleQueryEndpointHandle.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0066F80 (WfpShimIndicateDiscardGeneral.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C007AF60 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlePreClassify @ 0x1C007B568 (WfpAlePreClassify.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01481D8 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C014C300 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C014E4F0 (WfpAleMarshalFqbnValue.c)
 *     INETADDR_ISLOOPBACK @ 0x1C01521D8 (INETADDR_ISLOOPBACK.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0157CB0 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepReauthorizeOutboundConnection(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        __int16 a8,
        char a9,
        _DWORD **a10,
        _DWORD *a11,
        __int16 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        char a16,
        __int64 a17,
        int a18,
        int a19,
        __int64 a20,
        int a21,
        unsigned int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28)
{
  PSLIST_ENTRY v28; // rbx
  bool v29; // zf
  char v32; // di
  __int64 v33; // r8
  __int64 OriginalRedirectRecordInList; // r13
  int v35; // ecx
  int v36; // ecx
  __int64 CurrentIrql; // rax
  KIRQL v38; // si
  __int64 v39; // rdx
  _SLIST_ENTRY *v40; // rax
  unsigned __int128 v41; // rax
  __int64 v42; // rbx
  PSLIST_ENTRY v43; // rsi
  __int64 v44; // rbx
  PSLIST_ENTRY v45; // rdi
  __int64 v46; // rax
  __int64 v47; // r9
  int v48; // r10d
  __int64 v49; // rcx
  __int64 v50; // rcx
  void *v51; // rdx
  __int64 v52; // rcx
  void *v53; // rcx
  __int16 v54; // cx
  __int64 v55; // rcx
  __int64 v56; // r11
  int v57; // r13d
  int v58; // ecx
  __int64 v59; // r10
  __int64 v60; // rax
  __int64 v61; // rax
  int v62; // ecx
  __int64 v63; // rax
  int v64; // edx
  int v65; // r9d
  int v66; // edx
  int v67; // ecx
  int v68; // r8d
  int v69; // edx
  int v70; // ecx
  __int16 v71; // cx
  _DWORD **v72; // r13
  __int64 v73; // rbx
  __int64 v74; // rcx
  int **v75; // r8
  int v76; // eax
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // rbx
  int v81; // eax
  __int64 v82; // rdx
  __int64 v83; // rdx
  __int64 v84; // r9
  char v85; // al
  __int64 v87; // rdx
  __int64 v88; // rax
  int v89; // eax
  __int64 EndpointHandle; // rax
  _DWORD *v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rcx
  unsigned int v95; // r8d
  __int64 v96; // r9
  __int64 v97; // rax
  __int64 v98; // rbx
  _DWORD *v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rcx
  __int64 v102; // rax
  char v103; // al
  _WORD *v104; // r8
  __int64 v105; // r11
  __int64 v106; // rdx
  _DWORD *v107; // rax
  __int64 v108; // rcx
  __int64 v109; // rcx
  int v110; // ecx
  int v111; // r8d
  const char *v112; // rdx
  __int64 v113; // rax
  void (__fastcall *v114)(__int64, _QWORD); // rax
  __int64 v115; // rax
  void *v116; // r8
  _DWORD *v117; // roff
  __int64 v118; // rcx
  __int64 v119; // rcx
  __int64 v120; // rax
  char v121; // r9
  __int16 v122; // cx
  __int64 v123; // r8
  unsigned int v124; // r8d
  __int64 v125; // r9
  __int64 v126; // rax
  __int64 v127; // rdi
  unsigned int v128; // r8d
  __int64 v129; // r9
  __int64 v130; // rax
  __int64 v131; // rdi
  char v132; // [rsp+60h] [rbp-A0h]
  char v133; // [rsp+61h] [rbp-9Fh]
  int v134; // [rsp+64h] [rbp-9Ch]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-98h] BYREF
  int v136; // [rsp+70h] [rbp-90h]
  int v137; // [rsp+74h] [rbp-8Ch]
  PSLIST_ENTRY v138; // [rsp+78h] [rbp-88h] BYREF
  int v139; // [rsp+80h] [rbp-80h] BYREF
  __int64 v140; // [rsp+88h] [rbp-78h]
  _QWORD v141[2]; // [rsp+90h] [rbp-70h] BYREF
  int v142; // [rsp+A0h] [rbp-60h]
  __int64 v143; // [rsp+A8h] [rbp-58h]
  int v144; // [rsp+B0h] [rbp-50h]
  __int64 v145; // [rsp+B8h] [rbp-48h]
  int v146; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v147; // [rsp+C8h] [rbp-38h]
  int v148; // [rsp+D0h] [rbp-30h] BYREF
  void *v149; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v150; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v151; // [rsp+E8h] [rbp-18h]
  __int64 v152; // [rsp+F0h] [rbp-10h]
  __int64 v153; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v154; // [rsp+100h] [rbp+0h] BYREF
  int v155; // [rsp+108h] [rbp+8h] BYREF
  __int64 v156; // [rsp+110h] [rbp+10h]
  int v157; // [rsp+118h] [rbp+18h] BYREF
  __int64 v158; // [rsp+120h] [rbp+20h]
  int v159; // [rsp+128h] [rbp+28h] BYREF
  __int64 v160; // [rsp+130h] [rbp+30h]
  int v161; // [rsp+138h] [rbp+38h] BYREF
  __int64 v162; // [rsp+140h] [rbp+40h]
  KIRQL NewIrql; // [rsp+190h] [rbp+90h]
  KIRQL NewIrqla; // [rsp+190h] [rbp+90h]

  v28 = 0LL;
  v29 = *(_DWORD *)(a1 + 24) == 6;
  v148 = 0;
  v149 = 0LL;
  v32 = 0;
  LOWORD(v141[0]) = 0;
  v33 = 0LL;
  memset((char *)v141 + 4, 0, 12);
  OriginalRedirectRecordInList = 0LL;
  v133 = 0;
  v150 = 0LL;
  v151 = 0LL;
  v152 = 0LL;
  v144 = 0;
  v145 = 0LL;
  v142 = 0;
  if ( !v29 || (v89 = *(_DWORD *)(a1 + 32), (v89 & 0x10) != 0) )
  {
    v143 = a15;
    LOBYTE(v136) = *(_BYTE *)(a15 + 35) & 1;
  }
  else
  {
    v143 = a1;
    v136 = HIBYTE(v89) & 1;
  }
  v35 = *(_DWORD *)(a1 + 36);
  if ( (v35 & 0x10000) == 0 || (v35 & 0x2000) != 0 && (*(_DWORD *)(a1 + 32) & 0x1000000) != 0 )
  {
    if ( (v35 & 0x2000) != 0 && (v35 & 0x10000) == 0 )
      OriginalRedirectRecordInList = *(_QWORD *)(a1 + 432);
  }
  else
  {
    v92 = *(_QWORD *)(a1 + 432);
    if ( !v92 )
    {
      *(_DWORD *)a28 = 4097;
      *(_QWORD *)&v41 = WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAlepReauthorizeOutboundConnection", -1073741790);
      v38 = NewIrql;
      v42 = v41;
      goto LABEL_94;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v92);
    v93 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 368));
    v145 = v93;
    v33 = v93;
    if ( v93 )
      OriginalRedirectRecordInList = *(_QWORD *)(v93 + 432);
  }
  v36 = *(_DWORD *)(a1 + 36);
  if ( (v36 & 0x2000) == 0
    || (v36 & 0x10000) != 0
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || (v137 = 1, !OriginalRedirectRecordInList) )
  {
    v137 = 0;
  }
  if ( (v36 & 0x10000) == 0
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || !v33
    || (v134 = 1, !OriginalRedirectRecordInList) )
  {
    v134 = 0;
  }
  v32 = 1;
  NewIrqla = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    v38 = WfpRaiseIrqlToDispatchLevel();
    v132 = v38;
    v133 = 1;
  }
  else
  {
    v38 = 1;
    v132 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v39 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v28 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v32 = 1;
    v40 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v39 + 3);
    v138 = v40;
    *((_BYTE *)gPerProcessorContext + 8 * v39 + 32) = 1;
    NewIrqla = 1;
    goto LABEL_13;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    v32 = 0;
  }
  else
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v138) )
    {
      v28 = ListEntry;
      goto LABEL_169;
    }
    v95 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v96 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v97 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v95 < *(_DWORD *)gIncomingValuesLookasideList )
      v97 = v95;
    v32 = 0;
    v98 = *(_QWORD *)(v96 + 8 * v97);
    if ( !*(_BYTE *)(v98 + 112) )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v96 + 8 * v97));
    ++*(_DWORD *)(v98 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v98) < *(_WORD *)(v98 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v98, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v98 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v98 + 56))(ListEntry, v98);
    }
    v28 = 0LL;
  }
  v138 = 0LL;
  ListEntry = 0LL;
  NewIrqla = 0;
  if ( v133 )
  {
    v32 = 0;
    if ( gWfpPerProContext )
    {
      v99 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v99 == 4 || *v99 == 5 )
        *v99 = 0;
    }
    KeLowerIrql(v38);
    NewIrqla = 0;
  }
LABEL_169:
  if ( v32 )
  {
LABEL_13:
    *(_QWORD *)&v41 = WfpAlePreClassify(a1, v28, a7, &a8, a11, &a12, &a22);
    v42 = v41;
    if ( (_QWORD)v41 )
      goto LABEL_94;
    v43 = ListEntry;
    v44 = *((_QWORD *)gPerProcessorContext + 9 * HIDWORD(KeGetPcr()[1].LockArray) + 5);
    memset(ListEntry, 0, 0x290uLL);
    v45 = v138;
    memset(v138, 0, 0x250uLL);
    memset((void *)v44, 0, 0x150uLL);
    v46 = a17;
    v47 = 0LL;
    v48 = v134;
    v29 = a17 == 0;
    *(_DWORD *)(v44 + 8) = 0;
    *(_BYTE *)(v44 + 72) = 0;
    if ( v29 )
      v46 = v44;
    v49 = *(_QWORD *)(a1 + 488);
    a17 = v46;
    LOWORD(v141[0]) = a2;
    HIDWORD(v141[0]) = *a3;
    v141[1] = v43;
    v156 = *(_QWORD *)(v49 + 16);
    v155 = *(unsigned __int16 *)(v49 + 10);
    LODWORD(v43[a3[1]].Next) = 12;
    *((_QWORD *)&v43[a3[1]].Next + 1) = &v155;
    if ( v134 )
    {
      v147 = *(_QWORD *)(v145 + 496) + 104LL;
      v146 = *(_DWORD *)(*(_QWORD *)(v145 + 496) + 48LL);
      v51 = *(void **)(*(_QWORD *)(v145 + 496) + 160LL);
      v100 = *(_QWORD *)(v145 + 728);
      if ( v100 )
        v140 = v100 + 104;
      else
        v140 = 0LL;
      v101 = *(_QWORD *)(v145 + 728);
      v47 = 0LL;
      if ( !v101 )
        goto LABEL_20;
      v102 = -1LL;
      do
        ++v102;
      while ( *(_WORD *)(v101 + 2 * v102 + 104) );
    }
    else
    {
      v50 = *(_QWORD *)(a1 + 496);
      v147 = v50 + 104;
      v146 = *(_DWORD *)(v50 + 48);
      v51 = *(void **)(v50 + 160);
      v52 = *(_QWORD *)(a1 + 728);
      if ( v52 )
        v140 = v52 + 104;
      else
        v140 = 0LL;
      if ( !v52 )
      {
LABEL_20:
        v139 = 0;
        goto LABEL_21;
      }
      v102 = -1LL;
      do
        ++v102;
      while ( *(_WORD *)(v52 + 2 * v102 + 104) );
    }
    v139 = 2 * v102 + 2;
LABEL_21:
    v53 = &gAleNullSid;
    if ( v51 )
      v53 = v51;
    LODWORD(v43[a3[39]].Next) = 12;
    *((_QWORD *)&v43[a3[39]].Next + 1) = &v139;
    *((_QWORD *)&v41 + 1) = &v146;
    LODWORD(v43[a3[2]].Next) = 16;
    *((_QWORD *)&v43[a3[2]].Next + 1) = &v146;
    LODWORD(v43[a3[37]].Next) = 13;
    *((_QWORD *)&v43[a3[37]].Next + 1) = v53;
    *(_QWORD *)&v41 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
    if ( (_QWORD)v41 )
    {
      *(_QWORD *)&v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v41 + 8) + 32LL), &v148);
      v47 = 0LL;
      v42 = v41;
      if ( (_QWORD)v41 )
        goto LABEL_116;
      v48 = v134;
    }
    LODWORD(v43[a3[38]].Next) = 12;
    *((_QWORD *)&v43[a3[38]].Next + 1) = &v148;
    v43[a3[3]] = *a7;
    LODWORD(v43[a3[41]].Next) = 20;
    *((_QWORD *)&v43[a3[41]].Next + 1) = a1 + 445;
    v54 = a12;
    if ( v137 || v48 )
    {
      v142 = (unsigned __int8)v136;
      v103 = INETADDR_ISLOOPBACK(OriginalRedirectRecordInList + 56, *((_QWORD *)&v41 + 1));
      v106 = a3[7];
      LOBYTE(v136) = v103;
      v107 = a11;
      LODWORD(v43[v106].Next) = *a11;
      if ( *v107 == 3 )
      {
        v108 = 4LL;
        if ( *v104 == 23 )
          v108 = v105;
        *((_DWORD *)&v43[a3[7]].Next + 2) = _byteswap_ulong(*(_DWORD *)((char *)v104 + v108));
      }
      else if ( *v107 == 11 )
      {
        v109 = 4LL;
        if ( *v104 == 23 )
          v109 = v105;
        *((_QWORD *)&v43[a3[7]].Next + 1) = (char *)v104 + v109;
      }
      LODWORD(v43[a3[43]].Next) = 20;
      *((_QWORD *)&v43[a3[43]].Next + 1) = OriginalRedirectRecordInList + 348;
      if ( a4 == 2 && a5 == 1 || a4 == 23 && a5 == 58 )
      {
LABEL_28:
        v56 = v143;
        LODWORD(v43[a3[6]].Next) = 1;
        *((_BYTE *)&v43[a3[6]].Next + 8) = a5;
        if ( *(_QWORD *)(v56 + 224) == v47 )
        {
          v57 = v144;
        }
        else
        {
          LODWORD(v43[a3[33]].Next) = 12;
          *((_QWORD *)&v43[a3[33]].Next + 1) = *(_QWORD *)(*(_QWORD *)(v56 + 224) + 64LL);
          v57 = *(unsigned __int8 *)(*(_QWORD *)(v56 + 224) + 2LL);
        }
        if ( *(_QWORD *)(v56 + 216) != v47 )
        {
          WfpAleQueryPeerTokenInformation(v56, &v154, &v153, v47);
          LODWORD(v47) = 0;
          if ( v153 )
          {
            v158 = v153 + 104;
            v157 = *(_DWORD *)(v153 + 48);
            LODWORD(v43[a3[9]].Next) = 16;
            *((_QWORD *)&v43[a3[9]].Next + 1) = &v157;
          }
          v56 = v143;
          if ( v154 )
          {
            v160 = v154 + 104;
            v159 = *(_DWORD *)(v154 + 48);
            LODWORD(v43[a3[10]].Next) = 16;
            *((_QWORD *)&v43[a3[10]].Next + 1) = &v159;
          }
        }
        v58 = v47;
        v59 = a15;
        v29 = a15 == 0;
        LODWORD(v43[a3[16]].Next) = 3;
        v60 = a1;
        if ( !v29 )
          v60 = v59;
        if ( v60 != -136 )
        {
          v61 = a1;
          if ( v59 )
            v61 = v59;
          v62 = *(_DWORD *)(v61 + 168);
          v63 = a1;
          v58 = 2 * (v62 & 1);
          if ( v59 )
            v63 = v59;
          if ( (*(_DWORD *)(v63 + 168) & 0x800) != 0 )
            v58 |= 0x10000u;
        }
        v64 = v58 | 1;
        v29 = (_BYTE)v136 == (unsigned __int8)v47;
        v65 = *(_DWORD *)(v56 + 36);
        if ( v29 )
          v64 = v58;
        v66 = v64 | 4;
        v67 = v66 | 0x10;
        if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
          v67 = v66;
        v68 = v67 | 0x4000;
        if ( !v57 )
          v68 = v67;
        v69 = v68 | 0x100000;
        if ( (v65 & 0x2000) == 0 )
          v69 = v68;
        v70 = v69 | 0x200000;
        if ( (v65 & 0x10000) == 0 )
          v70 = v69;
        *((_DWORD *)&v43[a3[16]].Next + 2) = v70;
        if ( v137 || v134 )
          *((_DWORD *)&v43[a3[16]].Next + 2) |= 0x2000000u;
        if ( (a5 != 1 || a4 != 2) && (a4 != 23 || a5 != 58) )
        {
          v71 = __ROR2__(a8, 8);
          LODWORD(v43[a3[5]].Next) = 2;
          *((_WORD *)&v43[a3[5]].Next + 4) = v71;
          LODWORD(v43[a3[42]].Next) = 20;
          *((_QWORD *)&v43[a3[42]].Next + 1) = a1 + 453;
          LODWORD(v43[a3[34]].Next) = 0;
          goto LABEL_55;
        }
        v87 = a13;
        LODWORD(v43[a3[5]].Next) = 2;
        *((_WORD *)&v43[a3[5]].Next + 4) = *(unsigned __int8 *)(v87 + 4);
        LODWORD(v43[a3[8]].Next) = 2;
        *((_WORD *)&v43[a3[8]].Next + 4) = *(unsigned __int8 *)(v87 + 5);
        LODWORD(v43[a3[34]].Next) = 2;
        v88 = 16LL * a3[34];
        *(_WORD *)((char *)&v43->Next + v88 + 8) = *(unsigned __int8 *)(v59 + 570);
        LOBYTE(v88) = *(_BYTE *)(v87 + 4);
        if ( a4 == 2 )
        {
          if ( (unsigned __int8)v88 > 0x12u || (v110 = 418049, !_bittest(&v110, v88)) )
          {
LABEL_55:
            v72 = a10;
            v73 = a20;
            LODWORD(v43[a3[4]].Next) = 1;
            *((_BYTE *)&v43[a3[4]].Next + 8) = a9;
            LODWORD(v43[a3[12]].Next) = 4;
            *((_QWORD *)&v43[a3[12]].Next + 1) = v72 + 2;
            LODWORD(v43[a3[13]].Next) = 3;
            *((_DWORD *)&v43[a3[13]].Next + 2) = v72[5][5];
            LODWORD(v43[a3[14]].Next) = 3;
            *((_DWORD *)&v43[a3[14]].Next + 2) = v72[5][6];
            LODWORD(v43[a3[19]].Next) = 3;
            *((_DWORD *)&v43[a3[19]].Next + 2) = *((_DWORD *)v72 + 2);
            if ( a23 )
            {
              v74 = 0LL;
              if ( a23 == 1 )
              {
                v75 = (int **)v73;
LABEL_58:
                AlepFillEdgeInterfaceRelatedFields(
                  v74,
                  a3,
                  v75,
                  a25,
                  v74,
                  a6,
                  a24,
                  a21,
                  a21,
                  *(_DWORD *)(v56 + 300),
                  a22,
                  (__int64)v43);
                if ( v73 )
                {
                  LODWORD(v43[a3[35]].Next) = 4;
                  *((_QWORD *)&v43[a3[35]].Next + 1) = v73 + 72;
                }
                else
                {
                  LODWORD(v43[a3[35]].Next) = 0;
                }
                LODWORD(v43[a3[40]].Next) = 3;
                *((_DWORD *)&v43[a3[40]].Next + 2) = **v72;
                if ( *(_DWORD *)(a1 + 688) == 1 )
                  HIDWORD(v45->Next) |= 0x80000u;
                LODWORD(v45->Next) |= 0x80u;
                *((_QWORD *)&v45->Next + 1) = &v150;
                LODWORD(v45->Next) |= 0x20u;
                v45[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
                LODWORD(v45->Next) |= 0x800u;
                v76 = a18;
                LODWORD(v45[5].Next) = **v72;
                LODWORD(v45->Next) |= 4u;
                *((_DWORD *)&v45[2].Next + 2) = v76;
                LODWORD(v45->Next) |= 0x400u;
                *((_DWORD *)&v45[2].Next + 3) = a19;
                v77 = *(_QWORD *)(a1 + 488);
                v162 = *(_QWORD *)(v77 + 16);
                v161 = *(unsigned __int16 *)(v77 + 10);
                LODWORD(v45->Next) |= 8u;
                v45[3].Next = (_SLIST_ENTRY *)&v161;
                LODWORD(v45->Next) |= 0x10u;
                v78 = a14;
                *((_QWORD *)&v45[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
                LODWORD(v45->Next) |= 2u;
                v79 = a27;
                v45[2].Next = (_SLIST_ENTRY *)v78;
                LODWORD(v45->Next) |= 0x4000u;
                *((_QWORD *)&v45[6].Next + 1) = a17;
                LODWORD(v45->Next) |= 0x40000u;
                *((_DWORD *)&v45[8].Next + 3) = a23;
                if ( v79 )
                {
                  LODWORD(v45->Next) |= 0x20000000u;
                  v45[13].Next = (_SLIST_ENTRY *)(v79 + 56);
                  if ( *(_DWORD *)(v79 + 312) )
                  {
                    LODWORD(v45->Next) |= 0x10000000u;
                    *((_DWORD *)&v45[12].Next + 3) = *(_DWORD *)(v79 + 312);
                  }
                  LODWORD(v45->Next) |= 0x40000000u;
                  *((_QWORD *)&v45[13].Next + 1) = v79;
                }
                v80 = a26;
                if ( a15 )
                {
                  v150 = a15;
                }
                else
                {
                  v150 = a1;
                  if ( a26 )
                  {
                    v79 = *(_QWORD *)(a1 + 552);
                    if ( v79 )
                      EndpointHandle = WfpAleQueryEndpointHandle(v79);
                    else
                      EndpointHandle = 0LL;
                    *(_QWORD *)(v80 + 48) = EndpointHandle;
                  }
                }
                LOBYTE(v151) = 0;
                if ( v80 )
                {
                  LODWORD(v45->Next) |= 0x8000u;
                  v45[7].Next = *(_SLIST_ENTRY **)v80;
                  if ( *(_QWORD *)(v80 + 48) )
                  {
                    LODWORD(v45->Next) |= 0x4000000u;
                    v45[12].Next = *(_SLIST_ENTRY **)(v80 + 48);
                  }
                  if ( *(_DWORD *)(v80 + 8) )
                  {
                    LODWORD(v45->Next) |= 0x20000u;
                    *((_DWORD *)&v45[7].Next + 2) = *(_DWORD *)(v80 + 8);
                  }
                  if ( *(_QWORD *)(v80 + 16) )
                  {
                    LODWORD(v45->Next) |= 0x10000u;
                    v45[8].Next = *(_SLIST_ENTRY **)(v80 + 16);
                    *((_DWORD *)&v45[8].Next + 2) = *(_DWORD *)(v80 + 24);
                  }
                  if ( *(_QWORD *)(v80 + 32) )
                  {
                    LODWORD(v45->Next) |= 0x800000u;
                    v45[9].Next = *(_SLIST_ENTRY **)(v80 + 32);
                    *((_DWORD *)&v45[9].Next + 2) = *(_DWORD *)(v80 + 40);
                  }
                }
                if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
                  *((_QWORD *)&v45[31].Next + 1) = *(_QWORD *)(a1 + 320);
                v42 = 0LL;
                if ( a16 )
                {
                  *(_DWORD *)a28 = 4097;
                }
                else
                {
                  v81 = KfdClassify(LOWORD(v141[0]), v141, v45, a25, 0LL, a28);
                  if ( v81 )
                  {
                    v111 = v81;
                    v112 = "KfdClassify";
                    goto LABEL_211;
                  }
                  v79 = *((_QWORD *)&v45[6].Next + 1);
                  if ( v79 && *(_BYTE *)(v79 + 73) )
                  {
                    if ( !*(_DWORD *)(v79 + 8) )
                      v79 = *(_QWORD *)(v79 + 328);
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v79 + 76), 0xFFFFFFFF) == 1 )
                    {
                      v114 = *(void (__fastcall **)(__int64, _QWORD))(v79 + 24);
                      *(_BYTE *)(v79 + 73) = 0;
                      v114(v79, 0LL);
                    }
                    v113 = WfpReportSysErrorAsNtStatus(v79, (int)"WfpAleClassify", 259);
                    v45 = v138;
                    v43 = ListEntry;
LABEL_212:
                    v42 = v113;
                    if ( v113 && (_DWORD)v113 != 259 )
                    {
                      *(_QWORD *)&v41 = WfpShimIndicateDiscardGeneral(LOWORD(v141[0]), (int)v141, (int)v45, a25, 0, a28);
LABEL_83:
                      if ( !v42 )
                      {
                        v83 = a28;
                        if ( *(_DWORD *)a28 != 4097 && (v137 || v134) )
                        {
                          if ( v142 )
                            *((_DWORD *)&v43[a3[16]].Next + 2) |= 1u;
                          v116 = &gAleNullSid;
                          v117 = &v43[a3[16]].Next + 1;
                          *v117 &= ~0x2000000u;
                          v118 = *(_QWORD *)(a1 + 496);
                          v147 = v118 + 104;
                          v146 = *(_DWORD *)(v118 + 48);
                          LODWORD(v43[a3[2]].Next) = 16;
                          *((_QWORD *)&v43[a3[2]].Next + 1) = &v146;
                          if ( *(_QWORD *)(*(_QWORD *)(a1 + 496) + 160LL) )
                            v116 = *(void **)(*(_QWORD *)(a1 + 496) + 160LL);
                          LODWORD(v43[a3[37]].Next) = 13;
                          *((_QWORD *)&v43[a3[37]].Next + 1) = v116;
                          v119 = *(_QWORD *)(a1 + 728);
                          if ( v119 )
                            v140 = v119 + 104;
                          else
                            v140 = 0LL;
                          if ( v119 )
                          {
                            v120 = -1LL;
                            do
                              ++v120;
                            while ( *(_WORD *)(v119 + 2 * v120 + 104) );
                            v139 = 2 * v120 + 2;
                          }
                          else
                          {
                            v139 = 0;
                          }
                          v121 = a16;
                          LODWORD(v43[a3[39]].Next) = 12;
                          *((_QWORD *)&v43[a3[39]].Next + 1) = &v139;
                          LODWORD(v43[a3[38]].Next) = 12;
                          *((_QWORD *)&v43[a3[38]].Next + 1) = &v148;
                          v122 = __ROR2__(a12, 8);
                          v43[a3[7]] = *(PSLIST_ENTRY)a11;
                          LODWORD(v43[a3[8]].Next) = 2;
                          *((_WORD *)&v43[a3[8]].Next + 4) = v122;
                          LODWORD(v43[a3[43]].Next) = 20;
                          *((_QWORD *)&v43[a3[43]].Next + 1) = a1 + 461;
                          LODWORD(v43[a3[44]].Next) = 20;
                          v123 = a25;
                          *((_QWORD *)&v43[a3[44]].Next + 1) = a1 + 469;
                          *(_QWORD *)&v41 = WfpAleClassify((unsigned __int16 *)v141, (__int64)v45, v123, v121, 0LL, v83);
                          v42 = v41;
                        }
                        if ( v42 )
                          goto LABEL_116;
                        if ( *(_DWORD *)(a1 + 24) == 6 )
                        {
                          *(_QWORD *)&v41 = *(unsigned int *)(a1 + 32);
                          if ( (v41 & 0x10) == 0 )
                            goto LABEL_116;
                        }
                        v84 = a15;
                        v85 = *(_BYTE *)(a15 + 500);
                        if ( v85 == 1 && LODWORD(v45[21].Next) == 3 )
                        {
                          v41 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
                          *(_DWORD *)(a15 + 540) = *((_DWORD *)&v45[21].Next + 2);
                          _InterlockedExchange64((volatile __int64 *)(v84 + 552), *((_QWORD *)&v41 + 1) >> 11);
                        }
                        else if ( (v85 & 2) != 0 )
                        {
                          v38 = v132;
                          if ( LODWORD(v45[22].Next) == 3 )
                          {
                            v41 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
                            *(_DWORD *)(a15 + 540) = *((_DWORD *)&v45[22].Next + 2);
                            _InterlockedExchange64((volatile __int64 *)(v84 + 552), *((_QWORD *)&v41 + 1) >> 11);
                          }
                          goto LABEL_93;
                        }
                        v38 = v132;
LABEL_93:
                        v32 = NewIrqla;
                        goto LABEL_94;
                      }
                      *(_QWORD *)&v41 = WfpReportError(v42, (int)"WfpAleClassify");
LABEL_116:
                      v32 = NewIrqla;
                      v38 = v132;
                      goto LABEL_94;
                    }
LABEL_80:
                    v82 = 0LL;
                    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
                      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
                    {
                      v82 = 16LL;
                    }
                    *(_QWORD *)&v41 = KfdIsDiagnoseEventEnabled(0LL, v82);
                    if ( (_DWORD)v41 )
                    {
                      if ( a25 )
                        v115 = *(_QWORD *)(a25 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                      else
                        v115 = *((_QWORD *)&v45[31].Next + 1);
                      *(_QWORD *)&v41 = IndicateAleSuccessAudit(
                                          LOWORD(v141[0]),
                                          (unsigned int)v141,
                                          (_DWORD)v45,
                                          *(_QWORD *)(a28 + 16),
                                          v115);
                    }
                    goto LABEL_83;
                  }
                  if ( *(_DWORD *)a28 != 4097 )
                    goto LABEL_80;
                }
                v111 = -1073741790;
                v112 = "WfpAleClassify";
LABEL_211:
                v113 = WfpReportSysErrorAsNtStatus(v79, (int)v112, v111);
                goto LABEL_212;
              }
            }
            else
            {
              v74 = v73;
            }
            v75 = 0LL;
            goto LABEL_58;
          }
        }
        else if ( (unsigned __int8)(v88 + 0x80) > 1u )
        {
          goto LABEL_55;
        }
        LODWORD(v45->Next) |= 0x8000000u;
        *((_DWORD *)&v45[12].Next + 2) = *(_DWORD *)v87;
        goto LABEL_55;
      }
      LODWORD(v43[a3[8]].Next) = 2;
      *((_WORD *)&v43[a3[8]].Next + 4) = __ROR2__(v104[1], 8);
      v55 = OriginalRedirectRecordInList + 356;
      LODWORD(v43[a3[44]].Next) = 20;
    }
    else
    {
      v43[a3[7]] = *(PSLIST_ENTRY)a11;
      LODWORD(v43[a3[8]].Next) = 2;
      *((_WORD *)&v43[a3[8]].Next + 4) = __ROR2__(v54, 8);
      LODWORD(v43[a3[43]].Next) = 20;
      *((_QWORD *)&v43[a3[43]].Next + 1) = a1 + 461;
      v55 = a1 + 469;
      LODWORD(v43[a3[44]].Next) = 20;
    }
    *((_QWORD *)&v43[a3[44]].Next + 1) = v55;
    goto LABEL_28;
  }
  *(_QWORD *)&v41 = WfpReportSysErrorAsNtStatus(v94, (int)"WfpAlepReauthorizeOutboundConnection", -1073741670);
  v42 = v41;
LABEL_94:
  if ( v149 )
    *(_QWORD *)&v41 = WfpPoolFree(&v149);
  if ( v145 )
    *(_QWORD *)&v41 = KfdAleReleaseFlowHandleForFlow(v145);
  if ( v32 )
  {
    LODWORD(v41) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( ListEntry == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * v41 + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * v41 + 32) = 0;
    }
    else
    {
      v124 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v125 = *((_QWORD *)gMetadataLookasideList + 4);
      v126 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v124 < *(_DWORD *)gMetadataLookasideList )
        v126 = v124;
      v127 = *(_QWORD *)(v125 + 8 * v126);
      if ( !*(_BYTE *)(v127 + 112) )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v125 + 8 * v126));
      ++*(_DWORD *)(v127 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v127) < *(_WORD *)(v127 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v127, v138);
      }
      else
      {
        ++*(_DWORD *)(v127 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v127 + 56))(v138, v127);
      }
      v128 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v129 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v130 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v128 < *(_DWORD *)gIncomingValuesLookasideList )
        v130 = v128;
      v131 = *(_QWORD *)(v129 + 8 * v130);
      if ( !*(_BYTE *)(v131 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v129 + 8 * v130));
      ++*(_DWORD *)(v131 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v131) < *(_WORD *)(v131 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v131, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v131 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v131 + 56))(ListEntry, v131);
      }
    }
    if ( v133 )
    {
      if ( gWfpPerProContext )
      {
        v91 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v91 == 5 || *v91 == 4 )
          *v91 = 0;
      }
      KeLowerIrql(v38);
    }
  }
  if ( v42 )
    WfpReportError(v42, (int)"WfpAlepReauthorizeOutboundConnection");
  return v42;
}
