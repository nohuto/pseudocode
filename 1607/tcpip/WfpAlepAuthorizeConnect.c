/*
 * XREFs of WfpAlepAuthorizeConnect @ 0x1C0073FC4
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0073774 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0032180 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C006209C (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C006E9DC (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0076058 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepFreePeerInformation @ 0x1C0076F58 (WfpAlepFreePeerInformation.c)
 *     WfpAleClassify @ 0x1C0077DB4 (WfpAleClassify.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0079330 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C013CB08 (WfpLowerIrqlFromDispatchLevel.c)
 *     IndicateAleSuccessAudit @ 0x1C013FA38 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0143810 (AleFindOriginalRedirectRecordInList.c)
 *     AleGetOriginalAppId @ 0x1C0143824 (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01459B0 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C0147450 (WfpAleSecureSocketAdd.c)
 *     WPP_SF_sS_IPV4_q @ 0x1C0148BCC (WPP_SF_sS_IPV4_q.c)
 *     WPP_SF_sS_IPV6_q @ 0x1C0148C94 (WPP_SF_sS_IPV6_q.c)
 *     WPP_SF_sqS_IPV4_q @ 0x1C0148D5C (WPP_SF_sqS_IPV4_q.c)
 *     WPP_SF_sqS_IPV6_q @ 0x1C0148E48 (WPP_SF_sqS_IPV6_q.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C014E1D0 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAleDereferencePeerInformation @ 0x1C014F884 (WfpAleDereferencePeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C014FC84 (WfpAleReleasePeerInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C0197350 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01973EC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 WfpAlepAuthorizeConnect(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _SLIST_ENTRY *a5,
        __int16 a6,
        char a7,
        ...)
{
  __int64 v9; // r14
  PSLIST_ENTRY v10; // r15
  char v11; // di
  __int64 v12; // r13
  PSLIST_ENTRY v13; // rbx
  __int64 LayerCacheEpoch; // rax
  _SLIST_ENTRY *v15; // rdi
  char v16; // r15
  __int64 CurrentIrql; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // r9d
  int v21; // ecx
  void *v22; // r11
  __int64 OriginalRedirectRecordInList; // r15
  __int64 v24; // r13
  int v25; // ecx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int16 v28; // ax
  int v29; // r8d
  __int64 v30; // rcx
  __int64 v31; // rdx
  void *v32; // rcx
  __int64 v33; // rax
  int v34; // r9d
  __int16 v35; // cx
  __int64 v36; // r10
  __int64 v37; // r15
  int v38; // r14d
  PVOID v39; // rcx
  __int64 v40; // rax
  __int64 v41; // r13
  __int64 v42; // r8
  __int64 v43; // r9
  int v44; // edx
  __int64 v45; // rcx
  __int64 v46; // r13
  int v47; // r8d
  int v48; // ecx
  int v49; // eax
  __int64 v50; // r9
  _OWORD *v51; // r13
  __int64 v52; // rcx
  __int64 v53; // rbx
  char *v54; // rdi
  int v55; // edx
  _DWORD *v56; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v57; // rcx
  __int64 v58; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v59; // rbx
  char v60; // r9
  volatile signed __int32 v61; // edx
  _SLIST_ENTRY *v62; // rcx
  int v63; // eax
  _SLIST_ENTRY *v64; // rax
  _SLIST_ENTRY *v65; // rax
  unsigned int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rdx
  _BYTE *v69; // rdi
  __int64 v70; // rdx
  __int64 v71; // r8
  KIRQL v72; // r12
  _DWORD *v73; // rcx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rbx
  __int64 v78; // r8
  __int64 v79; // rax
  __int64 v80; // rax
  const wchar_t *v81; // rdx
  const wchar_t *v82; // rdx
  const wchar_t *v83; // rdx
  const wchar_t *v84; // rdx
  __int16 v85; // r8
  int v86; // ecx
  unsigned int *v87; // rax
  __int64 v88; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v90; // rdx
  __int64 v91; // r8
  int v92; // r13d
  int v93; // eax
  __int64 OriginalAppId; // rax
  __int64 *v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rcx
  __int64 v98; // r8
  const char *v99; // rdx
  void (*v100)(void); // rax
  __int64 v101; // rax
  void *v102; // r8
  __int64 v103; // rcx
  __int16 v104; // cx
  __int64 v105; // rcx
  int v106; // r9d
  __int64 v107; // rax
  _OWORD *v108; // rcx
  __int128 v109; // xmm1
  __int64 v110; // rax
  __int64 v111; // rbx
  __int64 v112; // rax
  __int64 v113; // rbx
  KIRQL NewIrql; // [rsp+68h] [rbp-A0h]
  char NewIrql_1; // [rsp+69h] [rbp-9Fh]
  _SLIST_ENTRY *v116; // [rsp+70h] [rbp-98h]
  PSLIST_ENTRY ListEntry; // [rsp+78h] [rbp-90h] BYREF
  int v118; // [rsp+80h] [rbp-88h]
  PSLIST_ENTRY v119; // [rsp+88h] [rbp-80h] BYREF
  int v120; // [rsp+90h] [rbp-78h]
  PSLIST_ENTRY v121; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v122[2]; // [rsp+A0h] [rbp-68h] BYREF
  int v123; // [rsp+B0h] [rbp-58h]
  volatile signed __int32 *v124; // [rsp+B8h] [rbp-50h]
  __int64 *v125; // [rsp+C0h] [rbp-48h]
  __int64 *v126; // [rsp+C8h] [rbp-40h]
  _SLIST_ENTRY *v127; // [rsp+D0h] [rbp-38h] BYREF
  int v128; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v129; // [rsp+E0h] [rbp-28h]
  int v130; // [rsp+E8h] [rbp-20h] BYREF
  const wchar_t *v131; // [rsp+F0h] [rbp-18h]
  int v132; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v133; // [rsp+100h] [rbp-8h] BYREF
  PVOID Context; // [rsp+108h] [rbp+0h] BYREF
  int v135; // [rsp+110h] [rbp+8h] BYREF
  __int64 v136; // [rsp+118h] [rbp+10h]
  __int64 v137; // [rsp+120h] [rbp+18h] BYREF
  __int64 v138; // [rsp+128h] [rbp+20h] BYREF
  _OWORD *v139; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v140[3]; // [rsp+138h] [rbp+30h] BYREF
  int v141; // [rsp+150h] [rbp+48h] BYREF
  __int64 v142; // [rsp+158h] [rbp+50h]
  int v143; // [rsp+160h] [rbp+58h] BYREF
  __int64 v144; // [rsp+168h] [rbp+60h]
  int v145; // [rsp+170h] [rbp+68h] BYREF
  __int64 v146; // [rsp+178h] [rbp+70h]
  int v147; // [rsp+180h] [rbp+78h] BYREF
  __int64 v148; // [rsp+188h] [rbp+80h]
  _QWORD v149[6]; // [rsp+198h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C8h] [rbp+C0h] BYREF
  char v151; // [rsp+228h] [rbp+120h]
  __int64 v154; // [rsp+260h] [rbp+158h] BYREF
  va_list va; // [rsp+260h] [rbp+158h]
  unsigned __int8 *v156; // [rsp+268h] [rbp+160h]
  int *v157; // [rsp+270h] [rbp+168h]
  __int64 v158; // [rsp+278h] [rbp+170h]
  __int64 v159; // [rsp+280h] [rbp+178h]
  __int64 v160; // [rsp+288h] [rbp+180h]
  _OWORD *v161; // [rsp+290h] [rbp+188h]
  __int64 v162; // [rsp+298h] [rbp+190h]
  __int64 v163; // [rsp+2A0h] [rbp+198h]
  _SLIST_ENTRY *v164; // [rsp+2A8h] [rbp+1A0h]
  __int64 v165; // [rsp+2B0h] [rbp+1A8h]
  _BYTE *v166; // [rsp+2B8h] [rbp+1B0h]
  _SLIST_ENTRY *v167; // [rsp+2C0h] [rbp+1B8h]
  __int64 v168; // [rsp+2C8h] [rbp+1C0h]
  va_list va1; // [rsp+2D0h] [rbp+1C8h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v154 = va_arg(va1, _QWORD);
  v156 = va_arg(va1, unsigned __int8 *);
  v157 = va_arg(va1, int *);
  v158 = va_arg(va1, _QWORD);
  v159 = va_arg(va1, _QWORD);
  v160 = va_arg(va1, _QWORD);
  v161 = va_arg(va1, _OWORD *);
  v162 = va_arg(va1, _QWORD);
  v163 = va_arg(va1, _QWORD);
  v164 = va_arg(va1, _SLIST_ENTRY *);
  v165 = va_arg(va1, _QWORD);
  v166 = va_arg(va1, _BYTE *);
  v167 = va_arg(va1, _SLIST_ENTRY *);
  v168 = va_arg(va1, _QWORD);
  v9 = 0LL;
  v10 = 0LL;
  v119 = 0LL;
  v11 = 0;
  v12 = *(_QWORD *)(a1 + 416);
  v13 = 0LL;
  v125 = (__int64 *)v12;
  NewIrql_1 = 0;
  v116 = 0LL;
  v132 = 0;
  v133 = 0LL;
  if ( (_BYTE)v163 && v12 && (!*(_DWORD *)(v12 + 312) || !*(_QWORD *)(v12 + 320)) )
  {
    *(_DWORD *)v168 = 4097;
    LayerCacheEpoch = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizeConnect", 3221225506LL);
    v72 = v163;
    v9 = LayerCacheEpoch;
    goto LABEL_107;
  }
  *(_WORD *)(a1 + 384) = a2;
  LayerCacheEpoch = KfdGetLayerCacheEpoch(a2, a1 + 376);
  if ( (_DWORD)v162 && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 && !gAleEnableNameOnSecureSocket )
  {
    v72 = v163;
    goto LABEL_107;
  }
  LOWORD(v122[0]) = 0;
  memset((char *)v122 + 4, 0, 12);
  memset(v149, 0, sizeof(v149));
  v15 = 0LL;
  v16 = 1;
  v127 = 0LL;
  v123 = 0;
  v151 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql >= 2u )
  {
    NewIrql = v163;
  }
  else
  {
    NewIrql = KfRaiseIrql(2u);
    if ( gWfpPerProContext )
    {
      v18 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      HIDWORD(CurrentIrql) = MEMORY[0xFFFFF7800000000C];
      *(_QWORD *)(v18 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v18 = 5;
    }
    NewIrql_1 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v19 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v19 + 32) )
  {
    v15 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v19 + 3);
    v13 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v19 + 2);
    ListEntry = v15;
    v121 = v13;
    *((_BYTE *)gPerProcessorContext + 8 * v19 + 32) = 1;
    v151 = 1;
    goto LABEL_9;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v121) )
    {
      v13 = v121;
      v15 = ListEntry;
      goto LABEL_161;
    }
    v76 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v76 >= *(_DWORD *)gIncomingValuesLookasideList )
      v76 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v77 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v76);
    if ( !*(_BYTE *)(v77 + 112) )
      PplpLazyInitializeLookasideList(
        gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v76));
    ++*(_DWORD *)(v77 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v77) < *(_WORD *)(v77 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v77, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v77 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v77 + 56))(ListEntry, v77);
    }
    v13 = 0LL;
  }
  v16 = 0;
  v151 = 0;
  v121 = 0LL;
  ListEntry = 0LL;
  if ( NewIrql_1 )
  {
    LOBYTE(v75) = NewIrql;
    WfpLowerIrqlFromDispatchLevel(v75);
  }
LABEL_161:
  if ( !v16 )
  {
    v78 = 3221225626LL;
    goto LABEL_164;
  }
LABEL_9:
  memset(v15, 0, 0x240uLL);
  v21 = *(_DWORD *)(a1 + 36);
  LOWORD(v122[0]) = a2;
  HIDWORD(v122[0]) = *a3;
  v122[1] = v15;
  if ( (v21 & 0x10000) != 0 && ((v21 & 0x2000) == 0 || (*(_DWORD *)(a1 + 32) & 0x1000000) == 0) )
  {
    v75 = *(_QWORD *)(a1 + 416);
    if ( v75 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v75);
      v79 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 352));
      v22 = 0LL;
      v116 = (_SLIST_ENTRY *)v79;
      v24 = v79;
      if ( v79 )
        OriginalRedirectRecordInList = *(_QWORD *)(v79 + 416);
      goto LABEL_13;
    }
    v78 = 3221225506LL;
    *(_DWORD *)v168 = 4097;
LABEL_164:
    LayerCacheEpoch = WfpReportSysErrorAsNtStatus(v75, "WfpAlepAuthorizeConnect", v78);
    v9 = LayerCacheEpoch;
    goto LABEL_165;
  }
  v22 = 0LL;
  OriginalRedirectRecordInList = 0LL;
  if ( (v21 & 0x12000) == 0x2000 )
    OriginalRedirectRecordInList = v12;
  v24 = 0LL;
LABEL_13:
  v25 = *(_DWORD *)(a1 + 36);
  if ( (v25 & 0x12000) != 0x2000 || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0 || (v120 = 1, !OriginalRedirectRecordInList) )
    v120 = 0;
  if ( (v25 & 0x10000) == 0
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || !v24
    || (v118 = 1, !OriginalRedirectRecordInList) )
  {
    v118 = 0;
  }
  v26 = *(_QWORD *)(a1 + 440);
  v27 = v165;
  v131 = *(const wchar_t **)(v26 + 16);
  v130 = *(unsigned __int16 *)(v26 + 10);
  LODWORD(v15[a3[1]].Next) = 12;
  *((_QWORD *)&v15[a3[1]].Next + 1) = &v130;
  if ( v27 )
  {
    v80 = -1LL;
    v136 = v27 + 52;
    do
      ++v80;
    while ( *(_WORD *)(v27 + 52 + 2 * v80) );
    v135 = 2 * v80 + 2;
  }
  else
  {
    v136 = 0LL;
    v135 = 0;
  }
  v28 = *(_WORD *)(a1 + 40);
  if ( v27 )
  {
    if ( v28 == 2 )
    {
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      {
        goto LABEL_23;
      }
      v83 = L"App info not available";
      if ( v131 )
        v83 = v131;
      WPP_SF_sqS_IPV4_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (_DWORD)v83,
        v27,
        v20,
        v27,
        (__int64)v83,
        (__int64)v156,
        (char)v122);
    }
    else
    {
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      {
        goto LABEL_23;
      }
      v84 = L"App info not available";
      if ( v131 )
        v84 = v131;
      WPP_SF_sqS_IPV6_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (_DWORD)v84,
        v27,
        v20,
        v27,
        (__int64)v84,
        (__int64)v156,
        (char)v122);
    }
  }
  else if ( v28 == 2 )
  {
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
    {
      goto LABEL_23;
    }
    v81 = L"App info not available";
    if ( v131 )
      v81 = v131;
    WPP_SF_sS_IPV4_q(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)v81, 0, v20, (__int64)v81, (__int64)v156, (char)v122);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
    {
      goto LABEL_23;
    }
    v82 = L"App info not available";
    if ( v131 )
      v82 = v131;
    WPP_SF_sS_IPV6_q(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)v82, 0, v20, (__int64)v82, (__int64)v156, (char)v122);
  }
  v22 = 0LL;
LABEL_23:
  v29 = v118;
  LODWORD(v15[a3[39]].Next) = 12;
  *((_QWORD *)&v15[a3[39]].Next + 1) = &v135;
  if ( v29 )
  {
    v31 = *(_QWORD *)(v24 + 448) + 104LL;
    v129 = v31;
    v128 = *(_DWORD *)(*(_QWORD *)(v24 + 448) + 48LL);
    v32 = *(void **)(*(_QWORD *)(v24 + 448) + 160LL);
  }
  else
  {
    v30 = *(_QWORD *)(a1 + 448);
    v31 = v30 + 104;
    v129 = v30 + 104;
    v128 = *(_DWORD *)(v30 + 48);
    v32 = *(void **)(v30 + 160);
  }
  if ( v32 )
  {
    if ( (*(_DWORD *)(v31 + 44) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000000u);
      v13 = v121;
      v15 = ListEntry;
    }
  }
  else
  {
    v32 = &gAleNullSid;
  }
  LODWORD(v15[a3[2]].Next) = 16;
  *((_QWORD *)&v15[a3[2]].Next + 1) = &v128;
  LODWORD(v15[a3[37]].Next) = 13;
  *((_QWORD *)&v15[a3[37]].Next + 1) = v32;
  v33 = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 96LL);
  if ( v33 )
  {
    LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v33 + 8) + 32LL), &v132);
    v22 = 0LL;
    v9 = LayerCacheEpoch;
    if ( LayerCacheEpoch )
      goto LABEL_165;
    v29 = v118;
  }
  v34 = 3;
  LODWORD(v15[a3[38]].Next) = 12;
  *((_QWORD *)&v15[a3[38]].Next + 1) = &v132;
  v15[a3[3]] = *a5;
  if ( v120 || v29 )
  {
    v85 = 23;
    v123 = (unsigned __int8)v163;
    if ( *(_WORD *)(OriginalRedirectRecordInList + 56) == 23 )
      LOBYTE(v163) = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(OriginalRedirectRecordInList + 64));
    else
      LOBYTE(v163) = *(_BYTE *)(OriginalRedirectRecordInList + 60) == 127;
    v86 = *v157;
    LODWORD(v15[a3[7]].Next) = *v157;
    if ( v86 == v34 )
    {
      v87 = (unsigned int *)(OriginalRedirectRecordInList + 64);
      if ( *(_WORD *)(OriginalRedirectRecordInList + 56) != v85 )
        v87 = (unsigned int *)(OriginalRedirectRecordInList + 60);
      *((_DWORD *)&v15[a3[7]].Next + 2) = _byteswap_ulong(*v87);
    }
    else if ( v86 == 11 )
    {
      v88 = OriginalRedirectRecordInList + 64;
      if ( *(_WORD *)(OriginalRedirectRecordInList + 56) != v85 )
        v88 = OriginalRedirectRecordInList + 60;
      *((_QWORD *)&v15[a3[7]].Next + 1) = v88;
    }
    LODWORD(v15[a3[8]].Next) = 2;
    v35 = *(_WORD *)(OriginalRedirectRecordInList + 58);
  }
  else
  {
    v35 = v158;
    v15[a3[7]] = *(_SLIST_ENTRY *)v157;
    LODWORD(v15[a3[8]].Next) = 2;
  }
  v36 = a4;
  v37 = v160;
  *((_WORD *)&v15[a3[8]].Next + 4) = __ROR2__(v35, 8);
  LODWORD(v15[a3[6]].Next) = 1;
  *((_BYTE *)&v15[a3[6]].Next + 8) = *(_BYTE *)(a1 + 24);
  LODWORD(v15[a3[5]].Next) = 2;
  v38 = (int)v22;
  *((_WORD *)&v15[a3[5]].Next + 4) = __ROR2__(a6, 8);
  LODWORD(v15[a3[4]].Next) = 1;
  *((_BYTE *)&v15[a3[4]].Next + 8) = a7;
  LODWORD(v15[a3[11]].Next) = 1;
  *((_BYTE *)&v15[a3[11]].Next + 8) = a7;
  LODWORD(v15[a3[12]].Next) = 4;
  *((_QWORD *)&v15[a3[12]].Next + 1) = va;
  LODWORD(v15[a3[13]].Next) = v34;
  *((_DWORD *)&v15[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 40LL) + 20LL);
  LODWORD(v15[a3[14]].Next) = v34;
  *((_DWORD *)&v15[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 40LL) + 24LL);
  LODWORD(v15[a3[19]].Next) = v34;
  v39 = (PVOID)(2LL * a3[19]);
  *((_DWORD *)&v15[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
  if ( !v37 )
    goto LABEL_34;
  v40 = *(_QWORD *)(v37 + 40);
  Context = v22;
  if ( *(_DWORD *)(v40 + 20) != 131 )
  {
    v38 = *(_DWORD *)(v37 + 48);
LABEL_34:
    v41 = v159;
    goto LABEL_35;
  }
  if ( v159 )
  {
    OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                           v37,
                                           a4,
                                           0,
                                           v159,
                                           (__int64)&Context,
                                           (__int64)v22);
    v39 = Context;
    v92 = OutgoingPhysicalInterfaceForTunnel;
    if ( Context )
    {
      v38 = *((_DWORD *)Context + 12);
      IppDereferenceInterface(Context);
    }
    if ( v92 == -1073741802 || v92 == -1073741267 )
    {
      v41 = v159;
      IppResolveNeighbor(v159, 0LL, 1);
    }
    else
    {
      v41 = v159;
    }
    LODWORD(v22) = 0;
    if ( v38 || *(_DWORD *)(*(_QWORD *)(v37 + 40) + 24LL) != 14 )
    {
      v36 = a4;
    }
    else
    {
      v93 = WfpQueryForSingleProfile(v39, v90, v91);
      v36 = a4;
      v38 = v93;
      LODWORD(v22) = 0;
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
    v37,
    v36,
    v41,
    (int)v22,
    (int)v22,
    v38,
    (unsigned int)v22,
    (__int64)v15);
  v44 = 0;
  LODWORD(v15[a3[34]].Next) = 0;
  if ( v37 )
  {
    LODWORD(v15[a3[35]].Next) = 4;
    *((_QWORD *)&v15[a3[35]].Next + 1) = v37 + 72;
  }
  else
  {
    LODWORD(v15[a3[35]].Next) = 0;
  }
  v45 = *(_QWORD *)(a1 + 416);
  if ( !v45 || (*(_DWORD *)(a1 + 36) & 0x10000) == 0 )
  {
    v46 = 0LL;
LABEL_39:
    LODWORD(v15[a3[36]].Next) = v44;
    goto LABEL_40;
  }
  OriginalAppId = AleGetOriginalAppId(v45, 0LL, v42, v43);
  v46 = OriginalAppId;
  if ( !OriginalAppId )
    goto LABEL_39;
  v142 = *(_QWORD *)(OriginalAppId + 8);
  v141 = *(unsigned __int16 *)(OriginalAppId + 2);
  LODWORD(v15[a3[36]].Next) = 12;
  *((_QWORD *)&v15[a3[36]].Next + 1) = &v141;
LABEL_40:
  LayerCacheEpoch = WfpAleFindPeerInformationForPeerName(a1, a2, v156, v158, (__int64 *)&v119);
  v9 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
  {
LABEL_165:
    v10 = v119;
    goto LABEL_166;
  }
  v10 = v119;
  if ( v119 )
  {
    LODWORD(v15[a3[33]].Next) = 12;
    *((_QWORD *)&v15[a3[33]].Next + 1) = v10[4].Next;
    v47 = BYTE2(v10->Next);
  }
  else
  {
    v47 = 0;
  }
  v48 = 0;
  LODWORD(v15[a3[16]].Next) = 3;
  if ( a1 != -136 )
  {
    v49 = *(_DWORD *)(a1 + 168);
    if ( (v49 & 1) != 0 )
      v48 = 2;
    if ( (v49 & 0x800) != 0 )
      v48 |= 0x10000u;
  }
  if ( (_BYTE)v163 )
    v48 |= 1u;
  if ( v47 )
    v48 |= 0x4000u;
  if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
    v48 |= 0x100000u;
  if ( v46 )
    v48 |= 0x200000u;
  *((_DWORD *)&v15[a3[16]].Next + 2) = v48;
  if ( v120 || v118 )
    *((_DWORD *)&v15[a3[16]].Next + 2) |= 0x2000000u;
  v140[0] = a1;
  v140[1] = 1LL;
  v140[2] = 0LL;
  memset(v13, 0, 0x250uLL);
  v13[35].Next = (_SLIST_ENTRY *)a1;
  if ( *(_DWORD *)(a1 + 640) == 1 )
    HIDWORD(v13->Next) |= 0x80000u;
  LODWORD(v13->Next) |= 0x80u;
  v51 = v161;
  *((_QWORD *)&v13->Next + 1) = v140;
  LODWORD(v13->Next) |= 0x20u;
  v13[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 440) + 32LL);
  LODWORD(v13->Next) |= 0x800u;
  LODWORD(v13[5].Next) = *(_DWORD *)(a1 + 572);
  LODWORD(v13->Next) |= 0x4000u;
  *((_QWORD *)&v13[6].Next + 1) = v51;
  v52 = *(_QWORD *)(a1 + 440);
  v126 = (__int64 *)(&v13[6].Next + 1);
  v144 = *(_QWORD *)(v52 + 16);
  v143 = *(unsigned __int16 *)(v52 + 10);
  LODWORD(v13->Next) |= 8u;
  v13[3].Next = (_SLIST_ENTRY *)&v143;
  LODWORD(v13->Next) |= 0x10u;
  *((_QWORD *)&v13[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
  if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
  {
    v95 = v125;
    LODWORD(v13->Next) |= 0x20000000u;
    v13[13].Next = (_SLIST_ENTRY *)(v95 + 7);
    if ( *((_DWORD *)v95 + 78) )
    {
      LODWORD(v13->Next) |= 0x10000000u;
      *((_DWORD *)&v13[12].Next + 3) = *((_DWORD *)v95 + 78);
    }
    LODWORD(v13->Next) |= 0x40000000u;
    *((_QWORD *)&v13[13].Next + 1) = v95;
  }
  if ( *(_QWORD *)(a1 + 216) )
  {
    WfpAleQueryPeerTokenInformation(a1, &v138, &v137, v50);
    if ( v137 )
    {
      v146 = v137 + 104;
      v145 = *(_DWORD *)(v137 + 48);
      LODWORD(v15[a3[9]].Next) = 16;
      *((_QWORD *)&v15[a3[9]].Next + 1) = &v145;
    }
    if ( v138 )
    {
      v148 = v138 + 104;
      v147 = *(_DWORD *)(v138 + 48);
      LODWORD(v15[a3[10]].Next) = 16;
      *((_QWORD *)&v15[a3[10]].Next + 1) = &v147;
    }
  }
  v9 = *(_QWORD *)(a1 + 504);
  if ( v9 )
  {
    v53 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v54 = (char *)endpointHandleTable + v53;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v53 + 64), &LockHandle);
    v55 = 0;
    if ( *((int *)v54 + 18) >= 0 )
    {
      v56 = v54 + 128;
      do
      {
        while ( *v56 )
          ;
        ++v55;
        v56 += 16;
      }
      while ( v55 <= *((_DWORD *)v54 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(v9 + 496),
            *(_QWORD *)((char *)endpointHandleTable + v53 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v53 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v9 + 488) = *(_QWORD *)(v9 + 496);
      v57 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v53 + 384);
      if ( !*(_QWORD *)(v9 + 488) )
        *(_QWORD *)(v9 + 488) = -1LL;
      if ( !RtlInsertEntryHashTable(v57, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v9 + 472), *(_QWORD *)(v9 + 488), 0LL) )
      {
        v96 = WfpReportSysErrorAsNtStatus(v58, "RtlCreateHashTable", 3221225495LL);
        if ( v96 )
          WfpReportError(v96, "WfpHashtableInsert");
      }
      v59 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v53 + 384);
      if ( v59->NumEntries > 8 * v59->NonEmptyBuckets )
      {
        while ( RtlExpandHashTable(v59) && v59->NumEntries > 8 * v59->NonEmptyBuckets )
          ;
      }
      else if ( v59->NonEmptyBuckets < 25 * v59->TableSize / 0x64 )
      {
        while ( RtlContractHashTable(v59) && v59->NonEmptyBuckets < 25 * v59->TableSize / 0x64 )
          ;
      }
      v125 = (__int64 *)(v9 + 104);
      v124 = (volatile signed __int32 *)(v9 + 104);
      v60 = *(_BYTE *)(v9 + 109);
      do
        v61 = *v124;
      while ( (*v124 & 2) == 0
           && ((v61 & 1) != 0 || !v60 && (v61 & 0xFFFFFFFC) != 0)
           && v61 != _InterlockedCompareExchange(v124, *v124 & 3 ^ ((*v124 & 0xFFFFFFFC) + 4), *v124) );
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v62 = *(_SLIST_ENTRY **)(v9 + 496);
    v9 = 0LL;
    v10 = v119;
    v13 = v121;
    v15 = ListEntry;
  }
  else
  {
    v62 = 0LL;
  }
  LODWORD(v13->Next) |= 0x8000u;
  v149[5] = v62;
  v13[7].Next = v164;
  if ( v62 )
  {
    LODWORD(v13->Next) |= 0x4000000u;
    v13[12].Next = v62;
  }
  v63 = v149[0];
  if ( LODWORD(v149[0]) )
  {
    LODWORD(v13->Next) |= 0x20000u;
    *((_DWORD *)&v13[7].Next + 2) = v63;
  }
  v64 = (_SLIST_ENTRY *)v149[1];
  if ( v149[1] )
  {
    LODWORD(v13->Next) |= 0x10000u;
    v13[8].Next = v64;
    *((_DWORD *)&v13[8].Next + 2) = v149[2];
  }
  v65 = (_SLIST_ENTRY *)v149[3];
  if ( v149[3] )
  {
    LODWORD(v13->Next) |= 0x800000u;
    v13[9].Next = v65;
    *((_DWORD *)&v13[9].Next + 2) = v149[4];
  }
  v13[17].Next = v167;
  *((_QWORD *)&v13[31].Next + 1) = *(_QWORD *)(a1 + 320);
  v125 = (__int64 *)(&v13[31].Next + 1);
  if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v127) )
  {
    LODWORD(v13->Next) |= 2u;
    v13[2].Next = v127;
    if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
    {
      v97 = *(_QWORD *)(a1 + 416);
      if ( v97 )
        *(_QWORD *)(v97 + 352) = v127;
    }
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  v66 = KfdClassify(LOWORD(v122[0]), v122, v13, 0LL, 0LL, v168);
  if ( v66 )
  {
    v98 = v66;
    v99 = "KfdClassify";
LABEL_262:
    v101 = WfpReportSysErrorAsNtStatus(v67, v99, v98);
    goto LABEL_263;
  }
  v67 = *v126;
  if ( !*v126 || !*(_BYTE *)(v67 + 73) )
  {
    if ( *(_DWORD *)v168 != 4097 )
      goto LABEL_94;
    v98 = 3221225506LL;
    v99 = "WfpAleClassify";
    goto LABEL_262;
  }
  if ( v166 )
    *v166 = 1;
  if ( !*(_DWORD *)(v67 + 8) )
    v67 = *(_QWORD *)(v67 + 328);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v67 + 76), 0xFFFFFFFF) == 1 )
  {
    v100 = *(void (**)(void))(v67 + 24);
    *(_BYTE *)(v67 + 73) = 0;
    v100();
  }
  v101 = WfpReportSysErrorAsNtStatus(v67, "WfpAleClassify", 259LL);
  v10 = v119;
  v13 = v121;
  v15 = ListEntry;
LABEL_263:
  v9 = v101;
  if ( v101 && (_DWORD)v101 != 259 )
  {
    LayerCacheEpoch = WfpShimIndicateDiscardGeneral(LOWORD(v122[0]), (unsigned int)v122, (_DWORD)v13, 0, 0, v168);
    goto LABEL_96;
  }
LABEL_94:
  LayerCacheEpoch = KfdIsDiagnoseEventEnabled(0LL, 16LL);
  if ( (_DWORD)LayerCacheEpoch )
    LayerCacheEpoch = IndicateAleSuccessAudit(
                        LOWORD(v122[0]),
                        (unsigned int)v122,
                        (_DWORD)v13,
                        *(_QWORD *)(v168 + 16),
                        *v125);
LABEL_96:
  if ( v9 )
  {
    LayerCacheEpoch = WfpReportError(v9, "WfpAleClassify");
    goto LABEL_166;
  }
  v68 = v168;
  if ( *(_DWORD *)v168 != 4097 && (v120 || v118) )
  {
    if ( v123 )
      *((_DWORD *)&v15[a3[16]].Next + 2) |= 1u;
    v102 = &gAleNullSid;
    *((_DWORD *)&v15[a3[16]].Next + 2) &= ~0x2000000u;
    v103 = *(_QWORD *)(a1 + 448);
    v129 = v103 + 104;
    v128 = *(_DWORD *)(v103 + 48);
    LODWORD(v15[a3[2]].Next) = 16;
    *((_QWORD *)&v15[a3[2]].Next + 1) = &v128;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 448) + 160LL) )
      v102 = *(void **)(*(_QWORD *)(a1 + 448) + 160LL);
    LODWORD(v15[a3[37]].Next) = 13;
    *((_QWORD *)&v15[a3[37]].Next + 1) = v102;
    LODWORD(v15[a3[38]].Next) = 12;
    *((_QWORD *)&v15[a3[38]].Next + 1) = &v132;
    v104 = __ROR2__(v158, 8);
    v15[a3[7]] = *(_SLIST_ENTRY *)v157;
    LODWORD(v15[a3[8]].Next) = 2;
    *((_WORD *)&v15[a3[8]].Next + 4) = v104;
    v69 = v166;
    LayerCacheEpoch = WfpAleClassify((unsigned int)v122, (_DWORD)v13, 0, 0, (__int64)v166, v68);
    v9 = LayerCacheEpoch;
  }
  else
  {
    v69 = v166;
  }
  if ( v9 )
    goto LABEL_166;
  LayerCacheEpoch = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v13);
  v9 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_166;
  if ( v10 && gAleEnableNameOnSecureSocket && BYTE1(v10->Next) )
  {
    v105 = *(_QWORD *)(a1 + 224);
    if ( v105 )
      WfpAleDereferencePeerInformation(v105, v70, v71);
    *(_QWORD *)(a1 + 224) = v10;
    _InterlockedIncrement((volatile signed __int32 *)&v10[1].Next + 2);
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFFFFFE);
    v10 = v119;
  }
  v9 = 0LL;
  if ( (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
    goto LABEL_105;
  LayerCacheEpoch = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v139);
  v9 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_166;
  v106 = (int)v139;
  v107 = 2LL;
  v108 = v139;
  do
  {
    *v108 = *v51;
    v108[1] = v51[1];
    v108[2] = v51[2];
    v108[3] = v51[3];
    v108[4] = v51[4];
    v108[5] = v51[5];
    v108[6] = v51[6];
    v108 += 8;
    v109 = v51[7];
    v51 += 8;
    *(v108 - 1) = v109;
    --v107;
  }
  while ( v107 );
  *v108 = *v51;
  v108[1] = v51[1];
  v108[2] = v51[2];
  v108[3] = v51[3];
  *((_QWORD *)v108 + 8) = *((_QWORD *)v51 + 8);
  LayerCacheEpoch = WfpAleSecureSocketAdd(
                      a1,
                      *(unsigned __int16 *)(a1 + 40),
                      (unsigned int)WfpAlepAuthorizeConnectSecureCompletion,
                      v106,
                      0LL);
  v9 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
  {
LABEL_166:
    v72 = NewIrql;
    v11 = v151;
    v13 = v116;
    goto LABEL_107;
  }
  *v69 = 1;
LABEL_105:
  LayerCacheEpoch = *(unsigned int *)(a1 + 32);
  v13 = v116;
  v11 = v151;
  v72 = NewIrql;
  if ( (LayerCacheEpoch & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
    v10 = v119;
  }
LABEL_107:
  if ( v133 )
    LayerCacheEpoch = WfpPoolFree(&v133);
  if ( v13 )
    LayerCacheEpoch = KfdAleReleaseFlowHandleForFlow(v13);
  if ( v10 )
  {
    if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    {
      LayerCacheEpoch = WfpAleReleasePeerInformation(v10);
    }
    else
    {
      LayerCacheEpoch = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)&v10[1].Next + 2, 0xFFFFFFFF);
      if ( (_DWORD)LayerCacheEpoch == 1 )
        LayerCacheEpoch = WfpAlepFreePeerInformation(v119);
    }
  }
  if ( v11 )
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
          gMetadataLookasideList,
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
          gIncomingValuesLookasideList,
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
    if ( NewIrql_1 )
    {
      if ( gWfpPerProContext )
      {
        v73 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v73 == 5 || *v73 == 4 )
          *v73 = 0;
      }
      KeLowerIrql(v72);
    }
  }
  if ( v9 )
    WfpReportError(v9, "WfpAlepAuthorizeConnect");
  return v9;
}
