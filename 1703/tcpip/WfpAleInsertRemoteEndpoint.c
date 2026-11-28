/*
 * XREFs of WfpAleInsertRemoteEndpoint @ 0x1C0010518
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C000E9E0 (WfpAlepAuthorizeSend.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeReceive @ 0x1C005B490 (WfpAlepAuthorizeReceive.c)
 * Callees:
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C000D8D8 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleInitializeEpochContext @ 0x1C00134D0 (WfpAleInitializeEpochContext.c)
 *     WfpAlepIsSameEndpoint @ 0x1C0014110 (WfpAlepIsSameEndpoint.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C00598E0 (WfpGetProfileIdFromPacketInbound.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0078394 (WfpAleIncrementWaitRefEx.c)
 *     WfpLruCleanupDpc @ 0x1C007ACC0 (WfpLruCleanupDpc.c)
 *     WfpAleDisableWaitRef @ 0x1C007F15C (WfpAleDisableWaitRef.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_qqqq @ 0x1C0132BCC (Template_qqqq.c)
 *     Template_qbxbhxx @ 0x1C014DE68 (Template_qbxbhxx.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C017DB40 (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpQueryForSingleProfile @ 0x1C01A136C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A1410 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
        unsigned __int16 a10,
        int a11,
        char a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        int a16,
        int a17,
        char a18,
        char a19,
        __int64 a20,
        PSLIST_ENTRY *a21,
        _BYTE *a22)
{
  __int64 v22; // r12
  struct _KEVENT *v23; // rcx
  int LockArray_high; // eax
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rcx
  _SLIST_ENTRY *v30; // r13
  __int64 v31; // rax
  __int64 v32; // rbx
  _SLIST_ENTRY *v33; // rax
  __int64 v34; // rcx
  _SLIST_ENTRY *v35; // rbx
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // eax
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  int v47; // ecx
  int v48; // ebx
  int v49; // ebx
  unsigned int v50; // eax
  int v51; // ebx
  ULONG_PTR v52; // rsi
  unsigned __int64 v53; // rdi
  __int64 v54; // r14
  bool v55; // bl
  _DWORD *v56; // rdx
  PSLIST_ENTRY v57; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  char v59; // si
  __int64 v60; // rax
  __int64 v61; // rbx
  __int64 v62; // rcx
  __int64 v63; // rdx
  _SLIST_ENTRY *v64; // rax
  PSLIST_ENTRY v65; // rcx
  _SLIST_ENTRY v66; // xmm1
  __int64 v67; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v68; // rcx
  __int64 v69; // rcx
  char v70; // r9
  signed __int32 v71; // edx
  unsigned int *v72; // rbx
  volatile signed __int32 *v73; // rax
  __int64 v74; // rdx
  BOOL v75; // ecx
  unsigned __int64 v76; // rcx
  __int64 v77; // rdx
  char **v78; // r8
  char *v79; // rdx
  _SLIST_ENTRY *v80; // rax
  char v81; // r9
  volatile signed __int32 v82; // edx
  __int64 *v83; // rax
  __int64 v84; // rdi
  _SLIST_ENTRY *v85; // rcx
  int **v86; // r13
  __int64 v88; // rcx
  unsigned int v89; // esi
  _SLIST_ENTRY *v90; // rbx
  int v91; // eax
  char v92; // di
  PNDIS_RW_LOCK_EX *v93; // rbx
  _DWORD *v94; // rcx
  int v96; // eax
  unsigned int v97; // edx
  int v98; // r8d
  int v99; // r9d
  int ThreadObjectCompartmentId; // edi
  KIRQL v101; // r13
  _QWORD **v102; // rcx
  _QWORD *j; // rax
  _QWORD *v104; // rbx
  KIRQL v105; // r13
  _QWORD *v106; // rax
  volatile signed __int32 *v107; // rdi
  bool v108; // cc
  int v109; // ebx
  KIRQL v110; // r13
  _QWORD **v111; // rcx
  _QWORD *k; // rax
  _QWORD *v113; // rdi
  KIRQL v114; // r13
  _QWORD *v115; // rax
  volatile signed __int32 *v116; // rbx
  _SLIST_ENTRY *v117; // r11
  char v118; // cl
  __int64 v119; // rax
  __int64 v120; // rbx
  __int64 v121; // rcx
  __int64 v122; // rax
  __int64 v123; // rbx
  _SLIST_ENTRY *v124; // rax
  __int64 v125; // rcx
  int v126; // ebx
  int v127; // ecx
  unsigned __int64 v128; // r11
  __int64 v129; // rax
  __int64 v130; // rbx
  _SLIST_ENTRY *v131; // rdi
  _QWORD *v132; // rcx
  __int64 v133; // rax
  __int64 v134; // rbx
  __int64 v135; // rax
  __int64 v136; // rbx
  char StateEvent; // si
  char v138; // di
  char v139; // bl
  LONG v140; // eax
  int v141; // ecx
  void *v142; // rdx
  char v143; // si
  char v144; // di
  char v145; // bl
  LONG v146; // eax
  int v147; // ecx
  __int64 v148; // rcx
  int v149; // ebx
  char v150; // si
  char v151; // di
  char v152; // bl
  LONG v153; // eax
  int v154; // ecx
  __int64 v155; // rax
  __int64 v156; // rdx
  _SLIST_ENTRY *v157; // rcx
  __int64 v158; // rdx
  _SLIST_ENTRY *v159; // rcx
  __int64 v160; // rax
  volatile signed __int32 *Next; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // edi
  __int64 v163; // r8
  unsigned int ProfileIdFromPacketInbound; // eax
  void (__fastcall *v165)(_SLIST_ENTRY *, __int64); // rax
  char v166; // [rsp+58h] [rbp-B0h]
  char v167; // [rsp+59h] [rbp-AFh]
  char v168; // [rsp+5Ah] [rbp-AEh]
  unsigned __int64 v169; // [rsp+60h] [rbp-A8h]
  volatile signed __int32 *v170; // [rsp+60h] [rbp-A8h]
  volatile signed __int32 *v171; // [rsp+60h] [rbp-A8h]
  char v172; // [rsp+68h] [rbp-A0h]
  char v173; // [rsp+69h] [rbp-9Fh]
  struct _LOCK_STATE_EX LockState; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v175; // [rsp+70h] [rbp-98h]
  PSLIST_ENTRY v176; // [rsp+78h] [rbp-90h]
  int v177; // [rsp+80h] [rbp-88h]
  int v178; // [rsp+88h] [rbp-80h]
  __int64 v179; // [rsp+90h] [rbp-78h]
  PSLIST_ENTRY ListEntry; // [rsp+98h] [rbp-70h]
  BOOL v181; // [rsp+A0h] [rbp-68h]
  _SLIST_ENTRY *v182; // [rsp+A8h] [rbp-60h]
  PVOID v183; // [rsp+B0h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v185[79]; // [rsp+D0h] [rbp-38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+348h] [rbp+240h] BYREF
  struct _KLOCK_QUEUE_HANDLE v187; // [rsp+360h] [rbp+258h] BYREF
  struct _KLOCK_QUEUE_HANDLE v188; // [rsp+378h] [rbp+270h] BYREF
  struct _KLOCK_QUEUE_HANDLE v189; // [rsp+390h] [rbp+288h] BYREF
  struct _KLOCK_QUEUE_HANDLE v190; // [rsp+3A8h] [rbp+2A0h] BYREF

  v22 = 0LL;
  v23 = LowMemoryEvent;
  v168 = 0;
  v173 = 0;
  *a21 = 0LL;
  v167 = 0;
  v172 = 0;
  v176 = 0LL;
  if ( !KeReadStateEvent(v23) && !KeReadStateEvent(LowNonPagedPoolEvent) )
  {
    if ( (dword_1C01E4FD8 & 0x1000) == 0 )
      goto LABEL_4;
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v138 = KeReadStateEvent(LowMemoryEvent);
    v139 = KeReadStateEvent(HighNonPagedPoolEvent);
    v140 = KeReadStateEvent(HighMemoryEvent);
    v142 = &HIGH_MEMORY;
    goto LABEL_274;
  }
  if ( (dword_1C01E4FD8 & 0x800) != 0 )
  {
    v143 = KeReadStateEvent(LowNonPagedPoolEvent);
    v144 = KeReadStateEvent(LowMemoryEvent);
    v145 = KeReadStateEvent(HighNonPagedPoolEvent);
    v146 = KeReadStateEvent(HighMemoryEvent);
    Template_qqqq(v147, (unsigned int)&LOW_MEMORY, (unsigned int)&MICROSOFT_TCPIP_PROVIDER, v146, v145, v144, v143);
  }
  if ( !LruCleanupDpcQueued )
    WfpLruCleanupDpc(0LL, 0LL);
  if ( (dword_1C01E4FD8 & 0x1000) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v138 = KeReadStateEvent(LowMemoryEvent);
    v139 = KeReadStateEvent(HighNonPagedPoolEvent);
    v140 = KeReadStateEvent(HighMemoryEvent);
    v142 = &DPC_LOW_MEMORY;
LABEL_274:
    Template_qqqq(v141, (_DWORD)v142, (unsigned int)&MICROSOFT_TCPIP_PROVIDER, v140, v139, v138, StateEvent);
  }
LABEL_4:
  memset(v185, 0, sizeof(v185));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( a2 == 2 )
  {
    v27 = (unsigned int)(LockArray_high + 1);
    if ( (unsigned int)v27 >= *(_DWORD *)V4AddressLookasideList )
      v27 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
    v28 = *(_QWORD *)(*((_QWORD *)V4AddressLookasideList + 4) + 8 * v27);
    if ( !*(_BYTE *)(v28 + 112) )
      PplpLazyInitializeLookasideList(
        V4AddressLookasideList,
        *(_QWORD *)(*((_QWORD *)V4AddressLookasideList + 4) + 8 * v27));
    ++*(_DWORD *)(v28 + 20);
    ListEntry = ExpInterlockedPopEntrySList((PSLIST_HEADER)v28);
    v30 = ListEntry;
    if ( !ListEntry )
    {
      ++*(_DWORD *)(v28 + 24);
      v30 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v28 + 48))(
                              *(unsigned int *)(v28 + 36),
                              *(unsigned int *)(v28 + 44),
                              *(unsigned int *)(v28 + 40),
                              v28);
      ListEntry = v30;
    }
    if ( !v30 )
      v22 = WfpReportSysErrorAsNtStatus(v29, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( !v22 )
    {
      v31 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v31 >= *(_DWORD *)V4AddressLookasideList )
        v31 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
      v32 = *(_QWORD *)(*((_QWORD *)V4AddressLookasideList + 4) + 8 * v31);
      if ( !*(_BYTE *)(v32 + 112) )
        PplpLazyInitializeLookasideList(
          V4AddressLookasideList,
          *(_QWORD *)(*((_QWORD *)V4AddressLookasideList + 4) + 8 * v31));
      ++*(_DWORD *)(v32 + 20);
      v33 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v32);
      v176 = v33;
      if ( !v33 )
      {
        ++*(_DWORD *)(v32 + 24);
        v33 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v32 + 48))(
                                *(unsigned int *)(v32 + 36),
                                *(unsigned int *)(v32 + 44),
                                *(unsigned int *)(v32 + 40),
                                v32);
        v176 = v33;
      }
      v35 = v33;
      v22 = v33 ? 0LL : WfpReportSysErrorAsNtStatus(v34, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      if ( !v22 )
      {
        v36 = a5;
        LODWORD(v30->Next) = ***(_DWORD ***)(a5 + 16);
        LODWORD(v35->Next) = *a7;
        LODWORD(v185[62]) = 4;
        goto LABEL_24;
      }
    }
LABEL_280:
    WfpReportError(v22, "WfpAllocateFromPerProcessorLookasideList");
LABEL_242:
    if ( a2 == 2 )
    {
      if ( v30 )
      {
        v135 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v135 >= *(_DWORD *)V4AddressLookasideList )
          v135 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
        v136 = *(_QWORD *)(*((_QWORD *)V4AddressLookasideList + 4) + 8 * v135);
        if ( !*(_BYTE *)(v136 + 112) )
          PplpLazyInitializeLookasideList(
            V4AddressLookasideList,
            *(_QWORD *)(*((_QWORD *)V4AddressLookasideList + 4) + 8 * v135));
        ++*(_DWORD *)(v136 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v136) >= *(_WORD *)(v136 + 16) )
        {
          ++*(_DWORD *)(v136 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v136 + 56))(v30, v136);
        }
        else
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v136, v30);
        }
      }
      v131 = v176;
      if ( !v176 )
        goto LABEL_137;
      v132 = V4AddressLookasideList;
    }
    else
    {
      if ( v30 )
      {
        v129 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v129 >= *(_DWORD *)V6AddressLookasideList )
          v129 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
        v130 = *(_QWORD *)(*((_QWORD *)V6AddressLookasideList + 4) + 8 * v129);
        if ( !*(_BYTE *)(v130 + 112) )
          PplpLazyInitializeLookasideList(
            V6AddressLookasideList,
            *(_QWORD *)(*((_QWORD *)V6AddressLookasideList + 4) + 8 * v129));
        ++*(_DWORD *)(v130 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v130) >= *(_WORD *)(v130 + 16) )
        {
          ++*(_DWORD *)(v130 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v130 + 56))(v30, v130);
        }
        else
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v130, v30);
        }
      }
      v131 = v176;
      if ( !v176 )
        goto LABEL_137;
      v132 = V6AddressLookasideList;
    }
    v133 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v133 >= *(_DWORD *)v132 )
      v133 = (unsigned int)(*(_DWORD *)v132 - 1);
    v134 = *(_QWORD *)(v132[4] + 8 * v133);
    if ( !*(_BYTE *)(v134 + 112) )
      PplpLazyInitializeLookasideList(v132, *(_QWORD *)(v132[4] + 8 * v133));
    ++*(_DWORD *)(v134 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v134) >= *(_WORD *)(v134 + 16) )
    {
      v165 = *(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v134 + 56);
      ++*(_DWORD *)(v134 + 32);
      v165(v131, v134);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v134, v131);
    }
    goto LABEL_137;
  }
  v119 = (unsigned int)(LockArray_high + 1);
  if ( (unsigned int)v119 >= *(_DWORD *)V6AddressLookasideList )
    v119 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
  v120 = *(_QWORD *)(*((_QWORD *)V6AddressLookasideList + 4) + 8 * v119);
  if ( !*(_BYTE *)(v120 + 112) )
    PplpLazyInitializeLookasideList(
      V6AddressLookasideList,
      *(_QWORD *)(*((_QWORD *)V6AddressLookasideList + 4) + 8 * v119));
  ++*(_DWORD *)(v120 + 20);
  ListEntry = ExpInterlockedPopEntrySList((PSLIST_HEADER)v120);
  v30 = ListEntry;
  if ( !ListEntry )
  {
    ++*(_DWORD *)(v120 + 24);
    v30 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v120 + 48))(
                            *(unsigned int *)(v120 + 36),
                            *(unsigned int *)(v120 + 44),
                            *(unsigned int *)(v120 + 40),
                            v120);
    ListEntry = v30;
  }
  if ( !v30 )
    v22 = WfpReportSysErrorAsNtStatus(v121, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v22 )
    goto LABEL_280;
  v122 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v122 >= *(_DWORD *)V6AddressLookasideList )
    v122 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
  v123 = *(_QWORD *)(*((_QWORD *)V6AddressLookasideList + 4) + 8 * v122);
  if ( !*(_BYTE *)(v123 + 112) )
    PplpLazyInitializeLookasideList(
      V6AddressLookasideList,
      *(_QWORD *)(*((_QWORD *)V6AddressLookasideList + 4) + 8 * v122));
  ++*(_DWORD *)(v123 + 20);
  v124 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v123);
  v176 = v124;
  if ( !v124 )
  {
    ++*(_DWORD *)(v123 + 24);
    v124 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v123 + 48))(
                             *(unsigned int *)(v123 + 36),
                             *(unsigned int *)(v123 + 44),
                             *(unsigned int *)(v123 + 40),
                             v123);
    v176 = v124;
  }
  v35 = v124;
  v22 = v124 ? 0LL : WfpReportSysErrorAsNtStatus(v125, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v22 )
    goto LABEL_280;
  v36 = a5;
  *v30 = *(_SLIST_ENTRY *)**(_QWORD **)(a5 + 16);
  *v35 = *(_SLIST_ENTRY *)a7;
  LODWORD(v185[62]) = 16;
LABEL_24:
  v37 = LODWORD(v185[4]) | 2;
  BYTE2(v185[77]) = 0;
  LODWORD(v185[4]) |= 2u;
  if ( a12 )
    LODWORD(v185[4]) = v37 | 0x100000;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v185[4], 0x10u);
  BYTE4(v185[62]) = a18;
  BYTE5(v185[62]) = a19;
  v38 = *(_QWORD *)(v36 + 8);
  v185[63] = a1;
  v185[61] = v30;
  LOBYTE(v185[77]) = a12;
  LOWORD(v185[5]) = a2;
  LODWORD(v185[3]) = a3;
  v185[2] = v35;
  v39 = *(_QWORD *)(v38 + 16);
  v40 = 16;
  if ( a2 == 2 )
    v40 = 4;
  v185[60] = v39;
  LODWORD(v185[62]) = v40;
  if ( a15 )
  {
    v41 = *(_OWORD *)(a15 + 152);
    *(_OWORD *)&v185[17] = *(_OWORD *)(a15 + 136);
    v42 = *(_OWORD *)(a15 + 168);
    *(_OWORD *)&v185[19] = v41;
    v43 = *(_OWORD *)(a15 + 184);
    *(_OWORD *)&v185[21] = v42;
    v44 = *(_OWORD *)(a15 + 200);
    *(_OWORD *)&v185[23] = v43;
    v45 = *(_OWORD *)(a15 + 216);
    *(_OWORD *)&v185[25] = v44;
    v46 = *(_OWORD *)(a15 + 232);
    *(_OWORD *)&v185[27] = v45;
    *(_QWORD *)&v45 = *(_QWORD *)(a15 + 248);
    *(_OWORD *)&v185[29] = v46;
    v185[31] = v45;
    if ( (*(_DWORD *)(a15 + 32) & 0x8000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v185[4], 0x8000u);
    if ( (*(_DWORD *)(a15 + 32) & 0x10000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v185[4], 0x10000u);
    if ( (*(_DWORD *)(a15 + 32) & 0x2000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v185[4], 0x2000000u);
    if ( (*(_DWORD *)(a15 + 32) & 0x4000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v185[4], 0x4000000u);
    if ( (*(_DWORD *)(a15 + 32) & 0x8000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v185[4], 0x8000000u);
  }
  v47 = v185[33];
  if ( a17 )
    v47 = a17;
  LODWORD(v185[33]) = v47;
  if ( a3 == 1 && a2 == 2 || a2 == 23 && a3 == 58 )
  {
    v118 = *(_BYTE *)(a9 + 4);
    HIDWORD(v185[5]) = *(_DWORD *)a9;
    BYTE1(v185[71]) = *(_BYTE *)(a9 + 5);
    LOBYTE(v185[71]) = v118;
    BYTE2(v185[71]) = v118;
  }
  else
  {
    WORD1(v185[5]) = a6;
    WORD2(v185[5]) = a8;
  }
  v48 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v185[2], LODWORD(v185[62]), 0LL);
  v49 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v185[5] + 4, 4LL, 0LL) ^ v48;
  v50 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v185[5] + 2, 2LL, 0LL);
  v51 = v50 ^ v49;
  if ( LODWORD(v185[3]) == 58 )
  {
    if ( LOWORD(v185[5]) != 23
      || (unsigned __int8)(LOBYTE(v185[71]) + 123) <= 3u
      || (unsigned __int8)(LOBYTE(v185[71]) + 0x80) <= 1u )
    {
      goto LABEL_48;
    }
  }
  else
  {
    if ( LODWORD(v185[3]) != 1 )
      goto LABEL_48;
    if ( LOWORD(v185[5]) != 2 )
      goto LABEL_48;
    LOBYTE(v50) = v185[71];
    if ( LOBYTE(v185[71]) <= 0x12u )
    {
      v127 = 419585;
      if ( _bittest(&v127, v50) )
        goto LABEL_48;
    }
  }
  v126 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v185[71], 1LL, 0LL) ^ v51;
  v51 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v185[71] + 1, 1LL, 0LL) ^ v126;
LABEL_48:
  v52 = v51 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v185[63], 8LL, 0LL) | 0x80000000;
  v182 = (_SLIST_ENTRY *)v52;
  v53 = (unsigned int)v52 & *((_DWORD *)pRemoteEndpointTable + 2);
  LODWORD(v175) = *((_DWORD *)pRemoteEndpointTable + 2);
  v54 = 18 * v53;
  v55 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockWrite(*((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v53 + 2), &LockState, 0);
  if ( !v55 && gWfpPerProContext )
  {
    v148 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v52 = (ULONG_PTR)v182;
    *(_QWORD *)(v148 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v148 = 4;
  }
  v56 = pRemoteEndpointTable;
  if ( (_DWORD)v175 != *((_DWORD *)pRemoteEndpointTable + 2) )
  {
    do
    {
      WfpReleaseFastWriteLock(&v56[v54 + 4], &LockState);
      v149 = *((_DWORD *)pRemoteEndpointTable + 2);
      v53 = (unsigned int)v52 & v149;
      v54 = 18 * v53;
      WfpAcquireFastWriteLock((char *)pRemoteEndpointTable + 72 * v53 + 16, &LockState);
      v56 = pRemoteEndpointTable;
    }
    while ( v149 != *((_DWORD *)pRemoteEndpointTable + 2) );
  }
  if ( CurrentLifeTimeThresholdIndex < 3 && v56[11] * v56[1] > (unsigned int)nFlows[CurrentLifeTimeThresholdIndex] )
    ++CurrentLifeTimeThresholdIndex;
  v169 = v53;
  v57 = 0LL;
  v179 = 9 * v53;
  if ( !v52 )
    v52 = -1LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v56[18 * v53 + 6], v52, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 72 * v53 + 24), &Context) )
  {
    if ( (unsigned __int8)WfpAlepIsSameEndpoint(&i[-24], v185) )
    {
      v57 = v117;
      break;
    }
  }
  if ( !LruCleanupDpcQueued
    && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *((_QWORD *)pRemoteEndpointTable + 9 * v53 + 10)) / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    if ( (dword_1C01E4FD8 & 0x2000) != 0 )
    {
      v150 = KeReadStateEvent(LowNonPagedPoolEvent);
      v151 = KeReadStateEvent(LowMemoryEvent);
      v152 = KeReadStateEvent(HighNonPagedPoolEvent);
      v153 = KeReadStateEvent(HighMemoryEvent);
      Template_qqqq(v154, (unsigned int)&DPC_CLEANUP, (unsigned int)&MICROSOFT_TCPIP_PROVIDER, v153, v152, v151, v150);
      v53 = v169;
    }
    LruCleanupDpcQueued = 1;
    KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, (PVOID)v53);
  }
  if ( v57 )
  {
    if ( (v185[4] & 0x8000) != 0 )
    {
      if ( !(unsigned __int8)WfpAleIncrementWaitRefEx(&v57[6].Next + 1, 2LL) )
        goto LABEL_60;
    }
    else if ( !(unsigned __int8)WfpAleIncrementWaitRefEx(&v57[6].Next + 1, 1LL) )
    {
      goto LABEL_60;
    }
    v92 = 0;
    v166 = 0;
    if ( ((__int64)v57[2].Next & 0x8000) == 0 )
      _InterlockedExchange64(
        (volatile __int64 *)&v57[34].Next + 1,
        (unsigned __int64)((MEMORY[0xFFFFF78000000008] * (unsigned __int128)v128) >> 64) >> 11);
    if ( !*((_QWORD *)&v57[13].Next + 1) && v185[27] )
    {
      *((_QWORD *)&v57[13].Next + 1) = v185[27];
      *(_QWORD *)(a15 + 216) = 0LL;
    }
    goto LABEL_131;
  }
LABEL_60:
  *(_QWORD *)(a15 + 216) = 0LL;
  v59 = 1;
  *(_QWORD *)(a15 + 224) = 0LL;
  v60 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  v166 = 1;
  if ( (unsigned int)v60 >= *(_DWORD *)RemoteEndpointLookasideList )
    v60 = (unsigned int)(*(_DWORD *)RemoteEndpointLookasideList - 1);
  v61 = *(_QWORD *)(*((_QWORD *)RemoteEndpointLookasideList + 4) + 8 * v60);
  if ( !*(_BYTE *)(v61 + 112) )
    PplpLazyInitializeLookasideList(
      RemoteEndpointLookasideList,
      *(_QWORD *)(*((_QWORD *)RemoteEndpointLookasideList + 4) + 8 * v60));
  ++*(_DWORD *)(v61 + 20);
  v57 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v61);
  if ( !v57 )
  {
    ++*(_DWORD *)(v61 + 24);
    v57 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v61 + 48))(
                          *(unsigned int *)(v61 + 36),
                          *(unsigned int *)(v61 + 44),
                          *(unsigned int *)(v61 + 40),
                          v61);
  }
  if ( v57 )
    v22 = 0LL;
  else
    v22 = WfpReportSysErrorAsNtStatus(v62, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v22 )
  {
    WfpReportError(v22, "WfpAllocateFromPerProcessorLookasideList");
    goto LABEL_296;
  }
  memset(v57, 0, 0x278uLL);
  v63 = 4LL;
  v64 = (_SLIST_ENTRY *)v185;
  v65 = v57;
  do
  {
    *v65 = *v64;
    v65[1] = v64[1];
    v65[2] = v64[2];
    v65[3] = v64[3];
    v65[4] = v64[4];
    v65[5] = v64[5];
    v65[6] = v64[6];
    v65 += 8;
    v66 = v64[7];
    v64 += 8;
    v65[-1] = v66;
    --v63;
  }
  while ( v63 );
  v67 = v179;
  v22 = 0LL;
  *v65 = *v64;
  v65[1] = v64[1];
  v65[2] = v64[2];
  v65[3] = v64[3];
  v65[4] = v64[4];
  v65[5] = v64[5];
  v65[6] = v64[6];
  v65[7].Next = v64[7].Next;
  v57[37].Next = v182;
  v68 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)pRemoteEndpointTable + 8 * v67 + 24);
  if ( !v57[37].Next )
    v57[37].Next = (_SLIST_ENTRY *)-1LL;
  if ( !RtlInsertEntryHashTable(v68, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v57[36], (ULONG_PTR)v57[37].Next, 0LL) )
  {
    v155 = WfpReportSysErrorAsNtStatus(v69, "RtlCreateHashTable", 3221225495LL);
    v22 = v155;
    if ( v155 )
      WfpReportError(v155, "WfpHashtableInsert");
  }
  if ( v22 )
    goto LABEL_296;
  v167 = 1;
  v170 = (volatile signed __int32 *)(a1 + 104);
  v70 = *(_BYTE *)(a1 + 109);
  do
  {
    v71 = *v170;
    if ( (*v170 & 2) != 0 || (v71 & 1) == 0 && (v70 || (v71 & 0xFFFFFFFC) == 0) )
    {
      v22 = WfpReportSysErrorAsNtStatus(v69, "WfpAleInsertRemoteEndpoint", 3221225473LL);
      v92 = 1;
      goto LABEL_132;
    }
    v69 = *v170 & 3 ^ ((*v170 & 0xFFFFFFFC) + 4);
  }
  while ( v71 != _InterlockedCompareExchange(v170, v69, v71) );
  if ( (dword_1C01E4FD8 & 0x400) != 0 )
    Template_qbxbhxx(
      v69,
      (unsigned int)&REMOETENDPOINT_INSERT,
      (_DWORD)v170,
      v57[31].Next,
      (__int64)v57[1].Next,
      *((_DWORD *)&v57[2].Next + 3),
      *((_QWORD *)&v57[30].Next + 1),
      *((_WORD *)&v57[2].Next + 5),
      v53,
      *((_DWORD *)pRemoteEndpointTable + 2 * v67 + 11));
  v168 = 1;
  WfpAleInitializeEpochContext(
    a2,
    *(_DWORD *)(a1 + 24),
    (*(unsigned __int8 *)(a1 + 32) >> 4) & 1,
    a10,
    a11,
    (__int64)(&v57[20].Next + 1));
  _InterlockedOr((volatile signed __int32 *)&v57[2], 0x1000u);
  v72 = (unsigned int *)(&v57[6].Next + 1);
  *((_DWORD *)&v57[6].Next + 2) = 1;
  *((_WORD *)&v57[6].Next + 6) = 256;
  v57[7].Next = v57;
  *((_QWORD *)&v57[7].Next + 1) = WfpAleFreeRemoteEndpoint;
  if ( *(_QWORD *)(a15 + 72) )
  {
    KfdAleRemoveFlowContextTable();
    v22 = KfdAleInitializeFlowTable(&v57[3], *(_QWORD *)(a15 + 72));
    if ( !v22 )
    {
      *((_QWORD *)&v57[5].Next + 1) = *(_QWORD *)(a15 + 88);
      *(_QWORD *)(a15 + 88) = 0LL;
      *(_QWORD *)(a15 + 72) = 0LL;
      goto LABEL_84;
    }
LABEL_295:
    v59 = 1;
    goto LABEL_296;
  }
  v22 = KfdAleInitializeFlowTable(&v57[3], 0LL);
  if ( v22 )
    goto LABEL_295;
LABEL_84:
  v168 = 0;
  *v72 = *v72 & 3 ^ ((*v72 & 0xFFFFFFFC) + 4);
  KeInitializeSpinLock((PKSPIN_LOCK)v57);
  *((_DWORD *)&v57->Next + 2) = 0;
  v22 = 0LL;
  if ( (*(_DWORD *)(a1 + 168) & 4) != 0 )
    IPSecSetRequireSecurityOnEndpoint(v57);
  *((_DWORD *)&v57[10].Next + 2) |= *(_DWORD *)(a1 + 168) & 0x7000884;
  if ( (*(_DWORD *)(a1 + 32) & 0x4000) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v57[2], 0x4000u);
  if ( (*(_DWORD *)(a1 + 36) & 1) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v57[2].Next + 1, 1u);
  if ( (*(_DWORD *)(a1 + 36) & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v57[2].Next + 1, 2u);
  if ( (*(_DWORD *)(a1 + 168) & 4) != 0 )
    IPSecSetRequireSecurityOnEndpoint(v57);
  if ( (*(_DWORD *)(a1 + 168) & 0x1000000) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v57[10].Next + 2, 0x1000000u);
  if ( (*(_DWORD *)(a1 + 168) & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v57[10].Next + 2, 0x10u);
  if ( (*(_DWORD *)(a1 + 32) & 0x10000) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v57[2], 0x10000u);
  v73 = *(volatile signed __int32 **)(a1 + 128);
  if ( v73 )
  {
    v57[8].Next = (_SLIST_ENTRY *)v73;
    _InterlockedAdd(v73, 1u);
    if ( !v57[14].Next )
    {
      v160 = *(_QWORD *)(a1 + 224);
      if ( v160 )
      {
        v57[14].Next = (_SLIST_ENTRY *)v160;
        _InterlockedAdd((volatile signed __int32 *)(v160 + 24), 1u);
      }
    }
    Next = (volatile signed __int32 *)v57[8].Next[7].Next;
    if ( Next )
      _InterlockedAdd(Next, 1u);
  }
  v74 = a20;
  if ( a20 )
  {
    v22 = WfpAleProcessPostClassifySocketOptions((__int64)v57, a20);
    if ( v22 )
      goto LABEL_364;
  }
  LOBYTE(v74) = a12;
  v75 = a12 && a18 == 1 && ((__int64)v57[2].Next & 0x4000) != 0;
  if ( ((__int64)v57[2].Next & 0x8000) != 0 || v75 )
  {
    *((_DWORD *)&v57[38].Next + 3) = a16;
  }
  else
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
    while ( *(_DWORD *)(a1 + 8) )
      ;
    v76 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    if ( a16 )
      *((_DWORD *)&v57[33].Next + 3) = a16;
    else
      *((_DWORD *)&v57[33].Next + 3) = (BYTE4(v57[31].Next) & 2) != 0 ? 5 : 60;
    v77 = v179;
    v78 = (char **)(&v57[32].Next + 1);
    *((_QWORD *)&v57[34].Next + 1) = v76;
    v79 = (char *)pRemoteEndpointTable + 8 * v77 + 64;
    v80 = (_SLIST_ENTRY *)*((_QWORD *)v79 + 1);
    if ( (char *)v80->Next != v79 )
      __fastfail(3u);
    v57[33].Next = v80;
    *v78 = v79;
    v80->Next = (_SLIST_ENTRY *)v78;
    v171 = (volatile signed __int32 *)(&v57[6].Next + 1);
    *((_QWORD *)v79 + 1) = v78;
    v81 = *((_BYTE *)&v57[6].Next + 13);
    do
      v82 = *v171;
    while ( (*v171 & 2) == 0
         && ((v82 & 1) != 0 || !v81 && (v82 & 0xFFFFFFFC) != 0)
         && v82 != _InterlockedCompareExchange(v171, *v171 & 3 ^ ((*v171 & 0xFFFFFFFC) + 4), *v171) );
    v83 = (__int64 *)(&v57[37].Next + 1);
    v84 = *(_QWORD *)(a1 + 560) + 16 * v53;
    v172 = 1;
    v85 = *(_SLIST_ENTRY **)(v84 + 8);
    if ( v85->Next != (_SLIST_ENTRY *)v84 )
      __fastfail(3u);
    *v83 = v84;
    v57[38].Next = v85;
    v85->Next = (_SLIST_ENTRY *)v83;
    *(_QWORD *)(v84 + 8) = v83;
    _InterlockedOr((volatile signed __int32 *)&v57[2], 0x20000u);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    LOBYTE(v74) = a12;
  }
  v86 = a4;
  if ( !a4 )
    goto LABEL_127;
  if ( (_BYTE)v74 )
  {
    v88 = 0LL;
  }
  else
  {
    v88 = a14;
    a13 = 0LL;
  }
  v183 = 0LL;
  v181 = (_BYTE)v74 == 0;
  v89 = 0;
  if ( a4[5][5] == 131 )
  {
    if ( a13 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)a4,
                                             a5,
                                             0,
                                             a13,
                                             (__int64)&v183,
                                             0LL);
      if ( v183 )
      {
        v89 = *((_DWORD *)v183 + 12);
        IppDereferenceInterface(v183);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
      {
        LOBYTE(v163) = 1;
        IppResolveNeighbor(a13, 0LL, v163, 0LL);
      }
      if ( v89 || a4[5][6] != 14 )
        goto LABEL_126;
      ProfileIdFromPacketInbound = WfpQueryForSingleProfile();
    }
    else
    {
      if ( !v88 )
        goto LABEL_126;
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a4, v74, v88);
    }
    v89 = ProfileIdFromPacketInbound;
    goto LABEL_126;
  }
  if ( a13 || !v88 )
    goto LABEL_125;
  v96 = *(_DWORD *)(v88 + 272);
  v97 = 0;
  v98 = 0;
  v177 = 0;
  v99 = 0;
  LODWORD(v175) = 0;
  v178 = v96;
  if ( !v96 )
  {
LABEL_194:
    v89 = v97;
LABEL_195:
    if ( v98 )
    {
      v86 = a4;
      goto LABEL_126;
    }
    goto LABEL_356;
  }
  ThreadObjectCompartmentId = **a4;
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v101 = KfRaiseIrql(2u);
  _InterlockedAdd(&dword_1C01D6558, 1u);
  if ( !KeTestSpinLock(&qword_1C01D6550) )
  {
    _InterlockedDecrement(&dword_1C01D6558);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01D6550, &v187);
    _InterlockedAdd(&dword_1C01D6558, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v187);
  }
  v102 = (_QWORD **)(qword_1C01D6548 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01D6544 - 1)));
  for ( j = *v102; j != v102; j = (_QWORD *)*j )
  {
    v104 = j - 6;
    if ( *((_DWORD *)j - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedAdd((volatile signed __int32 *)v104 + 8, 1u);
      goto LABEL_149;
    }
  }
  v104 = 0LL;
LABEL_149:
  _InterlockedDecrement(&dword_1C01D6558);
  KeLowerIrql(v101);
  if ( !v104 )
    goto LABEL_344;
  v105 = KfRaiseIrql(2u);
  _InterlockedAdd((volatile signed __int32 *)v104 + 38, 1u);
  if ( !KeTestSpinLock(v104 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v104 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v104 + 18, &v188);
    _InterlockedAdd((volatile signed __int32 *)v104 + 38, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v188);
  }
  v106 = (_QWORD *)v104[20];
  if ( v106 == v104 + 20 )
  {
LABEL_342:
    v107 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v107 = (volatile signed __int32 *)(v106 - 21);
      if ( *((_DWORD *)v106 - 40) == v178 )
        break;
      v106 = (_QWORD *)*v106;
      if ( v106 == v104 + 20 )
        goto LABEL_342;
    }
    _InterlockedAdd(v107 + 36, 1u);
  }
  _InterlockedDecrement((volatile signed __int32 *)v104 + 38);
  KeLowerIrql(v105);
  if ( *((int *)v104 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v104 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v104[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v104);
  if ( !v107 )
LABEL_344:
    v107 = 0LL;
  if ( v107 )
  {
    v108 = *((_DWORD *)v107 + 36) <= 0;
    v89 = *((_DWORD *)v107 + 12);
    LODWORD(v175) = 1;
    if ( v108 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v107 + 36, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v107 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v107);
  }
  v109 = **a4;
  if ( !v109 )
    v109 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v110 = KfRaiseIrql(2u);
  _InterlockedAdd(dword_1C01DB7A8, 1u);
  if ( !KeTestSpinLock(&qword_1C01DB7A0) )
  {
    _InterlockedDecrement(dword_1C01DB7A8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB7A0, &v189);
    _InterlockedAdd(dword_1C01DB7A8, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v189);
  }
  v111 = (_QWORD **)(qword_1C01DB798 + 16LL * (v109 & (unsigned int)(dword_1C01DB794 - 1)));
  for ( k = *v111; k != v111; k = (_QWORD *)*k )
  {
    v113 = k - 6;
    if ( *((_DWORD *)k - 12) == v109 )
    {
      _InterlockedAdd((volatile signed __int32 *)v113 + 8, 1u);
      goto LABEL_173;
    }
  }
  v113 = 0LL;
LABEL_173:
  _InterlockedDecrement(dword_1C01DB7A8);
  KeLowerIrql(v110);
  if ( !v113 )
    goto LABEL_350;
  v114 = KfRaiseIrql(2u);
  _InterlockedAdd((volatile signed __int32 *)v113 + 38, 1u);
  if ( !KeTestSpinLock(v113 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v113 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v113 + 18, &v190);
    _InterlockedAdd((volatile signed __int32 *)v113 + 38, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v190);
  }
  v115 = (_QWORD *)v113[20];
  if ( v115 == v113 + 20 )
  {
LABEL_348:
    v116 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v116 = (volatile signed __int32 *)(v115 - 21);
      if ( *((_DWORD *)v115 - 40) == v178 )
        break;
      v115 = (_QWORD *)*v115;
      if ( v115 == v113 + 20 )
        goto LABEL_348;
    }
    _InterlockedAdd(v116 + 36, 1u);
  }
  _InterlockedDecrement((volatile signed __int32 *)v113 + 38);
  KeLowerIrql(v114);
  if ( *((int *)v113 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v113 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v113[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v113);
  if ( !v116 )
LABEL_350:
    v116 = 0LL;
  if ( v116 )
  {
    v108 = *((_DWORD *)v116 + 36) <= 0;
    v99 = 1;
    v97 = *((_DWORD *)v116 + 12);
    v177 = v97;
    if ( v108 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v116 + 36, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem(*((PIO_WORKITEM *)v116 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v116);
      v97 = v177;
      v99 = 1;
    }
  }
  else
  {
    v97 = v177;
    v99 = v177;
  }
  v98 = v175;
  if ( (_DWORD)v175 )
  {
    if ( !v99 )
      goto LABEL_195;
  }
  else if ( !v99 )
  {
LABEL_193:
    if ( v89 < v97 )
      goto LABEL_195;
    goto LABEL_194;
  }
  if ( (_DWORD)v175 )
    goto LABEL_193;
  v89 = v97;
LABEL_356:
  v86 = a4;
  if ( v99 )
    goto LABEL_126;
LABEL_125:
  v89 = *((_DWORD *)v86 + 12);
LABEL_126:
  v90 = (_SLIST_ENTRY *)v86[2];
  memset(&v57[17], 0, 0x28uLL);
  v57[17].Next = v90;
  v72 = (unsigned int *)(&v57[6].Next + 1);
  LOWORD(v57[18].Next) = 257;
  *((_DWORD *)&v57[18].Next + 3) = v89;
  v91 = *((_DWORD *)&v57[23].Next + 2);
  *((_BYTE *)&v57[18].Next + 8) |= 1u;
  LODWORD(v57[19].Next) = v91;
LABEL_127:
  *v72 = *v72 & 3 ^ ((*v72 & 0xFFFFFFFC) + 4);
  if ( ((__int64)v57[2].Next & 0x8000) != 0 )
    *v72 = *v72 & 3 ^ ((*v72 & 0xFFFFFFFC) + 4);
  v92 = 1;
  if ( a22 )
    *a22 = 1;
LABEL_131:
  v173 = v92;
  v167 = v92;
  *a21 = v57;
LABEL_132:
  if ( v22 )
  {
    v59 = v166;
LABEL_296:
    if ( v57 && v59 )
    {
      if ( v167 )
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 8 * v179 + 24),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v57[36],
          0LL);
      if ( v172 )
      {
        v156 = *((_QWORD *)&v57[32].Next + 1);
        v157 = v57[33].Next;
        if ( *(PSLIST_ENTRY *)(v156 + 8) != (PSLIST_ENTRY)(&v57[32].Next + 1)
          || v157->Next != (_SLIST_ENTRY *)(&v57[32].Next + 1) )
        {
          __fastfail(3u);
        }
        v157->Next = (_SLIST_ENTRY *)v156;
        *(_QWORD *)(v156 + 8) = v157;
        WfpAleDecrementWaitRef(&v57[6].Next + 1);
      }
      if ( ((__int64)v57[2].Next & 0x20000) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
        while ( *(_DWORD *)(a1 + 8) )
          ;
        v158 = *((_QWORD *)&v57[37].Next + 1);
        v159 = v57[38].Next;
        if ( *(PSLIST_ENTRY *)(v158 + 8) != (PSLIST_ENTRY)(&v57[37].Next + 1)
          || v159->Next != (_SLIST_ENTRY *)(&v57[37].Next + 1) )
        {
          __fastfail(3u);
        }
        v159->Next = (_SLIST_ENTRY *)v158;
        *(_QWORD *)(v158 + 8) = v159;
        _InterlockedAnd((volatile signed __int32 *)&v57[2], 0xFFFDFFFF);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      if ( v173 )
      {
        WfpAleDisableWaitRef(&v57[6].Next + 1);
        WfpAleDecrementWaitRef(&v57[6].Next + 1);
      }
      if ( v168 )
        WfpAleDecrementWaitRef(a1 + 104);
    }
    v92 = v166;
  }
  v93 = (PNDIS_RW_LOCK_EX *)pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v94 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v94 == 4 )
      *v94 = 0;
  }
  NdisReleaseRWLock(v93[v179 + 2], &LockState);
  if ( !v92 )
  {
    v30 = ListEntry;
    goto LABEL_242;
  }
LABEL_137:
  if ( v22 )
LABEL_364:
    WfpReportError(v22, "WfpAleInsertRemoteEndpoint");
  return v22;
}
