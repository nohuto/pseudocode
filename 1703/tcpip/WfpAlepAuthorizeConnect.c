/*
 * XREFs of WfpAlepAuthorizeConnect @ 0x1C0044018
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C00419A8 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C000D8D8 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000F804 (WfpAleFindPeerInformationForPeerName.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0018F70 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlePreClassify @ 0x1C0019580 (WfpAlePreClassify.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     WfpAleClassify @ 0x1C005753C (WfpAleClassify.c)
 *     WfpAlepFreePeerInformation @ 0x1C0057AF4 (WfpAlepFreePeerInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0058DEC (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0059ED0 (WfpShimIndicateDiscardGeneral.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C013E60C (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0142580 (AleFindOriginalRedirectRecordInList.c)
 *     AleGetOriginalAppId @ 0x1C014259C (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C0146354 (WfpAleSecureSocketAdd.c)
 *     WPP_SF_sS_IPV4_q @ 0x1C0147B04 (WPP_SF_sS_IPV4_q.c)
 *     WPP_SF_sS_IPV6_q @ 0x1C0147BC0 (WPP_SF_sS_IPV6_q.c)
 *     WPP_SF_sqS_IPV4_q @ 0x1C0147C7C (WPP_SF_sqS_IPV4_q.c)
 *     WPP_SF_sqS_IPV6_q @ 0x1C0147D54 (WPP_SF_sqS_IPV6_q.c)
 *     WfpAleLogEndpointNrtRecordInfo @ 0x1C01482EC (WfpAleLogEndpointNrtRecordInfo.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C014D25C (WfpAleQueryPeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C014ECD8 (WfpAleReleasePeerInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C01A136C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A1410 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 WfpAlepAuthorizeConnect(__int64 a1, unsigned __int16 a2, unsigned __int16 *a3, __int64 a4, _DWORD *a5, ...)
{
  __int64 v7; // r14
  PSLIST_ENTRY v8; // r13
  char v9; // di
  __int64 v10; // r12
  _SLIST_ENTRY *v11; // rbx
  __int64 LayerCacheEpoch; // rax
  char v13; // r14
  __int64 CurrentIrql; // rax
  KIRQL v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rax
  PSLIST_ENTRY v18; // rdi
  int v19; // ecx
  __int64 OriginalRedirectRecordInList; // r13
  __int64 v21; // rdx
  int v22; // ecx
  int v23; // r9d
  __int64 v24; // rcx
  void *v25; // r11
  __int64 v26; // rcx
  void *v27; // r14
  __int64 v28; // rcx
  __int16 v29; // ax
  __int64 v30; // rax
  _SLIST_ENTRY v31; // xmm0
  int v32; // r9d
  __int16 v33; // cx
  __int64 v34; // rcx
  __int64 v35; // r10
  __int64 v36; // r13
  __int16 v37; // cx
  int v38; // r14d
  PVOID v39; // rcx
  __int64 v40; // rax
  __int64 v41; // r12
  int v42; // edx
  __int64 v43; // rcx
  __int64 v44; // r12
  int v45; // edx
  int v46; // ecx
  int v47; // eax
  _OWORD *v48; // r12
  __int64 v49; // rcx
  __int64 v50; // rbx
  char *v51; // rdi
  int v52; // edx
  _DWORD *v53; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v54; // rcx
  __int64 v55; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v56; // rbx
  char v57; // r9
  volatile signed __int32 v58; // edx
  _SLIST_ENTRY *v59; // rcx
  int v60; // eax
  _SLIST_ENTRY *v61; // rax
  _SLIST_ENTRY *v62; // rax
  unsigned int v63; // eax
  __int64 v64; // rcx
  _BYTE *v65; // rbx
  KIRQL v66; // r15
  _DWORD *v67; // rcx
  __int64 v69; // r8
  const char *v70; // rdx
  __int64 v71; // rax
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rbx
  _DWORD *v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rax
  const wchar_t *v82; // rdx
  const wchar_t *v83; // rdx
  const wchar_t *v84; // rdx
  const wchar_t *v85; // rdx
  __int16 v86; // r8
  _DWORD *v87; // rdx
  unsigned int *v88; // rax
  __int64 v89; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v91; // rdx
  __int64 v92; // r8
  int v93; // r12d
  int v94; // eax
  __int64 OriginalAppId; // rax
  __int64 *v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rcx
  void (*v99)(void); // rax
  void *v100; // rdx
  _DWORD *v101; // roff
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rax
  __int16 v105; // cx
  __int64 v106; // rcx
  int v107; // r9d
  __int64 v108; // rax
  _OWORD *v109; // rcx
  __int128 v110; // xmm1
  __int64 v111; // rax
  __int64 v112; // rbx
  __int64 v113; // rax
  __int64 v114; // rbx
  KIRQL NewIrql; // [rsp+68h] [rbp-A0h]
  char NewIrql_1; // [rsp+69h] [rbp-9Fh]
  __int64 v117; // [rsp+70h] [rbp-98h]
  PSLIST_ENTRY v118; // [rsp+78h] [rbp-90h] BYREF
  PSLIST_ENTRY v119; // [rsp+80h] [rbp-88h] BYREF
  __int64 v120; // [rsp+88h] [rbp-80h]
  PSLIST_ENTRY ListEntry; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v122[2]; // [rsp+98h] [rbp-70h] BYREF
  int v123; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v124; // [rsp+B0h] [rbp-58h]
  int v125; // [rsp+B8h] [rbp-50h]
  volatile signed __int32 *v126; // [rsp+C0h] [rbp-48h]
  __int64 *v127; // [rsp+C8h] [rbp-40h]
  __int64 *v128; // [rsp+D0h] [rbp-38h]
  int v129; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v130; // [rsp+E0h] [rbp-28h]
  int v131; // [rsp+E8h] [rbp-20h] BYREF
  const wchar_t *v132; // [rsp+F0h] [rbp-18h]
  _SLIST_ENTRY *v133; // [rsp+F8h] [rbp-10h] BYREF
  int v134; // [rsp+100h] [rbp-8h] BYREF
  __int64 v135; // [rsp+108h] [rbp+0h] BYREF
  PVOID Context; // [rsp+110h] [rbp+8h] BYREF
  __int64 v137; // [rsp+118h] [rbp+10h] BYREF
  __int64 v138; // [rsp+120h] [rbp+18h] BYREF
  _OWORD *v139; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v140[3]; // [rsp+130h] [rbp+28h] BYREF
  int v141; // [rsp+148h] [rbp+40h] BYREF
  __int64 v142; // [rsp+150h] [rbp+48h]
  int v143; // [rsp+158h] [rbp+50h] BYREF
  __int64 v144; // [rsp+160h] [rbp+58h]
  int v145; // [rsp+168h] [rbp+60h] BYREF
  __int64 v146; // [rsp+170h] [rbp+68h]
  int v147; // [rsp+178h] [rbp+70h] BYREF
  __int64 v148; // [rsp+180h] [rbp+78h]
  _QWORD v149[6]; // [rsp+190h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C0h] [rbp+B8h] BYREF
  char v151; // [rsp+218h] [rbp+110h]
  __int64 v154; // [rsp+240h] [rbp+138h] BYREF
  va_list va; // [rsp+240h] [rbp+138h]
  __int64 v156; // [rsp+248h] [rbp+140h]
  __int64 v157; // [rsp+250h] [rbp+148h] BYREF
  va_list va1; // [rsp+250h] [rbp+148h]
  unsigned __int8 *v159; // [rsp+258h] [rbp+150h]
  _DWORD *v160; // [rsp+260h] [rbp+158h]
  __int64 v161; // [rsp+268h] [rbp+160h] BYREF
  va_list va2; // [rsp+268h] [rbp+160h]
  __int64 v163; // [rsp+270h] [rbp+168h]
  __int64 v164; // [rsp+278h] [rbp+170h]
  _OWORD *v165; // [rsp+280h] [rbp+178h]
  __int64 v166; // [rsp+288h] [rbp+180h]
  __int64 v167; // [rsp+290h] [rbp+188h]
  _SLIST_ENTRY *v168; // [rsp+298h] [rbp+190h]
  _BYTE *v169; // [rsp+2A0h] [rbp+198h]
  _SLIST_ENTRY *v170; // [rsp+2A8h] [rbp+1A0h]
  __int64 v171; // [rsp+2B0h] [rbp+1A8h]
  va_list va3; // [rsp+2B8h] [rbp+1B0h] BYREF

  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v154 = va_arg(va1, _QWORD);
  v156 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v157 = va_arg(va2, _QWORD);
  v159 = va_arg(va2, unsigned __int8 *);
  v160 = va_arg(va2, _DWORD *);
  va_copy(va3, va2);
  v161 = va_arg(va3, _QWORD);
  v163 = va_arg(va3, _QWORD);
  v164 = va_arg(va3, _QWORD);
  v165 = va_arg(va3, _OWORD *);
  v166 = va_arg(va3, _QWORD);
  v167 = va_arg(va3, _QWORD);
  v168 = va_arg(va3, _SLIST_ENTRY *);
  v169 = va_arg(va3, _BYTE *);
  v170 = va_arg(va3, _SLIST_ENTRY *);
  v171 = va_arg(va3, _QWORD);
  v7 = 0LL;
  v8 = 0LL;
  v118 = 0LL;
  v9 = 0;
  v10 = *(_QWORD *)(a1 + 432);
  v11 = 0LL;
  v127 = (__int64 *)v10;
  NewIrql_1 = 0;
  v117 = 0LL;
  v134 = 0;
  v135 = 0LL;
  if ( (_BYTE)v167 && v10 && (!*(_DWORD *)(v10 + 312) || !*(_QWORD *)(v10 + 320)) )
  {
    *(_DWORD *)v171 = 4097;
    LayerCacheEpoch = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizeConnect", 3221225506LL);
    v66 = v167;
    v7 = LayerCacheEpoch;
    goto LABEL_106;
  }
  *(_WORD *)(a1 + 400) = a2;
  LayerCacheEpoch = KfdGetLayerCacheEpoch(a2, a1 + 376, a3);
  if ( (_DWORD)v166 && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 && !gAleEnableNameOnSecureSocket )
  {
    v66 = v167;
    goto LABEL_106;
  }
  LOWORD(v122[0]) = 0;
  memset((char *)v122 + 4, 0, 12);
  memset(v149, 0, sizeof(v149));
  v13 = 1;
  v133 = 0LL;
  v125 = 0;
  v151 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql >= 2u )
  {
    v15 = v167;
    NewIrql = v167;
  }
  else
  {
    NewIrql = KfRaiseIrql(2u);
    v15 = NewIrql;
    if ( gWfpPerProContext )
    {
      v16 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      HIDWORD(CurrentIrql) = MEMORY[0xFFFFF7800000000C];
      *(_QWORD *)(v16 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v16 = 5;
    }
    NewIrql_1 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v17 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v17 + 32) )
  {
    v11 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v17 + 3);
    v18 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v17 + 2);
    v119 = v11;
    ListEntry = v18;
    *((_BYTE *)gPerProcessorContext + 8 * v17 + 32) = 1;
    v151 = 1;
    goto LABEL_9;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &v119) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &ListEntry) )
    {
      v18 = ListEntry;
      v11 = v119;
      goto LABEL_167;
    }
    v73 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v73 >= *(_DWORD *)gIncomingValuesLookasideList )
      v73 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v74 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v73);
    if ( !*(_BYTE *)(v74 + 112) )
      PplpLazyInitializeLookasideList(
        gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v73));
    ++*(_DWORD *)(v74 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v74) < *(_WORD *)(v74 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v74, v119);
    }
    else
    {
      ++*(_DWORD *)(v74 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v74 + 56))(v119, v74);
    }
    v11 = 0LL;
  }
  v13 = 0;
  v151 = 0;
  v18 = 0LL;
  ListEntry = 0LL;
  v119 = 0LL;
  if ( NewIrql_1 )
  {
    if ( gWfpPerProContext )
    {
      v75 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v75 == 4 || *v75 == 5 )
        *v75 = 0;
    }
    KeLowerIrql(v15);
  }
LABEL_167:
  if ( !v13 )
  {
    v76 = 3221225626LL;
    goto LABEL_171;
  }
LABEL_9:
  v19 = *(_DWORD *)(a1 + 36);
  if ( (v19 & 0x10000) != 0 && ((v19 & 0x2000) == 0 || (*(_DWORD *)(a1 + 32) & 0x1000000) == 0) )
  {
    v72 = *(_QWORD *)(a1 + 432);
    if ( v72 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v72);
      v77 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 368));
      v117 = v77;
      v21 = v77;
      if ( v77 )
        OriginalRedirectRecordInList = *(_QWORD *)(v77 + 432);
      goto LABEL_12;
    }
    v76 = 3221225506LL;
    *(_DWORD *)v171 = 4097;
LABEL_171:
    LayerCacheEpoch = WfpReportSysErrorAsNtStatus(v72, "WfpAlepAuthorizeConnect", v76);
    v7 = LayerCacheEpoch;
    goto LABEL_172;
  }
  OriginalRedirectRecordInList = 0LL;
  v21 = 0LL;
  if ( (v19 & 0x12000) == 0x2000 )
    OriginalRedirectRecordInList = v10;
LABEL_12:
  v22 = *(_DWORD *)(a1 + 36);
  if ( (v22 & 0x12000) != 0x2000
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || (HIDWORD(v120) = 1, !OriginalRedirectRecordInList) )
  {
    HIDWORD(v120) = 0;
  }
  if ( (v22 & 0x10000) == 0
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || !v21
    || (LODWORD(v120) = 1, !OriginalRedirectRecordInList) )
  {
    LODWORD(v120) = 0;
  }
  LayerCacheEpoch = WfpAlePreClassify(a1, v11, a5, (__int16 *)va, v160, (__int16 *)va2, 0LL);
  v7 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_172;
  memset(v11, 0, 0x290uLL);
  v24 = *(_QWORD *)(a1 + 488);
  v25 = 0LL;
  LOWORD(v122[0]) = a2;
  HIDWORD(v122[0]) = *a3;
  v122[1] = v11;
  v132 = *(const wchar_t **)(v24 + 16);
  v131 = *(unsigned __int16 *)(v24 + 10);
  LODWORD(v11[a3[1]].Next) = 12;
  *((_QWORD *)&v11[a3[1]].Next + 1) = &v131;
  if ( (_DWORD)v120 )
  {
    v130 = *(_QWORD *)(v117 + 496) + 104LL;
    v129 = *(_DWORD *)(*(_QWORD *)(v117 + 496) + 48LL);
    v27 = *(void **)(*(_QWORD *)(v117 + 496) + 160LL);
    v78 = *(_QWORD *)(v117 + 728);
    if ( v78 )
      v124 = v78 + 96;
    else
      v124 = 0LL;
    v79 = *(_QWORD *)(v117 + 728);
    if ( v79 )
    {
      v80 = -1LL;
      do
        ++v80;
      while ( *(_WORD *)(v79 + 2 * v80 + 96) );
      v123 = 2 * v80 + 2;
    }
    else
    {
      v123 = 0;
    }
    WfpAleLogEndpointNrtRecordInfo(
      (_DWORD)v159,
      *(unsigned __int16 *)(v117 + 40),
      (_DWORD)v132,
      *(_QWORD *)(v117 + 728),
      (__int64)v122);
LABEL_219:
    v25 = 0LL;
    goto LABEL_26;
  }
  v26 = *(_QWORD *)(a1 + 496);
  v130 = v26 + 104;
  v129 = *(_DWORD *)(v26 + 48);
  v27 = *(void **)(v26 + 160);
  v28 = *(_QWORD *)(a1 + 728);
  if ( v28 )
    v124 = v28 + 96;
  else
    v124 = 0LL;
  if ( v28 )
  {
    v81 = -1LL;
    do
      ++v81;
    while ( *(_WORD *)(v28 + 2 * v81 + 96) );
    v123 = 2 * v81 + 2;
  }
  else
  {
    v123 = 0;
  }
  v29 = *(_WORD *)(a1 + 40);
  if ( v28 )
  {
    if ( v29 == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v84 = L"App info not available";
        if ( v132 )
          v84 = v132;
        WPP_SF_sqS_IPV4_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          (_DWORD)v84,
          (_DWORD)WPP_GLOBAL_Control,
          v23,
          v28,
          (__int64)v84,
          (__int64)v159,
          (char)v122);
        goto LABEL_219;
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v85 = L"App info not available";
      if ( v132 )
        v85 = v132;
      WPP_SF_sqS_IPV6_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (_DWORD)v85,
        (_DWORD)WPP_GLOBAL_Control,
        v23,
        v28,
        (__int64)v85,
        (__int64)v159,
        (char)v122);
      goto LABEL_219;
    }
  }
  else if ( v29 == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v82 = L"App info not available";
      if ( v132 )
        v82 = v132;
      WPP_SF_sS_IPV4_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (_DWORD)v82,
        2,
        v23,
        (__int64)v82,
        (__int64)v159,
        (char)v122);
      goto LABEL_219;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v83 = L"App info not available";
    if ( v132 )
      v83 = v132;
    WPP_SF_sS_IPV6_q(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)v83, 2, v23, (__int64)v83, (__int64)v159, (char)v122);
    goto LABEL_219;
  }
LABEL_26:
  if ( v27 )
  {
    if ( (*(_DWORD *)(v130 + 44) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000000u);
      v18 = ListEntry;
      v11 = v119;
    }
  }
  else
  {
    v27 = &gAleNullSid;
  }
  LODWORD(v11[a3[39]].Next) = 12;
  *((_QWORD *)&v11[a3[39]].Next + 1) = &v123;
  LODWORD(v11[a3[2]].Next) = 16;
  *((_QWORD *)&v11[a3[2]].Next + 1) = &v129;
  LODWORD(v11[a3[37]].Next) = 13;
  *((_QWORD *)&v11[a3[37]].Next + 1) = v27;
  v30 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
  if ( v30 )
  {
    LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 32LL), &v134);
    v25 = 0LL;
    v7 = LayerCacheEpoch;
    if ( LayerCacheEpoch )
      goto LABEL_172;
  }
  v31 = *(_SLIST_ENTRY *)a5;
  v32 = 20;
  LODWORD(v11[a3[38]].Next) = 12;
  *((_QWORD *)&v11[a3[38]].Next + 1) = &v134;
  v11[a3[3]] = v31;
  LODWORD(v11[a3[41]].Next) = 20;
  *((_QWORD *)&v11[a3[41]].Next + 1) = a1 + 445;
  if ( v120 )
  {
    v86 = 23;
    v125 = (unsigned __int8)v167;
    if ( *(_WORD *)(OriginalRedirectRecordInList + 56) == 23 )
      LOBYTE(v167) = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(OriginalRedirectRecordInList + 64));
    else
      LOBYTE(v167) = *(_BYTE *)(OriginalRedirectRecordInList + 60) == 127;
    v87 = v160;
    LODWORD(v11[a3[7]].Next) = *v160;
    if ( *v87 == 3 )
    {
      v88 = (unsigned int *)(OriginalRedirectRecordInList + 64);
      if ( *(_WORD *)(OriginalRedirectRecordInList + 56) != v86 )
        v88 = (unsigned int *)(OriginalRedirectRecordInList + 60);
      *((_DWORD *)&v11[a3[7]].Next + 2) = _byteswap_ulong(*v88);
    }
    else if ( *v87 == 11 )
    {
      v89 = OriginalRedirectRecordInList + 64;
      if ( *(_WORD *)(OriginalRedirectRecordInList + 56) != v86 )
        v89 = OriginalRedirectRecordInList + 60;
      *((_QWORD *)&v11[a3[7]].Next + 1) = v89;
    }
    LODWORD(v11[a3[43]].Next) = v32;
    *((_QWORD *)&v11[a3[43]].Next + 1) = OriginalRedirectRecordInList + 348;
    LODWORD(v11[a3[8]].Next) = 2;
    *((_WORD *)&v11[a3[8]].Next + 4) = __ROR2__(*(_WORD *)(OriginalRedirectRecordInList + 58), 8);
    v34 = OriginalRedirectRecordInList + 356;
  }
  else
  {
    v33 = __ROR2__(v161, 8);
    v11[a3[7]] = *(_SLIST_ENTRY *)v160;
    LODWORD(v11[a3[8]].Next) = 2;
    *((_WORD *)&v11[a3[8]].Next + 4) = v33;
    LODWORD(v11[a3[43]].Next) = 20;
    *((_QWORD *)&v11[a3[43]].Next + 1) = a1 + 461;
    v34 = a1 + 469;
  }
  v35 = a4;
  v36 = v164;
  LODWORD(v11[a3[44]].Next) = v32;
  *((_QWORD *)&v11[a3[44]].Next + 1) = v34;
  LODWORD(v11[a3[6]].Next) = 1;
  *((_BYTE *)&v11[a3[6]].Next + 8) = *(_BYTE *)(a1 + 24);
  v37 = __ROR2__(v154, 8);
  LODWORD(v11[a3[5]].Next) = 2;
  *((_WORD *)&v11[a3[5]].Next + 4) = v37;
  LODWORD(v11[a3[42]].Next) = v32;
  *((_QWORD *)&v11[a3[42]].Next + 1) = a1 + 453;
  LOBYTE(v37) = v156;
  LODWORD(v11[a3[4]].Next) = 1;
  *((_BYTE *)&v11[a3[4]].Next + 8) = v37;
  LODWORD(v11[a3[11]].Next) = 1;
  *((_BYTE *)&v11[a3[11]].Next + 8) = v37;
  LODWORD(v11[a3[12]].Next) = 4;
  *((_QWORD *)&v11[a3[12]].Next + 1) = va1;
  LODWORD(v11[a3[13]].Next) = 3;
  *((_DWORD *)&v11[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 40LL) + 20LL);
  LODWORD(v11[a3[14]].Next) = 3;
  *((_DWORD *)&v11[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 40LL) + 24LL);
  LODWORD(v11[a3[19]].Next) = 3;
  v38 = (int)v25;
  v39 = (PVOID)(2LL * a3[19]);
  *((_DWORD *)&v11[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
  if ( !v36 )
    goto LABEL_34;
  v40 = *(_QWORD *)(v36 + 40);
  Context = v25;
  if ( *(_DWORD *)(v40 + 20) != 131 )
  {
    v38 = *(_DWORD *)(v36 + 48);
LABEL_34:
    v41 = v163;
    goto LABEL_35;
  }
  if ( v163 )
  {
    OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                           v36,
                                           a4,
                                           0,
                                           v163,
                                           (__int64)&Context,
                                           (__int64)v25);
    v39 = Context;
    v93 = OutgoingPhysicalInterfaceForTunnel;
    if ( Context )
    {
      v38 = *((_DWORD *)Context + 12);
      IppDereferenceInterface(Context);
    }
    if ( v93 == -1073741802 || v93 == -1073741267 )
    {
      v41 = v163;
      LOBYTE(v92) = 1;
      IppResolveNeighbor(v163, 0LL, v92, 0LL);
    }
    else
    {
      v41 = v163;
    }
    LODWORD(v25) = 0;
    if ( v38 || *(_DWORD *)(*(_QWORD *)(v36 + 40) + 24LL) != 14 )
    {
      v35 = a4;
    }
    else
    {
      v94 = WfpQueryForSingleProfile(v39, v91, v92);
      v35 = a4;
      v38 = v94;
      LODWORD(v25) = 0;
    }
  }
  else
  {
    v41 = 0LL;
  }
LABEL_35:
  AlepFillEdgeInterfaceRelatedFields(
    (__int64)v39,
    a3,
    0LL,
    0LL,
    v36,
    v35,
    v41,
    (int)v25,
    (int)v25,
    v38,
    (unsigned int)v25,
    (__int64)v11);
  v42 = 0;
  LODWORD(v11[a3[34]].Next) = 0;
  if ( v36 )
  {
    LODWORD(v11[a3[35]].Next) = 4;
    *((_QWORD *)&v11[a3[35]].Next + 1) = v36 + 72;
  }
  else
  {
    LODWORD(v11[a3[35]].Next) = 0;
  }
  v43 = *(_QWORD *)(a1 + 432);
  if ( !v43 || (*(_DWORD *)(a1 + 36) & 0x10000) == 0 )
  {
    v44 = 0LL;
LABEL_39:
    LODWORD(v11[a3[36]].Next) = v42;
    goto LABEL_40;
  }
  OriginalAppId = AleGetOriginalAppId(v43);
  v44 = OriginalAppId;
  if ( !OriginalAppId )
    goto LABEL_39;
  v142 = *(_QWORD *)(OriginalAppId + 8);
  v141 = *(unsigned __int16 *)(OriginalAppId + 2);
  LODWORD(v11[a3[36]].Next) = 12;
  *((_QWORD *)&v11[a3[36]].Next + 1) = &v141;
LABEL_40:
  LayerCacheEpoch = WfpAleFindPeerInformationForPeerName(a1, a2, v159, v161, (ULONG_PTR **)&v118);
  v7 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
  {
LABEL_172:
    v8 = v118;
    goto LABEL_141;
  }
  v8 = v118;
  if ( v118 )
  {
    LODWORD(v11[a3[33]].Next) = 12;
    *((_QWORD *)&v11[a3[33]].Next + 1) = v8[4].Next;
    v45 = BYTE2(v8->Next);
  }
  else
  {
    v45 = 0;
  }
  v46 = 0;
  LODWORD(v11[a3[16]].Next) = 3;
  if ( a1 != -136 )
  {
    v47 = *(_DWORD *)(a1 + 168);
    if ( (v47 & 1) != 0 )
      v46 = 2;
    if ( (v47 & 0x800) != 0 )
      v46 |= 0x10000u;
  }
  if ( (_BYTE)v167 )
    v46 |= 1u;
  if ( v45 )
    v46 |= 0x4000u;
  if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
    v46 |= 0x100000u;
  if ( v44 )
    v46 |= 0x200000u;
  *((_DWORD *)&v11[a3[16]].Next + 2) = v46;
  if ( v120 )
    *((_DWORD *)&v11[a3[16]].Next + 2) |= 0x2000000u;
  LODWORD(v11[a3[40]].Next) = 3;
  *((_DWORD *)&v11[a3[40]].Next + 2) = ***(_DWORD ***)(a4 + 8);
  v140[1] = 1LL;
  v140[2] = 0LL;
  v140[0] = a1;
  memset(v18, 0, 0x250uLL);
  v18[35].Next = (_SLIST_ENTRY *)a1;
  if ( *(_DWORD *)(a1 + 688) == 1 )
    HIDWORD(v18->Next) |= 0x80000u;
  LODWORD(v18->Next) |= 0x80u;
  v48 = v165;
  *((_QWORD *)&v18->Next + 1) = v140;
  LODWORD(v18->Next) |= 0x20u;
  v18[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
  LODWORD(v18->Next) |= 0x800u;
  LODWORD(v18[5].Next) = ***(_DWORD ***)(a4 + 8);
  LODWORD(v18->Next) |= 0x4000u;
  *((_QWORD *)&v18[6].Next + 1) = v48;
  v49 = *(_QWORD *)(a1 + 488);
  v128 = (__int64 *)(&v18[6].Next + 1);
  v144 = *(_QWORD *)(v49 + 16);
  v143 = *(unsigned __int16 *)(v49 + 10);
  LODWORD(v18->Next) |= 8u;
  v18[3].Next = (_SLIST_ENTRY *)&v143;
  LODWORD(v18->Next) |= 0x10u;
  *((_QWORD *)&v18[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
  {
    v96 = v127;
    LODWORD(v18->Next) |= 0x20000000u;
    v18[13].Next = (_SLIST_ENTRY *)(v96 + 7);
    if ( *((_DWORD *)v96 + 78) )
    {
      LODWORD(v18->Next) |= 0x10000000u;
      *((_DWORD *)&v18[12].Next + 3) = *((_DWORD *)v96 + 78);
    }
    LODWORD(v18->Next) |= 0x40000000u;
    *((_QWORD *)&v18[13].Next + 1) = v96;
  }
  if ( *(_QWORD *)(a1 + 216) )
  {
    WfpAleQueryPeerTokenInformation(a1, &v138, &v137);
    if ( v137 )
    {
      v146 = v137 + 104;
      v145 = *(_DWORD *)(v137 + 48);
      LODWORD(v11[a3[9]].Next) = 16;
      *((_QWORD *)&v11[a3[9]].Next + 1) = &v145;
    }
    if ( v138 )
    {
      v148 = v138 + 104;
      v147 = *(_DWORD *)(v138 + 48);
      LODWORD(v11[a3[10]].Next) = 16;
      *((_QWORD *)&v11[a3[10]].Next + 1) = &v147;
    }
  }
  v7 = *(_QWORD *)(a1 + 552);
  if ( v7 )
  {
    v50 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v51 = (char *)endpointHandleTable + v50;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v50 + 64), &LockHandle);
    v52 = 0;
    if ( *((int *)v51 + 18) >= 0 )
    {
      v53 = v51 + 128;
      do
      {
        while ( *v53 )
          ;
        ++v52;
        v53 += 16;
      }
      while ( v52 <= *((_DWORD *)v51 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(v7 + 544),
            *(_QWORD *)((char *)endpointHandleTable + v50 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v50 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v7 + 536) = *(_QWORD *)(v7 + 544);
      v54 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v50 + 384);
      if ( !*(_QWORD *)(v7 + 536) )
        *(_QWORD *)(v7 + 536) = -1LL;
      if ( !RtlInsertEntryHashTable(v54, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v7 + 520), *(_QWORD *)(v7 + 536), 0LL) )
      {
        v97 = WfpReportSysErrorAsNtStatus(v55, "RtlCreateHashTable", 3221225495LL);
        if ( v97 )
          WfpReportError(v97, "WfpHashtableInsert");
      }
      v56 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v50 + 384);
      if ( v56->NumEntries > 8 * v56->NonEmptyBuckets )
      {
        while ( RtlExpandHashTable(v56) && v56->NumEntries > 8 * v56->NonEmptyBuckets )
          ;
      }
      else if ( v56->NonEmptyBuckets < 25 * v56->TableSize / 0x64 )
      {
        while ( RtlContractHashTable(v56) && v56->NonEmptyBuckets < 25 * v56->TableSize / 0x64 )
          ;
      }
      v127 = (__int64 *)(v7 + 104);
      v126 = (volatile signed __int32 *)(v7 + 104);
      v57 = *(_BYTE *)(v7 + 109);
      do
        v58 = *v126;
      while ( (*v126 & 2) == 0
           && ((v58 & 1) != 0 || !v57 && (v58 & 0xFFFFFFFC) != 0)
           && v58 != _InterlockedCompareExchange(v126, *v126 & 3 ^ ((*v126 & 0xFFFFFFFC) + 4), *v126) );
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v59 = *(_SLIST_ENTRY **)(v7 + 544);
    v7 = 0LL;
    v8 = v118;
    v18 = ListEntry;
    v11 = v119;
  }
  else
  {
    v59 = 0LL;
  }
  LODWORD(v18->Next) |= 0x8000u;
  v149[5] = v59;
  v18[7].Next = v168;
  if ( v59 )
  {
    LODWORD(v18->Next) |= 0x4000000u;
    v18[12].Next = v59;
  }
  v60 = v149[0];
  if ( LODWORD(v149[0]) )
  {
    LODWORD(v18->Next) |= 0x20000u;
    *((_DWORD *)&v18[7].Next + 2) = v60;
  }
  v61 = (_SLIST_ENTRY *)v149[1];
  if ( v149[1] )
  {
    LODWORD(v18->Next) |= 0x10000u;
    v18[8].Next = v61;
    *((_DWORD *)&v18[8].Next + 2) = v149[2];
  }
  v62 = (_SLIST_ENTRY *)v149[3];
  if ( v149[3] )
  {
    LODWORD(v18->Next) |= 0x800000u;
    v18[9].Next = v62;
    *((_DWORD *)&v18[9].Next + 2) = v149[4];
  }
  v18[17].Next = v170;
  *((_QWORD *)&v18[31].Next + 1) = *(_QWORD *)(a1 + 320);
  v127 = (__int64 *)(&v18[31].Next + 1);
  if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v133) )
  {
    LODWORD(v18->Next) |= 2u;
    v18[2].Next = v133;
    if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
    {
      v98 = *(_QWORD *)(a1 + 432);
      if ( v98 )
        *(_QWORD *)(v98 + 368) = v133;
    }
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  v63 = KfdClassify(LOWORD(v122[0]), v122, v18, 0LL, 0LL, v171);
  if ( v63 )
  {
    v69 = v63;
    v70 = "KfdClassify";
LABEL_136:
    v71 = WfpReportSysErrorAsNtStatus(v64, v70, v69);
    goto LABEL_137;
  }
  v64 = *v128;
  if ( !*v128 || !*(_BYTE *)(v64 + 73) )
  {
    if ( *(_DWORD *)v171 != 4097 )
      goto LABEL_94;
    v69 = 3221225506LL;
    v70 = "WfpAleClassify";
    goto LABEL_136;
  }
  if ( v169 )
    *v169 = 1;
  if ( !*(_DWORD *)(v64 + 8) )
    v64 = *(_QWORD *)(v64 + 328);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v64 + 76), 0xFFFFFFFF) == 1 )
  {
    v99 = *(void (**)(void))(v64 + 24);
    *(_BYTE *)(v64 + 73) = 0;
    v99();
  }
  v71 = WfpReportSysErrorAsNtStatus(v64, "WfpAleClassify", 259LL);
  v8 = v118;
  v18 = ListEntry;
  v11 = v119;
LABEL_137:
  v7 = v71;
  if ( v71 && (_DWORD)v71 != 259 )
  {
    WfpShimIndicateDiscardGeneral(LOWORD(v122[0]), (unsigned int)v122, (_DWORD)v18, 0, 0, v171);
    goto LABEL_96;
  }
LABEL_94:
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
    IndicateAleSuccessAudit(LOWORD(v122[0]), (unsigned int)v122, (_DWORD)v18, *(_QWORD *)(v171 + 16), *v127);
LABEL_96:
  if ( v7 )
  {
    LayerCacheEpoch = WfpReportError(v7, "WfpAleClassify");
    goto LABEL_141;
  }
  HIDWORD(LayerCacheEpoch) = HIDWORD(v171);
  if ( *(_DWORD *)v171 != 4097 && v120 )
  {
    if ( v125 )
      *((_DWORD *)&v11[a3[16]].Next + 2) |= 1u;
    v100 = &gAleNullSid;
    v101 = &v11[a3[16]].Next + 1;
    *v101 &= ~0x2000000u;
    v102 = *(_QWORD *)(a1 + 496);
    v130 = v102 + 104;
    v129 = *(_DWORD *)(v102 + 48);
    LODWORD(v11[a3[2]].Next) = 16;
    *((_QWORD *)&v11[a3[2]].Next + 1) = &v129;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 496) + 160LL) )
      v100 = *(void **)(*(_QWORD *)(a1 + 496) + 160LL);
    LODWORD(v11[a3[37]].Next) = 13;
    *((_QWORD *)&v11[a3[37]].Next + 1) = v100;
    v103 = *(_QWORD *)(a1 + 728);
    if ( v103 )
      v124 = v103 + 96;
    else
      v124 = 0LL;
    if ( v103 )
    {
      v104 = -1LL;
      do
        ++v104;
      while ( *(_WORD *)(v103 + 2 * v104 + 96) );
      v123 = 2 * v104 + 2;
    }
    else
    {
      v123 = 0;
    }
    LODWORD(v11[a3[39]].Next) = 12;
    *((_QWORD *)&v11[a3[39]].Next + 1) = &v123;
    WfpAleLogEndpointNrtRecordInfo(
      (_DWORD)v159,
      *(unsigned __int16 *)(a1 + 40),
      (_DWORD)v132,
      *(_QWORD *)(a1 + 728),
      (__int64)v122);
    LODWORD(v11[a3[38]].Next) = 12;
    *((_QWORD *)&v11[a3[38]].Next + 1) = &v134;
    v105 = __ROR2__(v161, 8);
    v11[a3[7]] = *(_SLIST_ENTRY *)v160;
    LODWORD(v11[a3[8]].Next) = 2;
    *((_WORD *)&v11[a3[8]].Next + 4) = v105;
    v65 = v169;
    LayerCacheEpoch = WfpAleClassify((unsigned int)v122, (_DWORD)v18, 0, 0, (__int64)v169, v171);
    v7 = LayerCacheEpoch;
  }
  else
  {
    v65 = v169;
  }
  if ( v7 )
    goto LABEL_141;
  LayerCacheEpoch = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v18);
  v7 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_141;
  if ( v8 && gAleEnableNameOnSecureSocket && BYTE1(v8->Next) )
  {
    v106 = *(_QWORD *)(a1 + 224);
    if ( v106 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v106 + 24), 0xFFFFFFFF) == 1 )
        WfpAlepFreePeerInformation((PSLIST_ENTRY)v106);
      v8 = v118;
    }
    *(_QWORD *)(a1 + 224) = v8;
    _InterlockedIncrement((volatile signed __int32 *)&v8[1].Next + 2);
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFFFFFE);
    v8 = v118;
  }
  v7 = 0LL;
  if ( (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
    goto LABEL_104;
  LayerCacheEpoch = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v139);
  v7 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_141;
  v107 = (int)v139;
  v108 = 2LL;
  v109 = v139;
  do
  {
    *v109 = *v48;
    v109[1] = v48[1];
    v109[2] = v48[2];
    v109[3] = v48[3];
    v109[4] = v48[4];
    v109[5] = v48[5];
    v109[6] = v48[6];
    v109 += 8;
    v110 = v48[7];
    v48 += 8;
    *(v109 - 1) = v110;
    --v108;
  }
  while ( v108 );
  *v109 = *v48;
  v109[1] = v48[1];
  v109[2] = v48[2];
  v109[3] = v48[3];
  *((_QWORD *)v109 + 8) = *((_QWORD *)v48 + 8);
  LayerCacheEpoch = WfpAleSecureSocketAdd(
                      a1,
                      *(unsigned __int16 *)(a1 + 40),
                      (unsigned int)WfpAlepAuthorizeConnectSecureCompletion,
                      v107,
                      0LL);
  v7 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
  {
LABEL_141:
    v66 = NewIrql;
    v9 = v151;
    v11 = (_SLIST_ENTRY *)v117;
    goto LABEL_106;
  }
  *v65 = 1;
LABEL_104:
  LayerCacheEpoch = *(unsigned int *)(a1 + 32);
  v11 = (_SLIST_ENTRY *)v117;
  v9 = v151;
  v66 = NewIrql;
  if ( (LayerCacheEpoch & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
    v8 = v118;
  }
LABEL_106:
  if ( v135 )
    LayerCacheEpoch = WfpPoolFree(&v135);
  if ( v11 )
    LayerCacheEpoch = KfdAleReleaseFlowHandleForFlow(v11);
  if ( v8 )
  {
    if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    {
      LayerCacheEpoch = WfpAleReleasePeerInformation(v8);
    }
    else
    {
      LayerCacheEpoch = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)&v8[1].Next + 2, 0xFFFFFFFF);
      if ( (_DWORD)LayerCacheEpoch == 1 )
        LayerCacheEpoch = WfpAlepFreePeerInformation(v118);
    }
  }
  if ( v9 )
  {
    LODWORD(LayerCacheEpoch) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( v119 == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * LayerCacheEpoch + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * LayerCacheEpoch + 32) = 0;
    }
    else
    {
      v111 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v111 >= *(_DWORD *)gMetadataLookasideList )
        v111 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v112 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v111);
      if ( !*(_BYTE *)(v112 + 112) )
        PplpLazyInitializeLookasideList(
          gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v111));
      ++*(_DWORD *)(v112 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v112) < *(_WORD *)(v112 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v112, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v112 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v112 + 56))(ListEntry, v112);
      }
      v113 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v113 >= *(_DWORD *)gIncomingValuesLookasideList )
        v113 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v114 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v113);
      if ( !*(_BYTE *)(v114 + 112) )
        PplpLazyInitializeLookasideList(
          gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v113));
      ++*(_DWORD *)(v114 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v114) < *(_WORD *)(v114 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v114, v119);
      }
      else
      {
        ++*(_DWORD *)(v114 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v114 + 56))(v119, v114);
      }
    }
    if ( NewIrql_1 )
    {
      if ( gWfpPerProContext )
      {
        v67 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v67 == 5 || *v67 == 4 )
          *v67 = 0;
      }
      KeLowerIrql(v66);
    }
  }
  if ( v7 )
    WfpReportError(v7, "WfpAlepAuthorizeConnect");
  return v7;
}
