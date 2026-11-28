/*
 * XREFs of WfpAleInsertRemoteEndpoint @ 0x1C0068960
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0032770 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C006D3A8 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C001CDF0 (WfpAleIncrementWaitRefEx.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001E894 (WfpGetProfileIdFromPacketInbound.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     WfpAlepIsSameEndpoint @ 0x1C0031170 (WfpAlepIsSameEndpoint.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C006209C (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     AleReleaseEndpointLock @ 0x1C0068020 (AleReleaseEndpointLock.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C006C87C (WfpAleModifyFlagsAtomic.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpLruCleanupDpc @ 0x1C0079D74 (WfpLruCleanupDpc.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpAleDisableWaitRef @ 0x1C00851E0 (WfpAleDisableWaitRef.c)
 *     WfpRefreshEntryLru @ 0x1C00989CC (WfpRefreshEntryLru.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_qqqq @ 0x1C012DDF8 (Template_qqqq.c)
 *     AleAcquireEndpointLock @ 0x1C01391D0 (AleAcquireEndpointLock.c)
 *     Template_qbxbhxx @ 0x1C014EF54 (Template_qbxbhxx.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C0177E08 (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpQueryForSingleProfile @ 0x1C0197350 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01973EC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAleInsertRemoteEndpoint(
        __int64 a1,
        __int16 a2,
        int a3,
        unsigned int **a4,
        __int64 a5,
        __int16 a6,
        _SLIST_ENTRY *a7,
        __int16 a8,
        char a9,
        __int64 a10,
        __int16 a11,
        int a12,
        char a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        unsigned int a17,
        int a18,
        char a19,
        char a20,
        __int64 a21,
        PSLIST_ENTRY *a22,
        _BYTE *a23)
{
  __int64 v23; // r12
  struct _KEVENT *v24; // rcx
  char StateEvent; // si
  char v28; // di
  char v29; // bl
  LONG v30; // eax
  int v31; // ecx
  void *v32; // rdx
  char v33; // si
  char v34; // di
  char v35; // bl
  LONG v36; // eax
  int v37; // ecx
  int LockArray_high; // eax
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rcx
  _SLIST_ENTRY *v42; // r13
  __int64 v43; // rax
  __int64 v44; // rbx
  _SLIST_ENTRY *v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r8
  _SLIST_ENTRY *v48; // rbx
  __int64 v49; // r10
  __int64 v50; // rax
  __int64 v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rbx
  _SLIST_ENTRY *v55; // rax
  __int64 v56; // rcx
  char v57; // r9
  int v58; // eax
  __int64 v59; // r11
  __int64 v60; // rax
  __int16 v61; // r10
  __int16 v62; // r11
  __int64 v63; // r13
  unsigned int v64; // r9d
  __int64 v65; // rcx
  int v66; // eax
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  __int128 v70; // xmm0
  __int128 v71; // xmm1
  __int128 v72; // xmm0
  int v73; // ecx
  char v74; // cl
  int v75; // ebx
  int v76; // ebx
  int v77; // ebx
  int v78; // ecx
  int v79; // ebx
  ULONG_PTR v80; // rsi
  unsigned __int64 v81; // rdi
  __int64 v82; // r15
  bool v83; // bl
  __int64 v84; // rcx
  _DWORD *v85; // rdx
  int v86; // ebx
  PSLIST_ENTRY v87; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _SLIST_ENTRY *v89; // r11
  char v90; // si
  char v91; // di
  char v92; // bl
  LONG v93; // eax
  int v94; // ecx
  char v95; // si
  __int64 v96; // rax
  __int64 v97; // rbx
  __int64 v98; // rcx
  char v99; // di
  __int64 v100; // rdx
  _OWORD *v101; // rax
  _OWORD *v102; // rcx
  __int128 v103; // xmm1
  __int64 v104; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v105; // rcx
  __int64 v106; // rcx
  __int64 v107; // r9
  __int64 v108; // rax
  signed __int32 v109; // edx
  __int64 v110; // rdi
  int v111; // eax
  int v112; // ebx
  __int64 v113; // rcx
  unsigned __int16 v114; // si
  unsigned __int16 v115; // r12
  __int64 v116; // rcx
  __int64 v117; // rcx
  const char *v118; // rdx
  _QWORD *v119; // rax
  volatile signed __int32 *v120; // rbx
  unsigned int *v121; // rdi
  volatile signed __int32 *v122; // rax
  __int64 v123; // rax
  volatile signed __int32 *Next; // rcx
  __int64 v125; // rdx
  BOOL v126; // eax
  unsigned __int64 v127; // rcx
  __int64 v128; // rdx
  char **v129; // r8
  char *v130; // rdx
  _SLIST_ENTRY *v131; // rax
  char v132; // r9
  volatile signed __int32 v133; // edx
  __int64 *v134; // rax
  __int64 v135; // rdx
  _SLIST_ENTRY *v136; // rcx
  __int64 v137; // rcx
  unsigned int **v138; // r13
  __int64 v140; // rbx
  unsigned int v141; // esi
  int OutgoingPhysicalInterfaceForTunnel; // edi
  unsigned int ProfileIdFromPacketInbound; // eax
  int v144; // eax
  unsigned int v145; // edx
  int v146; // r8d
  int v147; // r9d
  unsigned int ThreadObjectCompartmentId; // edi
  KIRQL v149; // r13
  _QWORD **v150; // rcx
  _QWORD *j; // rax
  _QWORD *v152; // rbx
  KIRQL v153; // r13
  _QWORD *v154; // rax
  volatile signed __int32 *v155; // rdi
  unsigned int v156; // ebx
  KIRQL v157; // r13
  _QWORD **v158; // rcx
  _QWORD *k; // rax
  _QWORD *v160; // rdi
  KIRQL v161; // r13
  _QWORD *v162; // rax
  volatile signed __int32 *v163; // rbx
  bool v164; // cc
  _SLIST_ENTRY *v165; // rbx
  int v166; // eax
  __int64 v167; // rdx
  _SLIST_ENTRY *v168; // rcx
  __int64 v169; // r9
  _SLIST_ENTRY *v170; // r8
  __int64 v171; // rcx
  PNDIS_RW_LOCK_EX *v172; // rbx
  _DWORD *v173; // rcx
  __int64 v174; // rax
  __int64 v175; // rbx
  _SLIST_ENTRY *v176; // rdi
  _QWORD *v177; // rcx
  __int64 v178; // rax
  __int64 v179; // rbx
  __int64 v180; // rax
  __int64 v181; // rbx
  void (__fastcall *v182)(_SLIST_ENTRY *, __int64); // rax
  char v184; // [rsp+58h] [rbp-B0h]
  char v185; // [rsp+59h] [rbp-AFh]
  __int16 v186; // [rsp+5Ah] [rbp-AEh]
  char v187; // [rsp+5Ch] [rbp-ACh]
  volatile signed __int32 *v188; // [rsp+60h] [rbp-A8h]
  volatile signed __int32 *v189; // [rsp+60h] [rbp-A8h]
  struct _LOCK_STATE_EX LockState[2]; // [rsp+68h] [rbp-A0h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+70h] [rbp-98h]
  int v192; // [rsp+78h] [rbp-90h]
  int v193; // [rsp+80h] [rbp-88h]
  unsigned __int64 v194; // [rsp+88h] [rbp-80h]
  __int64 v195; // [rsp+90h] [rbp-78h]
  PSLIST_ENTRY v196; // [rsp+98h] [rbp-70h]
  _SLIST_ENTRY *v197; // [rsp+A0h] [rbp-68h]
  PVOID v198; // [rsp+A8h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v199; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v200[73]; // [rsp+C8h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+310h] [rbp+208h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+328h] [rbp+220h] BYREF
  struct _KLOCK_QUEUE_HANDLE v203; // [rsp+340h] [rbp+238h] BYREF
  struct _KLOCK_QUEUE_HANDLE v204; // [rsp+358h] [rbp+250h] BYREF
  struct _KLOCK_QUEUE_HANDLE v205; // [rsp+370h] [rbp+268h] BYREF

  v23 = 0LL;
  v24 = LowMemoryEvent;
  v185 = 0;
  v187 = 0;
  *a22 = 0LL;
  v186 = 0;
  ListEntry = 0LL;
  if ( !KeReadStateEvent(v24) && !KeReadStateEvent(LowNonPagedPoolEvent) )
  {
    if ( (dword_1C01CFF38 & 0x1000) == 0 )
      goto LABEL_12;
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v28 = KeReadStateEvent(LowMemoryEvent);
    v29 = KeReadStateEvent(HighNonPagedPoolEvent);
    v30 = KeReadStateEvent(HighMemoryEvent);
    v32 = &HIGH_MEMORY;
    goto LABEL_11;
  }
  if ( (dword_1C01CFF38 & 0x800) != 0 )
  {
    v33 = KeReadStateEvent(LowNonPagedPoolEvent);
    v34 = KeReadStateEvent(LowMemoryEvent);
    v35 = KeReadStateEvent(HighNonPagedPoolEvent);
    v36 = KeReadStateEvent(HighMemoryEvent);
    Template_qqqq(v37, (unsigned int)&LOW_MEMORY, (unsigned int)&MICROSOFT_TCPIP_PROVIDER, v36, v35, v34, v33);
  }
  if ( !LruCleanupDpcQueued )
    WfpLruCleanupDpc(0LL, 0LL);
  if ( (dword_1C01CFF38 & 0x1000) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v28 = KeReadStateEvent(LowMemoryEvent);
    v29 = KeReadStateEvent(HighNonPagedPoolEvent);
    v30 = KeReadStateEvent(HighMemoryEvent);
    v32 = &DPC_LOW_MEMORY;
LABEL_11:
    Template_qqqq(v31, (_DWORD)v32, (unsigned int)&MICROSOFT_TCPIP_PROVIDER, v30, v29, v28, StateEvent);
  }
LABEL_12:
  memset(v200, 0, sizeof(v200));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( a2 != 2 )
  {
    v39 = (unsigned int)(LockArray_high + 1);
    if ( (unsigned int)v39 >= *(_DWORD *)V6AddressLookasideList )
      v39 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
    v40 = *(_QWORD *)(*((_QWORD *)V6AddressLookasideList + 4) + 8 * v39);
    if ( !*(_BYTE *)(v40 + 112) )
      PplpLazyInitializeLookasideList(
        V6AddressLookasideList,
        *(_QWORD *)(*((_QWORD *)V6AddressLookasideList + 4) + 8 * v39));
    ++*(_DWORD *)(v40 + 20);
    v196 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v40);
    v42 = v196;
    if ( !v196 )
    {
      ++*(_DWORD *)(v40 + 24);
      v42 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v40 + 48))(
                              *(unsigned int *)(v40 + 36),
                              *(unsigned int *)(v40 + 44),
                              *(unsigned int *)(v40 + 40),
                              v40);
      v196 = v42;
    }
    if ( !v42 )
      v23 = WfpReportSysErrorAsNtStatus(v41, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( !v23 )
    {
      v43 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v43 >= *(_DWORD *)V6AddressLookasideList )
        v43 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
      v44 = *(_QWORD *)(*((_QWORD *)V6AddressLookasideList + 4) + 8 * v43);
      if ( !*(_BYTE *)(v44 + 112) )
        PplpLazyInitializeLookasideList(
          V6AddressLookasideList,
          *(_QWORD *)(*((_QWORD *)V6AddressLookasideList + 4) + 8 * v43));
      ++*(_DWORD *)(v44 + 20);
      v45 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v44);
      ListEntry = v45;
      if ( !v45 )
      {
        ++*(_DWORD *)(v44 + 24);
        v45 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v44 + 48))(
                                *(unsigned int *)(v44 + 36),
                                *(unsigned int *)(v44 + 44),
                                *(unsigned int *)(v44 + 40),
                                v44);
        ListEntry = v45;
      }
      v48 = v45;
      v23 = v45 ? 0LL : WfpReportSysErrorAsNtStatus(v46, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      if ( !v23 )
      {
        v49 = a5;
        *v42 = *(_SLIST_ENTRY *)**(_QWORD **)(a5 + 16);
        *v48 = *a7;
        LODWORD(v200[56]) = 16;
        goto LABEL_55;
      }
    }
LABEL_53:
    WfpReportError(v23, "WfpAllocateFromPerProcessorLookasideList");
    goto LABEL_347;
  }
  v50 = (unsigned int)(LockArray_high + 1);
  if ( (unsigned int)v50 >= *(_DWORD *)V4AddressLookasideList )
    v50 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
  v51 = *(_QWORD *)(*((_QWORD *)V4AddressLookasideList + 4) + 8 * v50);
  if ( !*(_BYTE *)(v51 + 112) )
    PplpLazyInitializeLookasideList(
      V4AddressLookasideList,
      *(_QWORD *)(*((_QWORD *)V4AddressLookasideList + 4) + 8 * v50));
  ++*(_DWORD *)(v51 + 20);
  v196 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v51);
  v42 = v196;
  if ( !v196 )
  {
    ++*(_DWORD *)(v51 + 24);
    v42 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v51 + 48))(
                            *(unsigned int *)(v51 + 36),
                            *(unsigned int *)(v51 + 44),
                            *(unsigned int *)(v51 + 40),
                            v51);
    v196 = v42;
  }
  if ( !v42 )
    v23 = WfpReportSysErrorAsNtStatus(v52, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v23 )
    goto LABEL_53;
  v53 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v53 >= *(_DWORD *)V4AddressLookasideList )
    v53 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
  v54 = *(_QWORD *)(*((_QWORD *)V4AddressLookasideList + 4) + 8 * v53);
  if ( !*(_BYTE *)(v54 + 112) )
    PplpLazyInitializeLookasideList(
      V4AddressLookasideList,
      *(_QWORD *)(*((_QWORD *)V4AddressLookasideList + 4) + 8 * v53));
  ++*(_DWORD *)(v54 + 20);
  v55 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v54);
  ListEntry = v55;
  if ( !v55 )
  {
    ++*(_DWORD *)(v54 + 24);
    v55 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v54 + 48))(
                            *(unsigned int *)(v54 + 36),
                            *(unsigned int *)(v54 + 44),
                            *(unsigned int *)(v54 + 40),
                            v54);
    ListEntry = v55;
  }
  v48 = v55;
  v23 = v55 ? 0LL : WfpReportSysErrorAsNtStatus(v56, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v23 )
    goto LABEL_53;
  v49 = a5;
  LODWORD(v42->Next) = ***(_DWORD ***)(a5 + 16);
  LODWORD(v48->Next) = a7->Next;
  LODWORD(v200[56]) = 4;
LABEL_55:
  v57 = a13;
  v58 = LODWORD(v200[4]) | 2;
  BYTE2(v200[71]) = 0;
  LODWORD(v200[4]) |= 2u;
  if ( a13 )
    LODWORD(v200[4]) = v58 | 0x100000;
  if ( a9 )
  {
    LOBYTE(v47) = 1;
    WfpAleModifyFlagsAtomic(&v200[4], 0x1000000LL, v47);
  }
  v59 = a1;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    LOBYTE(v47) = 1;
    WfpAleModifyFlagsAtomic(&v200[4], 16LL, v47);
  }
  BYTE4(v200[56]) = a19;
  BYTE5(v200[56]) = a20;
  v60 = *(_QWORD *)(v49 + 8);
  v61 = 2;
  v200[57] = v59;
  v62 = a2;
  v200[55] = v42;
  v63 = a16;
  LOBYTE(v200[71]) = v57;
  v64 = 0x10000;
  LOWORD(v200[5]) = a2;
  LODWORD(v200[3]) = a3;
  v200[2] = v48;
  v65 = *(_QWORD *)(v60 + 16);
  v66 = 16;
  if ( a2 == 2 )
    v66 = 4;
  v200[54] = v65;
  LODWORD(v200[56]) = v66;
  if ( a16 )
  {
    v67 = *(_OWORD *)(a16 + 152);
    *(_OWORD *)&v200[17] = *(_OWORD *)(a16 + 136);
    v68 = *(_OWORD *)(a16 + 168);
    *(_OWORD *)&v200[19] = v67;
    v69 = *(_OWORD *)(a16 + 184);
    *(_OWORD *)&v200[21] = v68;
    v70 = *(_OWORD *)(a16 + 200);
    *(_OWORD *)&v200[23] = v69;
    v71 = *(_OWORD *)(a16 + 216);
    *(_OWORD *)&v200[25] = v70;
    v72 = *(_OWORD *)(a16 + 232);
    *(_OWORD *)&v200[27] = v71;
    *(_QWORD *)&v71 = *(_QWORD *)(a16 + 248);
    *(_OWORD *)&v200[29] = v72;
    v200[31] = v71;
    if ( (*(_DWORD *)(a16 + 32) & 0x8000) != 0 )
    {
      LOBYTE(v47) = 1;
      WfpAleModifyFlagsAtomic(&v200[4], 0x8000LL, v47);
    }
    if ( (v64 & *(_DWORD *)(a16 + 32)) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v200[4], v64);
    if ( (*(_DWORD *)(a16 + 32) & 0x2000000) != 0 )
    {
      LOBYTE(v47) = 1;
      WfpAleModifyFlagsAtomic(&v200[4], 0x2000000LL, v47);
    }
    if ( (*(_DWORD *)(a16 + 32) & 0x4000000) != 0 )
    {
      LOBYTE(v47) = 1;
      WfpAleModifyFlagsAtomic(&v200[4], 0x4000000LL, v47);
    }
    if ( (*(_DWORD *)(a16 + 32) & 0x8000000) != 0 )
    {
      LOBYTE(v47) = 1;
      WfpAleModifyFlagsAtomic(&v200[4], 0x8000000LL, v47);
    }
  }
  v73 = v200[33];
  if ( a18 )
    v73 = a18;
  LODWORD(v200[33]) = v73;
  if ( v62 == v61 && a3 == 1 || v62 == 23 && a3 == 58 )
  {
    v74 = *(_BYTE *)(a10 + 4);
    HIDWORD(v200[5]) = *(_DWORD *)a10;
    BYTE1(v200[65]) = *(_BYTE *)(a10 + 5);
    LOBYTE(v200[65]) = v74;
    BYTE2(v200[65]) = v74;
  }
  else
  {
    WORD1(v200[5]) = a6;
    WORD2(v200[5]) = a8;
  }
  v75 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v200[2], LODWORD(v200[56]), 0LL);
  v76 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v200[5] + 4, 4LL, 0LL) ^ v75;
  v77 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v200[5] + 2, 2LL, 0LL) ^ v76;
  if ( LODWORD(v200[3]) == 58 )
  {
    if ( LOWORD(v200[5]) != 23
      || (unsigned __int8)(LOBYTE(v200[65]) + 123) <= 3u
      || (unsigned __int8)(LOBYTE(v200[65]) + 0x80) <= 1u )
    {
      goto LABEL_92;
    }
  }
  else
  {
    if ( LODWORD(v200[3]) != 1 )
      goto LABEL_92;
    if ( LOWORD(v200[5]) != 2 )
      goto LABEL_92;
    if ( LOBYTE(v200[65]) <= 0x12u )
    {
      v78 = 419585;
      if ( _bittest(&v78, LOBYTE(v200[65])) )
        goto LABEL_92;
    }
  }
  v79 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v200[65], 1LL, 0LL) ^ v77;
  v77 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v200[65] + 1, 1LL, 0LL) ^ v79;
LABEL_92:
  v80 = v77 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v200[57], 8LL, 0LL) | 0x80000000;
  v197 = (_SLIST_ENTRY *)v80;
  v81 = (unsigned int)v80 & *((_DWORD *)pRemoteEndpointTable + 2);
  *(_DWORD *)&LockState[0].OldIrql = *((_DWORD *)pRemoteEndpointTable + 2);
  v82 = 18 * v81;
  v83 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockWrite(
    *((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v81 + 2),
    (PLOCK_STATE_EX)&LockState[1].LockState,
    0);
  if ( !v83 && gWfpPerProContext )
  {
    v84 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v80 = (ULONG_PTR)v197;
    *(_QWORD *)(v84 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v84 = 4;
  }
  v85 = pRemoteEndpointTable;
  if ( *(_DWORD *)&LockState[0].OldIrql != *((_DWORD *)pRemoteEndpointTable + 2) )
  {
    do
    {
      WfpReleaseFastWriteLock(&v85[v82 + 4], &LockState[1].LockState);
      v86 = *((_DWORD *)pRemoteEndpointTable + 2);
      v81 = (unsigned int)v80 & v86;
      v82 = 18 * v81;
      WfpAcquireFastWriteLock((char *)pRemoteEndpointTable + 72 * v81 + 16, &LockState[1].LockState);
      v85 = pRemoteEndpointTable;
    }
    while ( v86 != *((_DWORD *)pRemoteEndpointTable + 2) );
  }
  if ( CurrentLifeTimeThresholdIndex < 3 && v85[11] * v85[1] > (unsigned int)nFlows[CurrentLifeTimeThresholdIndex] )
    ++CurrentLifeTimeThresholdIndex;
  v194 = v81;
  v87 = 0LL;
  v195 = 9 * v81;
  if ( !v80 )
    v80 = -1LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v85[18 * v81 + 6], v80, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 72 * v81 + 24), &Context) )
  {
    if ( WfpAlepIsSameEndpoint((__int64)&i[-22], (__int64)v200) )
    {
      v87 = v89;
      break;
    }
  }
  if ( !LruCleanupDpcQueued
    && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *((_QWORD *)pRemoteEndpointTable + 9 * v81 + 10)) / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    if ( (dword_1C01CFF38 & 0x2000) != 0 )
    {
      v90 = KeReadStateEvent(LowNonPagedPoolEvent);
      v91 = KeReadStateEvent(LowMemoryEvent);
      v92 = KeReadStateEvent(HighNonPagedPoolEvent);
      v93 = KeReadStateEvent(HighMemoryEvent);
      Template_qqqq(v94, (unsigned int)&DPC_CLEANUP, (unsigned int)&MICROSOFT_TCPIP_PROVIDER, v93, v92, v91, v90);
      v81 = v194;
    }
    LruCleanupDpcQueued = 1;
    KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, (PVOID)v81);
  }
  if ( !v87 )
    goto LABEL_116;
  if ( (v200[4] & 0x8000) == 0 )
  {
    if ( WfpAleIncrementWaitRefEx((__int64)(&v87[6].Next + 1), 1) )
      goto LABEL_125;
LABEL_116:
    *(_QWORD *)(a16 + 216) = 0LL;
    v95 = 1;
    *(_QWORD *)(a16 + 224) = 0LL;
    v96 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    v184 = 1;
    if ( (unsigned int)v96 >= *(_DWORD *)RemoteEndpointLookasideList )
      v96 = (unsigned int)(*(_DWORD *)RemoteEndpointLookasideList - 1);
    v97 = *(_QWORD *)(*((_QWORD *)RemoteEndpointLookasideList + 4) + 8 * v96);
    if ( !*(_BYTE *)(v97 + 112) )
      PplpLazyInitializeLookasideList(
        RemoteEndpointLookasideList,
        *(_QWORD *)(*((_QWORD *)RemoteEndpointLookasideList + 4) + 8 * v96));
    ++*(_DWORD *)(v97 + 20);
    v87 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v97);
    if ( !v87 )
    {
      ++*(_DWORD *)(v97 + 24);
      v87 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v97 + 48))(
                            *(unsigned int *)(v97 + 36),
                            *(unsigned int *)(v97 + 44),
                            *(unsigned int *)(v97 + 40),
                            v97);
    }
    if ( v87 )
      v23 = 0LL;
    else
      v23 = WfpReportSysErrorAsNtStatus(v98, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( v23 )
    {
      WfpReportError(v23, "WfpAllocateFromPerProcessorLookasideList");
      goto LABEL_325;
    }
    memset(v87, 0, 0x248uLL);
    v100 = 4LL;
    v101 = v200;
    v102 = v87;
    do
    {
      *v102 = *v101;
      v102[1] = v101[1];
      v102[2] = v101[2];
      v102[3] = v101[3];
      v102[4] = v101[4];
      v102[5] = v101[5];
      v102[6] = v101[6];
      v102 += 8;
      v103 = v101[7];
      v101 += 8;
      *(v102 - 1) = v103;
      --v100;
    }
    while ( v100 );
    v104 = v195;
    v23 = 0LL;
    *v102 = *v101;
    v102[1] = v101[1];
    v102[2] = v101[2];
    v102[3] = v101[3];
    *((_QWORD *)v102 + 8) = *((_QWORD *)v101 + 8);
    v87[34].Next = v197;
    v105 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)pRemoteEndpointTable + 8 * v104 + 24);
    if ( !v87[34].Next )
      v87[34].Next = (_SLIST_ENTRY *)-1LL;
    if ( !RtlInsertEntryHashTable(v105, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v87[33], (ULONG_PTR)v87[34].Next, 0LL) )
    {
      v108 = WfpReportSysErrorAsNtStatus(v106, "RtlCreateHashTable", 3221225495LL);
      v23 = v108;
      if ( v108 )
        WfpReportError(v108, "WfpHashtableInsert");
    }
    if ( v23 )
      goto LABEL_325;
    LOBYTE(v186) = 1;
    v188 = (volatile signed __int32 *)(a1 + 104);
    LOBYTE(v107) = *(_BYTE *)(a1 + 109);
    do
    {
      v109 = *v188;
      if ( (*v188 & 2) != 0 || (v109 & 1) == 0 && ((_BYTE)v107 || (v109 & 0xFFFFFFFC) == 0) )
      {
        v23 = WfpReportAppErrorAsNtStatus(v106, "WfpAleInsertRemoteEndpoint", 3221225473LL, v107);
        v99 = 1;
        goto LABEL_322;
      }
      v106 = *v188 & 3 ^ ((*v188 & 0xFFFFFFFC) + 4);
    }
    while ( v109 != _InterlockedCompareExchange(v188, v106, v109) );
    if ( (dword_1C01CFF38 & 0x400) != 0 )
      Template_qbxbhxx(
        v106,
        (unsigned int)&REMOETENDPOINT_INSERT,
        (_DWORD)v188,
        v87[28].Next,
        (__int64)v87[1].Next,
        *((_DWORD *)&v87[2].Next + 3),
        *((_QWORD *)&v87[27].Next + 1),
        *((_WORD *)&v87[2].Next + 5),
        v81,
        *((_DWORD *)pRemoteEndpointTable + 2 * v104 + 11));
    v110 = 0LL;
    v111 = *(_DWORD *)(a1 + 24);
    v112 = (*(unsigned __int8 *)(a1 + 32) >> 4) & 1;
    v185 = 1;
    *(_DWORD *)&LockState[0].OldIrql = v111;
    if ( a2 == 2 )
    {
      v113 = 12LL;
      v115 = 16;
      if ( v111 != 6 || (v114 = 20, v112) )
        v114 = 24;
    }
    else
    {
      v113 = 14LL;
      if ( v111 != 6 || (v114 = 22, v112) )
        v114 = 26;
      v115 = 18;
    }
    LOWORD(v87[24].Next) = a11;
    *((_DWORD *)&v87[23].Next + 2) = a12;
    if ( !(unsigned int)KfdGetLayerCacheEpoch(v113, &v87[21].Next + 1)
      || !(unsigned int)KfdGetLayerCacheEpoch(v115, &v87[20].Next + 1) )
    {
      v110 = WfpReportSysErrorAsNtStatus(v116, "KfdGetLayerCacheEpoch", 3221225473LL);
      goto LABEL_172;
    }
    if ( (unsigned int)KfdGetLayerCacheEpoch(v114, &v87[22].Next + 1) )
    {
      if ( (unsigned int)KfdGetOffloadEpoch((char *)&v87[24].Next + 4)
        && (unsigned int)KfdGetOffloadEpoch(&v87[24].Next + 1) )
      {
        if ( *(_DWORD *)&LockState[0].OldIrql == 6 && !v112 )
        {
          v119 = &v87[20].Next + 1;
        }
        else
        {
          v119 = &v87[20].Next + 1;
          --*((_DWORD *)&v87[21].Next + 2);
          --*((_DWORD *)&v87[20].Next + 2);
        }
        --*((_DWORD *)&v87[22].Next + 2);
        --HIDWORD(v87[24].Next);
        --*((_DWORD *)&v87[24].Next + 2);
        v119[3] = -1LL;
        v119[1] = -1LL;
        v119[5] = -1LL;
        goto LABEL_171;
      }
      v118 = "KfdGetOffloadEpoch";
    }
    else
    {
      v118 = "KfdGetLayerCacheEpoch";
    }
    v110 = WfpReportSysErrorAsNtStatus(v117, v118, 3221225473LL);
LABEL_171:
    v63 = a16;
LABEL_172:
    if ( v110 )
      WfpReportError(v110, "WfpAleInitializeEpochContext");
    v120 = (volatile signed __int32 *)&v87[2];
    _InterlockedOr((volatile signed __int32 *)&v87[2], 0x1000u);
    v121 = (unsigned int *)(&v87[6].Next + 1);
    *((_DWORD *)&v87[6].Next + 2) = 1;
    *((_WORD *)&v87[6].Next + 6) = 256;
    v87[7].Next = v87;
    *((_QWORD *)&v87[7].Next + 1) = WfpAleFreeRemoteEndpoint;
    if ( *(_QWORD *)(v63 + 72) )
    {
      KfdAleRemoveFlowContextTable();
      v23 = KfdAleInitializeFlowTable(&v87[3], *(_QWORD *)(v63 + 72));
      if ( !v23 )
      {
        *((_QWORD *)&v87[5].Next + 1) = *(_QWORD *)(v63 + 88);
        *(_QWORD *)(v63 + 88) = 0LL;
        *(_QWORD *)(v63 + 72) = 0LL;
        goto LABEL_178;
      }
    }
    else
    {
      v23 = KfdAleInitializeFlowTable(&v87[3], 0LL);
      if ( !v23 )
      {
LABEL_178:
        v187 = 1;
        v185 = 0;
        *v121 = *v121 & 3 ^ ((*v121 & 0xFFFFFFFC) + 4);
        KeInitializeSpinLock((PKSPIN_LOCK)v87);
        *((_DWORD *)&v87->Next + 2) = 0;
        v23 = 0LL;
        if ( (*(_DWORD *)(a1 + 168) & 4) != 0 )
          IPSecSetRequireSecurityOnEndpoint(v87);
        *((_DWORD *)&v87[10].Next + 2) |= *(_DWORD *)(a1 + 168) & 0x7000884;
        if ( (*(_DWORD *)(a1 + 32) & 0x4000) != 0 )
          _InterlockedOr(v120, 0x4000u);
        if ( (*(_DWORD *)(a1 + 36) & 1) != 0 )
          _InterlockedOr((volatile signed __int32 *)&v87[2].Next + 1, 1u);
        if ( (*(_DWORD *)(a1 + 36) & 2) != 0 )
          _InterlockedOr((volatile signed __int32 *)&v87[2].Next + 1, 2u);
        if ( (*(_DWORD *)(a1 + 168) & 4) != 0 )
          IPSecSetRequireSecurityOnEndpoint(v87);
        if ( (*(_DWORD *)(a1 + 168) & 0x1000000) != 0 )
          _InterlockedOr((volatile signed __int32 *)&v87[10].Next + 2, 0x1000000u);
        if ( (*(_DWORD *)(a1 + 168) & 0x10) != 0 )
          _InterlockedOr((volatile signed __int32 *)&v87[10].Next + 2, 0x10u);
        if ( (*(_DWORD *)(a1 + 32) & 0x10000) != 0 )
          _InterlockedOr(v120, 0x10000u);
        v122 = *(volatile signed __int32 **)(a1 + 128);
        if ( v122 )
        {
          v87[8].Next = (_SLIST_ENTRY *)v122;
          _InterlockedAdd(v122, 1u);
          if ( !v87[14].Next )
          {
            v123 = *(_QWORD *)(a1 + 224);
            if ( v123 )
            {
              v87[14].Next = (_SLIST_ENTRY *)v123;
              _InterlockedAdd((volatile signed __int32 *)(v123 + 24), 1u);
            }
          }
          Next = (volatile signed __int32 *)v87[8].Next[7].Next;
          if ( Next )
            _InterlockedAdd(Next, 1u);
        }
        v125 = a21;
        if ( a21 )
        {
          v23 = WfpAleProcessPostClassifySocketOptions((__int64)v87, a21);
          if ( v23 )
            goto LABEL_378;
        }
        LOBYTE(v125) = a13;
        v126 = a13 && a19 == 1 && (*v120 & 0x4000) != 0;
        if ( (*v120 & 0x8000) != 0 || v126 )
        {
          *((_DWORD *)&v87[35].Next + 3) = a17;
        }
        else
        {
          AleAcquireEndpointLock(a1, &v199);
          v127 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
          if ( a17 )
            *((_DWORD *)&v87[30].Next + 3) = a17;
          else
            *((_DWORD *)&v87[30].Next + 3) = (BYTE4(v87[28].Next) & 2) != 0 ? 5 : 60;
          v128 = v195;
          v129 = (char **)(&v87[29].Next + 1);
          *((_QWORD *)&v87[31].Next + 1) = v127;
          v130 = (char *)pRemoteEndpointTable + 8 * v128 + 64;
          v131 = (_SLIST_ENTRY *)*((_QWORD *)v130 + 1);
          if ( (char *)v131->Next != v130 )
            __fastfail(3u);
          v87[30].Next = v131;
          *v129 = v130;
          v131->Next = (_SLIST_ENTRY *)v129;
          v189 = (volatile signed __int32 *)(&v87[6].Next + 1);
          *((_QWORD *)v130 + 1) = v129;
          v132 = *((_BYTE *)&v87[6].Next + 13);
          do
          {
            v133 = *v189;
            if ( (*v189 & 2) != 0 || (v133 & 1) == 0 && (v132 || (v133 & 0xFFFFFFFC) == 0) )
              break;
            v129 = (char **)(&v87[6].Next + 1);
          }
          while ( v133 != _InterlockedCompareExchange(v189, *v189 & 3 ^ ((*v189 & 0xFFFFFFFC) + 4), *v189) );
          v134 = (__int64 *)(&v87[34].Next + 1);
          v135 = *(_QWORD *)(a1 + 512) + 16 * v194;
          HIBYTE(v186) = 1;
          v136 = *(_SLIST_ENTRY **)(v135 + 8);
          if ( v136->Next != (_SLIST_ENTRY *)v135 )
            __fastfail(3u);
          *v134 = v135;
          LOBYTE(v129) = 1;
          v87[35].Next = v136;
          v136->Next = (_SLIST_ENTRY *)v134;
          *(_QWORD *)(v135 + 8) = v134;
          WfpAleModifyFlagsAtomic(&v87[2], 0x20000LL, v129);
          AleReleaseEndpointLock(v137, &v199);
          LOBYTE(v125) = a13;
        }
        v138 = a4;
        if ( !a4 )
          goto LABEL_315;
        if ( (_BYTE)v125 )
        {
          v140 = a14;
          a15 = 0LL;
        }
        else
        {
          v140 = 0LL;
        }
        v198 = 0LL;
        LODWORD(v194) = (_BYTE)v125 == 0;
        v141 = 0;
        if ( a4[5][5] == 131 )
        {
          if ( v140 )
          {
            OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                   (_DWORD)a4,
                                                   a5,
                                                   0,
                                                   v140,
                                                   (__int64)&v198,
                                                   0LL);
            if ( v198 )
            {
              v141 = *((_DWORD *)v198 + 12);
              IppDereferenceInterface(v198);
            }
            if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
              IppResolveNeighbor(v140, 0LL, 1);
            if ( v141 || a4[5][6] != 14 )
              goto LABEL_314;
            ProfileIdFromPacketInbound = WfpQueryForSingleProfile();
          }
          else
          {
            if ( !a15 )
            {
LABEL_314:
              v165 = (_SLIST_ENTRY *)v138[2];
              memset(&v87[17], 0, 0x28uLL);
              v87[17].Next = v165;
              v120 = (volatile signed __int32 *)&v87[2];
              LOWORD(v87[18].Next) = 257;
              *((_DWORD *)&v87[18].Next + 3) = v141;
              v166 = *((_DWORD *)&v87[23].Next + 2);
              *((_BYTE *)&v87[18].Next + 8) |= 1u;
              LODWORD(v87[19].Next) = v166;
              v121 = (unsigned int *)(&v87[6].Next + 1);
LABEL_315:
              *v121 = *v121 & 3 ^ ((*v121 & 0xFFFFFFFC) + 4);
              if ( (*v120 & 0x8000) != 0 )
                *v121 = *v121 & 3 ^ ((*v121 & 0xFFFFFFFC) + 4);
              v99 = 1;
              if ( a23 )
                *a23 = 1;
              goto LABEL_319;
            }
            ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a4, v125, a15);
          }
          v141 = ProfileIdFromPacketInbound;
          goto LABEL_314;
        }
        if ( v140 || !a15 )
        {
LABEL_313:
          v141 = *((_DWORD *)v138 + 12);
          goto LABEL_314;
        }
        v144 = *(_DWORD *)(a15 + 272);
        v145 = 0;
        v146 = 0;
        v192 = 0;
        v147 = 0;
        *(_DWORD *)&LockState[0].OldIrql = 0;
        v193 = v144;
        if ( !v144 )
        {
LABEL_310:
          v141 = v145;
          goto LABEL_311;
        }
        ThreadObjectCompartmentId = **a4;
        if ( !ThreadObjectCompartmentId )
          ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        v149 = KfRaiseIrql(2u);
        _InterlockedAdd(&dword_1C01C1540, 1u);
        if ( !KeTestSpinLock(&qword_1C01C1538) )
        {
          _InterlockedDecrement(&dword_1C01C1540);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C1538, &LockHandle);
          _InterlockedAdd(&dword_1C01C1540, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v150 = (_QWORD **)(qword_1C01C1530 + 16LL * (ThreadObjectCompartmentId & (dword_1C01C152C - 1)));
        for ( j = *v150; ; j = (_QWORD *)*j )
        {
          if ( j == v150 )
          {
            v152 = 0LL;
            goto LABEL_253;
          }
          v152 = j - 6;
          if ( *((_DWORD *)j - 12) == ThreadObjectCompartmentId )
            break;
        }
        _InterlockedAdd((volatile signed __int32 *)v152 + 8, 1u);
LABEL_253:
        _InterlockedDecrement(&dword_1C01C1540);
        KeLowerIrql(v149);
        if ( !v152 )
          goto LABEL_267;
        v153 = KfRaiseIrql(2u);
        _InterlockedAdd((volatile signed __int32 *)v152 + 38, 1u);
        if ( !KeTestSpinLock(v152 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v152 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v152 + 18, &v203);
          _InterlockedAdd((volatile signed __int32 *)v152 + 38, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v203);
        }
        v154 = (_QWORD *)v152[20];
        if ( v154 == v152 + 20 )
        {
LABEL_259:
          v155 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v155 = (volatile signed __int32 *)(v154 - 21);
            if ( *((_DWORD *)v154 - 40) == v193 )
              break;
            v154 = (_QWORD *)*v154;
            if ( v154 == v152 + 20 )
              goto LABEL_259;
          }
          _InterlockedAdd(v155 + 36, 1u);
        }
        _InterlockedDecrement((volatile signed __int32 *)v152 + 38);
        KeLowerIrql(v153);
        if ( *((int *)v152 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v152 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v152[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v152);
        if ( !v155 )
LABEL_267:
          v155 = 0LL;
        if ( v155 )
        {
          v141 = *((_DWORD *)v155 + 12);
          *(_DWORD *)&LockState[0].OldIrql = 1;
          if ( *((int *)v155 + 36) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v155 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v155 + 17),
              IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v155);
        }
        v156 = **a4;
        if ( !v156 )
          v156 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        v157 = KfRaiseIrql(2u);
        _InterlockedAdd(dword_1C01C6780, 1u);
        if ( !KeTestSpinLock(&qword_1C01C6778) )
        {
          _InterlockedDecrement(dword_1C01C6780);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C6778, &v204);
          _InterlockedAdd(dword_1C01C6780, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v204);
        }
        v158 = (_QWORD **)(qword_1C01C6770 + 16LL * (v156 & (dword_1C01C676C - 1)));
        for ( k = *v158; ; k = (_QWORD *)*k )
        {
          if ( k == v158 )
          {
            v160 = 0LL;
            goto LABEL_282;
          }
          v160 = k - 6;
          if ( *((_DWORD *)k - 12) == v156 )
            break;
        }
        _InterlockedAdd((volatile signed __int32 *)v160 + 8, 1u);
LABEL_282:
        _InterlockedDecrement(dword_1C01C6780);
        KeLowerIrql(v157);
        if ( !v160 )
          goto LABEL_296;
        v161 = KfRaiseIrql(2u);
        _InterlockedAdd((volatile signed __int32 *)v160 + 38, 1u);
        if ( !KeTestSpinLock(v160 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v160 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v160 + 18, &v205);
          _InterlockedAdd((volatile signed __int32 *)v160 + 38, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v205);
        }
        v162 = (_QWORD *)v160[20];
        if ( v162 == v160 + 20 )
        {
LABEL_288:
          v163 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v163 = (volatile signed __int32 *)(v162 - 21);
            if ( *((_DWORD *)v162 - 40) == v193 )
              break;
            v162 = (_QWORD *)*v162;
            if ( v162 == v160 + 20 )
              goto LABEL_288;
          }
          _InterlockedAdd(v163 + 36, 1u);
        }
        _InterlockedDecrement((volatile signed __int32 *)v160 + 38);
        KeLowerIrql(v161);
        if ( *((int *)v160 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v160 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v160[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v160);
        if ( !v163 )
LABEL_296:
          v163 = 0LL;
        if ( v163 )
        {
          v164 = *((_DWORD *)v163 + 36) <= 0;
          v147 = 1;
          v145 = *((_DWORD *)v163 + 12);
          v192 = v145;
          if ( v164 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v163 + 36, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v163 + 17),
              IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v163);
            v145 = v192;
            v147 = 1;
          }
        }
        else
        {
          v145 = v192;
          v147 = v192;
        }
        v146 = *(_DWORD *)&LockState[0].OldIrql;
        if ( *(_DWORD *)&LockState[0].OldIrql )
        {
          if ( !v147 )
          {
LABEL_311:
            if ( v146 )
            {
              v138 = a4;
              goto LABEL_314;
            }
LABEL_312:
            v138 = a4;
            if ( v147 )
              goto LABEL_314;
            goto LABEL_313;
          }
        }
        else if ( !v147 )
        {
          goto LABEL_309;
        }
        if ( !*(_DWORD *)&LockState[0].OldIrql )
        {
          v141 = v145;
          goto LABEL_312;
        }
LABEL_309:
        if ( v141 < v145 )
          goto LABEL_311;
        goto LABEL_310;
      }
    }
    v95 = 1;
    goto LABEL_325;
  }
  if ( !WfpAleIncrementWaitRefEx((__int64)(&v87[6].Next + 1), 2) )
    goto LABEL_116;
LABEL_125:
  v99 = 0;
  v184 = 0;
  if ( ((__int64)v87[2].Next & 0x8000) == 0 )
    WfpRefreshEntryLru(&v87[29], 0LL, a17);
  if ( !*((_QWORD *)&v87[13].Next + 1) && v200[27] )
  {
    *((_QWORD *)&v87[13].Next + 1) = v200[27];
    *(_QWORD *)(a16 + 216) = 0LL;
  }
LABEL_319:
  *a22 = v87;
LABEL_322:
  if ( !v23 )
    goto LABEL_342;
  v95 = v184;
LABEL_325:
  if ( v87 && v95 )
  {
    if ( (_BYTE)v186 )
      RtlRemoveEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 8 * v195 + 24),
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v87[33],
        0LL);
    if ( HIBYTE(v186) )
    {
      v167 = *((_QWORD *)&v87[29].Next + 1);
      v168 = v87[30].Next;
      if ( *(PSLIST_ENTRY *)(v167 + 8) != (PSLIST_ENTRY)(&v87[29].Next + 1)
        || v168->Next != (_SLIST_ENTRY *)(&v87[29].Next + 1) )
      {
        __fastfail(3u);
      }
      v168->Next = (_SLIST_ENTRY *)v167;
      *(_QWORD *)(v167 + 8) = v168;
      WfpAleDecrementWaitRef((__int64)(&v87[6].Next + 1));
    }
    if ( ((__int64)v87[2].Next & 0x20000) != 0 )
    {
      AleAcquireEndpointLock(a1, &v199);
      v169 = *((_QWORD *)&v87[34].Next + 1);
      v170 = v87[35].Next;
      if ( *(PSLIST_ENTRY *)(v169 + 8) != (PSLIST_ENTRY)(&v87[34].Next + 1)
        || v170->Next != (_SLIST_ENTRY *)(&v87[34].Next + 1) )
      {
        __fastfail(3u);
      }
      v170->Next = (_SLIST_ENTRY *)v169;
      *(_QWORD *)(v169 + 8) = v170;
      WfpAleModifyFlagsAtomic(&v87[2], 0x20000LL, 0LL);
      AleReleaseEndpointLock(v171, &v199);
    }
    if ( v187 )
    {
      WfpAleDisableWaitRef(&v87[6].Next + 1);
      WfpAleDecrementWaitRef((__int64)(&v87[6].Next + 1));
    }
    if ( v185 )
      WfpAleDecrementWaitRef(a1 + 104);
  }
  v99 = v184;
LABEL_342:
  v172 = (PNDIS_RW_LOCK_EX *)pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v173 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v173 == 4 )
      *v173 = 0;
  }
  NdisReleaseRWLock(v172[v195 + 2], (PLOCK_STATE_EX)&LockState[1].LockState);
  if ( v99 )
    goto LABEL_377;
  v42 = v196;
LABEL_347:
  if ( a2 == 2 )
  {
    if ( v42 )
    {
      v174 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v174 >= *(_DWORD *)V4AddressLookasideList )
        v174 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
      v175 = *(_QWORD *)(*((_QWORD *)V4AddressLookasideList + 4) + 8 * v174);
      if ( !*(_BYTE *)(v175 + 112) )
        PplpLazyInitializeLookasideList(
          V4AddressLookasideList,
          *(_QWORD *)(*((_QWORD *)V4AddressLookasideList + 4) + 8 * v174));
      ++*(_DWORD *)(v175 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v175) < *(_WORD *)(v175 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v175, v42);
      }
      else
      {
        ++*(_DWORD *)(v175 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v175 + 56))(v42, v175);
      }
    }
    v176 = ListEntry;
    if ( ListEntry )
    {
      v177 = V4AddressLookasideList;
LABEL_370:
      v180 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v180 >= *(_DWORD *)v177 )
        v180 = (unsigned int)(*(_DWORD *)v177 - 1);
      v181 = *(_QWORD *)(v177[4] + 8 * v180);
      if ( !*(_BYTE *)(v181 + 112) )
        PplpLazyInitializeLookasideList(v177, *(_QWORD *)(v177[4] + 8 * v180));
      ++*(_DWORD *)(v181 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v181) < *(_WORD *)(v181 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v181, v176);
      }
      else
      {
        v182 = *(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v181 + 56);
        ++*(_DWORD *)(v181 + 32);
        v182(v176, v181);
      }
    }
  }
  else
  {
    if ( v42 )
    {
      v178 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v178 >= *(_DWORD *)V6AddressLookasideList )
        v178 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
      v179 = *(_QWORD *)(*((_QWORD *)V6AddressLookasideList + 4) + 8 * v178);
      if ( !*(_BYTE *)(v179 + 112) )
        PplpLazyInitializeLookasideList(
          V6AddressLookasideList,
          *(_QWORD *)(*((_QWORD *)V6AddressLookasideList + 4) + 8 * v178));
      ++*(_DWORD *)(v179 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v179) < *(_WORD *)(v179 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v179, v42);
      }
      else
      {
        ++*(_DWORD *)(v179 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v179 + 56))(v42, v179);
      }
    }
    v176 = ListEntry;
    if ( ListEntry )
    {
      v177 = V6AddressLookasideList;
      goto LABEL_370;
    }
  }
LABEL_377:
  if ( v23 )
LABEL_378:
    WfpReportError(v23, "WfpAleInsertRemoteEndpoint");
  return v23;
}
