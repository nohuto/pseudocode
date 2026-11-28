/*
 * XREFs of WfpAlepAuthorizeConnect @ 0x1C00349D8
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0087A84 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     WfpAlepFreePeerInformation @ 0x1C0012320 (WfpAlepFreePeerInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C0036B88 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleClassify @ 0x1C0066338 (WfpAleClassify.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0066F80 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C00782CC (WfpAleProcessPostClassifySocketOptions.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C007AF60 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlePreClassify @ 0x1C007B568 (WfpAlePreClassify.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01481D8 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C014C300 (AleFindOriginalRedirectRecordInList.c)
 *     AleGetOriginalAppId @ 0x1C014C364 (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C014E4F0 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C014FF98 (WfpAleSecureSocketAdd.c)
 *     INETADDR_ISLOOPBACK @ 0x1C01521D8 (INETADDR_ISLOOPBACK.c)
 *     WPP_SF_sS_IPV4_q @ 0x1C01524D0 (WPP_SF_sS_IPV4_q.c)
 *     WPP_SF_sS_IPV6_q @ 0x1C015258C (WPP_SF_sS_IPV6_q.c)
 *     WPP_SF_sqS_IPV4_q @ 0x1C0152648 (WPP_SF_sqS_IPV4_q.c)
 *     WPP_SF_sqS_IPV6_q @ 0x1C0152720 (WPP_SF_sqS_IPV6_q.c)
 *     WfpAleLogEndpointNrtRecordInfo @ 0x1C0152CC0 (WfpAleLogEndpointNrtRecordInfo.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0157CB0 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C0158EA8 (WfpAleReleasePeerInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C01B3CF0 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01B3D94 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 WfpAlepAuthorizeConnect(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _SLIST_ENTRY *a5,
        ...)
{
  __int64 v7; // r14
  PSLIST_ENTRY OriginalRedirectRecordInList; // r13
  char v9; // di
  __int64 v10; // r12
  _SLIST_ENTRY *v11; // rbx
  __int64 LayerCacheEpoch; // rax
  char v13; // r14
  __int64 CurrentIrql; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  PSLIST_ENTRY v17; // rdi
  int v18; // ecx
  __int64 v19; // rdx
  int v20; // ecx
  int v21; // r8d
  int v22; // r9d
  __int64 v23; // rcx
  void *v24; // r11
  __int64 v25; // rcx
  void *v26; // r14
  __int64 v27; // rcx
  __int16 v28; // ax
  __int64 v29; // rdx
  __int64 v30; // rax
  _SLIST_ENTRY v31; // xmm0
  int v32; // r9d
  __int16 v33; // cx
  char *v34; // rcx
  __int64 v35; // r10
  __int64 v36; // r13
  __int16 v37; // cx
  int v38; // r14d
  int v39; // ecx
  __int64 v40; // rax
  __int64 v41; // r12
  __int64 v42; // r8
  __int64 v43; // r9
  int v44; // edx
  __int64 v45; // rcx
  __int64 v46; // r12
  int v47; // edx
  int v48; // ecx
  int v49; // eax
  int v50; // ecx
  int v51; // edx
  __int64 v52; // r9
  _SLIST_ENTRY *v53; // r12
  __int64 v54; // rcx
  __int64 v55; // rbx
  char *v56; // rdi
  int v57; // edx
  _DWORD *v58; // rcx
  _SLIST_ENTRY *v59; // rcx
  int v60; // eax
  _SLIST_ENTRY *v61; // rax
  _SLIST_ENTRY *v62; // rax
  unsigned int v63; // eax
  __int64 v64; // rcx
  __int64 v65; // rdx
  _BYTE *v66; // rbx
  KIRQL v67; // r15
  _DWORD *v68; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v70; // rcx
  __int64 v71; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v72; // rbx
  ULONG TableSize; // ecx
  unsigned int NumEntries; // edi
  char v75; // r9
  unsigned __int32 v76; // edx
  __int64 v77; // rcx
  unsigned int v78; // r8d
  __int64 v79; // r9
  __int64 v80; // rax
  __int64 v81; // rbx
  _DWORD *v82; // rcx
  __int64 v83; // r8
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rax
  const wchar_t *v89; // rdx
  const wchar_t *v90; // rdx
  const wchar_t *v91; // rdx
  const wchar_t *v92; // rdx
  char v93; // al
  _WORD *v94; // r8
  __int64 v95; // r10
  __int64 v96; // rdx
  _DWORD *v97; // rax
  __int64 v98; // rcx
  __int64 v99; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  int v101; // r12d
  int v102; // eax
  __int64 OriginalAppId; // rax
  __int64 *v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rcx
  __int64 v107; // r8
  const char *v108; // rdx
  void (*v109)(void); // rax
  __int64 v110; // rax
  void *v111; // rdx
  _DWORD *v112; // roff
  __int64 v113; // rcx
  __int64 v114; // rcx
  __int64 v115; // rax
  __int16 v116; // cx
  __int64 v117; // rcx
  int v118; // r9d
  __int64 v119; // rax
  PSLIST_ENTRY v120; // rcx
  _SLIST_ENTRY v121; // xmm1
  unsigned int v122; // r8d
  __int64 v123; // r9
  __int64 v124; // rax
  __int64 v125; // rbx
  unsigned int v126; // r8d
  __int64 v127; // rax
  __int64 v128; // rbx
  KIRQL NewIrql; // [rsp+68h] [rbp-A0h]
  char NewIrql_1; // [rsp+69h] [rbp-9Fh]
  __int64 v131; // [rsp+70h] [rbp-98h]
  PSLIST_ENTRY v132; // [rsp+78h] [rbp-90h] BYREF
  PSLIST_ENTRY v133; // [rsp+80h] [rbp-88h] BYREF
  __int64 v134; // [rsp+88h] [rbp-80h]
  PSLIST_ENTRY ListEntry; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v136[2]; // [rsp+98h] [rbp-70h] BYREF
  int v137; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v138; // [rsp+B0h] [rbp-58h]
  int v139; // [rsp+B8h] [rbp-50h]
  unsigned __int32 *v140; // [rsp+C0h] [rbp-48h]
  __int64 *v141; // [rsp+C8h] [rbp-40h]
  __int64 *v142; // [rsp+D0h] [rbp-38h]
  int v143; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v144; // [rsp+E0h] [rbp-28h]
  int v145; // [rsp+E8h] [rbp-20h] BYREF
  const wchar_t *v146; // [rsp+F0h] [rbp-18h]
  _SLIST_ENTRY *v147; // [rsp+F8h] [rbp-10h] BYREF
  int v148; // [rsp+100h] [rbp-8h] BYREF
  void *v149; // [rsp+108h] [rbp+0h] BYREF
  PVOID Context; // [rsp+110h] [rbp+8h] BYREF
  __int64 v151; // [rsp+118h] [rbp+10h] BYREF
  __int64 v152; // [rsp+120h] [rbp+18h] BYREF
  PSLIST_ENTRY v153; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v154[3]; // [rsp+130h] [rbp+28h] BYREF
  int v155; // [rsp+148h] [rbp+40h] BYREF
  __int64 v156; // [rsp+150h] [rbp+48h]
  int v157; // [rsp+158h] [rbp+50h] BYREF
  __int64 v158; // [rsp+160h] [rbp+58h]
  int v159; // [rsp+168h] [rbp+60h] BYREF
  __int64 v160; // [rsp+170h] [rbp+68h]
  int v161; // [rsp+178h] [rbp+70h] BYREF
  __int64 v162; // [rsp+180h] [rbp+78h]
  _QWORD v163[6]; // [rsp+190h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C0h] [rbp+B8h] BYREF
  char v165; // [rsp+218h] [rbp+110h]
  __int64 v168; // [rsp+240h] [rbp+138h] BYREF
  va_list va; // [rsp+240h] [rbp+138h]
  __int64 v170; // [rsp+248h] [rbp+140h]
  __int64 v171; // [rsp+250h] [rbp+148h] BYREF
  va_list va1; // [rsp+250h] [rbp+148h]
  __int64 v173; // [rsp+258h] [rbp+150h]
  _DWORD *v174; // [rsp+260h] [rbp+158h]
  __int64 v175; // [rsp+268h] [rbp+160h] BYREF
  va_list va2; // [rsp+268h] [rbp+160h]
  __int64 v177; // [rsp+270h] [rbp+168h]
  __int64 v178; // [rsp+278h] [rbp+170h]
  _SLIST_ENTRY *v179; // [rsp+280h] [rbp+178h]
  __int64 v180; // [rsp+288h] [rbp+180h]
  __int64 v181; // [rsp+290h] [rbp+188h]
  _SLIST_ENTRY *v182; // [rsp+298h] [rbp+190h]
  _BYTE *v183; // [rsp+2A0h] [rbp+198h]
  _SLIST_ENTRY *v184; // [rsp+2A8h] [rbp+1A0h]
  __int64 v185; // [rsp+2B0h] [rbp+1A8h]
  va_list va3; // [rsp+2B8h] [rbp+1B0h] BYREF

  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v168 = va_arg(va1, _QWORD);
  v170 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v171 = va_arg(va2, _QWORD);
  v173 = va_arg(va2, _QWORD);
  v174 = va_arg(va2, _DWORD *);
  va_copy(va3, va2);
  v175 = va_arg(va3, _QWORD);
  v177 = va_arg(va3, _QWORD);
  v178 = va_arg(va3, _QWORD);
  v179 = va_arg(va3, _SLIST_ENTRY *);
  v180 = va_arg(va3, _QWORD);
  v181 = va_arg(va3, _QWORD);
  v182 = va_arg(va3, _SLIST_ENTRY *);
  v183 = va_arg(va3, _BYTE *);
  v184 = va_arg(va3, _SLIST_ENTRY *);
  v185 = va_arg(va3, _QWORD);
  v7 = 0LL;
  OriginalRedirectRecordInList = 0LL;
  v132 = 0LL;
  v9 = 0;
  v10 = *(_QWORD *)(a1 + 432);
  v11 = 0LL;
  v141 = (__int64 *)v10;
  NewIrql_1 = 0;
  v131 = 0LL;
  v148 = 0;
  v149 = 0LL;
  if ( (_BYTE)v181 && v10 && (!*(_DWORD *)(v10 + 312) || !*(_QWORD *)(v10 + 320)) )
  {
    *(_DWORD *)v185 = 4097;
    LayerCacheEpoch = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizeConnect", 3221225506LL);
    v67 = v181;
    v7 = LayerCacheEpoch;
    goto LABEL_96;
  }
  *(_WORD *)(a1 + 400) = a2;
  LayerCacheEpoch = KfdGetLayerCacheEpoch(a2, a1 + 376);
  if ( (_DWORD)v180 && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 && !gAleEnableNameOnSecureSocket )
  {
    v67 = v181;
    goto LABEL_96;
  }
  LOWORD(v136[0]) = 0;
  memset((char *)v136 + 4, 0, 12);
  memset(v163, 0, sizeof(v163));
  v13 = 1;
  v147 = 0LL;
  v139 = 0;
  v165 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql >= 2u )
  {
    NewIrql = v181;
  }
  else
  {
    NewIrql = KfRaiseIrql(2u);
    if ( gWfpPerProContext )
    {
      v15 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      HIDWORD(CurrentIrql) = MEMORY[0xFFFFF7800000000C];
      *(_QWORD *)(v15 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v15 = 5;
    }
    NewIrql_1 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v16 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v16 + 32) )
  {
    v11 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v16 + 3);
    v17 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v16 + 2);
    v133 = v11;
    ListEntry = v17;
    *((_BYTE *)gPerProcessorContext + 8 * v16 + 32) = 1;
    v165 = 1;
    goto LABEL_9;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v133) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &ListEntry) )
    {
      v17 = ListEntry;
      v11 = v133;
      goto LABEL_165;
    }
    v78 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v79 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v80 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v78 < *(_DWORD *)gIncomingValuesLookasideList )
      v80 = v78;
    v81 = *(_QWORD *)(v79 + 8 * v80);
    if ( !*(_BYTE *)(v81 + 112) )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v79 + 8 * v80));
    ++*(_DWORD *)(v81 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v81) < *(_WORD *)(v81 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v81, v133);
    }
    else
    {
      ++*(_DWORD *)(v81 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v81 + 56))(v133, v81);
    }
    v11 = 0LL;
  }
  v17 = 0LL;
  ListEntry = 0LL;
  v13 = 0;
  v133 = 0LL;
  v165 = 0;
  if ( NewIrql_1 )
  {
    if ( gWfpPerProContext )
    {
      v82 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v82 == 4 || *v82 == 5 )
        *v82 = 0;
    }
    KeLowerIrql(NewIrql);
    v13 = 0;
    v165 = 0;
  }
LABEL_165:
  if ( !v13 )
  {
    v83 = 3221225626LL;
    goto LABEL_169;
  }
LABEL_9:
  v18 = *(_DWORD *)(a1 + 36);
  if ( (v18 & 0x10000) != 0 && ((v18 & 0x2000) == 0 || (*(_DWORD *)(a1 + 32) & 0x1000000) == 0) )
  {
    v77 = *(_QWORD *)(a1 + 432);
    if ( v77 )
    {
      OriginalRedirectRecordInList = (PSLIST_ENTRY)AleFindOriginalRedirectRecordInList(v77);
      v84 = KfdAleAcquireEndpointContextFromFlow(OriginalRedirectRecordInList[23].Next);
      v131 = v84;
      v19 = v84;
      if ( v84 )
        OriginalRedirectRecordInList = *(PSLIST_ENTRY *)(v84 + 432);
      goto LABEL_12;
    }
    v83 = 3221225506LL;
    *(_DWORD *)v185 = 4097;
LABEL_169:
    LayerCacheEpoch = WfpReportSysErrorAsNtStatus(v77, "WfpAlepAuthorizeConnect", v83);
    v7 = LayerCacheEpoch;
    goto LABEL_170;
  }
  if ( (v18 & 0x2000) != 0 )
  {
    v19 = 0LL;
    if ( (*(_DWORD *)(a1 + 36) & 0x10000) == 0 )
      OriginalRedirectRecordInList = (PSLIST_ENTRY)v10;
  }
  else
  {
    v19 = 0LL;
  }
LABEL_12:
  v20 = *(_DWORD *)(a1 + 36);
  if ( (v20 & 0x2000) == 0
    || (v20 & 0x10000) != 0
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || (HIDWORD(v134) = 1, !OriginalRedirectRecordInList) )
  {
    HIDWORD(v134) = 0;
  }
  if ( (v20 & 0x10000) == 0
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || !v19
    || (LODWORD(v134) = 1, !OriginalRedirectRecordInList) )
  {
    LODWORD(v134) = 0;
  }
  LayerCacheEpoch = WfpAlePreClassify(a1, (_DWORD)v11, (_DWORD)a5, (unsigned int)va, (__int64)v174, (__int64)va2, 0LL);
  v7 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_170;
  memset(v11, 0, 0x290uLL);
  v23 = *(_QWORD *)(a1 + 488);
  v24 = 0LL;
  LOWORD(v136[0]) = a2;
  HIDWORD(v136[0]) = *a3;
  v136[1] = v11;
  v146 = *(const wchar_t **)(v23 + 16);
  v145 = *(unsigned __int16 *)(v23 + 10);
  LODWORD(v11[a3[1]].Next) = 12;
  *((_QWORD *)&v11[a3[1]].Next + 1) = &v145;
  if ( (_DWORD)v134 )
  {
    v144 = *(_QWORD *)(v131 + 496) + 104LL;
    v143 = *(_DWORD *)(*(_QWORD *)(v131 + 496) + 48LL);
    v26 = *(void **)(*(_QWORD *)(v131 + 496) + 160LL);
    v85 = *(_QWORD *)(v131 + 728);
    if ( v85 )
      v138 = v85 + 104;
    else
      v138 = 0LL;
    v86 = *(_QWORD *)(v131 + 728);
    if ( v86 )
    {
      v87 = -1LL;
      do
        ++v87;
      while ( *(_WORD *)(v86 + 2 * v87 + 104) );
      v137 = 2 * v87 + 2;
    }
    else
    {
      v137 = 0;
    }
    WfpAleLogEndpointNrtRecordInfo(
      v173,
      *(unsigned __int16 *)(v131 + 40),
      (_DWORD)v146,
      *(_QWORD *)(v131 + 728),
      (__int64)v136);
LABEL_222:
    v24 = 0LL;
    goto LABEL_26;
  }
  v25 = *(_QWORD *)(a1 + 496);
  v144 = v25 + 104;
  v143 = *(_DWORD *)(v25 + 48);
  v26 = *(void **)(v25 + 160);
  v27 = *(_QWORD *)(a1 + 728);
  if ( v27 )
    v138 = v27 + 104;
  else
    v138 = 0LL;
  if ( v27 )
  {
    v88 = -1LL;
    do
      ++v88;
    while ( *(_WORD *)(v27 + 2 * v88 + 104) );
    v137 = 2 * v88 + 2;
  }
  else
  {
    v137 = 0;
  }
  v28 = *(_WORD *)(a1 + 40);
  v29 = 2LL;
  if ( v27 )
  {
    if ( v28 == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v91 = L"App info not available";
        if ( v146 )
          v91 = v146;
        WPP_SF_sqS_IPV4_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          (_DWORD)v91,
          (_DWORD)WPP_GLOBAL_Control,
          v22,
          v27,
          (__int64)v91,
          v173,
          (char)v136);
        goto LABEL_222;
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v92 = L"App info not available";
      if ( v146 )
        v92 = v146;
      WPP_SF_sqS_IPV6_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (_DWORD)v92,
        (_DWORD)WPP_GLOBAL_Control,
        v22,
        v27,
        (__int64)v92,
        v173,
        (char)v136);
      goto LABEL_222;
    }
  }
  else if ( v28 == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v89 = L"App info not available";
      if ( v146 )
        v89 = v146;
      WPP_SF_sS_IPV4_q(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)v89, v21, v22, (__int64)v89, v173, (char)v136);
      goto LABEL_222;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v90 = L"App info not available";
    if ( v146 )
      v90 = v146;
    WPP_SF_sS_IPV6_q(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)v90, v21, v22, (__int64)v90, v173, (char)v136);
    goto LABEL_222;
  }
LABEL_26:
  if ( v26 )
  {
    if ( (*(_DWORD *)(v144 + 44) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000000u);
      v17 = ListEntry;
      v11 = v133;
    }
  }
  else
  {
    v26 = &gAleNullSid;
  }
  LODWORD(v11[a3[39]].Next) = 12;
  *((_QWORD *)&v11[a3[39]].Next + 1) = &v137;
  LODWORD(v11[a3[2]].Next) = 16;
  *((_QWORD *)&v11[a3[2]].Next + 1) = &v143;
  LODWORD(v11[a3[37]].Next) = 13;
  *((_QWORD *)&v11[a3[37]].Next + 1) = v26;
  v30 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
  if ( v30 )
  {
    LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 32LL), &v148);
    v24 = 0LL;
    v7 = LayerCacheEpoch;
    if ( LayerCacheEpoch )
      goto LABEL_170;
  }
  v31 = *a5;
  v32 = 20;
  LODWORD(v11[a3[38]].Next) = 12;
  *((_QWORD *)&v11[a3[38]].Next + 1) = &v148;
  v11[a3[3]] = v31;
  LODWORD(v11[a3[41]].Next) = 20;
  *((_QWORD *)&v11[a3[41]].Next + 1) = a1 + 445;
  if ( v134 )
  {
    v139 = (unsigned __int8)v181;
    v93 = INETADDR_ISLOOPBACK(&OriginalRedirectRecordInList[3].Next + 1, v29);
    v96 = a3[7];
    LOBYTE(v181) = v93;
    v97 = v174;
    LODWORD(v11[v96].Next) = *v174;
    if ( *v97 == 3 )
    {
      v98 = 4LL;
      if ( *v94 == 23 )
        v98 = v95;
      *((_DWORD *)&v11[a3[7]].Next + 2) = _byteswap_ulong(*(_DWORD *)((char *)v94 + v98));
    }
    else if ( *v97 == 11 )
    {
      v99 = 4LL;
      if ( *v94 == 23 )
        v99 = v95;
      *((_QWORD *)&v11[a3[7]].Next + 1) = (char *)v94 + v99;
    }
    LODWORD(v11[a3[43]].Next) = v32;
    *((_QWORD *)&v11[a3[43]].Next + 1) = (char *)OriginalRedirectRecordInList + 348;
    LODWORD(v11[a3[8]].Next) = 2;
    *((_WORD *)&v11[a3[8]].Next + 4) = __ROR2__(v94[1], 8);
    v34 = (char *)&OriginalRedirectRecordInList[22].Next + 4;
  }
  else
  {
    v33 = __ROR2__(v175, 8);
    v11[a3[7]] = *(_SLIST_ENTRY *)v174;
    LODWORD(v11[a3[8]].Next) = 2;
    *((_WORD *)&v11[a3[8]].Next + 4) = v33;
    LODWORD(v11[a3[43]].Next) = 20;
    *((_QWORD *)&v11[a3[43]].Next + 1) = a1 + 461;
    v34 = (char *)(a1 + 469);
  }
  v35 = a4;
  v36 = v178;
  LODWORD(v11[a3[44]].Next) = v32;
  *((_QWORD *)&v11[a3[44]].Next + 1) = v34;
  LODWORD(v11[a3[6]].Next) = 1;
  *((_BYTE *)&v11[a3[6]].Next + 8) = *(_BYTE *)(a1 + 24);
  v37 = __ROR2__(v168, 8);
  LODWORD(v11[a3[5]].Next) = 2;
  *((_WORD *)&v11[a3[5]].Next + 4) = v37;
  LODWORD(v11[a3[42]].Next) = v32;
  *((_QWORD *)&v11[a3[42]].Next + 1) = a1 + 453;
  LOBYTE(v37) = v170;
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
  v38 = (int)v24;
  v39 = 2 * a3[19];
  *((_DWORD *)&v11[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
  if ( !v36 )
    goto LABEL_34;
  v40 = *(_QWORD *)(v36 + 40);
  Context = v24;
  if ( *(_DWORD *)(v40 + 20) != 131 )
  {
    v38 = *(_DWORD *)(v36 + 48);
LABEL_34:
    v41 = v177;
    goto LABEL_35;
  }
  if ( v177 )
  {
    OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                           v36,
                                           a4,
                                           0,
                                           v177,
                                           (__int64)&Context,
                                           (__int64)v24);
    v39 = (int)Context;
    v101 = OutgoingPhysicalInterfaceForTunnel;
    if ( Context )
    {
      v38 = *((_DWORD *)Context + 12);
      IppDereferenceInterface(Context);
    }
    if ( v101 == -1073741802 || v101 == -1073741267 )
    {
      v41 = v177;
      IppResolveNeighbor(v177, 0LL, 1, 0);
    }
    else
    {
      v41 = v177;
    }
    LODWORD(v24) = 0;
    if ( v38 || *(_DWORD *)(*(_QWORD *)(v36 + 40) + 24LL) != 14 )
    {
      v35 = a4;
    }
    else
    {
      v102 = WfpQueryForSingleProfile();
      v35 = a4;
      v38 = v102;
      LODWORD(v24) = 0;
    }
  }
  else
  {
    v41 = 0LL;
  }
LABEL_35:
  AlepFillEdgeInterfaceRelatedFields(
    v39,
    (_DWORD)a3,
    0,
    0,
    v36,
    v35,
    v41,
    (_DWORD)v24,
    (_DWORD)v24,
    v38,
    (_DWORD)v24,
    (__int64)v11);
  v44 = 0;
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
  v45 = *(_QWORD *)(a1 + 432);
  if ( !v45 || (*(_DWORD *)(a1 + 36) & 0x10000) == 0 )
  {
    v46 = 0LL;
LABEL_39:
    LODWORD(v11[a3[36]].Next) = v44;
    goto LABEL_40;
  }
  OriginalAppId = AleGetOriginalAppId(v45, 0LL, v42, v43);
  v46 = OriginalAppId;
  if ( !OriginalAppId )
    goto LABEL_39;
  v156 = *(_QWORD *)(OriginalAppId + 8);
  v155 = *(unsigned __int16 *)(OriginalAppId + 2);
  LODWORD(v11[a3[36]].Next) = 12;
  *((_QWORD *)&v11[a3[36]].Next + 1) = &v155;
LABEL_40:
  LayerCacheEpoch = WfpAleFindPeerInformationForPeerName(a1, a2, v173, (unsigned __int16)v175, (__int64)&v132);
  v7 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
  {
LABEL_170:
    OriginalRedirectRecordInList = v132;
    goto LABEL_171;
  }
  OriginalRedirectRecordInList = v132;
  if ( v132 )
  {
    LODWORD(v11[a3[33]].Next) = 12;
    *((_QWORD *)&v11[a3[33]].Next + 1) = OriginalRedirectRecordInList[4].Next;
    v47 = BYTE2(OriginalRedirectRecordInList->Next);
  }
  else
  {
    v47 = 0;
  }
  v48 = 0;
  LODWORD(v11[a3[16]].Next) = 3;
  if ( a1 != -136 )
  {
    v48 = 2 * (*(_DWORD *)(a1 + 168) & 1);
    if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 )
      v48 |= 0x10000u;
  }
  v49 = v48 | 1;
  if ( !(_BYTE)v181 )
    v49 = v48;
  v50 = v49 | 0x4000;
  if ( !v47 )
    v50 = v49;
  v51 = v50 | 0x100000;
  if ( (*(_DWORD *)(a1 + 36) & 0x2000) == 0 )
    v51 = v50;
  if ( v46 )
    v51 |= 0x200000u;
  *((_DWORD *)&v11[a3[16]].Next + 2) = v51;
  if ( v134 )
    *((_DWORD *)&v11[a3[16]].Next + 2) |= 0x2000000u;
  LODWORD(v11[a3[40]].Next) = 3;
  *((_DWORD *)&v11[a3[40]].Next + 2) = ***(_DWORD ***)(a4 + 8);
  v154[1] = 1LL;
  v154[2] = 0LL;
  v154[0] = a1;
  memset(v17, 0, 0x250uLL);
  v17[35].Next = (_SLIST_ENTRY *)a1;
  if ( *(_DWORD *)(a1 + 688) == 1 )
    HIDWORD(v17->Next) |= 0x80000u;
  LODWORD(v17->Next) |= 0x80u;
  v53 = v179;
  *((_QWORD *)&v17->Next + 1) = v154;
  LODWORD(v17->Next) |= 0x20u;
  v17[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
  LODWORD(v17->Next) |= 0x800u;
  LODWORD(v17[5].Next) = ***(_DWORD ***)(a4 + 8);
  LODWORD(v17->Next) |= 0x4000u;
  *((_QWORD *)&v17[6].Next + 1) = v53;
  v54 = *(_QWORD *)(a1 + 488);
  v142 = (__int64 *)(&v17[6].Next + 1);
  v158 = *(_QWORD *)(v54 + 16);
  v157 = *(unsigned __int16 *)(v54 + 10);
  LODWORD(v17->Next) |= 8u;
  v17[3].Next = (_SLIST_ENTRY *)&v157;
  LODWORD(v17->Next) |= 0x10u;
  *((_QWORD *)&v17[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
  {
    v104 = v141;
    LODWORD(v17->Next) |= 0x20000000u;
    v17[13].Next = (_SLIST_ENTRY *)(v104 + 7);
    if ( *((_DWORD *)v104 + 78) )
    {
      LODWORD(v17->Next) |= 0x10000000u;
      *((_DWORD *)&v17[12].Next + 3) = *((_DWORD *)v104 + 78);
    }
    LODWORD(v17->Next) |= 0x40000000u;
    *((_QWORD *)&v17[13].Next + 1) = v104;
  }
  if ( *(_QWORD *)(a1 + 216) )
  {
    WfpAleQueryPeerTokenInformation(a1, &v152, &v151, v52);
    if ( v151 )
    {
      v160 = v151 + 104;
      v159 = *(_DWORD *)(v151 + 48);
      LODWORD(v11[a3[9]].Next) = 16;
      *((_QWORD *)&v11[a3[9]].Next + 1) = &v159;
    }
    if ( v152 )
    {
      v162 = v152 + 104;
      v161 = *(_DWORD *)(v152 + 48);
      LODWORD(v11[a3[10]].Next) = 16;
      *((_QWORD *)&v11[a3[10]].Next + 1) = &v161;
    }
  }
  v7 = *(_QWORD *)(a1 + 552);
  if ( v7 )
  {
    v55 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v56 = (char *)endpointHandleTable + v55;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v55 + 64), &LockHandle);
    v57 = 0;
    if ( *((int *)v56 + 18) >= 0 )
    {
      v58 = v56 + 128;
      do
      {
        while ( *v58 )
          ;
        ++v57;
        v58 += 16;
      }
      while ( v57 <= *((_DWORD *)v56 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(v7 + 544),
            *(_QWORD *)((char *)endpointHandleTable + v55 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v55 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v7 + 536) = *(_QWORD *)(v7 + 544);
      v70 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v55 + 384);
      if ( !*(_QWORD *)(v7 + 536) )
        *(_QWORD *)(v7 + 536) = -1LL;
      if ( !RtlInsertEntryHashTable(v70, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v7 + 520), *(_QWORD *)(v7 + 536), 0LL) )
      {
        v105 = WfpReportSysErrorAsNtStatus(v71, "RtlCreateHashTable", 3221225495LL);
        if ( v105 )
          WfpReportError(v105, "WfpHashtableInsert");
      }
      v72 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v55 + 384);
      TableSize = v72->TableSize;
      NumEntries = v72->NumEntries;
      if ( NumEntries > 3 * TableSize )
      {
        while ( RtlExpandHashTable(v72) && NumEntries > 3 * v72->TableSize )
          ;
      }
      else if ( NumEntries < TableSize )
      {
        while ( RtlContractHashTable(v72) && NumEntries < v72->TableSize )
          ;
      }
      v141 = (__int64 *)(v7 + 104);
      v140 = (unsigned __int32 *)(v7 + 104);
      v75 = *(_BYTE *)(v7 + 109);
      do
        v76 = *v140;
      while ( (*v140 & 2) == 0
           && ((v76 & 1) != 0 || !v75 && v76 >= 4)
           && v76 != _InterlockedCompareExchange((volatile signed __int32 *)v140, v76 + 4, v76) );
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v59 = *(_SLIST_ENTRY **)(v7 + 544);
    v7 = 0LL;
    OriginalRedirectRecordInList = v132;
    v17 = ListEntry;
    v11 = v133;
  }
  else
  {
    v59 = 0LL;
  }
  LODWORD(v17->Next) |= 0x8000u;
  v163[5] = v59;
  v17[7].Next = v182;
  if ( v59 )
  {
    LODWORD(v17->Next) |= 0x4000000u;
    v17[12].Next = v59;
  }
  v60 = v163[0];
  if ( LODWORD(v163[0]) )
  {
    LODWORD(v17->Next) |= 0x20000u;
    *((_DWORD *)&v17[7].Next + 2) = v60;
  }
  v61 = (_SLIST_ENTRY *)v163[1];
  if ( v163[1] )
  {
    LODWORD(v17->Next) |= 0x10000u;
    v17[8].Next = v61;
    *((_DWORD *)&v17[8].Next + 2) = v163[2];
  }
  v62 = (_SLIST_ENTRY *)v163[3];
  if ( v163[3] )
  {
    LODWORD(v17->Next) |= 0x800000u;
    v17[9].Next = v62;
    *((_DWORD *)&v17[9].Next + 2) = v163[4];
  }
  v17[17].Next = v184;
  *((_QWORD *)&v17[31].Next + 1) = *(_QWORD *)(a1 + 320);
  v141 = (__int64 *)(&v17[31].Next + 1);
  if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v147) )
  {
    LODWORD(v17->Next) |= 2u;
    v17[2].Next = v147;
    if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
    {
      v106 = *(_QWORD *)(a1 + 432);
      if ( v106 )
        *(_QWORD *)(v106 + 368) = v147;
    }
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  v63 = KfdClassify(LOWORD(v136[0]), v136, v17, 0LL, 0LL, v185);
  v65 = 0LL;
  if ( v63 )
  {
    v107 = v63;
    v108 = "KfdClassify";
LABEL_276:
    v110 = WfpReportSysErrorAsNtStatus(v64, v108, v107);
    goto LABEL_277;
  }
  v64 = *v142;
  if ( !*v142 || !*(_BYTE *)(v64 + 73) )
  {
    if ( *(_DWORD *)v185 != 4097 )
      goto LABEL_82;
    v107 = 3221225506LL;
    v108 = "WfpAleClassify";
    goto LABEL_276;
  }
  if ( v183 )
    *v183 = 1;
  if ( !*(_DWORD *)(v64 + 8) )
    v64 = *(_QWORD *)(v64 + 328);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v64 + 76), 0xFFFFFFFF) == 1 )
  {
    v109 = *(void (**)(void))(v64 + 24);
    *(_BYTE *)(v64 + 73) = 0;
    v109();
  }
  v110 = WfpReportSysErrorAsNtStatus(v64, "WfpAleClassify", 259LL);
  OriginalRedirectRecordInList = v132;
  v17 = ListEntry;
  v11 = v133;
LABEL_277:
  v7 = v110;
  v65 = 0LL;
  if ( v110 && (_DWORD)v110 != 259 )
  {
    WfpShimIndicateDiscardGeneral(LOWORD(v136[0]), (unsigned int)v136, (_DWORD)v17, 0, 0, v185);
    goto LABEL_86;
  }
LABEL_82:
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v65 = 16LL;
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v65) )
    IndicateAleSuccessAudit(LOWORD(v136[0]), (unsigned int)v136, (_DWORD)v17, *(_QWORD *)(v185 + 16), *v141);
LABEL_86:
  if ( v7 )
  {
    LayerCacheEpoch = WfpReportError(v7, "WfpAleClassify");
    goto LABEL_171;
  }
  HIDWORD(LayerCacheEpoch) = HIDWORD(v185);
  if ( *(_DWORD *)v185 != 4097 && v134 )
  {
    if ( v139 )
      *((_DWORD *)&v11[a3[16]].Next + 2) |= 1u;
    v111 = &gAleNullSid;
    v112 = &v11[a3[16]].Next + 1;
    *v112 &= ~0x2000000u;
    v113 = *(_QWORD *)(a1 + 496);
    v144 = v113 + 104;
    v143 = *(_DWORD *)(v113 + 48);
    LODWORD(v11[a3[2]].Next) = 16;
    *((_QWORD *)&v11[a3[2]].Next + 1) = &v143;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 496) + 160LL) )
      v111 = *(void **)(*(_QWORD *)(a1 + 496) + 160LL);
    LODWORD(v11[a3[37]].Next) = 13;
    *((_QWORD *)&v11[a3[37]].Next + 1) = v111;
    v114 = *(_QWORD *)(a1 + 728);
    if ( v114 )
      v138 = v114 + 104;
    else
      v138 = 0LL;
    if ( v114 )
    {
      v115 = -1LL;
      do
        ++v115;
      while ( *(_WORD *)(v114 + 2 * v115 + 104) );
      v137 = 2 * v115 + 2;
    }
    else
    {
      v137 = 0;
    }
    LODWORD(v11[a3[39]].Next) = 12;
    *((_QWORD *)&v11[a3[39]].Next + 1) = &v137;
    WfpAleLogEndpointNrtRecordInfo(
      v173,
      *(unsigned __int16 *)(a1 + 40),
      (_DWORD)v146,
      *(_QWORD *)(a1 + 728),
      (__int64)v136);
    LODWORD(v11[a3[38]].Next) = 12;
    *((_QWORD *)&v11[a3[38]].Next + 1) = &v148;
    v116 = __ROR2__(v175, 8);
    v11[a3[7]] = *(_SLIST_ENTRY *)v174;
    LODWORD(v11[a3[8]].Next) = 2;
    *((_WORD *)&v11[a3[8]].Next + 4) = v116;
    v66 = v183;
    LayerCacheEpoch = WfpAleClassify((unsigned int)v136, (_DWORD)v17, 0, 0, (__int64)v183, v185);
    v7 = LayerCacheEpoch;
  }
  else
  {
    v66 = v183;
  }
  if ( v7 )
    goto LABEL_171;
  LayerCacheEpoch = WfpAleProcessPostClassifySocketOptions(a1, v17);
  v7 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_171;
  if ( OriginalRedirectRecordInList && gAleEnableNameOnSecureSocket && BYTE1(OriginalRedirectRecordInList->Next) )
  {
    v117 = *(_QWORD *)(a1 + 224);
    if ( v117 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v117 + 24), 0xFFFFFFFF) == 1 )
        WfpAlepFreePeerInformation((PSLIST_ENTRY)v117);
      OriginalRedirectRecordInList = v132;
    }
    *(_QWORD *)(a1 + 224) = OriginalRedirectRecordInList;
    _InterlockedIncrement((volatile signed __int32 *)&OriginalRedirectRecordInList[1].Next + 2);
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFFFFFE);
    OriginalRedirectRecordInList = v132;
  }
  v7 = 0LL;
  if ( (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
    goto LABEL_94;
  LayerCacheEpoch = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v153);
  v7 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_171;
  v118 = (int)v153;
  v119 = 2LL;
  v120 = v153;
  do
  {
    *v120 = *v53;
    v120[1] = v53[1];
    v120[2] = v53[2];
    v120[3] = v53[3];
    v120[4] = v53[4];
    v120[5] = v53[5];
    v120[6] = v53[6];
    v120 += 8;
    v121 = v53[7];
    v53 += 8;
    v120[-1] = v121;
    --v119;
  }
  while ( v119 );
  *v120 = *v53;
  v120[1] = v53[1];
  v120[2] = v53[2];
  v120[3] = v53[3];
  v120[4].Next = v53[4].Next;
  LayerCacheEpoch = WfpAleSecureSocketAdd(
                      a1,
                      *(unsigned __int16 *)(a1 + 40),
                      (unsigned int)WfpAlepAuthorizeConnectSecureCompletion,
                      v118,
                      0LL);
  v7 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
  {
LABEL_171:
    v67 = NewIrql;
    v9 = v165;
    v11 = (_SLIST_ENTRY *)v131;
    goto LABEL_96;
  }
  *v66 = 1;
LABEL_94:
  LayerCacheEpoch = *(unsigned int *)(a1 + 32);
  v11 = (_SLIST_ENTRY *)v131;
  v9 = v165;
  v67 = NewIrql;
  if ( (LayerCacheEpoch & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
    OriginalRedirectRecordInList = v132;
  }
LABEL_96:
  if ( v149 )
    LayerCacheEpoch = WfpPoolFree(&v149);
  if ( v11 )
    LayerCacheEpoch = KfdAleReleaseFlowHandleForFlow(v11);
  if ( OriginalRedirectRecordInList )
  {
    if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    {
      LayerCacheEpoch = WfpAleReleasePeerInformation(OriginalRedirectRecordInList);
    }
    else
    {
      LayerCacheEpoch = (unsigned int)_InterlockedExchangeAdd(
                                        (volatile signed __int32 *)&OriginalRedirectRecordInList[1].Next + 2,
                                        0xFFFFFFFF);
      if ( (_DWORD)LayerCacheEpoch == 1 )
        LayerCacheEpoch = (__int64)WfpAlepFreePeerInformation(v132);
    }
  }
  if ( v9 )
  {
    LODWORD(LayerCacheEpoch) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( v133 == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * LayerCacheEpoch + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * LayerCacheEpoch + 32) = 0;
    }
    else
    {
      v122 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v123 = *((_QWORD *)gMetadataLookasideList + 4);
      v124 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v122 < *(_DWORD *)gMetadataLookasideList )
        v124 = v122;
      v125 = *(_QWORD *)(v123 + 8 * v124);
      if ( !*(_BYTE *)(v125 + 112) )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v123 + 8 * v124));
      ++*(_DWORD *)(v125 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v125) < *(_WORD *)(v125 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v125, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v125 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v125 + 56))(ListEntry, v125);
      }
      v126 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v127 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v126 < *(_DWORD *)gIncomingValuesLookasideList )
        v127 = v126;
      v128 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v127);
      if ( !*(_BYTE *)(v128 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, v128);
      ++*(_DWORD *)(v128 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v128) < *(_WORD *)(v128 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v128, v133);
      }
      else
      {
        ++*(_DWORD *)(v128 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v128 + 56))(v133, v128);
      }
    }
    if ( NewIrql_1 )
    {
      if ( gWfpPerProContext )
      {
        v68 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v68 == 5 || *v68 == 4 )
          *v68 = 0;
      }
      KeLowerIrql(v67);
    }
  }
  if ( v7 )
    WfpReportError(v7, "WfpAlepAuthorizeConnect");
  return v7;
}
