/*
 * XREFs of WfpAlepReauthorizeOutboundConnection @ 0x1C0056B0C
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C00568BC (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0018F70 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlePreClassify @ 0x1C0019580 (WfpAlePreClassify.c)
 *     WfpAleQueryEndpointHandle @ 0x1C001AA94 (WfpAleQueryEndpointHandle.c)
 *     WfpAleClassify @ 0x1C005753C (WfpAleClassify.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C005763C (WfpShimGetStorageForClassifyValues.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0142580 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C014D25C (WfpAleQueryPeerTokenInformation.c)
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
        _DWORD *a28)
{
  bool v28; // zf
  __int64 v29; // rdx
  char v32; // bl
  __int64 OriginalRedirectRecordInList; // r13
  int v34; // ecx
  int v35; // ecx
  __int64 v36; // rcx
  unsigned __int128 v37; // rax
  __int64 v38; // r12
  PSLIST_ENTRY v39; // rdi
  __int64 v40; // rbx
  PSLIST_ENTRY v41; // rsi
  __int64 v42; // rax
  int v43; // r10d
  __int64 v44; // rcx
  __int64 v45; // rcx
  void *v46; // rdx
  __int64 v47; // rcx
  void *v48; // rcx
  __int64 v49; // rax
  int v50; // r11d
  int v51; // r9d
  __int16 v52; // r8
  __int16 v53; // cx
  __int64 v54; // rcx
  __int64 v55; // r9
  int v56; // r13d
  int v57; // ecx
  __int64 v58; // r8
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rax
  int v62; // ecx
  int v63; // eax
  __int16 v64; // cx
  _DWORD **v65; // r12
  int v66; // r13d
  __int64 v67; // rbx
  __int64 v68; // rcx
  int **v69; // r8
  int v70; // r9d
  int v71; // eax
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // r13
  __int64 v76; // rbx
  _DWORD *v77; // rbx
  int v78; // r9d
  char v79; // al
  __int64 v81; // rdx
  __int64 v82; // rax
  int v83; // eax
  __int64 v84; // r8
  __int64 v85; // rax
  __int64 v86; // rax
  __int64 v87; // rcx
  __int64 v88; // rax
  _DWORD *v89; // rdx
  unsigned int *v90; // rax
  __int64 v91; // rcx
  int v92; // ecx
  __int64 v93; // rcx
  __int64 EndpointHandle; // rax
  void *v95; // rdx
  _DWORD *v96; // roff
  __int64 v97; // rcx
  __int64 v98; // rcx
  __int64 v99; // rax
  int v100; // r8d
  __int16 v101; // cx
  __int64 v102; // rax
  __int64 v103; // rbx
  __int64 v104; // rax
  __int64 v105; // rbx
  _DWORD *v106; // rcx
  char v107; // [rsp+60h] [rbp-A0h] BYREF
  KIRQL NewIrql[3]; // [rsp+61h] [rbp-9Fh] BYREF
  int v109; // [rsp+64h] [rbp-9Ch]
  int v110; // [rsp+68h] [rbp-98h]
  int v111; // [rsp+6Ch] [rbp-94h]
  int v112; // [rsp+70h] [rbp-90h] BYREF
  __int64 v113; // [rsp+78h] [rbp-88h]
  int v114; // [rsp+80h] [rbp-80h]
  PSLIST_ENTRY v115; // [rsp+88h] [rbp-78h] BYREF
  __int64 v116; // [rsp+90h] [rbp-70h]
  __int64 v117; // [rsp+A0h] [rbp-60h]
  PSLIST_ENTRY ListEntry; // [rsp+A8h] [rbp-58h] BYREF
  int v119; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v120; // [rsp+B8h] [rbp-48h]
  _QWORD v121[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v122; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v123; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v124; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v125; // [rsp+E8h] [rbp-18h]
  __int64 v126; // [rsp+F0h] [rbp-10h]
  __int64 v127; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v128; // [rsp+100h] [rbp+0h] BYREF
  int v129; // [rsp+108h] [rbp+8h] BYREF
  __int64 v130; // [rsp+110h] [rbp+10h]
  int v131; // [rsp+118h] [rbp+18h] BYREF
  __int64 v132; // [rsp+120h] [rbp+20h]
  int v133; // [rsp+128h] [rbp+28h] BYREF
  __int64 v134; // [rsp+130h] [rbp+30h]
  int v135; // [rsp+138h] [rbp+38h] BYREF
  __int64 v136; // [rsp+140h] [rbp+40h]
  char StorageForClassifyValues; // [rsp+190h] [rbp+90h]

  v28 = *(_DWORD *)(a1 + 24) == 6;
  v29 = 0LL;
  v117 = 0LL;
  v122 = 0;
  v123 = 0LL;
  v32 = 0;
  LOWORD(v121[0]) = 0;
  OriginalRedirectRecordInList = 0LL;
  memset((char *)v121 + 4, 0, 12);
  v107 = 0;
  v124 = 0LL;
  v125 = 0LL;
  v126 = 0LL;
  v114 = 0;
  if ( !v28 || (v83 = *(_DWORD *)(a1 + 32), (v83 & 0x10) != 0) )
  {
    v116 = a15;
    LOBYTE(v109) = HIBYTE(*(_DWORD *)(a15 + 32)) & 1;
  }
  else
  {
    v116 = a1;
    v109 = HIBYTE(v83) & 1;
  }
  v34 = *(_DWORD *)(a1 + 36);
  if ( (v34 & 0x10000) == 0 || (v34 & 0x2000) != 0 && (*(_DWORD *)(a1 + 32) & 0x1000000) != 0 )
  {
    if ( (v34 & 0x12000) == 0x2000 )
      OriginalRedirectRecordInList = *(_QWORD *)(a1 + 432);
  }
  else
  {
    v36 = *(_QWORD *)(a1 + 432);
    if ( !v36 )
    {
      v84 = 3221225506LL;
      *a28 = 4097;
LABEL_116:
      *(_QWORD *)&v37 = WfpReportSysErrorAsNtStatus(v36, "WfpAlepReauthorizeOutboundConnection", v84);
      v38 = v37;
      goto LABEL_85;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v36);
    v85 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 368));
    v117 = v85;
    v29 = v85;
    if ( v85 )
      OriginalRedirectRecordInList = *(_QWORD *)(v85 + 432);
  }
  v35 = *(_DWORD *)(a1 + 36);
  if ( (v35 & 0x12000) != 0x2000 || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0 || (v110 = 1, !OriginalRedirectRecordInList) )
    v110 = 0;
  if ( (v35 & 0x10000) == 0
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || !v29
    || (v111 = 1, !OriginalRedirectRecordInList) )
  {
    v111 = 0;
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v115, &ListEntry, &v107, NewIrql);
  v32 = StorageForClassifyValues;
  if ( !StorageForClassifyValues )
  {
    v84 = 3221225626LL;
    goto LABEL_116;
  }
  *(_QWORD *)&v37 = WfpAlePreClassify(a1, v115, a7, &a8, a11, &a12, &a22);
  v38 = v37;
  if ( (_QWORD)v37 )
    goto LABEL_85;
  v39 = v115;
  v40 = *((_QWORD *)gPerProcessorContext + 9 * HIDWORD(KeGetPcr()[1].LockArray) + 5);
  memset(v115, 0, 0x290uLL);
  v41 = ListEntry;
  memset(ListEntry, 0, 0x250uLL);
  memset((void *)v40, 0, 0x150uLL);
  v42 = a17;
  v43 = v111;
  v28 = a17 == 0;
  *(_DWORD *)(v40 + 8) = 0;
  *(_BYTE *)(v40 + 72) = 0;
  if ( v28 )
    v42 = v40;
  v44 = *(_QWORD *)(a1 + 488);
  a17 = v42;
  LOWORD(v121[0]) = a2;
  HIDWORD(v121[0]) = *a3;
  v121[1] = v39;
  v130 = *(_QWORD *)(v44 + 16);
  v129 = *(unsigned __int16 *)(v44 + 10);
  LODWORD(v39[a3[1]].Next) = 12;
  *((_QWORD *)&v39[a3[1]].Next + 1) = &v129;
  if ( v43 )
  {
    v120 = *(_QWORD *)(v117 + 496) + 104LL;
    v119 = *(_DWORD *)(*(_QWORD *)(v117 + 496) + 48LL);
    v46 = *(void **)(*(_QWORD *)(v117 + 496) + 160LL);
    v86 = *(_QWORD *)(v117 + 728);
    if ( v86 )
      v113 = v86 + 96;
    else
      v113 = 0LL;
    v87 = *(_QWORD *)(v117 + 728);
    if ( !v87 )
      goto LABEL_18;
    v88 = -1LL;
    do
      ++v88;
    while ( *(_WORD *)(v87 + 2 * v88 + 96) );
  }
  else
  {
    v45 = *(_QWORD *)(a1 + 496);
    v120 = v45 + 104;
    v119 = *(_DWORD *)(v45 + 48);
    v46 = *(void **)(v45 + 160);
    v47 = *(_QWORD *)(a1 + 728);
    if ( v47 )
      v113 = v47 + 96;
    else
      v113 = 0LL;
    if ( !v47 )
    {
LABEL_18:
      v112 = 0;
      goto LABEL_19;
    }
    v88 = -1LL;
    do
      ++v88;
    while ( *(_WORD *)(v47 + 2 * v88 + 96) );
  }
  v112 = 2 * v88 + 2;
LABEL_19:
  v48 = &gAleNullSid;
  if ( v46 )
    v48 = v46;
  LODWORD(v39[a3[39]].Next) = 12;
  *((_QWORD *)&v39[a3[39]].Next + 1) = &v112;
  LODWORD(v39[a3[2]].Next) = 16;
  *((_QWORD *)&v39[a3[2]].Next + 1) = &v119;
  LODWORD(v39[a3[37]].Next) = 13;
  *((_QWORD *)&v39[a3[37]].Next + 1) = v48;
  v49 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
  if ( v49 )
  {
    *(_QWORD *)&v37 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v49 + 8) + 32LL), &v122);
    v38 = v37;
    if ( (_QWORD)v37 )
      goto LABEL_84;
    v43 = v111;
  }
  v50 = v110;
  v51 = 20;
  v52 = 23;
  LODWORD(v39[a3[38]].Next) = 12;
  *((_QWORD *)&v39[a3[38]].Next + 1) = &v122;
  v39[a3[3]] = *a7;
  LODWORD(v39[a3[41]].Next) = 20;
  *((_QWORD *)&v39[a3[41]].Next + 1) = a1 + 445;
  if ( !v50 && !v43 )
  {
    v53 = __ROR2__(a12, 8);
    v39[a3[7]] = *(PSLIST_ENTRY)a11;
    LODWORD(v39[a3[8]].Next) = 2;
    *((_WORD *)&v39[a3[8]].Next + 4) = v53;
    LODWORD(v39[a3[43]].Next) = 20;
    *((_QWORD *)&v39[a3[43]].Next + 1) = a1 + 461;
    v54 = a1 + 469;
LABEL_25:
    LODWORD(v39[a3[44]].Next) = v51;
    *((_QWORD *)&v39[a3[44]].Next + 1) = v54;
    goto LABEL_26;
  }
  v114 = (unsigned __int8)v109;
  if ( *(_WORD *)(OriginalRedirectRecordInList + 56) == 23 )
    LOBYTE(v109) = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(OriginalRedirectRecordInList + 64));
  else
    LOBYTE(v109) = *(_BYTE *)(OriginalRedirectRecordInList + 60) == 127;
  v89 = a11;
  LODWORD(v39[a3[7]].Next) = *a11;
  if ( *v89 == 3 )
  {
    v90 = (unsigned int *)(OriginalRedirectRecordInList + 64);
    if ( *(_WORD *)(OriginalRedirectRecordInList + 56) != v52 )
      v90 = (unsigned int *)(OriginalRedirectRecordInList + 60);
    *((_DWORD *)&v39[a3[7]].Next + 2) = _byteswap_ulong(*v90);
  }
  else if ( *v89 == 11 )
  {
    v91 = OriginalRedirectRecordInList + 64;
    if ( *(_WORD *)(OriginalRedirectRecordInList + 56) != v52 )
      v91 = OriginalRedirectRecordInList + 60;
    *((_QWORD *)&v39[a3[7]].Next + 1) = v91;
  }
  LODWORD(v39[a3[43]].Next) = v51;
  *((_QWORD *)&v39[a3[43]].Next + 1) = OriginalRedirectRecordInList + 348;
  if ( (a4 != 2 || a5 != 1) && (a4 != v52 || a5 != 58) )
  {
    LODWORD(v39[a3[8]].Next) = 2;
    *((_WORD *)&v39[a3[8]].Next + 4) = __ROR2__(*(_WORD *)(OriginalRedirectRecordInList + 58), 8);
    v54 = OriginalRedirectRecordInList + 356;
    goto LABEL_25;
  }
LABEL_26:
  v55 = v116;
  LODWORD(v39[a3[6]].Next) = 1;
  *((_BYTE *)&v39[a3[6]].Next + 8) = a5;
  if ( *(_QWORD *)(v55 + 224) )
  {
    LODWORD(v39[a3[33]].Next) = 12;
    *((_QWORD *)&v39[a3[33]].Next + 1) = *(_QWORD *)(*(_QWORD *)(v55 + 224) + 64LL);
    v56 = *(unsigned __int8 *)(*(_QWORD *)(v55 + 224) + 2LL);
  }
  else
  {
    v56 = 0;
  }
  if ( *(_QWORD *)(v55 + 216) )
  {
    WfpAleQueryPeerTokenInformation(v55, &v128, &v127);
    if ( v127 )
    {
      v132 = v127 + 104;
      v131 = *(_DWORD *)(v127 + 48);
      LODWORD(v39[a3[9]].Next) = 16;
      *((_QWORD *)&v39[a3[9]].Next + 1) = &v131;
    }
    v55 = v116;
    v50 = v110;
    if ( v128 )
    {
      v134 = v128 + 104;
      v133 = *(_DWORD *)(v128 + 48);
      LODWORD(v39[a3[10]].Next) = 16;
      *((_QWORD *)&v39[a3[10]].Next + 1) = &v133;
    }
  }
  v57 = 0;
  v58 = a15;
  LODWORD(v39[a3[16]].Next) = 3;
  v59 = v58 + 136;
  if ( !v58 )
    v59 = a1 + 136;
  if ( v59 )
  {
    v60 = v58 + 136;
    if ( !v58 )
      v60 = a1 + 136;
    v28 = (*(_BYTE *)(v60 + 32) & 1) == 0;
    v61 = v58 + 136;
    if ( !v28 )
      v57 = 2;
    if ( !v58 )
      v61 = a1 + 136;
    if ( (*(_DWORD *)(v61 + 32) & 0x800) != 0 )
      v57 |= 0x10000u;
  }
  if ( (_BYTE)v109 )
    v57 |= 1u;
  v62 = v57 | 4;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    v62 |= 0x10u;
  if ( v56 )
    v62 |= 0x4000u;
  v63 = *(_DWORD *)(v55 + 36);
  if ( (v63 & 0x2000) != 0 )
    v62 |= 0x100000u;
  if ( (v63 & 0x10000) != 0 )
    v62 |= 0x200000u;
  *((_DWORD *)&v39[a3[16]].Next + 2) = v62;
  if ( v50 || v111 )
    *((_DWORD *)&v39[a3[16]].Next + 2) |= 0x2000000u;
  if ( (a4 != 2 || a5 != 1) && (a4 != 23 || a5 != 58) )
  {
    v64 = __ROR2__(a8, 8);
    LODWORD(v39[a3[5]].Next) = 2;
    *((_WORD *)&v39[a3[5]].Next + 4) = v64;
    LODWORD(v39[a3[42]].Next) = 20;
    *((_QWORD *)&v39[a3[42]].Next + 1) = a1 + 453;
    LODWORD(v39[a3[34]].Next) = 0;
    goto LABEL_56;
  }
  v81 = a13;
  LODWORD(v39[a3[5]].Next) = 2;
  *((_WORD *)&v39[a3[5]].Next + 4) = *(unsigned __int8 *)(v81 + 4);
  LODWORD(v39[a3[8]].Next) = 2;
  *((_WORD *)&v39[a3[8]].Next + 4) = *(unsigned __int8 *)(v81 + 5);
  LODWORD(v39[a3[34]].Next) = 2;
  v82 = 16LL * a3[34];
  *(_WORD *)((char *)&v39->Next + v82 + 8) = *(unsigned __int8 *)(v58 + 570);
  LOBYTE(v82) = *(_BYTE *)(v81 + 4);
  if ( a4 != 2 )
  {
    if ( (unsigned __int8)(v82 + 0x80) > 1u )
      goto LABEL_56;
LABEL_162:
    LODWORD(v41->Next) |= 0x8000000u;
    *((_DWORD *)&v41[12].Next + 2) = *(_DWORD *)v81;
    goto LABEL_56;
  }
  if ( (unsigned __int8)v82 <= 0x12u )
  {
    v92 = 418049;
    if ( _bittest(&v92, v82) )
      goto LABEL_162;
  }
LABEL_56:
  v65 = a10;
  v66 = a23;
  v67 = a20;
  LODWORD(v39[a3[4]].Next) = 1;
  *((_BYTE *)&v39[a3[4]].Next + 8) = a9;
  LODWORD(v39[a3[12]].Next) = 4;
  *((_QWORD *)&v39[a3[12]].Next + 1) = v65 + 2;
  LODWORD(v39[a3[13]].Next) = 3;
  *((_DWORD *)&v39[a3[13]].Next + 2) = v65[5][5];
  LODWORD(v39[a3[14]].Next) = 3;
  *((_DWORD *)&v39[a3[14]].Next + 2) = v65[5][6];
  LODWORD(v39[a3[19]].Next) = 3;
  *((_DWORD *)&v39[a3[19]].Next + 2) = *((_DWORD *)v65 + 2);
  if ( !v66 )
  {
    v68 = v67;
LABEL_58:
    v69 = 0LL;
    goto LABEL_59;
  }
  v68 = 0LL;
  v69 = (int **)v67;
  if ( v66 != 1 )
    goto LABEL_58;
LABEL_59:
  AlepFillEdgeInterfaceRelatedFields(
    v68,
    a3,
    v69,
    a25,
    v68,
    a6,
    a24,
    a21,
    a21,
    *(_DWORD *)(v55 + 300),
    a22,
    (__int64)v39);
  if ( v67 )
  {
    LODWORD(v39[a3[35]].Next) = 4;
    *((_QWORD *)&v39[a3[35]].Next + 1) = v67 + 72;
  }
  else
  {
    LODWORD(v39[a3[35]].Next) = 0;
  }
  LODWORD(v39[a3[40]].Next) = 3;
  *((_DWORD *)&v39[a3[40]].Next + 2) = **v65;
  if ( *(_DWORD *)(a1 + 688) == 1 )
    HIDWORD(v41->Next) |= 0x80000u;
  LODWORD(v41->Next) |= 0x80u;
  *((_QWORD *)&v41->Next + 1) = &v124;
  LODWORD(v41->Next) |= 0x20u;
  v41[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
  LODWORD(v41->Next) |= 0x800u;
  v71 = a18;
  LODWORD(v41[5].Next) = **v65;
  LODWORD(v41->Next) |= 4u;
  *((_DWORD *)&v41[2].Next + 2) = v71;
  LODWORD(v41->Next) |= 0x400u;
  *((_DWORD *)&v41[2].Next + 3) = a19;
  v72 = *(_QWORD *)(a1 + 488);
  v136 = *(_QWORD *)(v72 + 16);
  v135 = *(unsigned __int16 *)(v72 + 10);
  LODWORD(v41->Next) |= 8u;
  v41[3].Next = (_SLIST_ENTRY *)&v135;
  LODWORD(v41->Next) |= 0x10u;
  v73 = a14;
  *((_QWORD *)&v41[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  LODWORD(v41->Next) |= 2u;
  v74 = a27;
  v41[2].Next = (_SLIST_ENTRY *)v73;
  LODWORD(v41->Next) |= 0x4000u;
  *((_QWORD *)&v41[6].Next + 1) = a17;
  LODWORD(v41->Next) |= 0x40000u;
  *((_DWORD *)&v41[8].Next + 3) = v66;
  if ( v74 )
  {
    LODWORD(v41->Next) |= 0x20000000u;
    v41[13].Next = (_SLIST_ENTRY *)(v74 + 56);
    if ( *(_DWORD *)(v74 + 312) )
    {
      LODWORD(v41->Next) |= 0x10000000u;
      *((_DWORD *)&v41[12].Next + 3) = *(_DWORD *)(v74 + 312);
    }
    LODWORD(v41->Next) |= 0x40000000u;
    *((_QWORD *)&v41[13].Next + 1) = v74;
  }
  v75 = a15;
  v76 = a26;
  if ( a15 )
  {
    v124 = a15;
  }
  else
  {
    v124 = a1;
    if ( a26 )
    {
      v93 = *(_QWORD *)(a1 + 552);
      if ( v93 )
        EndpointHandle = WfpAleQueryEndpointHandle(v93);
      else
        EndpointHandle = 0LL;
      *(_QWORD *)(v76 + 48) = EndpointHandle;
    }
  }
  LOBYTE(v125) = 0;
  if ( v76 )
  {
    LODWORD(v41->Next) |= 0x8000u;
    v41[7].Next = *(_SLIST_ENTRY **)v76;
    if ( *(_QWORD *)(v76 + 48) )
    {
      LODWORD(v41->Next) |= 0x4000000u;
      v41[12].Next = *(_SLIST_ENTRY **)(v76 + 48);
    }
    if ( *(_DWORD *)(v76 + 8) )
    {
      LODWORD(v41->Next) |= 0x20000u;
      *((_DWORD *)&v41[7].Next + 2) = *(_DWORD *)(v76 + 8);
    }
    if ( *(_QWORD *)(v76 + 16) )
    {
      LODWORD(v41->Next) |= 0x10000u;
      v41[8].Next = *(_SLIST_ENTRY **)(v76 + 16);
      *((_DWORD *)&v41[8].Next + 2) = *(_DWORD *)(v76 + 24);
    }
    if ( *(_QWORD *)(v76 + 32) )
    {
      LODWORD(v41->Next) |= 0x800000u;
      v41[9].Next = *(_SLIST_ENTRY **)(v76 + 32);
      *((_DWORD *)&v41[9].Next + 2) = *(_DWORD *)(v76 + 40);
    }
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    *((_QWORD *)&v41[31].Next + 1) = *(_QWORD *)(a1 + 320);
  v77 = a28;
  LOBYTE(v70) = a16;
  *(_QWORD *)&v37 = WfpAleClassify((unsigned int)v121, (_DWORD)v41, a25, v70, 0LL, (__int64)a28);
  v38 = v37;
  if ( (_QWORD)v37 )
    goto LABEL_84;
  if ( *v77 != 4097 && (v110 || v111) )
  {
    if ( v114 )
      *((_DWORD *)&v39[a3[16]].Next + 2) |= 1u;
    v95 = &gAleNullSid;
    v96 = &v39[a3[16]].Next + 1;
    *v96 &= ~0x2000000u;
    v97 = *(_QWORD *)(a1 + 496);
    v120 = v97 + 104;
    v119 = *(_DWORD *)(v97 + 48);
    LODWORD(v39[a3[2]].Next) = 16;
    *((_QWORD *)&v39[a3[2]].Next + 1) = &v119;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 496) + 160LL) )
      v95 = *(void **)(*(_QWORD *)(a1 + 496) + 160LL);
    LODWORD(v39[a3[37]].Next) = 13;
    *((_QWORD *)&v39[a3[37]].Next + 1) = v95;
    v98 = *(_QWORD *)(a1 + 728);
    v113 = v98 ? v98 + 96 : 0LL;
    if ( v98 )
    {
      v99 = -1LL;
      do
        ++v99;
      while ( *(_WORD *)(v98 + 2 * v99 + 96) );
      v112 = 2 * v99 + 2;
    }
    else
    {
      v112 = 0;
    }
    LOBYTE(v78) = a16;
    v100 = a25;
    LODWORD(v39[a3[39]].Next) = 12;
    *((_QWORD *)&v39[a3[39]].Next + 1) = &v112;
    LODWORD(v39[a3[38]].Next) = 12;
    *((_QWORD *)&v39[a3[38]].Next + 1) = &v122;
    v101 = __ROR2__(a12, 8);
    v39[a3[7]] = *(PSLIST_ENTRY)a11;
    LODWORD(v39[a3[8]].Next) = 2;
    *((_WORD *)&v39[a3[8]].Next + 4) = v101;
    LODWORD(v39[a3[43]].Next) = 20;
    *((_QWORD *)&v39[a3[43]].Next + 1) = a1 + 461;
    LODWORD(v39[a3[44]].Next) = 20;
    *((_QWORD *)&v39[a3[44]].Next + 1) = a1 + 469;
    *(_QWORD *)&v37 = WfpAleClassify((unsigned int)v121, (_DWORD)v41, v100, v78, 0LL, (__int64)v77);
    v38 = v37;
    if ( (_QWORD)v37 )
      goto LABEL_84;
  }
  if ( *(_DWORD *)(a1 + 24) == 6 )
  {
    *(_QWORD *)&v37 = *(unsigned int *)(a1 + 32);
    if ( (v37 & 0x10) == 0 )
      goto LABEL_84;
  }
  v79 = *(_BYTE *)(v75 + 500);
  if ( v79 == 1 && LODWORD(v41[21].Next) == 3 )
  {
    v37 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
    *(_DWORD *)(v75 + 540) = *((_DWORD *)&v41[21].Next + 2);
    _InterlockedExchange64((volatile __int64 *)(v75 + 552), *((_QWORD *)&v37 + 1) >> 11);
    goto LABEL_84;
  }
  if ( (v79 & 2) == 0 )
  {
LABEL_84:
    v32 = StorageForClassifyValues;
    goto LABEL_85;
  }
  v32 = StorageForClassifyValues;
  if ( LODWORD(v41[22].Next) == 3 )
  {
    v37 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
    *(_DWORD *)(v75 + 540) = *((_DWORD *)&v41[22].Next + 2);
    _InterlockedExchange64((volatile __int64 *)(v75 + 552), *((_QWORD *)&v37 + 1) >> 11);
  }
LABEL_85:
  if ( v123 )
    *(_QWORD *)&v37 = WfpPoolFree(&v123);
  if ( v117 )
    *(_QWORD *)&v37 = KfdAleReleaseFlowHandleForFlow(v117);
  if ( v32 )
  {
    LODWORD(v37) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( v115 == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * v37 + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * v37 + 32) = 0;
    }
    else
    {
      v102 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v102 >= *(_DWORD *)gMetadataLookasideList )
        v102 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v103 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v102);
      if ( !*(_BYTE *)(v103 + 112) )
        PplpLazyInitializeLookasideList(
          gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v102));
      ++*(_DWORD *)(v103 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v103) < *(_WORD *)(v103 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v103, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v103 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v103 + 56))(ListEntry, v103);
      }
      v104 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v104 >= *(_DWORD *)gIncomingValuesLookasideList )
        v104 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v105 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v104);
      if ( !*(_BYTE *)(v105 + 112) )
        PplpLazyInitializeLookasideList(
          gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v104));
      ++*(_DWORD *)(v105 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v105) < *(_WORD *)(v105 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v105, v115);
      }
      else
      {
        ++*(_DWORD *)(v105 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v105 + 56))(v115, v105);
      }
    }
    if ( v107 )
    {
      if ( gWfpPerProContext )
      {
        v106 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v106 == 4 || *v106 == 5 )
          *v106 = 0;
      }
      KeLowerIrql(NewIrql[0]);
    }
  }
  if ( v38 )
    WfpReportError(v38, "WfpAlepReauthorizeOutboundConnection");
  return v38;
}
