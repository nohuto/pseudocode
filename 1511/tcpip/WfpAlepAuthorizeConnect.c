/*
 * XREFs of WfpAlepAuthorizeConnect @ 0x1C001BB54
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C001D06C (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00012DC (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleDereferencePeerInformation @ 0x1C00012FC (WfpAleDereferencePeerInformation.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C000F720 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C001B41C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C001B7B0 (WfpAleProcessPostClassifySocketOptions.c)
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0052AE0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpAleClassify @ 0x1C0056EC4 (WfpAleClassify.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C0082424 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpRestructureHashtable @ 0x1C00A1FE4 (WfpRestructureHashtable.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01377E4 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C013B1D0 (AleFindOriginalRedirectRecordInList.c)
 *     AleGetOriginalAppId @ 0x1C013B1E4 (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C013D160 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C013E508 (WfpAleSecureSocketAdd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0144A3C (WfpAleQueryPeerTokenInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C0187AAC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C0187B48 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAlepAuthorizeConnect(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _SLIST_ENTRY *a5,
        __int16 a6,
        char a7,
        char a8,
        unsigned __int8 *a9,
        int *a10,
        __int16 a11,
        __int64 a12,
        __int64 a13,
        _SLIST_ENTRY *a14,
        int a15,
        KIRQL NewIrql,
        _SLIST_ENTRY *a17,
        _BYTE *a18,
        _SLIST_ENTRY *a19,
        __int64 a20)
{
  __int64 v22; // r14
  _SLIST_ENTRY *v23; // r13
  char v24; // di
  __int64 v25; // r12
  PSLIST_ENTRY v26; // rbx
  __int64 LayerCacheEpoch; // rax
  KIRQL v28; // r15
  _SLIST_ENTRY *v29; // rdi
  char v30; // r13
  __int64 CurrentIrql; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  int v35; // ecx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 OriginalRedirectRecordInList; // r13
  __int64 v41; // rax
  void *v42; // r11
  __int64 v43; // r8
  int v44; // ecx
  int v45; // r12d
  int v46; // r9d
  __int64 v47; // rcx
  __int64 v48; // rdx
  void *v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int16 v52; // cx
  __int16 v53; // r8
  int v54; // ecx
  unsigned int *v55; // rax
  __int64 v56; // rcx
  __int64 v57; // r10
  __int64 v58; // r13
  int v59; // r14d
  PVOID v60; // rcx
  __int64 v61; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v63; // r8
  int v64; // r12d
  __int64 v65; // r12
  int v66; // eax
  __int64 v67; // r8
  __int64 v68; // r9
  int v69; // edx
  __int64 v70; // rcx
  __int64 OriginalAppId; // rax
  __int64 v72; // r12
  int v73; // r8d
  int v74; // edx
  int v75; // ecx
  _SLIST_ENTRY *v76; // r12
  __int64 v77; // rcx
  __int64 *v78; // rcx
  __int64 v79; // r14
  __int64 v80; // rbx
  char *v81; // rdi
  int v82; // edx
  _DWORD *v83; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v84; // rcx
  __int64 v85; // rcx
  __int64 v86; // rax
  char v87; // r9
  volatile signed __int32 v88; // edx
  _SLIST_ENTRY *v89; // rcx
  int v90; // eax
  _SLIST_ENTRY *v91; // rax
  _SLIST_ENTRY *v92; // rax
  __int64 v93; // rcx
  unsigned int v94; // eax
  __int64 v95; // rcx
  __int64 v96; // r8
  const char *v97; // rdx
  void (*v98)(void); // rax
  __int64 v99; // rax
  __int64 v100; // rdx
  void *v101; // r8
  __int64 v102; // rcx
  __int16 v103; // cx
  _BYTE *v104; // rdi
  __int64 v105; // rcx
  int v106; // r9d
  __int64 v107; // rax
  PSLIST_ENTRY v108; // rcx
  _SLIST_ENTRY v109; // xmm1
  __int64 v110; // rax
  __int64 v111; // rbx
  __int64 v112; // rax
  __int64 v113; // rbx
  _DWORD *v114; // rcx
  KIRQL v116; // [rsp+68h] [rbp-A0h]
  char v117; // [rsp+69h] [rbp-9Fh]
  _SLIST_ENTRY *v118; // [rsp+70h] [rbp-98h]
  PSLIST_ENTRY ListEntry; // [rsp+78h] [rbp-90h] BYREF
  _SLIST_ENTRY *v120; // [rsp+80h] [rbp-88h] BYREF
  PSLIST_ENTRY v121; // [rsp+88h] [rbp-80h] BYREF
  int v122; // [rsp+90h] [rbp-78h]
  int v123; // [rsp+94h] [rbp-74h]
  _WORD v124[2]; // [rsp+98h] [rbp-70h] BYREF
  int v125; // [rsp+9Ch] [rbp-6Ch]
  _SLIST_ENTRY *v126; // [rsp+A0h] [rbp-68h]
  __int64 *v127; // [rsp+A8h] [rbp-60h]
  int v128; // [rsp+B0h] [rbp-58h]
  volatile signed __int32 *v129; // [rsp+B8h] [rbp-50h]
  __int64 *v130; // [rsp+C0h] [rbp-48h]
  int v131; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v132; // [rsp+D0h] [rbp-38h]
  _SLIST_ENTRY *v133; // [rsp+D8h] [rbp-30h] BYREF
  int v134; // [rsp+E0h] [rbp-28h] BYREF
  void *v135; // [rsp+E8h] [rbp-20h] BYREF
  PVOID Context; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v137; // [rsp+F8h] [rbp-10h] BYREF
  PSLIST_ENTRY v138; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v139[3]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v140; // [rsp+120h] [rbp+18h] BYREF
  int v141; // [rsp+128h] [rbp+20h] BYREF
  __int64 v142; // [rsp+130h] [rbp+28h]
  int v143; // [rsp+138h] [rbp+30h] BYREF
  __int64 v144; // [rsp+140h] [rbp+38h]
  int v145; // [rsp+148h] [rbp+40h] BYREF
  __int64 v146; // [rsp+150h] [rbp+48h]
  int v147; // [rsp+158h] [rbp+50h] BYREF
  __int64 v148; // [rsp+160h] [rbp+58h]
  int v149; // [rsp+168h] [rbp+60h] BYREF
  __int64 v150; // [rsp+170h] [rbp+68h]
  _QWORD v151[6]; // [rsp+180h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B0h] [rbp+A8h] BYREF
  char v153; // [rsp+208h] [rbp+100h]

  v22 = 0LL;
  v23 = 0LL;
  v120 = 0LL;
  v24 = 0;
  v25 = *(_QWORD *)(a1 + 416);
  v26 = 0LL;
  v127 = (__int64 *)v25;
  v117 = 0;
  v118 = 0LL;
  v134 = 0;
  v135 = 0LL;
  if ( NewIrql && v25 && (!*(_DWORD *)(v25 + 312) || !*(_QWORD *)(v25 + 320)) )
  {
    *(_DWORD *)a20 = 4097;
    LayerCacheEpoch = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizeConnect", 3221225506LL);
    v28 = NewIrql;
    v22 = LayerCacheEpoch;
    goto LABEL_39;
  }
  *(_WORD *)(a1 + 384) = a2;
  LayerCacheEpoch = KfdGetLayerCacheEpoch(a2, a1 + 376);
  if ( a15 && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 && !gAleEnableNameOnSecureSocket )
  {
    v28 = NewIrql;
    goto LABEL_39;
  }
  v124[0] = 0;
  v125 = 0;
  v126 = 0LL;
  memset(v151, 0, sizeof(v151));
  v29 = 0LL;
  v30 = 1;
  v133 = 0LL;
  v128 = 0;
  v153 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql >= 2u )
  {
    v116 = NewIrql;
  }
  else
  {
    v116 = KfRaiseIrql(2u);
    if ( gWfpPerProContext )
    {
      v32 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      HIDWORD(CurrentIrql) = MEMORY[0xFFFFF7800000000C];
      *(_QWORD *)(v32 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v32 = 5;
    }
    v117 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v33 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v33 + 32) )
  {
    v29 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v33 + 3);
    v26 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v33 + 2);
    ListEntry = v29;
    v121 = v26;
    *((_BYTE *)gPerProcessorContext + 8 * v33 + 32) = 1;
    v153 = 1;
    goto LABEL_17;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v121) )
    {
      v26 = v121;
      v29 = ListEntry;
      goto LABEL_34;
    }
    v38 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v38 >= *(_DWORD *)gIncomingValuesLookasideList )
      v38 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v39 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v38);
    if ( !*(_BYTE *)(v39 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v38));
    ++*(_DWORD *)(v39 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v39) < *(_WORD *)(v39 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v39, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v39 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v39 + 56))(ListEntry, v39);
    }
    v26 = 0LL;
  }
  v30 = 0;
  v121 = 0LL;
  v153 = 0;
  ListEntry = 0LL;
  if ( v117 )
  {
    LOBYTE(v36) = v116;
    WfpLowerIrqlFromDispatchLevel(v36);
  }
LABEL_34:
  if ( !v30 )
  {
    v37 = 3221225626LL;
    goto LABEL_36;
  }
LABEL_17:
  memset(v29, 0, 0x230uLL);
  v35 = *(_DWORD *)(a1 + 36);
  v124[0] = a2;
  v125 = *a3;
  v126 = v29;
  if ( (v35 & 0x10000) == 0 || (v35 & 0x2000) != 0 && (*(_DWORD *)(a1 + 32) & 0x1000000) != 0 )
  {
    v42 = 0LL;
    OriginalRedirectRecordInList = 0LL;
    v43 = 0LL;
    if ( (v35 & 0x12000) == 0x2000 )
      OriginalRedirectRecordInList = v25;
  }
  else
  {
    v36 = *(_QWORD *)(a1 + 416);
    if ( !v36 )
    {
      v37 = 3221225506LL;
      *(_DWORD *)a20 = 4097;
LABEL_36:
      LayerCacheEpoch = WfpReportSysErrorAsNtStatus(v36, "WfpAlepAuthorizeConnect", v37);
      v22 = LayerCacheEpoch;
LABEL_37:
      v23 = v120;
LABEL_38:
      v28 = v116;
      v24 = v153;
      v26 = v118;
      goto LABEL_39;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v36, v34, 0x2000LL);
    v41 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 352));
    v42 = 0LL;
    v118 = (_SLIST_ENTRY *)v41;
    v43 = v41;
    if ( v41 )
      OriginalRedirectRecordInList = *(_QWORD *)(v41 + 416);
  }
  v44 = *(_DWORD *)(a1 + 36);
  if ( (v44 & 0x12000) != 0x2000 || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0 || (v45 = 1, !OriginalRedirectRecordInList) )
    v45 = 0;
  v123 = v45;
  if ( (v44 & 0x10000) == 0
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || !v43
    || (v46 = 1, !OriginalRedirectRecordInList) )
  {
    v46 = 0;
  }
  v47 = *(_QWORD *)(a1 + 440);
  v122 = v46;
  v142 = *(_QWORD *)(v47 + 16);
  v141 = *(unsigned __int16 *)(v47 + 10);
  LODWORD(v29[a3[1]].Next) = 12;
  *((_QWORD *)&v29[a3[1]].Next + 1) = &v141;
  if ( v46 )
  {
    v48 = *(_QWORD *)(v43 + 448) + 104LL;
    v132 = v48;
    v131 = *(_DWORD *)(*(_QWORD *)(v43 + 448) + 48LL);
    v49 = *(void **)(*(_QWORD *)(v43 + 448) + 160LL);
  }
  else
  {
    v50 = *(_QWORD *)(a1 + 448);
    v48 = v50 + 104;
    v132 = v50 + 104;
    v131 = *(_DWORD *)(v50 + 48);
    v49 = *(void **)(v50 + 160);
  }
  if ( v49 )
  {
    if ( (*(_DWORD *)(v48 + 44) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000000u);
      v26 = v121;
      v29 = ListEntry;
    }
  }
  else
  {
    v49 = &gAleNullSid;
  }
  LODWORD(v29[a3[2]].Next) = 16;
  *((_QWORD *)&v29[a3[2]].Next + 1) = &v131;
  LODWORD(v29[a3[37]].Next) = 13;
  *((_QWORD *)&v29[a3[37]].Next + 1) = v49;
  v51 = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 96LL);
  if ( v51 )
  {
    LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v51 + 8) + 32LL), &v134);
    v42 = 0LL;
    v22 = LayerCacheEpoch;
    if ( LayerCacheEpoch )
      goto LABEL_37;
    v46 = v122;
  }
  LODWORD(v29[a3[38]].Next) = 12;
  *((_QWORD *)&v29[a3[38]].Next + 1) = &v134;
  v29[a3[3]] = *a5;
  if ( v45 || v46 )
  {
    v53 = 23;
    v128 = NewIrql;
    if ( *(_WORD *)(OriginalRedirectRecordInList + 56) == 23 )
      NewIrql = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(OriginalRedirectRecordInList + 64));
    else
      NewIrql = *(_BYTE *)(OriginalRedirectRecordInList + 60) == 127;
    v54 = *a10;
    LODWORD(v29[a3[7]].Next) = *a10;
    if ( v54 == 3 )
    {
      v55 = (unsigned int *)(OriginalRedirectRecordInList + 64);
      if ( *(_WORD *)(OriginalRedirectRecordInList + 56) != v53 )
        v55 = (unsigned int *)(OriginalRedirectRecordInList + 60);
      *((_DWORD *)&v29[a3[7]].Next + 2) = _byteswap_ulong(*v55);
    }
    else if ( v54 == 11 )
    {
      v56 = OriginalRedirectRecordInList + 64;
      if ( *(_WORD *)(OriginalRedirectRecordInList + 56) != v53 )
        v56 = OriginalRedirectRecordInList + 60;
      *((_QWORD *)&v29[a3[7]].Next + 1) = v56;
    }
    LODWORD(v29[a3[8]].Next) = 2;
    v52 = *(_WORD *)(OriginalRedirectRecordInList + 58);
  }
  else
  {
    v52 = a11;
    v29[a3[7]] = *(_SLIST_ENTRY *)a10;
    LODWORD(v29[a3[8]].Next) = 2;
  }
  v57 = a4;
  v58 = a13;
  *((_WORD *)&v29[a3[8]].Next + 4) = __ROR2__(v52, 8);
  LODWORD(v29[a3[6]].Next) = 1;
  *((_BYTE *)&v29[a3[6]].Next + 8) = *(_BYTE *)(a1 + 24);
  LODWORD(v29[a3[5]].Next) = 2;
  v59 = (int)v42;
  *((_WORD *)&v29[a3[5]].Next + 4) = __ROR2__(a6, 8);
  LODWORD(v29[a3[4]].Next) = 1;
  *((_BYTE *)&v29[a3[4]].Next + 8) = a7;
  LODWORD(v29[a3[11]].Next) = 1;
  *((_BYTE *)&v29[a3[11]].Next + 8) = a7;
  LODWORD(v29[a3[12]].Next) = 4;
  *((_QWORD *)&v29[a3[12]].Next + 1) = &a8;
  LODWORD(v29[a3[13]].Next) = 3;
  *((_DWORD *)&v29[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 40LL) + 20LL);
  LODWORD(v29[a3[14]].Next) = 3;
  *((_DWORD *)&v29[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 40LL) + 24LL);
  LODWORD(v29[a3[19]].Next) = 3;
  v60 = (PVOID)(2LL * a3[19]);
  *((_DWORD *)&v29[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
  if ( !v58 )
    goto LABEL_100;
  v61 = *(_QWORD *)(v58 + 40);
  Context = v42;
  if ( *(_DWORD *)(v61 + 20) != 131 )
  {
    v59 = *(_DWORD *)(v58 + 48);
LABEL_100:
    v65 = a12;
    goto LABEL_101;
  }
  if ( a12 )
  {
    OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                           v58,
                                           a4,
                                           0,
                                           a12,
                                           (__int64)&Context,
                                           (__int64)v42);
    v60 = Context;
    v64 = OutgoingPhysicalInterfaceForTunnel;
    if ( Context )
    {
      v59 = *((_DWORD *)Context + 12);
      IppDereferenceInterface(Context);
    }
    if ( v64 == -1073741802 || v64 == -1073741267 )
    {
      v65 = a12;
      LOBYTE(v63) = 1;
      IppResolveNeighbor(a12, 0LL, v63);
    }
    else
    {
      v65 = a12;
    }
    LODWORD(v42) = 0;
    if ( v59 || *(_DWORD *)(*(_QWORD *)(v58 + 40) + 24LL) != 14 )
    {
      v57 = a4;
    }
    else
    {
      v66 = WfpQueryForSingleProfile();
      v57 = a4;
      v59 = v66;
      LODWORD(v42) = 0;
    }
  }
  else
  {
    v65 = 0LL;
  }
LABEL_101:
  AlepFillEdgeInterfaceRelatedFields(
    (__int64)v60,
    a3,
    0LL,
    0LL,
    v58,
    v57,
    v65,
    (int)v42,
    (int)v42,
    v59,
    (unsigned int)v42,
    (__int64)v29);
  v69 = 0;
  LODWORD(v29[a3[34]].Next) = 0;
  if ( v58 )
  {
    LODWORD(v29[a3[35]].Next) = 4;
    *((_QWORD *)&v29[a3[35]].Next + 1) = v58 + 72;
  }
  else
  {
    LODWORD(v29[a3[35]].Next) = 0;
  }
  v70 = *(_QWORD *)(a1 + 416);
  if ( v70 && (*(_DWORD *)(a1 + 36) & 0x10000) != 0 )
  {
    OriginalAppId = AleGetOriginalAppId(v70, 0LL, v67, v68);
    v72 = OriginalAppId;
    if ( OriginalAppId )
    {
      v146 = *(_QWORD *)(OriginalAppId + 8);
      v145 = *(unsigned __int16 *)(OriginalAppId + 2);
      LODWORD(v29[a3[36]].Next) = 12;
      *((_QWORD *)&v29[a3[36]].Next + 1) = &v145;
      goto LABEL_112;
    }
  }
  else
  {
    v72 = 0LL;
  }
  LODWORD(v29[a3[36]].Next) = v69;
LABEL_112:
  LayerCacheEpoch = WfpAleFindPeerInformationForPeerName(a1, a2, a9, a11, &v120);
  v22 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_37;
  v23 = v120;
  if ( v120 )
  {
    LODWORD(v29[a3[33]].Next) = 12;
    *((_QWORD *)&v29[a3[33]].Next + 1) = v23[4].Next;
    v73 = BYTE2(v23->Next);
  }
  else
  {
    v73 = 0;
  }
  v74 = 0;
  LODWORD(v29[a3[16]].Next) = 3;
  if ( a1 != -136 )
  {
    v75 = *(_DWORD *)(a1 + 168);
    if ( (v75 & 1) != 0 )
      v74 = 2;
    if ( (v75 & 0x800) != 0 )
      v74 |= 0x10000u;
  }
  if ( NewIrql )
    v74 |= 1u;
  if ( v73 )
    v74 |= 0x4000u;
  if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
    v74 |= 0x100000u;
  if ( v72 )
    v74 |= 0x200000u;
  *((_DWORD *)&v29[a3[16]].Next + 2) = v74;
  if ( v123 || v122 )
    *((_DWORD *)&v29[a3[16]].Next + 2) |= 0x2000000u;
  v139[0] = a1;
  v139[1] = 1LL;
  v139[2] = 0LL;
  memset(v26, 0, 0x250uLL);
  v26[35].Next = (_SLIST_ENTRY *)a1;
  if ( *(_DWORD *)(a1 + 640) == 1 )
    HIDWORD(v26->Next) |= 0x80000u;
  LODWORD(v26->Next) |= 0x80u;
  v76 = a14;
  *((_QWORD *)&v26->Next + 1) = v139;
  LODWORD(v26->Next) |= 0x20u;
  v26[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 440) + 32LL);
  LODWORD(v26->Next) |= 0x800u;
  LODWORD(v26[5].Next) = *(_DWORD *)(a1 + 572);
  LODWORD(v26->Next) |= 0x4000u;
  *((_QWORD *)&v26[6].Next + 1) = v76;
  v77 = *(_QWORD *)(a1 + 440);
  v130 = (__int64 *)(&v26[6].Next + 1);
  v150 = *(_QWORD *)(v77 + 16);
  v149 = *(unsigned __int16 *)(v77 + 10);
  LODWORD(v26->Next) |= 8u;
  v26[3].Next = (_SLIST_ENTRY *)&v149;
  LODWORD(v26->Next) |= 0x10u;
  *((_QWORD *)&v26[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
  if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
  {
    v78 = v127;
    LODWORD(v26->Next) |= 0x20000000u;
    v26[13].Next = (_SLIST_ENTRY *)(v78 + 7);
    if ( *((_DWORD *)v78 + 78) )
    {
      LODWORD(v26->Next) |= 0x10000000u;
      *((_DWORD *)&v26[12].Next + 3) = *((_DWORD *)v78 + 78);
    }
    LODWORD(v26->Next) |= 0x40000000u;
    *((_QWORD *)&v26[13].Next + 1) = v78;
  }
  if ( *(_QWORD *)(a1 + 216) )
  {
    WfpAleQueryPeerTokenInformation(a1, &v137, &v140);
    if ( v140 )
    {
      v148 = v140 + 104;
      v147 = *(_DWORD *)(v140 + 48);
      LODWORD(v29[a3[9]].Next) = 16;
      *((_QWORD *)&v29[a3[9]].Next + 1) = &v147;
    }
    if ( v137 )
    {
      v144 = v137 + 104;
      v143 = *(_DWORD *)(v137 + 48);
      LODWORD(v29[a3[10]].Next) = 16;
      *((_QWORD *)&v29[a3[10]].Next + 1) = &v143;
    }
  }
  v79 = *(_QWORD *)(a1 + 504);
  if ( v79 )
  {
    v80 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v81 = (char *)endpointHandleTable + v80;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v80 + 64), &LockHandle);
    v82 = 0;
    if ( *((int *)v81 + 18) >= 0 )
    {
      v83 = v81 + 128;
      do
      {
        while ( *v83 )
          ;
        ++v82;
        v83 += 16;
      }
      while ( v82 <= *((_DWORD *)v81 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(v79 + 496),
            *(_QWORD *)((char *)endpointHandleTable + v80 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v80 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v79 + 488) = *(_QWORD *)(v79 + 496);
      v84 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v80 + 384);
      if ( !*(_QWORD *)(v79 + 488) )
        *(_QWORD *)(v79 + 488) = -1LL;
      if ( !RtlInsertEntryHashTable(v84, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v79 + 472), *(_QWORD *)(v79 + 488), 0LL) )
      {
        v86 = WfpReportSysErrorAsNtStatus(v85, "RtlCreateHashTable", 3221225495LL);
        if ( v86 )
          WfpReportError(v86, "WfpHashtableInsert");
      }
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v80 + 384));
      v127 = (__int64 *)(v79 + 104);
      v129 = (volatile signed __int32 *)(v79 + 104);
      v87 = *(_BYTE *)(v79 + 109);
      do
        v88 = *v129;
      while ( (*v129 & 2) == 0
           && ((v88 & 1) != 0 || !v87 && (v88 & 0xFFFFFFFC) != 0)
           && v88 != _InterlockedCompareExchange(v129, *v129 & 3 ^ ((*v129 & 0xFFFFFFFC) + 4), *v129) );
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v89 = *(_SLIST_ENTRY **)(v79 + 496);
    v23 = v120;
    v26 = v121;
    v29 = ListEntry;
  }
  else
  {
    v89 = 0LL;
  }
  LODWORD(v26->Next) |= 0x8000u;
  v151[5] = v89;
  v26[7].Next = a17;
  if ( v89 )
  {
    LODWORD(v26->Next) |= 0x4000000u;
    v26[12].Next = v89;
  }
  v90 = v151[0];
  if ( LODWORD(v151[0]) )
  {
    LODWORD(v26->Next) |= 0x20000u;
    *((_DWORD *)&v26[7].Next + 2) = v90;
  }
  v91 = (_SLIST_ENTRY *)v151[1];
  if ( v151[1] )
  {
    LODWORD(v26->Next) |= 0x10000u;
    v26[8].Next = v91;
    *((_DWORD *)&v26[8].Next + 2) = v151[2];
  }
  v92 = (_SLIST_ENTRY *)v151[3];
  if ( v151[3] )
  {
    LODWORD(v26->Next) |= 0x800000u;
    v26[9].Next = v92;
    *((_DWORD *)&v26[9].Next + 2) = v151[4];
  }
  v26[17].Next = a19;
  *((_QWORD *)&v26[31].Next + 1) = *(_QWORD *)(a1 + 320);
  v127 = (__int64 *)(&v26[31].Next + 1);
  if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v133) )
  {
    LODWORD(v26->Next) |= 2u;
    v26[2].Next = v133;
    if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
    {
      v93 = *(_QWORD *)(a1 + 416);
      if ( v93 )
        *(_QWORD *)(v93 + 352) = v133;
    }
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  v22 = 0LL;
  v94 = KfdClassify(v124[0], v124, v26, 0LL, 0LL, a20);
  if ( v94 )
  {
    v96 = v94;
    v97 = "KfdClassify";
LABEL_188:
    v99 = WfpReportSysErrorAsNtStatus(v95, v97, v96);
    goto LABEL_189;
  }
  v95 = *v130;
  if ( !*v130 || !*(_BYTE *)(v95 + 73) )
  {
    if ( *(_DWORD *)a20 != 4097 )
      goto LABEL_192;
    v96 = 3221225506LL;
    v97 = "WfpAleClassify";
    goto LABEL_188;
  }
  if ( a18 )
    *a18 = 1;
  if ( !*(_DWORD *)(v95 + 8) )
    v95 = *(_QWORD *)(v95 + 328);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v95 + 76), 0xFFFFFFFF) == 1 )
  {
    v98 = *(void (**)(void))(v95 + 24);
    *(_BYTE *)(v95 + 73) = 0;
    v98();
  }
  v99 = WfpReportSysErrorAsNtStatus(v95, "WfpAleClassify", 259LL);
  v23 = v120;
  v26 = v121;
  v29 = ListEntry;
LABEL_189:
  v22 = v99;
  if ( v99 && (_DWORD)v99 != 259 )
  {
    LayerCacheEpoch = WfpShimIndicateDiscardGeneral(v124[0], (unsigned int)v124, (_DWORD)v26, 0, 0, a20);
    goto LABEL_194;
  }
LABEL_192:
  LayerCacheEpoch = KfdIsDiagnoseEventEnabled(0LL, 16LL);
  if ( (_DWORD)LayerCacheEpoch )
    LayerCacheEpoch = IndicateAleSuccessAudit(v124[0], (unsigned int)v124, (_DWORD)v26, *(_QWORD *)(a20 + 16), *v127);
LABEL_194:
  if ( v22 )
  {
    LayerCacheEpoch = WfpReportError(v22, "WfpAleClassify");
    goto LABEL_38;
  }
  v100 = a20;
  if ( *(_DWORD *)a20 != 4097 && (v123 || v122) )
  {
    if ( v128 )
      *((_DWORD *)&v29[a3[16]].Next + 2) |= 1u;
    v101 = &gAleNullSid;
    *((_DWORD *)&v29[a3[16]].Next + 2) &= ~0x2000000u;
    v102 = *(_QWORD *)(a1 + 448);
    v132 = v102 + 104;
    v131 = *(_DWORD *)(v102 + 48);
    LODWORD(v29[a3[2]].Next) = 16;
    *((_QWORD *)&v29[a3[2]].Next + 1) = &v131;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 448) + 160LL) )
      v101 = *(void **)(*(_QWORD *)(a1 + 448) + 160LL);
    LODWORD(v29[a3[37]].Next) = 13;
    *((_QWORD *)&v29[a3[37]].Next + 1) = v101;
    LODWORD(v29[a3[38]].Next) = 12;
    *((_QWORD *)&v29[a3[38]].Next + 1) = &v134;
    v103 = __ROR2__(a11, 8);
    v29[a3[7]] = *(_SLIST_ENTRY *)a10;
    LODWORD(v29[a3[8]].Next) = 2;
    *((_WORD *)&v29[a3[8]].Next + 4) = v103;
    v104 = a18;
    LayerCacheEpoch = WfpAleClassify((unsigned int)v124, (_DWORD)v26, 0, 0, (__int64)a18, v100);
    v22 = LayerCacheEpoch;
  }
  else
  {
    v104 = a18;
  }
  if ( v22 )
    goto LABEL_38;
  LayerCacheEpoch = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v26);
  v22 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_38;
  if ( v23 && BYTE1(v23->Next) && gAleEnableNameOnSecureSocket )
  {
    v105 = *(_QWORD *)(a1 + 224);
    if ( v105 )
      WfpAleDereferencePeerInformation(v105);
    *(_QWORD *)(a1 + 224) = v23;
    _InterlockedIncrement((volatile signed __int32 *)&v23[1].Next + 2);
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFFFFFE);
    v23 = v120;
  }
  v22 = 0LL;
  if ( (*(_DWORD *)(a1 + 32) & 0x4000) != 0 )
  {
    LayerCacheEpoch = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v138);
    v22 = LayerCacheEpoch;
    if ( LayerCacheEpoch )
      goto LABEL_38;
    v106 = (int)v138;
    v107 = 2LL;
    v108 = v138;
    do
    {
      *v108 = *v76;
      v108[1] = v76[1];
      v108[2] = v76[2];
      v108[3] = v76[3];
      v108[4] = v76[4];
      v108[5] = v76[5];
      v108[6] = v76[6];
      v108 += 8;
      v109 = v76[7];
      v76 += 8;
      v108[-1] = v109;
      --v107;
    }
    while ( v107 );
    *v108 = *v76;
    v108[1] = v76[1];
    v108[2] = v76[2];
    v108[3] = v76[3];
    v108[4].Next = v76[4].Next;
    LayerCacheEpoch = WfpAleSecureSocketAdd(
                        a1,
                        *(unsigned __int16 *)(a1 + 40),
                        (unsigned int)WfpAlepAuthorizeConnectSecureCompletion,
                        v106,
                        0LL);
    v22 = LayerCacheEpoch;
    if ( LayerCacheEpoch )
      goto LABEL_38;
    *v104 = 1;
  }
  LayerCacheEpoch = *(unsigned int *)(a1 + 32);
  v26 = v118;
  v24 = v153;
  v28 = v116;
  if ( (LayerCacheEpoch & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
    v23 = v120;
  }
LABEL_39:
  if ( v135 )
    LayerCacheEpoch = WfpPoolFree(&v135);
  if ( v26 )
    LayerCacheEpoch = KfdAleReleaseFlowHandleForFlow(v26);
  if ( v23 )
    LayerCacheEpoch = WfpAleDerefPeerInformationFromEndpoint(a1, v23);
  if ( v24 )
  {
    LODWORD(LayerCacheEpoch) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( ListEntry == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * LayerCacheEpoch + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * LayerCacheEpoch + 32) = 0;
    }
    else
    {
      v110 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v110 >= *(_DWORD *)gMetadataLookasideList )
        v110 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v111 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v110);
      if ( !*(_BYTE *)(v111 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v110));
      ++*(_DWORD *)(v111 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v111) < *(_WORD *)(v111 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v111, v121);
      }
      else
      {
        ++*(_DWORD *)(v111 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v111 + 56))(v121, v111);
      }
      v112 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v112 >= *(_DWORD *)gIncomingValuesLookasideList )
        v112 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v113 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v112);
      if ( !*(_BYTE *)(v113 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v112));
      ++*(_DWORD *)(v113 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v113) < *(_WORD *)(v113 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v113, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v113 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v113 + 56))(ListEntry, v113);
      }
    }
    if ( v117 )
    {
      if ( gWfpPerProContext )
      {
        v114 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v114 == 4 || *v114 == 5 )
          *v114 = 0;
      }
      KeLowerIrql(v28);
    }
  }
  if ( v22 )
    WfpReportError(v22, "WfpAlepAuthorizeConnect");
  return v22;
}
