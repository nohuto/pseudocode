/*
 * XREFs of WfpAleInsertRemoteEndpoint @ 0x1C0017A84
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C000DD40 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeSend @ 0x1C00198B4 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepIsSameEndpoint @ 0x1C00178D0 (WfpAlepIsSameEndpoint.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C001B7B0 (WfpAleProcessPostClassifySocketOptions.c)
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpUpdateHash @ 0x1C0054A48 (WfpUpdateHash.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     WfpAleDisableWaitRef @ 0x1C007663C (WfpAleDisableWaitRef.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007B14C (WfpAleIncrementWaitRefEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C013F938 (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C013F9C0 (WPP_SF__IPV6_d_IPV6_dd.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C016AFCC (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C01879F0 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryForSingleProfile @ 0x1C0187AAC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C0187B48 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAleInsertRemoteEndpoint(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        int **a4,
        __int64 a5,
        __int16 a6,
        _DWORD *a7,
        __int16 a8,
        __int64 a9,
        __int16 a10,
        int a11,
        char a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        unsigned int a16,
        int a17,
        char a18,
        char a19,
        __int64 a20,
        PSLIST_ENTRY *a21,
        _BYTE *a22)
{
  __int64 v22; // r14
  int v23; // ebx
  _SLIST_ENTRY *v25; // r13
  __int64 v26; // rax
  __int64 v27; // rbx
  PSLIST_ENTRY v28; // rax
  __int64 v29; // rcx
  PSLIST_ENTRY v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // r9
  PSLIST_ENTRY v35; // r8
  int v36; // eax
  __int64 v37; // rax
  __int64 v38; // r13
  __int64 v39; // rcx
  int v40; // eax
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  int v47; // ecx
  bool v48; // bl
  ULONG_PTR v49; // rdx
  unsigned __int8 *v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rax
  unsigned __int8 *v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rax
  __int64 v56; // r8
  unsigned __int8 *v57; // rcx
  __int64 v58; // rax
  unsigned __int8 *v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PSLIST_ENTRY v63; // rsi
  bool v64; // zf
  char v65; // r15
  __int64 v66; // rax
  __int64 v67; // rbx
  __int64 v68; // rcx
  _OWORD *v69; // rcx
  __int64 v70; // rdx
  _OWORD *v71; // rax
  __int128 v72; // xmm1
  __int64 v73; // rcx
  char v74; // r9
  signed __int32 v75; // edx
  __int64 v76; // r14
  int v77; // eax
  int v78; // ebx
  __int64 v79; // rcx
  unsigned __int16 v80; // r12
  unsigned __int16 v81; // r15
  __int64 v82; // rcx
  int LayerCacheEpoch; // eax
  __int64 v84; // rcx
  unsigned int v85; // r12d
  __int64 v86; // rcx
  __int64 v87; // rcx
  _QWORD *v88; // rax
  unsigned int *v89; // rbx
  volatile signed __int32 *v90; // rax
  int v91; // ecx
  unsigned __int64 v92; // rdx
  int v93; // ecx
  KSPIN_LOCK *v94; // rcx
  char v95; // r9
  volatile signed __int32 v96; // edx
  unsigned __int64 *v97; // r8
  int **v98; // r13
  __int64 v100; // rcx
  _QWORD *v101; // r15
  _SLIST_ENTRY *v102; // rbx
  int v103; // eax
  char v104; // bl
  _DWORD *v105; // rcx
  int v107; // eax
  unsigned int v108; // edx
  int v109; // r8d
  int v110; // r9d
  int ThreadObjectCompartmentId; // ebx
  KIRQL v112; // r13
  _QWORD **v113; // rcx
  _QWORD *v114; // rax
  __int64 v115; // rdx
  KIRQL v116; // r13
  _QWORD *v117; // rax
  volatile signed __int32 *v118; // rbx
  int v119; // ebx
  KIRQL v120; // r13
  _QWORD **v121; // rcx
  _QWORD *v122; // rax
  KIRQL v123; // r13
  _QWORD *v124; // rax
  volatile signed __int32 *v125; // rbx
  __int64 v126; // rbx
  PSLIST_ENTRY v127; // rax
  __int64 v128; // rcx
  __int64 v129; // rax
  __int64 v130; // rbx
  __int64 v131; // rcx
  char v132; // cl
  _DWORD *v133; // r15
  unsigned __int64 v134; // kr00_8
  __int32 v135; // eax
  unsigned __int64 v136; // r10
  unsigned int v137; // r8d
  __int64 v138; // rdx
  char *v139; // rcx
  __int64 v140; // r9
  __int64 v141; // rax
  __int64 v142; // rbx
  _QWORD *v143; // rcx
  __int64 v144; // rax
  __int64 v145; // rbx
  __int64 v146; // rcx
  int v147; // ecx
  unsigned int v148; // r8d
  KSPIN_LOCK *v149; // rcx
  PSLIST_ENTRY v150; // rcx
  __int64 v151; // rax
  __int64 v152; // rdx
  _SLIST_ENTRY *v153; // rcx
  __int64 v154; // rax
  volatile signed __int32 *Next; // rcx
  __int64 v156; // r8
  int OutgoingPhysicalInterfaceForTunnel; // r15d
  unsigned int ProfileIdFromPacketInbound; // eax
  __int64 v159; // rax
  __int64 v160; // rbx
  void (__fastcall *v161)(_SLIST_ENTRY *, __int64); // rax
  char v162; // [rsp+48h] [rbp-C0h]
  char v163; // [rsp+49h] [rbp-BFh]
  volatile signed __int32 *v164; // [rsp+50h] [rbp-B8h]
  volatile signed __int32 *v165; // [rsp+50h] [rbp-B8h]
  char v166; // [rsp+58h] [rbp-B0h]
  __int16 v167; // [rsp+59h] [rbp-AFh]
  PSLIST_ENTRY ListEntry; // [rsp+60h] [rbp-A8h]
  int v169; // [rsp+68h] [rbp-A0h]
  int v170; // [rsp+68h] [rbp-A0h]
  _SLIST_ENTRY *v171; // [rsp+70h] [rbp-98h] BYREF
  int v172; // [rsp+7Ch] [rbp-8Ch]
  int v173; // [rsp+80h] [rbp-88h]
  struct _LOCK_STATE_EX LockState; // [rsp+84h] [rbp-84h] BYREF
  PSLIST_ENTRY v175; // [rsp+88h] [rbp-80h]
  BOOL v176; // [rsp+90h] [rbp-78h]
  PVOID v177; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v178[73]; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v179; // [rsp+2E8h] [rbp+1E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v180; // [rsp+300h] [rbp+1F8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+318h] [rbp+210h] BYREF
  struct _KLOCK_QUEUE_HANDLE v182; // [rsp+330h] [rbp+228h] BYREF
  struct _KLOCK_QUEUE_HANDLE v183; // [rsp+348h] [rbp+240h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+360h] [rbp+258h] BYREF

  v22 = 0LL;
  v23 = a2;
  v163 = 0;
  v166 = 0;
  *a21 = 0LL;
  v25 = 0LL;
  v167 = 0;
  memset(v178, 0, sizeof(v178));
  v26 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( v23 == 2 )
  {
    if ( (unsigned int)v26 >= *(_DWORD *)v4AddressLookasideList )
      v26 = (unsigned int)(*(_DWORD *)v4AddressLookasideList - 1);
    v27 = *(_QWORD *)(*((_QWORD *)v4AddressLookasideList + 4) + 8 * v26);
    if ( !*(_BYTE *)(v27 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)v4AddressLookasideList,
        *(_QWORD *)(*((_QWORD *)v4AddressLookasideList + 4) + 8 * v26));
    ++*(_DWORD *)(v27 + 20);
    v28 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
    ListEntry = v28;
    if ( !v28 )
    {
      ++*(_DWORD *)(v27 + 24);
      v28 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v27 + 48))(
                            *(unsigned int *)(v27 + 36),
                            *(unsigned int *)(v27 + 44),
                            *(unsigned int *)(v27 + 40),
                            v27);
      ListEntry = v28;
    }
    v30 = v28;
    if ( !v28 )
      v22 = WfpReportSysErrorAsNtStatus(v29, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( !v22 )
    {
      v31 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v31 >= *(_DWORD *)v4AddressLookasideList )
        v31 = (unsigned int)(*(_DWORD *)v4AddressLookasideList - 1);
      v32 = *(_QWORD *)(*((_QWORD *)v4AddressLookasideList + 4) + 8 * v31);
      v22 = 0LL;
      if ( !*(_BYTE *)(v32 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)v4AddressLookasideList,
          *(_QWORD *)(*((_QWORD *)v4AddressLookasideList + 4) + 8 * v31));
      ++*(_DWORD *)(v32 + 20);
      v175 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v32);
      v25 = v175;
      if ( !v175 )
      {
        ++*(_DWORD *)(v32 + 24);
        v25 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v32 + 48))(
                                *(unsigned int *)(v32 + 36),
                                *(unsigned int *)(v32 + 44),
                                *(unsigned int *)(v32 + 40),
                                v32);
        v175 = v25;
      }
      if ( !v25 )
        v22 = WfpReportSysErrorAsNtStatus(v33, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      if ( !v22 )
      {
        v34 = a5;
        v35 = ListEntry;
        LODWORD(ListEntry->Next) = ***(_DWORD ***)(a5 + 16);
        LODWORD(v25->Next) = *a7;
        LODWORD(v178[56]) = 4;
        goto LABEL_21;
      }
      goto LABEL_273;
    }
LABEL_272:
    WfpReportError(v22, "WfpAllocateFromPerProcessorLookasideList");
    goto LABEL_256;
  }
  if ( (unsigned int)v26 >= *(_DWORD *)v6AddressLookasideList )
    v26 = (unsigned int)(*(_DWORD *)v6AddressLookasideList - 1);
  v126 = *(_QWORD *)(*((_QWORD *)v6AddressLookasideList + 4) + 8 * v26);
  if ( !*(_BYTE *)(v126 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)v6AddressLookasideList,
      *(_QWORD *)(*((_QWORD *)v6AddressLookasideList + 4) + 8 * v26));
  ++*(_DWORD *)(v126 + 20);
  v127 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v126);
  ListEntry = v127;
  if ( !v127 )
  {
    ++*(_DWORD *)(v126 + 24);
    v127 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v126 + 48))(
                           *(unsigned int *)(v126 + 36),
                           *(unsigned int *)(v126 + 44),
                           *(unsigned int *)(v126 + 40),
                           v126);
    ListEntry = v127;
  }
  v30 = v127;
  if ( !v127 )
    v22 = WfpReportSysErrorAsNtStatus(v128, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v22 )
    goto LABEL_272;
  v129 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v129 >= *(_DWORD *)v6AddressLookasideList )
    v129 = (unsigned int)(*(_DWORD *)v6AddressLookasideList - 1);
  v130 = *(_QWORD *)(*((_QWORD *)v6AddressLookasideList + 4) + 8 * v129);
  v22 = 0LL;
  if ( !*(_BYTE *)(v130 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)v6AddressLookasideList,
      *(_QWORD *)(*((_QWORD *)v6AddressLookasideList + 4) + 8 * v129));
  ++*(_DWORD *)(v130 + 20);
  v175 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v130);
  v25 = v175;
  if ( !v175 )
  {
    ++*(_DWORD *)(v130 + 24);
    v25 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v130 + 48))(
                            *(unsigned int *)(v130 + 36),
                            *(unsigned int *)(v130 + 44),
                            *(unsigned int *)(v130 + 40),
                            v130);
    v175 = v25;
  }
  if ( !v25 )
    v22 = WfpReportSysErrorAsNtStatus(v131, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v22 )
  {
LABEL_273:
    WfpReportError(v22, "WfpAllocateFromPerProcessorLookasideList");
    v30 = ListEntry;
LABEL_256:
    if ( a2 == 2 )
    {
      if ( v30 )
      {
        v141 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v141 >= *(_DWORD *)v4AddressLookasideList )
          v141 = (unsigned int)(*(_DWORD *)v4AddressLookasideList - 1);
        v142 = *(_QWORD *)(*((_QWORD *)v4AddressLookasideList + 4) + 8 * v141);
        if ( !*(_BYTE *)(v142 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)v4AddressLookasideList,
            *(_QWORD *)(*((_QWORD *)v4AddressLookasideList + 4) + 8 * v141));
        ++*(_DWORD *)(v142 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v142) >= *(_WORD *)(v142 + 16) )
        {
          ++*(_DWORD *)(v142 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v142 + 56))(ListEntry, v142);
        }
        else
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v142, ListEntry);
        }
      }
      if ( !v25 )
        goto LABEL_153;
      v143 = v4AddressLookasideList;
    }
    else
    {
      if ( v30 )
      {
        v159 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v159 >= *(_DWORD *)v6AddressLookasideList )
          v159 = (unsigned int)(*(_DWORD *)v6AddressLookasideList - 1);
        v160 = *(_QWORD *)(*((_QWORD *)v6AddressLookasideList + 4) + 8 * v159);
        if ( !*(_BYTE *)(v160 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)v6AddressLookasideList,
            *(_QWORD *)(*((_QWORD *)v6AddressLookasideList + 4) + 8 * v159));
        ++*(_DWORD *)(v160 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v160) < *(_WORD *)(v160 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v160, ListEntry);
        }
        else
        {
          ++*(_DWORD *)(v160 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v160 + 56))(ListEntry, v160);
        }
      }
      if ( !v25 )
        goto LABEL_153;
      v143 = v6AddressLookasideList;
    }
    v144 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v144 >= *(_DWORD *)v143 )
      v144 = (unsigned int)(*(_DWORD *)v143 - 1);
    v145 = *(_QWORD *)(v143[4] + 8 * v144);
    if ( !*(_BYTE *)(v145 + 112) )
      PplpLazyInitializeLookasideList((__int64)v143, *(_QWORD *)(v143[4] + 8 * v144));
    ++*(_DWORD *)(v145 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v145) >= *(_WORD *)(v145 + 16) )
    {
      v161 = *(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v145 + 56);
      ++*(_DWORD *)(v145 + 32);
      v161(v25, v145);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v145, v25);
    }
    goto LABEL_153;
  }
  v34 = a5;
  v35 = ListEntry;
  *ListEntry = *(PSLIST_ENTRY)**(_QWORD **)(a5 + 16);
  *v25 = *(_SLIST_ENTRY *)a7;
  LODWORD(v178[56]) = 16;
LABEL_21:
  v36 = LODWORD(v178[4]) | 2;
  BYTE2(v178[71]) = 0;
  LODWORD(v178[4]) |= 2u;
  if ( a12 )
    LODWORD(v178[4]) = v36 | 0x100000;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v178[4], 0x10u);
  BYTE4(v178[56]) = a18;
  BYTE5(v178[56]) = a19;
  v37 = *(_QWORD *)(v34 + 8);
  v178[57] = a1;
  v178[55] = v35;
  v178[2] = v25;
  v38 = a15;
  LOBYTE(v178[71]) = a12;
  LOWORD(v178[5]) = a2;
  LODWORD(v178[3]) = a3;
  v39 = *(_QWORD *)(v37 + 16);
  v40 = 16;
  if ( a2 == 2 )
    v40 = 4;
  v178[54] = v39;
  LODWORD(v178[56]) = v40;
  if ( a15 )
  {
    v41 = *(_OWORD *)(a15 + 152);
    *(_OWORD *)&v178[17] = *(_OWORD *)(a15 + 136);
    v42 = *(_OWORD *)(a15 + 168);
    *(_OWORD *)&v178[19] = v41;
    v43 = *(_OWORD *)(a15 + 184);
    *(_OWORD *)&v178[21] = v42;
    v44 = *(_OWORD *)(a15 + 200);
    *(_OWORD *)&v178[23] = v43;
    v45 = *(_OWORD *)(a15 + 216);
    *(_OWORD *)&v178[25] = v44;
    v46 = *(_OWORD *)(a15 + 232);
    *(_OWORD *)&v178[27] = v45;
    *(_QWORD *)&v45 = *(_QWORD *)(a15 + 248);
    *(_OWORD *)&v178[29] = v46;
    v178[31] = v45;
    if ( (*(_DWORD *)(a15 + 32) & 0x8000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v178[4], 0x8000u);
    if ( (*(_DWORD *)(a15 + 32) & 0x10000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v178[4], 0x10000u);
    if ( (*(_DWORD *)(a15 + 32) & 0x2000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v178[4], 0x2000000u);
    if ( (*(_DWORD *)(a15 + 32) & 0x4000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v178[4], 0x4000000u);
    if ( (*(_DWORD *)(a15 + 32) & 0x8000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v178[4], 0x8000000u);
  }
  v47 = v178[33];
  if ( a17 )
    v47 = a17;
  LODWORD(v178[33]) = v47;
  if ( a3 == 1 && a2 == 2 || a2 == 23 && a3 == 58 )
  {
    v132 = *(_BYTE *)(a9 + 4);
    HIDWORD(v178[5]) = *(_DWORD *)a9;
    BYTE1(v178[65]) = *(_BYTE *)(a9 + 5);
    LOBYTE(v178[65]) = v132;
    BYTE2(v178[65]) = v132;
  }
  else
  {
    WORD1(v178[5]) = a6;
    WORD2(v178[5]) = a8;
  }
  v48 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockWrite(remoteEndpointTableLock, &LockState, 0);
  if ( !v48 && gWfpPerProContext )
  {
    v146 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v146 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v146 = 4;
  }
  v49 = 0LL;
  if ( LODWORD(v178[56]) )
  {
    v50 = (unsigned __int8 *)v178[2];
    v51 = LODWORD(v178[56]);
    do
    {
      v52 = *v50++;
      v49 = v52 + 37 * v49;
      --v51;
    }
    while ( v51 );
  }
  v53 = (unsigned __int8 *)&v178[5] + 4;
  v54 = 4LL;
  do
  {
    v55 = *v53++;
    v49 = v55 + 37 * v49;
    --v54;
  }
  while ( v54 );
  v56 = 2LL;
  v57 = (unsigned __int8 *)&v178[5] + 2;
  do
  {
    v58 = *v57++;
    v49 = v58 + 37 * v49;
    --v56;
  }
  while ( v56 );
  v171 = (_SLIST_ENTRY *)v49;
  if ( LODWORD(v178[3]) == 58 )
  {
    if ( LOWORD(v178[5]) != 23
      || (unsigned __int8)(LOBYTE(v178[65]) + 123) <= 3u
      || (unsigned __int8)(LOBYTE(v178[65]) + 0x80) <= 1u )
    {
      goto LABEL_53;
    }
  }
  else
  {
    if ( LODWORD(v178[3]) != 1 )
      goto LABEL_53;
    if ( LOWORD(v178[5]) != 2 )
      goto LABEL_53;
    if ( LOBYTE(v178[65]) <= 0x12u )
    {
      v147 = 419585;
      if ( _bittest(&v147, LOBYTE(v178[65])) )
        goto LABEL_53;
    }
  }
  WfpUpdateHash(&v178[65], 1LL, &v171);
  WfpUpdateHash((char *)&v178[65] + 1, 1LL, &v171);
  v49 = (ULONG_PTR)v171;
LABEL_53:
  v59 = (unsigned __int8 *)&v178[57];
  v60 = 8LL;
  do
  {
    v61 = *v59++;
    v49 = v61 + 37 * v49;
    --v60;
  }
  while ( v60 );
  v171 = (_SLIST_ENTRY *)v49;
  if ( !v49 )
    v49 = -1LL;
  for ( i = RtlLookupEntryHashTable(&remoteEndpointTable, v49, &Context);
        ;
        i = RtlGetNextEntryHashTable(&remoteEndpointTable, &Context) )
  {
    if ( !i )
      goto LABEL_59;
    v63 = (PSLIST_ENTRY)&i[-22];
    if ( WfpAlepIsSameEndpoint((__int64)&i[-22], (__int64)v178) )
      break;
  }
  if ( !v63 || (v133 = &v63[6].Next + 1, !(unsigned __int8)WfpAleIncrementWaitRefEx(&v63[6].Next + 1, 1LL)) )
  {
LABEL_59:
    v63 = 0LL;
    goto LABEL_60;
  }
  v134 = MEMORY[0xFFFFF78000000008];
  v135 = _InterlockedExchange((volatile __int32 *)&v63[32].Next + 1, HIDWORD(v63[32].Next));
  v136 = v134 / 0x2710;
  if ( v135 != 1 )
  {
    if ( v135 == 2 )
      v63 = 0LL;
    goto LABEL_246;
  }
  v137 = dword_1C018F278[currentLruLevel];
  if ( (unsigned int)((v136
                     - _InterlockedExchange64((volatile __int64 *)&v63[31].Next + 1, *((_QWORD *)&v63[31].Next + 1)))
                    / 0x3E8) >= *((_DWORD *)&v63[30].Next + 3) / v137 )
  {
    v148 = dword_1C018F278[currentLruLevel];
    if ( (unsigned int)((v136
                       - _InterlockedExchange64((volatile __int64 *)&v63[31].Next + 1, *((_QWORD *)&v63[31].Next + 1)))
                      / 0x3E8) >= *((_DWORD *)&v63[30].Next + 3) / v148 )
    {
      v149 = &LruContext;
      if ( (BYTE4(v63[28].Next) & 2) != 0 )
        v149 = &LruContextLoose;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v149, &LockHandle);
      if ( (*v133 & 1) != 0 )
      {
        v150 = v63 + 29;
        if ( (BYTE4(v63[28].Next) & 2) == 0 )
        {
          WfpLruProcessExpiredEndpoint(v150, &LruContext, WfpAlePreprocessLruEntryDelete, 0LL);
LABEL_290:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          goto LABEL_246;
        }
        WfpLruProcessExpiredEndpoint(v150, &LruContextLoose, 0LL, WfpAleDeleteRemoteEndpointLru);
      }
      v63 = 0LL;
      goto LABEL_290;
    }
  }
LABEL_246:
  WfpAleDecrementWaitRef(v133);
LABEL_60:
  WfpLruQueueLruCleanupWorkItemForContext(&LruContext, 1LL);
  WfpLruQueueLruCleanupWorkItemForContext(&LruContextLoose, 1LL);
  if ( !v63
    || ((v178[4] & 0x8000) != 0
      ? (char *)(v139 = (char *)(&v63[6].Next + 1), v138 = 2LL)
      : (v138 = 1LL, v139 = (char *)(&v63[6].Next + 1)),
        !(unsigned __int8)WfpAleIncrementWaitRefEx(v139, v138)) )
  {
    v22 = 0LL;
    v162 = 1;
    v64 = currentLruLevel == 4;
    v65 = 1;
    *(_QWORD *)(a15 + 216) = 0LL;
    *(_QWORD *)(a15 + 224) = 0LL;
    if ( v64 && !a12 )
      WfpScavangeLeastRecentlyUsedList(&LruContext);
    v66 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v66 >= *(_DWORD *)remoteEndpointLookasideList )
      v66 = (unsigned int)(*(_DWORD *)remoteEndpointLookasideList - 1);
    v67 = *(_QWORD *)(*((_QWORD *)remoteEndpointLookasideList + 4) + 8 * v66);
    if ( !*(_BYTE *)(v67 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)remoteEndpointLookasideList,
        *(_QWORD *)(*((_QWORD *)remoteEndpointLookasideList + 4) + 8 * v66));
    ++*(_DWORD *)(v67 + 20);
    v63 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v67);
    if ( !v63 )
    {
      ++*(_DWORD *)(v67 + 24);
      v63 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v67 + 48))(
                            *(unsigned int *)(v67 + 36),
                            *(unsigned int *)(v67 + 44),
                            *(unsigned int *)(v67 + 40),
                            v67);
    }
    if ( !v63 )
      v22 = WfpReportSysErrorAsNtStatus(v68, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( v22 )
    {
      WfpReportError(v22, "WfpAllocateFromPerProcessorLookasideList");
      goto LABEL_314;
    }
    memset(v63, 0, 0x248uLL);
    v69 = v63;
    v70 = 4LL;
    v71 = v178;
    do
    {
      *v69 = *v71;
      v69[1] = v71[1];
      v69[2] = v71[2];
      v69[3] = v71[3];
      v69[4] = v71[4];
      v69[5] = v71[5];
      v69[6] = v71[6];
      v69 += 8;
      v72 = v71[7];
      v71 += 8;
      *(v69 - 1) = v72;
      --v70;
    }
    while ( v70 );
    v22 = 0LL;
    *v69 = *v71;
    v69[1] = v71[1];
    v69[2] = v71[2];
    v69[3] = v71[3];
    *((_QWORD *)v69 + 8) = *((_QWORD *)v71 + 8);
    v63[34].Next = v171;
    if ( !v63[34].Next )
      v63[34].Next = (_SLIST_ENTRY *)-1LL;
    if ( !RtlInsertEntryHashTable(
            &remoteEndpointTable,
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v63[33],
            (ULONG_PTR)v63[34].Next,
            0LL) )
    {
      v151 = WfpReportSysErrorAsNtStatus(v73, "RtlCreateHashTable", 3221225495LL);
      v22 = v151;
      if ( v151 )
        WfpReportError(v151, "WfpHashtableInsert");
    }
    if ( v22 )
      goto LABEL_314;
    HIBYTE(v167) = 1;
    v164 = (volatile signed __int32 *)(a1 + 104);
    v74 = *(_BYTE *)(a1 + 109);
    do
    {
      v75 = *v164;
      if ( (*v164 & 2) != 0 || (v75 & 1) == 0 && (v74 || (v75 & 0xFFFFFFFC) == 0) )
      {
        v22 = WfpReportSysErrorAsNtStatus(v73, "WfpAleInsertRemoteEndpoint", 3221225473LL);
        v104 = 1;
        goto LABEL_148;
      }
      v73 = *v164 & 3 ^ ((*v164 & 0xFFFFFFFC) + 4);
    }
    while ( v75 != _InterlockedCompareExchange(v164, v73, v75) );
    v76 = 0LL;
    v77 = *(_DWORD *)(a1 + 24);
    v78 = (*(unsigned __int8 *)(a1 + 32) >> 4) & 1;
    v163 = 1;
    v169 = v77;
    if ( a2 == 2 )
    {
      v79 = 12LL;
      v80 = 16;
      if ( v77 != 6 || (v81 = 20, v78) )
        v81 = 24;
    }
    else
    {
      v79 = 14LL;
      if ( v77 != 6 || (v81 = 22, v78) )
        v81 = 26;
      v80 = 18;
    }
    LOWORD(v63[24].Next) = a10;
    *((_DWORD *)&v63[23].Next + 2) = a11;
    if ( (unsigned int)KfdGetLayerCacheEpoch(v79, &v63[21].Next + 1) )
    {
      LayerCacheEpoch = KfdGetLayerCacheEpoch(v80, &v63[20].Next + 1);
      v85 = 0;
      if ( LayerCacheEpoch )
      {
        if ( (unsigned int)KfdGetLayerCacheEpoch(v81, &v63[22].Next + 1) )
        {
          if ( (unsigned int)KfdGetOffloadEpoch((char *)&v63[24].Next + 4)
            && (unsigned int)KfdGetOffloadEpoch(&v63[24].Next + 1) )
          {
            if ( v169 != 6 || v78 )
            {
              v88 = &v63[20].Next + 1;
              --*((_DWORD *)&v63[21].Next + 2);
              --*((_DWORD *)&v63[20].Next + 2);
            }
            else
            {
              v88 = &v63[20].Next + 1;
            }
            --*((_DWORD *)&v63[22].Next + 2);
            --HIDWORD(v63[24].Next);
            --*((_DWORD *)&v63[24].Next + 2);
            v88[3] = -1LL;
            v88[1] = -1LL;
            v88[5] = -1LL;
          }
          else
          {
            v76 = WfpReportSysErrorAsNtStatus(v87, "KfdGetOffloadEpoch", 3221225473LL);
          }
          v38 = a15;
          goto LABEL_94;
        }
        v38 = a15;
        v76 = WfpReportSysErrorAsNtStatus(v86, "KfdGetLayerCacheEpoch", 3221225473LL);
      }
      else
      {
        v76 = WfpReportSysErrorAsNtStatus(v84, "KfdGetLayerCacheEpoch", 3221225473LL);
      }
LABEL_95:
      if ( v76 )
        WfpReportError(v76, "WfpAleInitializeEpochContext");
      _InterlockedOr((volatile signed __int32 *)&v63[2], 0x1000u);
      v89 = (unsigned int *)(&v63[6].Next + 1);
      *((_DWORD *)&v63[6].Next + 2) = 1;
      *((_WORD *)&v63[6].Next + 6) = 256;
      v63[7].Next = v63;
      *((_QWORD *)&v63[7].Next + 1) = WfpAleFreeRemoteEndpoint;
      if ( *(_QWORD *)(v38 + 72) )
      {
        KfdAleRemoveFlowContextTable();
        v22 = KfdAleInitializeFlowTable(&v63[3], *(_QWORD *)(v38 + 72));
        if ( !v22 )
        {
          *((_QWORD *)&v63[5].Next + 1) = *(_QWORD *)(v38 + 88);
          *(_QWORD *)(v38 + 88) = 0LL;
          *(_QWORD *)(v38 + 72) = 0LL;
          goto LABEL_100;
        }
      }
      else
      {
        v22 = KfdAleInitializeFlowTable(&v63[3], 0LL);
        if ( !v22 )
        {
LABEL_100:
          v166 = 1;
          v163 = 0;
          *v89 = *v89 & 3 ^ ((*v89 & 0xFFFFFFFC) + 4);
          KeInitializeSpinLock((PKSPIN_LOCK)v63);
          *((_DWORD *)&v63->Next + 2) = 0;
          v22 = 0LL;
          if ( (*(_DWORD *)(a1 + 168) & 4) != 0 )
            IPSecSetRequireSecurityOnEndpoint(v63);
          *((_DWORD *)&v63[10].Next + 2) |= *(_DWORD *)(a1 + 168) & 0x7000884;
          if ( (*(_DWORD *)(a1 + 32) & 0x4000) != 0 )
            _InterlockedOr((volatile signed __int32 *)&v63[2], 0x4000u);
          if ( (*(_DWORD *)(a1 + 36) & 1) != 0 )
            _InterlockedOr((volatile signed __int32 *)&v63[2].Next + 1, 1u);
          if ( (*(_DWORD *)(a1 + 36) & 2) != 0 )
            _InterlockedOr((volatile signed __int32 *)&v63[2].Next + 1, 2u);
          if ( (*(_DWORD *)(a1 + 168) & 4) != 0 )
            IPSecSetRequireSecurityOnEndpoint(v63);
          if ( (*(_DWORD *)(a1 + 168) & 0x1000000) != 0 )
            _InterlockedOr((volatile signed __int32 *)&v63[10].Next + 2, 0x1000000u);
          if ( (*(_DWORD *)(a1 + 168) & 0x10) != 0 )
            _InterlockedOr((volatile signed __int32 *)&v63[10].Next + 2, 0x10u);
          if ( (*(_DWORD *)(a1 + 32) & 0x10000) != 0 )
            _InterlockedOr((volatile signed __int32 *)&v63[2], 0x10000u);
          v90 = *(volatile signed __int32 **)(a1 + 128);
          if ( v90 )
          {
            v63[8].Next = (_SLIST_ENTRY *)v90;
            _InterlockedAdd(v90, 1u);
            if ( !v63[14].Next )
            {
              v154 = *(_QWORD *)(a1 + 224);
              if ( v154 )
              {
                v63[14].Next = (_SLIST_ENTRY *)v154;
                _InterlockedAdd((volatile signed __int32 *)(v154 + 24), 1u);
              }
            }
            Next = (volatile signed __int32 *)v63[8].Next[7].Next;
            if ( Next )
              _InterlockedAdd(Next, 1u);
          }
          if ( a20 )
          {
            v22 = WfpAleProcessPostClassifySocketOptions(v63);
            if ( v22 )
              goto LABEL_385;
          }
          _InterlockedAdd(&numRemoteEndpointTableEntries, 1u);
          v91 = currentLruLevel;
          v92 = 0x1C0000000uLL;
          if ( numRemoteEndpointTableEntries > dword_1C018C568[currentLruLevel] && (unsigned int)currentLruLevel <= 3 )
          {
            ++currentLruLevel;
            WfpSetBucketsToEmptyLru(&LruContext, (unsigned int)dword_1C018F278[v91 + 1]);
          }
          LOBYTE(v92) = a12;
          if ( !a12 || a18 != 1 || (v93 = 1, ((__int64)v63[2].Next & 0x4000) == 0) )
            v93 = 0;
          if ( ((__int64)v63[2].Next & 0x8000) != 0 || v93 )
          {
            *((_DWORD *)&v63[35].Next + 3) = a16;
          }
          else
          {
            v94 = &LruContext;
            if ( (BYTE4(v63[28].Next) & 2) != 0 )
              v94 = &LruContextLoose;
            WfpInsertEntryLru(v94, a16, &v63[29]);
            v165 = (volatile signed __int32 *)(&v63[6].Next + 1);
            v95 = *((_BYTE *)&v63[6].Next + 13);
            do
              v96 = *v165;
            while ( (*v165 & 2) == 0
                 && ((v96 & 1) != 0 || !v95 && (v96 & 0xFFFFFFFC) != 0)
                 && v96 != _InterlockedCompareExchange(v165, *v165 & 3 ^ ((*v165 & 0xFFFFFFFC) + 4), *v165) );
            LOBYTE(v167) = 1;
            v97 = *(unsigned __int64 **)(a1 + 520);
            v92 = (unsigned __int64)(&v63[34].Next + 1);
            *((_QWORD *)&v63[34].Next + 1) = a1 + 512;
            v63[35].Next = (_SLIST_ENTRY *)v97;
            if ( *v97 != a1 + 512 )
              __fastfail(3u);
            *v97 = v92;
            *(_QWORD *)(a1 + 520) = v92;
            _InterlockedOr((volatile signed __int32 *)&v63[2], 0x20000u);
            LOBYTE(v92) = a12;
          }
          v98 = a4;
          if ( !a4 )
            goto LABEL_141;
          if ( (_BYTE)v92 )
          {
            v100 = 0LL;
          }
          else
          {
            v100 = a14;
            a13 = 0LL;
          }
          v177 = 0LL;
          v176 = (_BYTE)v92 == 0;
          if ( a4[5][5] == 131 )
          {
            if ( a13 )
            {
              OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                     (_DWORD)a4,
                                                     a5,
                                                     0,
                                                     a13,
                                                     (__int64)&v177,
                                                     0LL);
              if ( v177 )
              {
                v85 = *((_DWORD *)v177 + 12);
                IppDereferenceInterface(v177);
              }
              if ( OutgoingPhysicalInterfaceForTunnel == -1073741802
                || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
              {
                LOBYTE(v156) = 1;
                IppResolveNeighbor(a13, 0LL, v156);
              }
              if ( v85 || a4[5][6] != 14 )
                goto LABEL_140;
              ProfileIdFromPacketInbound = WfpQueryForSingleProfile();
            }
            else
            {
              if ( !v100 )
                goto LABEL_140;
              ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a4, v92, v100);
            }
            v85 = ProfileIdFromPacketInbound;
            goto LABEL_140;
          }
          v101 = 0LL;
          if ( a13 || !v100 )
            goto LABEL_139;
          v107 = *(_DWORD *)(v100 + 272);
          v108 = 0;
          v172 = 0;
          v85 = 0;
          v170 = 0;
          v109 = 0;
          v173 = v107;
          v110 = 0;
          if ( !v107 )
          {
LABEL_207:
            v85 = v108;
LABEL_208:
            if ( v109 )
            {
              v98 = a4;
              goto LABEL_140;
            }
            goto LABEL_365;
          }
          ThreadObjectCompartmentId = **a4;
          if ( !ThreadObjectCompartmentId )
            ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), 0LL);
          v112 = KfRaiseIrql(2u);
          _InterlockedAdd(dword_1C01B0608, 1u);
          if ( !KeTestSpinLock(&qword_1C01B0600) )
          {
            _InterlockedDecrement(dword_1C01B0608);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B0600, &v179);
            _InterlockedAdd(dword_1C01B0608, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v179);
          }
          v113 = (_QWORD **)(qword_1C01B05F8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01B05F4 - 1)));
          v114 = *v113;
          if ( *v113 != v113 )
          {
            do
            {
              v101 = v114 - 3;
              if ( *((_DWORD *)v114 - 6) == ThreadObjectCompartmentId )
              {
                _InterlockedAdd((volatile signed __int32 *)v101 + 4, 1u);
                goto LABEL_167;
              }
              v114 = (_QWORD *)*v114;
            }
            while ( v114 != v113 );
            v101 = 0LL;
          }
LABEL_167:
          _InterlockedDecrement(dword_1C01B0608);
          KeLowerIrql(v112);
          if ( !v101 )
            goto LABEL_356;
          v116 = KfRaiseIrql(2u);
          _InterlockedAdd((volatile signed __int32 *)v101 + 34, 1u);
          if ( !KeTestSpinLock(v101 + 16) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v101 + 34);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v101 + 16, &v183);
            _InterlockedAdd((volatile signed __int32 *)v101 + 34, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v183);
          }
          v117 = (_QWORD *)v101[18];
          if ( v117 == v101 + 18 )
          {
LABEL_355:
            v118 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v118 = (volatile signed __int32 *)(v117 - 21);
              if ( *((_DWORD *)v117 - 40) == v173 )
                break;
              v117 = (_QWORD *)*v117;
              if ( v117 == v101 + 18 )
                goto LABEL_355;
            }
            _InterlockedAdd(v118 + 36, 1u);
          }
          _InterlockedDecrement((volatile signed __int32 *)v101 + 34);
          KeLowerIrql(v116);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v101 + 4, 0xFFFFFFFF) == 1 )
            IppCleanupCompartment(v101);
          v101 = 0LL;
          if ( !v118 )
LABEL_356:
            v118 = 0LL;
          if ( v118 )
          {
            v85 = *((_DWORD *)v118 + 12);
            v170 = 1;
            if ( _InterlockedExchangeAdd(v118 + 36, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(
                *((PIO_WORKITEM *)v118 + 17),
                IppCleanupInterfaceWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v118);
          }
          v119 = **a4;
          if ( !v119 )
            v119 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v115);
          v120 = KfRaiseIrql(2u);
          _InterlockedAdd(dword_1C01B5808, 1u);
          if ( !KeTestSpinLock(&qword_1C01B5800) )
          {
            _InterlockedDecrement(dword_1C01B5808);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B5800, &v180);
            _InterlockedAdd(dword_1C01B5808, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v180);
          }
          v121 = (_QWORD **)(qword_1C01B57F8 + 16LL * (v119 & (unsigned int)(dword_1C01B57F4 - 1)));
          v122 = *v121;
          if ( *v121 != v121 )
          {
            do
            {
              v101 = v122 - 3;
              if ( *((_DWORD *)v122 - 6) == v119 )
              {
                _InterlockedAdd((volatile signed __int32 *)v101 + 4, 1u);
                goto LABEL_188;
              }
              v122 = (_QWORD *)*v122;
            }
            while ( v122 != v121 );
            v101 = 0LL;
          }
LABEL_188:
          _InterlockedDecrement(dword_1C01B5808);
          KeLowerIrql(v120);
          if ( !v101 )
            goto LABEL_360;
          v123 = KfRaiseIrql(2u);
          _InterlockedAdd((volatile signed __int32 *)v101 + 34, 1u);
          if ( !KeTestSpinLock(v101 + 16) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v101 + 34);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v101 + 16, &v182);
            _InterlockedAdd((volatile signed __int32 *)v101 + 34, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v182);
          }
          v124 = (_QWORD *)v101[18];
          if ( v124 == v101 + 18 )
          {
LABEL_359:
            v125 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v125 = (volatile signed __int32 *)(v124 - 21);
              if ( *((_DWORD *)v124 - 40) == v173 )
                break;
              v124 = (_QWORD *)*v124;
              if ( v124 == v101 + 18 )
                goto LABEL_359;
            }
            _InterlockedAdd(v125 + 36, 1u);
          }
          _InterlockedDecrement((volatile signed __int32 *)v101 + 34);
          KeLowerIrql(v123);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v101 + 4, 0xFFFFFFFF) == 1 )
            IppCleanupCompartment(v101);
          if ( !v125 )
LABEL_360:
            v125 = 0LL;
          if ( v125 )
          {
            v108 = *((_DWORD *)v125 + 12);
            v110 = 1;
            v172 = v108;
            if ( _InterlockedExchangeAdd(v125 + 36, 0xFFFFFFFF) == 1 )
            {
              IoQueueWorkItem(
                *((PIO_WORKITEM *)v125 + 17),
                IppCleanupInterfaceWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v125);
              v108 = v172;
              v110 = 1;
            }
          }
          else
          {
            v108 = v172;
            v110 = v172;
          }
          v109 = v170;
          if ( v170 )
          {
            if ( !v110 )
              goto LABEL_208;
          }
          else if ( !v110 )
          {
            goto LABEL_206;
          }
          if ( !v170 )
          {
            v85 = v108;
LABEL_365:
            v98 = a4;
            if ( v110 )
              goto LABEL_140;
LABEL_139:
            v85 = *((_DWORD *)v98 + 12);
LABEL_140:
            v102 = (_SLIST_ENTRY *)v98[2];
            memset(&v63[17], 0, 0x28uLL);
            v63[17].Next = v102;
            v89 = (unsigned int *)(&v63[6].Next + 1);
            LOWORD(v63[18].Next) = 257;
            *((_DWORD *)&v63[18].Next + 3) = v85;
            v103 = *((_DWORD *)&v63[23].Next + 2);
            *((_BYTE *)&v63[18].Next + 8) |= 1u;
            LODWORD(v63[19].Next) = v103;
LABEL_141:
            *v89 = *v89 & 3 ^ ((*v89 & 0xFFFFFFFC) + 4);
            if ( ((__int64)v63[2].Next & 0x8000) != 0 )
              *v89 = *v89 & 3 ^ ((*v89 & 0xFFFFFFFC) + 4);
            v104 = 1;
            if ( a22 )
              *a22 = 1;
            goto LABEL_145;
          }
LABEL_206:
          if ( v85 < v108 )
            goto LABEL_208;
          goto LABEL_207;
        }
      }
      v65 = 1;
      goto LABEL_314;
    }
    v76 = WfpReportSysErrorAsNtStatus(v82, "KfdGetLayerCacheEpoch", 3221225473LL);
LABEL_94:
    v85 = 0;
    goto LABEL_95;
  }
  v104 = 0;
  v162 = 0;
  if ( ((__int64)v63[2].Next & 0x8000) == 0 )
    WfpRefreshEntryLru(&v63[29], 0LL, a16, v140);
  if ( !*((_QWORD *)&v63[13].Next + 1) && v178[27] )
  {
    *((_QWORD *)&v63[13].Next + 1) = v178[27];
    *(_QWORD *)(a15 + 216) = 0LL;
  }
LABEL_145:
  *a21 = v63;
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF__IPV4_d_IPV4_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_a0c0d6998b50a69151acf0915323415f_Traceguids,
        **(_QWORD **)(a5 + 16),
        *(_WORD *)(a1 + 42),
        (__int64)a7,
        a8,
        *(_DWORD *)(a1 + 24));
    }
  }
  else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF__IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11,
      (unsigned int)&WPP_a0c0d6998b50a69151acf0915323415f_Traceguids,
      **(_QWORD **)(a5 + 16),
      *(_WORD *)(a1 + 42),
      (__int64)a7);
  }
LABEL_148:
  if ( v22 )
  {
    v65 = v162;
LABEL_314:
    if ( v63 && v65 )
    {
      if ( HIBYTE(v167) )
        RtlRemoveEntryHashTable(&remoteEndpointTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v63[33], 0LL);
      if ( (_BYTE)v167 )
      {
        WfpDeleteEntryLru(&v63[29]);
        WfpAleDecrementWaitRef(&v63[6].Next + 1);
      }
      if ( ((__int64)v63[2].Next & 0x20000) != 0 )
      {
        v152 = *((_QWORD *)&v63[34].Next + 1);
        v153 = v63[35].Next;
        if ( *(PSLIST_ENTRY *)(v152 + 8) != (PSLIST_ENTRY)(&v63[34].Next + 1)
          || v153->Next != (_SLIST_ENTRY *)(&v63[34].Next + 1) )
        {
          __fastfail(3u);
        }
        v153->Next = (_SLIST_ENTRY *)v152;
        *(_QWORD *)(v152 + 8) = v153;
        _InterlockedAnd((volatile signed __int32 *)&v63[2], 0xFFFDFFFF);
      }
      if ( v166 )
      {
        WfpAleDisableWaitRef(&v63[6].Next + 1);
        WfpAleDecrementWaitRef(&v63[6].Next + 1);
      }
      if ( v163 )
        WfpAleDecrementWaitRef(a1 + 104);
    }
    v104 = v162;
  }
  if ( gWfpPerProContext )
  {
    v105 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v105 == 4 )
      *v105 = 0;
  }
  NdisReleaseRWLock(remoteEndpointTableLock, &LockState);
  if ( !v104 )
  {
    v25 = v175;
    v30 = ListEntry;
    goto LABEL_256;
  }
LABEL_153:
  if ( v22 )
LABEL_385:
    WfpReportError(v22, "WfpAleInsertRemoteEndpoint");
  return v22;
}
