/*
 * XREFs of WfpAleInsertRemoteEndpoint @ 0x1C0038CA8
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C0035D98 (WfpAlepAuthorizeSend.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0079DE0 (WfpAlepAuthorizeReceive.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001ABDC (WfpGetProfileIdFromPacketInbound.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     WfpAleInitializeEpochContext @ 0x1C003E14C (WfpAleInitializeEpochContext.c)
 *     WfpAlepIsSameEndpoint @ 0x1C0041B90 (WfpAlepIsSameEndpoint.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C00782CC (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpAleDisableWaitRef @ 0x1C0090E74 (WfpAleDisableWaitRef.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 *     WfpLruCleanupDpc @ 0x1C00A1A40 (WfpLruCleanupDpc.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0qqqq @ 0x1C0139584 (McTemplateK0qqqq.c)
 *     McTemplateK0qbbxx @ 0x1C015149C (McTemplateK0qbbxx.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C018B95C (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpQueryForSingleProfile @ 0x1C01B3CF0 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01B3D94 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAleInsertRemoteEndpoint(
        KSPIN_LOCK *a1,
        unsigned __int16 a2,
        int a3,
        unsigned int **a4,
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
  unsigned int v25; // r8d
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // rbx
  PSLIST_ENTRY v29; // rax
  __int64 v30; // rcx
  PSLIST_ENTRY v31; // rbx
  unsigned int v32; // r8d
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rbx
  _SLIST_ENTRY *v36; // rax
  __int64 v37; // rcx
  _SLIST_ENTRY *v38; // rbx
  __int64 v39; // rdx
  PSLIST_ENTRY v40; // r8
  int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // eax
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  int v51; // ecx
  int v52; // ebx
  int v53; // ebx
  unsigned int v54; // eax
  int v55; // ebx
  unsigned int v56; // eax
  ULONG_PTR v57; // r13
  unsigned int v58; // r14d
  unsigned int v59; // edi
  unsigned __int64 v60; // rsi
  unsigned __int8 CurrentIrql; // bl
  _DWORD *v62; // rdx
  unsigned __int64 v63; // rbx
  unsigned __int64 v64; // rsi
  PSLIST_ENTRY v65; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  char v67; // r13
  unsigned int v68; // r8d
  __int64 v69; // r9
  __int64 v70; // rax
  __int64 v71; // rbx
  __int64 v72; // rcx
  __int64 v73; // rdx
  _SLIST_ENTRY *v74; // rax
  PSLIST_ENTRY v75; // rcx
  _SLIST_ENTRY v76; // xmm1
  __int64 v77; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  PKSPIN_LOCK v83; // r13
  char v84; // bl
  char v85; // r9
  unsigned __int32 v86; // edx
  _DWORD *v87; // r13
  PKSPIN_LOCK v88; // rbx
  volatile signed __int32 *v89; // rax
  BOOL v90; // ecx
  unsigned __int64 v91; // rcx
  char **v92; // r8
  char *v93; // rdx
  _SLIST_ENTRY *v94; // rax
  char v95; // r9
  unsigned __int32 v96; // edx
  __int64 *v97; // rax
  __int64 v98; // rsi
  _SLIST_ENTRY *v99; // rcx
  unsigned int **v100; // rbx
  __int64 v101; // rdi
  __int64 v102; // r9
  unsigned int *v103; // rax
  unsigned int v104; // esi
  _SLIST_ENTRY *v105; // rbx
  int v106; // eax
  char v107; // di
  char *v108; // rbx
  _DWORD *v109; // rcx
  int v111; // eax
  unsigned int v112; // ecx
  int v113; // edx
  int v114; // r8d
  int ThreadObjectCompartmentId; // edi
  KIRQL v116; // r13
  _QWORD **v117; // rcx
  _QWORD *j; // rax
  _QWORD *v119; // rbx
  KIRQL v120; // r13
  _QWORD *v121; // rax
  volatile signed __int32 *v122; // rdi
  bool v123; // cc
  int v124; // ebx
  KIRQL v125; // r13
  _QWORD **v126; // rcx
  _QWORD *k; // rax
  _QWORD *v128; // rdi
  KIRQL v129; // r13
  _QWORD *v130; // rax
  volatile signed __int32 *v131; // rbx
  _SLIST_ENTRY *v132; // r11
  __int64 v133; // r9
  __int64 v134; // rax
  __int64 v135; // rbx
  PSLIST_ENTRY v136; // rax
  __int64 v137; // rcx
  unsigned int v138; // r8d
  __int64 v139; // r9
  __int64 v140; // rax
  __int64 v141; // rbx
  _SLIST_ENTRY *v142; // rax
  __int64 v143; // rcx
  char v144; // cl
  int v145; // ebx
  char StateEvent; // si
  char v147; // di
  char v148; // bl
  LONG v149; // eax
  void *v150; // rdx
  char v151; // si
  char v152; // di
  char v153; // bl
  LONG v154; // eax
  unsigned int v155; // r8d
  __int64 v156; // r9
  __int64 v157; // rax
  __int64 v158; // rbx
  int v159; // ecx
  __int64 v160; // rcx
  int v161; // ebx
  char v162; // si
  char v163; // di
  char v164; // bl
  LONG v165; // eax
  unsigned __int64 v166; // r11
  __int64 v167; // rax
  UCHAR v168; // al
  char v169; // dl
  int v170; // ecx
  int v171; // r8d
  __int64 v172; // rdx
  _SLIST_ENTRY *Next; // rcx
  PKSPIN_LOCK v174; // rsi
  __int64 v175; // rdx
  _SLIST_ENTRY *v176; // rcx
  KSPIN_LOCK v177; // rax
  volatile signed __int32 *v178; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // ebx
  unsigned int ProfileIdFromPacketInbound; // eax
  _SLIST_ENTRY *v181; // rdi
  _QWORD *v182; // rcx
  unsigned int v183; // r8d
  __int64 v184; // r9
  __int64 v185; // rax
  __int64 v186; // rbx
  __int64 v187; // r9
  unsigned int v188; // r8d
  __int64 v189; // rax
  __int64 v190; // rbx
  void (__fastcall *v191)(_SLIST_ENTRY *, __int64); // rax
  char v192; // [rsp+43h] [rbp-BDh]
  char v193; // [rsp+44h] [rbp-BCh]
  volatile signed __int32 *v194; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v195; // [rsp+48h] [rbp-B8h]
  PSLIST_ENTRY ListEntry; // [rsp+58h] [rbp-A8h]
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp-A0h] BYREF
  PSLIST_ENTRY v199; // [rsp+68h] [rbp-98h]
  unsigned int **v200; // [rsp+70h] [rbp-90h]
  __int64 v201; // [rsp+78h] [rbp-88h]
  char *v202; // [rsp+80h] [rbp-80h]
  __int64 v203; // [rsp+88h] [rbp-78h]
  __int64 v204; // [rsp+90h] [rbp-70h]
  __int64 v205; // [rsp+98h] [rbp-68h]
  PKSPIN_LOCK SpinLock; // [rsp+A0h] [rbp-60h]
  __int64 v207; // [rsp+A8h] [rbp-58h]
  ULONG_PTR v208; // [rsp+B0h] [rbp-50h]
  PVOID v209; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE *v210; // [rsp+C0h] [rbp-40h]
  PSLIST_ENTRY *v211; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v213[79]; // [rsp+E8h] [rbp-18h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+360h] [rbp+260h] BYREF
  struct _KLOCK_QUEUE_HANDLE v215; // [rsp+378h] [rbp+278h] BYREF
  struct _KLOCK_QUEUE_HANDLE v216; // [rsp+390h] [rbp+290h] BYREF
  struct _KLOCK_QUEUE_HANDLE v217; // [rsp+3A8h] [rbp+2A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v218; // [rsp+3C0h] [rbp+2C0h] BYREF
  _BYTE v219[128]; // [rsp+3E0h] [rbp+2E0h] BYREF
  _BYTE v220[128]; // [rsp+460h] [rbp+360h] BYREF

  v22 = 0LL;
  v203 = a5;
  SpinLock = a1;
  v201 = a9;
  v207 = a13;
  v204 = a14;
  v205 = a20;
  v211 = a21;
  *a21 = 0LL;
  v210 = a22;
  v200 = a4;
  v193 = 0;
  v192 = 0;
  v199 = 0LL;
  if ( !KeReadStateEvent(LowMemoryEvent) && !KeReadStateEvent(LowNonPagedPoolEvent) )
  {
    if ( (dword_1C01F6F38 & 0x1000) == 0 )
      goto LABEL_4;
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v147 = KeReadStateEvent(LowMemoryEvent);
    v148 = KeReadStateEvent(HighNonPagedPoolEvent);
    v149 = KeReadStateEvent(HighMemoryEvent);
    v150 = &HIGH_MEMORY;
    goto LABEL_236;
  }
  if ( (dword_1C01F6F38 & 0x800) != 0 )
  {
    v151 = KeReadStateEvent(LowNonPagedPoolEvent);
    v152 = KeReadStateEvent(LowMemoryEvent);
    v153 = KeReadStateEvent(HighNonPagedPoolEvent);
    v154 = KeReadStateEvent(HighMemoryEvent);
    McTemplateK0qqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&LOW_MEMORY,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v154,
      v153,
      v152,
      v151);
  }
  if ( !LruCleanupDpcQueued )
    WfpLruCleanupDpc(0LL, 0LL);
  if ( (dword_1C01F6F38 & 0x1000) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v147 = KeReadStateEvent(LowMemoryEvent);
    v148 = KeReadStateEvent(HighNonPagedPoolEvent);
    v149 = KeReadStateEvent(HighMemoryEvent);
    v150 = &DPC_LOW_MEMORY;
LABEL_236:
    McTemplateK0qqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)v150,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v149,
      v148,
      v147,
      StateEvent);
  }
LABEL_4:
  memset(v213, 0, sizeof(v213));
  v25 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  if ( a2 == 2 )
  {
    v26 = *((_QWORD *)V4AddressLookasideList + 4);
    v27 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
    if ( v25 < *(_DWORD *)V4AddressLookasideList )
      v27 = v25;
    v28 = *(_QWORD *)(v26 + 8 * v27);
    if ( !*(_BYTE *)(v28 + 112) )
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, *(_QWORD *)(v26 + 8 * v27));
    ++*(_DWORD *)(v28 + 20);
    v29 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v28);
    ListEntry = v29;
    if ( !v29 )
    {
      ++*(_DWORD *)(v28 + 24);
      v29 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v28 + 48))(
                            *(unsigned int *)(v28 + 36),
                            *(unsigned int *)(v28 + 44),
                            *(unsigned int *)(v28 + 40),
                            v28);
      ListEntry = v29;
    }
    v31 = v29;
    if ( !v29 )
      v22 = WfpReportSysErrorAsNtStatus(v30, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( !v22 )
    {
      v32 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v33 = *((_QWORD *)V4AddressLookasideList + 4);
      v34 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
      if ( v32 < *(_DWORD *)V4AddressLookasideList )
        v34 = v32;
      v35 = *(_QWORD *)(v33 + 8 * v34);
      if ( !*(_BYTE *)(v35 + 112) )
        PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, *(_QWORD *)(v33 + 8 * v34));
      ++*(_DWORD *)(v35 + 20);
      v36 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v35);
      v199 = v36;
      if ( !v36 )
      {
        ++*(_DWORD *)(v35 + 24);
        v36 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v35 + 48))(
                                *(unsigned int *)(v35 + 36),
                                *(unsigned int *)(v35 + 44),
                                *(unsigned int *)(v35 + 40),
                                v35);
        v199 = v36;
      }
      v38 = v36;
      if ( v36 )
        v22 = 0LL;
      else
        v22 = WfpReportSysErrorAsNtStatus(v37, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      if ( !v22 )
      {
        v39 = v203;
        v40 = ListEntry;
        LODWORD(ListEntry->Next) = ***(_DWORD ***)(v203 + 16);
        LODWORD(v38->Next) = *a7;
        LODWORD(v213[62]) = 4;
        goto LABEL_24;
      }
LABEL_239:
      WfpReportError(v22, "WfpAllocateFromPerProcessorLookasideList");
LABEL_240:
      v31 = ListEntry;
LABEL_241:
      if ( a2 == 2 )
      {
        if ( v31 )
        {
          v155 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
          v156 = *((_QWORD *)V4AddressLookasideList + 4);
          v157 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
          if ( v155 < *(_DWORD *)V4AddressLookasideList )
            v157 = v155;
          v158 = *(_QWORD *)(v156 + 8 * v157);
          if ( !*(_BYTE *)(v158 + 112) )
            PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, *(_QWORD *)(v156 + 8 * v157));
          ++*(_DWORD *)(v158 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v158) < *(_WORD *)(v158 + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v158, ListEntry);
          }
          else
          {
            ++*(_DWORD *)(v158 + 32);
            (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v158 + 56))(ListEntry, v158);
          }
        }
        v181 = v199;
        if ( !v199 )
          goto LABEL_136;
        v182 = V4AddressLookasideList;
      }
      else
      {
        if ( v31 )
        {
          v183 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
          v184 = *((_QWORD *)V6AddressLookasideList + 4);
          v185 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
          if ( v183 < *(_DWORD *)V6AddressLookasideList )
            v185 = v183;
          v186 = *(_QWORD *)(v184 + 8 * v185);
          if ( !*(_BYTE *)(v186 + 112) )
            PplpLazyInitializeLookasideList((__int64)V6AddressLookasideList, *(_QWORD *)(v184 + 8 * v185));
          ++*(_DWORD *)(v186 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v186) < *(_WORD *)(v186 + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v186, ListEntry);
          }
          else
          {
            ++*(_DWORD *)(v186 + 32);
            (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v186 + 56))(ListEntry, v186);
          }
        }
        v181 = v199;
        if ( !v199 )
          goto LABEL_136;
        v182 = V6AddressLookasideList;
      }
      v187 = v182[4];
      v188 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v189 = (unsigned int)(*(_DWORD *)v182 - 1);
      if ( v188 < *(_DWORD *)v182 )
        v189 = v188;
      v190 = *(_QWORD *)(v187 + 8 * v189);
      if ( !*(_BYTE *)(v190 + 112) )
        PplpLazyInitializeLookasideList((__int64)v182, *(_QWORD *)(v187 + 8 * v189));
      ++*(_DWORD *)(v190 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v190) < *(_WORD *)(v190 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v190, v181);
      }
      else
      {
        v191 = *(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v190 + 56);
        ++*(_DWORD *)(v190 + 32);
        v191(v181, v190);
      }
      goto LABEL_136;
    }
LABEL_237:
    WfpReportError(v22, "WfpAllocateFromPerProcessorLookasideList");
    goto LABEL_241;
  }
  v133 = *((_QWORD *)V6AddressLookasideList + 4);
  v134 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
  if ( v25 < *(_DWORD *)V6AddressLookasideList )
    v134 = v25;
  v135 = *(_QWORD *)(v133 + 8 * v134);
  if ( !*(_BYTE *)(v135 + 112) )
    PplpLazyInitializeLookasideList((__int64)V6AddressLookasideList, *(_QWORD *)(v133 + 8 * v134));
  ++*(_DWORD *)(v135 + 20);
  v136 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v135);
  ListEntry = v136;
  if ( !v136 )
  {
    ++*(_DWORD *)(v135 + 24);
    v136 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v135 + 48))(
                           *(unsigned int *)(v135 + 36),
                           *(unsigned int *)(v135 + 44),
                           *(unsigned int *)(v135 + 40),
                           v135);
    ListEntry = v136;
  }
  v31 = v136;
  if ( !v136 )
    v22 = WfpReportSysErrorAsNtStatus(v137, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v22 )
    goto LABEL_237;
  v138 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v139 = *((_QWORD *)V6AddressLookasideList + 4);
  v140 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
  if ( v138 < *(_DWORD *)V6AddressLookasideList )
    v140 = v138;
  v141 = *(_QWORD *)(v139 + 8 * v140);
  if ( !*(_BYTE *)(v141 + 112) )
    PplpLazyInitializeLookasideList((__int64)V6AddressLookasideList, *(_QWORD *)(v139 + 8 * v140));
  ++*(_DWORD *)(v141 + 20);
  v142 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v141);
  v199 = v142;
  if ( !v142 )
  {
    ++*(_DWORD *)(v141 + 24);
    v142 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v141 + 48))(
                             *(unsigned int *)(v141 + 36),
                             *(unsigned int *)(v141 + 44),
                             *(unsigned int *)(v141 + 40),
                             v141);
    v199 = v142;
  }
  v38 = v142;
  if ( v142 )
    v22 = 0LL;
  else
    v22 = WfpReportSysErrorAsNtStatus(v143, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v22 )
    goto LABEL_239;
  v39 = v203;
  v40 = ListEntry;
  *ListEntry = *(PSLIST_ENTRY)**(_QWORD **)(v203 + 16);
  *v38 = *(_SLIST_ENTRY *)a7;
  LODWORD(v213[62]) = 16;
LABEL_24:
  v41 = LODWORD(v213[4]) | 2;
  BYTE2(v213[77]) = 0;
  LODWORD(v213[4]) |= 2u;
  if ( a12 )
    LODWORD(v213[4]) = v41 | 0x100000;
  if ( (SpinLock[4] & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v213[4], 0x10u);
  BYTE4(v213[62]) = a18;
  BYTE5(v213[62]) = a19;
  v42 = *(_QWORD *)(v39 + 8);
  v213[63] = SpinLock;
  LOWORD(v213[5]) = a2;
  LODWORD(v213[3]) = a3;
  v213[61] = v40;
  v213[2] = v38;
  LOBYTE(v213[77]) = a12;
  v43 = *(_QWORD *)(v42 + 16);
  v44 = 16;
  if ( a2 == 2 )
    v44 = 4;
  v213[60] = v43;
  LODWORD(v213[62]) = v44;
  if ( a15 )
  {
    v45 = *(_OWORD *)(a15 + 152);
    *(_OWORD *)&v213[17] = *(_OWORD *)(a15 + 136);
    v46 = *(_OWORD *)(a15 + 168);
    *(_OWORD *)&v213[19] = v45;
    v47 = *(_OWORD *)(a15 + 184);
    *(_OWORD *)&v213[21] = v46;
    v48 = *(_OWORD *)(a15 + 200);
    *(_OWORD *)&v213[23] = v47;
    v49 = *(_OWORD *)(a15 + 216);
    *(_OWORD *)&v213[25] = v48;
    v50 = *(_OWORD *)(a15 + 232);
    *(_OWORD *)&v213[27] = v49;
    *(_QWORD *)&v49 = *(_QWORD *)(a15 + 248);
    *(_OWORD *)&v213[29] = v50;
    v213[31] = v49;
    if ( (*(_DWORD *)(a15 + 32) & 0x8000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v213[4], 0x8000u);
    if ( (*(_DWORD *)(a15 + 32) & 0x10000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v213[4], 0x10000u);
    if ( (*(_DWORD *)(a15 + 32) & 0x2000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v213[4], 0x2000000u);
    if ( (*(_DWORD *)(a15 + 32) & 0x4000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v213[4], 0x4000000u);
    if ( (*(_DWORD *)(a15 + 32) & 0x8000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v213[4], 0x8000000u);
  }
  v51 = v213[33];
  if ( a17 )
    v51 = a17;
  LODWORD(v213[33]) = v51;
  if ( a3 == 1 && a2 == 2 || a2 == 23 && a3 == 58 )
  {
    v144 = *(_BYTE *)(v201 + 4);
    HIDWORD(v213[5]) = *(_DWORD *)v201;
    BYTE1(v213[71]) = *(_BYTE *)(v201 + 5);
    LOBYTE(v213[71]) = v144;
    BYTE2(v213[71]) = v144;
  }
  else
  {
    WORD1(v213[5]) = a6;
    WORD2(v213[5]) = a8;
  }
  v52 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v213[2], LODWORD(v213[62]), 0LL);
  v53 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v213[5] + 4, 4LL, 0LL) ^ v52;
  v54 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v213[5] + 2, 2LL, 0LL);
  v55 = v54 ^ v53;
  if ( LODWORD(v213[3]) == 58 )
  {
    if ( LOWORD(v213[5]) != 23
      || (unsigned __int8)(LOBYTE(v213[71]) + 123) <= 3u
      || (unsigned __int8)(LOBYTE(v213[71]) + 0x80) <= 1u )
    {
      goto LABEL_48;
    }
  }
  else
  {
    if ( LODWORD(v213[3]) != 1 )
      goto LABEL_48;
    if ( LOWORD(v213[5]) != 2 )
      goto LABEL_48;
    LOBYTE(v54) = v213[71];
    if ( LOBYTE(v213[71]) <= 0x12u )
    {
      v159 = 419585;
      if ( _bittest(&v159, v54) )
        goto LABEL_48;
    }
  }
  v145 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v213[71], 1LL, 0LL) ^ v55;
  v55 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v213[71] + 1, 1LL, 0LL) ^ v145;
LABEL_48:
  v56 = v55 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v213[63], 8LL, 0LL) | 0x80000000;
  v57 = v56;
  v208 = v56;
  v58 = *((_DWORD *)pRemoteEndpointTable + 2);
  v59 = v56 & v58;
  v60 = (unsigned __int64)(v56 & v58) << 7;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v60 + 64), &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v160 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v57 = v208;
    *(_QWORD *)(v160 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v160 = 4;
  }
  v62 = pRemoteEndpointTable;
  if ( v58 != *((_DWORD *)pRemoteEndpointTable + 2) )
  {
    do
    {
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)((char *)v62 + v60 + 64), &LockState);
      v161 = *((_DWORD *)pRemoteEndpointTable + 2);
      v59 = v57 & v161;
      v60 = (unsigned __int64)((unsigned int)v57 & v161) << 7;
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v60 + 64), &LockState);
      v62 = pRemoteEndpointTable;
    }
    while ( v161 != *((_DWORD *)pRemoteEndpointTable + 2) );
  }
  if ( CurrentLifeTimeThresholdIndex < 3 && v62[23] * v62[1] > (unsigned int)nFlows[CurrentLifeTimeThresholdIndex] )
    ++CurrentLifeTimeThresholdIndex;
  v63 = (unsigned __int64)v59 << 7;
  v64 = v59;
  v202 = (char *)v59;
  v65 = 0LL;
  v201 = v63;
  if ( !v57 )
    v57 = -1LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)v62 + v63 + 72), v57, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v63 + 72), &Context) )
  {
    if ( (unsigned __int8)WfpAlepIsSameEndpoint(&i[-24], v213) )
    {
      v65 = v132;
      break;
    }
  }
  if ( !LruCleanupDpcQueued
    && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v63 + 128))
                    / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    if ( (dword_1C01F6F38 & 0x2000) != 0 )
    {
      v162 = KeReadStateEvent(LowNonPagedPoolEvent);
      v163 = KeReadStateEvent(LowMemoryEvent);
      v164 = KeReadStateEvent(HighNonPagedPoolEvent);
      v165 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&DPC_CLEANUP,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v165,
        v164,
        v163,
        v162);
      v64 = (unsigned __int64)v202;
    }
    LruCleanupDpcQueued = 1;
    KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, (PVOID)v64);
  }
  if ( v65 )
  {
    if ( (v213[4] & 0x8000) != 0 )
    {
      if ( !(unsigned __int8)WfpAleIncrementWaitRefEx(&v65[6].Next + 1, 2LL) )
        goto LABEL_60;
    }
    else
    {
      v202 = (char *)(&v65[6].Next + 1);
      if ( !(unsigned __int8)WfpAleIncrementWaitRefEx(&v65[6].Next + 1, 1LL) )
        goto LABEL_60;
    }
    v67 = 0;
    if ( ((__int64)v65[2].Next & 0x8000) == 0 )
      v79 = _InterlockedExchange64(
              (volatile __int64 *)&v65[34].Next + 1,
              (unsigned __int64)((MEMORY[0xFFFFF78000000008] * (unsigned __int128)v166) >> 64) >> 11);
    if ( !*((_QWORD *)&v65[13].Next + 1) && v213[27] )
    {
      *((_QWORD *)&v65[13].Next + 1) = v213[27];
      *(_QWORD *)(a15 + 216) = 0LL;
    }
    goto LABEL_130;
  }
LABEL_60:
  v67 = 1;
  *(_QWORD *)(a15 + 216) = 0LL;
  *(_QWORD *)(a15 + 224) = 0LL;
  v68 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v69 = *((_QWORD *)RemoteEndpointLookasideList + 4);
  v70 = (unsigned int)(*(_DWORD *)RemoteEndpointLookasideList - 1);
  if ( v68 < *(_DWORD *)RemoteEndpointLookasideList )
    v70 = v68;
  v71 = *(_QWORD *)(v69 + 8 * v70);
  if ( !*(_BYTE *)(v71 + 112) )
    PplpLazyInitializeLookasideList((__int64)RemoteEndpointLookasideList, *(_QWORD *)(v69 + 8 * v70));
  ++*(_DWORD *)(v71 + 20);
  v65 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v71);
  if ( !v65 )
  {
    ++*(_DWORD *)(v71 + 24);
    v65 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v71 + 48))(
                          *(unsigned int *)(v71 + 36),
                          *(unsigned int *)(v71 + 44),
                          *(unsigned int *)(v71 + 40),
                          v71);
  }
  if ( v65 )
    v22 = 0LL;
  else
    v22 = WfpReportSysErrorAsNtStatus(v72, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v22 )
  {
    WfpReportError(v22, "WfpAllocateFromPerProcessorLookasideList");
LABEL_272:
    v107 = 0;
    v84 = 0;
LABEL_282:
    if ( v65 && v67 )
    {
      if ( v84 )
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v201 + 72),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v65[36],
          0LL);
      if ( v192 )
      {
        v172 = *((_QWORD *)&v65[32].Next + 1);
        Next = v65[33].Next;
        if ( *(PSLIST_ENTRY *)(v172 + 8) != (PSLIST_ENTRY)(&v65[32].Next + 1)
          || Next->Next != (_SLIST_ENTRY *)(&v65[32].Next + 1) )
        {
          __fastfail(3u);
        }
        Next->Next = (_SLIST_ENTRY *)v172;
        *(_QWORD *)(v172 + 8) = Next;
        WfpAleDecrementWaitRef((__int64)(&v65[6].Next + 1));
      }
      v174 = SpinLock;
      if ( ((__int64)v65[2].Next & 0x20000) != 0 )
      {
        KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
        while ( *((_DWORD *)v174 + 2) )
          ;
        v175 = *((_QWORD *)&v65[37].Next + 1);
        v176 = v65[38].Next;
        if ( *(PSLIST_ENTRY *)(v175 + 8) != (PSLIST_ENTRY)(&v65[37].Next + 1)
          || v176->Next != (_SLIST_ENTRY *)(&v65[37].Next + 1) )
        {
          __fastfail(3u);
        }
        v176->Next = (_SLIST_ENTRY *)v175;
        *(_QWORD *)(v175 + 8) = v176;
        _InterlockedAnd((volatile signed __int32 *)&v65[2], 0xFFFDFFFF);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      if ( v193 )
      {
        WfpAleDisableWaitRef(&v65[6].Next + 1, v79, v81, v82);
        WfpAleDecrementWaitRef((__int64)(&v65[6].Next + 1));
      }
      if ( v107 )
        WfpAleDecrementWaitRef((__int64)(v174 + 13));
    }
    goto LABEL_132;
  }
  memset(v65, 0, 0x278uLL);
  v73 = 4LL;
  v74 = (_SLIST_ENTRY *)v213;
  v75 = v65;
  do
  {
    *v75 = *v74;
    v75[1] = v74[1];
    v75[2] = v74[2];
    v75[3] = v74[3];
    v75[4] = v74[4];
    v75[5] = v74[5];
    v75[6] = v74[6];
    v75 += 8;
    v76 = v74[7];
    v74 += 8;
    v75[-1] = v76;
    --v73;
  }
  while ( v73 );
  v22 = 0LL;
  *v75 = *v74;
  v75[1] = v74[1];
  v75[2] = v74[2];
  v75[3] = v74[3];
  v75[4] = v74[4];
  v75[5] = v74[5];
  v75[6] = v74[6];
  v75[7].Next = v74[7].Next;
  v77 = v201 + 72;
  v65[37].Next = (_SLIST_ENTRY *)v208;
  v78 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)pRemoteEndpointTable + v77);
  if ( !v65[37].Next )
    v65[37].Next = (_SLIST_ENTRY *)-1LL;
  if ( !RtlInsertEntryHashTable(v78, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v65[36], (ULONG_PTR)v65[37].Next, 0LL) )
  {
    v167 = WfpReportSysErrorAsNtStatus(v80, "RtlCreateHashTable", 3221225495LL);
    v22 = v167;
    if ( v167 )
      WfpReportError(v167, "WfpHashtableInsert");
  }
  if ( v22 )
    goto LABEL_272;
  v83 = SpinLock;
  v84 = 1;
  v194 = (volatile signed __int32 *)(SpinLock + 13);
  v85 = *((_BYTE *)SpinLock + 109);
  do
  {
    v86 = *v194;
    if ( (*v194 & 2) != 0 || (v86 & 1) == 0 && (v85 || v86 < 4) )
    {
      v22 = WfpReportSysErrorAsNtStatus(v80, "WfpAleInsertRemoteEndpoint", 3221225473LL);
      v67 = 1;
      goto LABEL_131;
    }
    v80 = v86 + 4;
  }
  while ( v86 != _InterlockedCompareExchange(v194, v80, v86) );
  if ( (dword_1C01F6F38 & 0x400) != 0 )
  {
    INETADDR_SETSOCKADDR(
      *((_WORD *)&v65[2].Next + 4),
      (__int64)v220,
      *((__int128 **)&v65[30].Next + 1),
      scopeid_unspecified.Value,
      *((_WORD *)&v65[2].Next + 5));
    INETADDR_SETSOCKADDR(
      *((_WORD *)&v65[2].Next + 4),
      (__int64)v219,
      (__int128 *)v65[1].Next,
      scopeid_unspecified.Value,
      *((_WORD *)&v65[2].Next + 6));
    if ( (dword_1C01F6F38 & 0x400) != 0 )
    {
      v168 = SOCKADDR_SIZE(*((_WORD *)&v65[2].Next + 4));
      McTemplateK0qbbxx(v170, (unsigned int)&REMOTEENDPOINT_INSERT, v171, v168, (__int64)v220, (__int64)v219, v64, v169);
    }
  }
  WfpAleInitializeEpochContext(
    a2,
    *((_DWORD *)v83 + 6),
    (*((_DWORD *)v83 + 8) >> 4) & 1,
    a10,
    a11,
    (__int64)(&v65[20].Next + 1));
  _InterlockedOr((volatile signed __int32 *)&v65[2], 0x1000u);
  v87 = &v65[6].Next + 1;
  *((_DWORD *)&v65[6].Next + 2) = 1;
  *((_WORD *)&v65[6].Next + 6) = 256;
  v65[7].Next = v65;
  *((_QWORD *)&v65[7].Next + 1) = WfpAleFreeRemoteEndpoint;
  if ( *(_QWORD *)(a15 + 72) )
  {
    KfdAleRemoveFlowContextTable();
    v22 = KfdAleInitializeFlowTable(&v65[3], *(_QWORD *)(a15 + 72));
    if ( !v22 )
    {
      *((_QWORD *)&v65[5].Next + 1) = *(_QWORD *)(a15 + 88);
      *(_QWORD *)(a15 + 88) = 0LL;
      *(_QWORD *)(a15 + 72) = 0LL;
      goto LABEL_83;
    }
    goto LABEL_281;
  }
  v22 = KfdAleInitializeFlowTable(&v65[3], 0LL);
  if ( v22 )
  {
LABEL_281:
    v67 = 1;
    v107 = 1;
    goto LABEL_282;
  }
LABEL_83:
  *v87 += 4;
  KeInitializeSpinLock((PKSPIN_LOCK)v65);
  *((_DWORD *)&v65->Next + 2) = 0;
  v22 = 0LL;
  v88 = SpinLock;
  v79 = 4LL;
  if ( (SpinLock[21] & 4) != 0 )
  {
    IPSecSetRequireSecurityOnEndpoint(v65);
    v79 = 4LL;
  }
  *((_DWORD *)&v65[10].Next + 2) |= v88[21] & 0x7000884;
  if ( (v88[4] & 0x4000) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v65[2], 0x4000u);
  if ( (*((_DWORD *)v88 + 9) & 1) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v65[2].Next + 1, 1u);
  if ( (*((_DWORD *)v88 + 9) & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v65[2].Next + 1, 2u);
  if ( (v88[21] & 4) != 0 )
    IPSecSetRequireSecurityOnEndpoint(v65);
  if ( (v88[21] & 0x1000000) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v65[10].Next + 2, 0x1000000u);
  if ( (v88[21] & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v65[10].Next + 2, 0x10u);
  if ( (v88[4] & 0x10000) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v65[2], 0x10000u);
  v89 = (volatile signed __int32 *)v88[16];
  if ( v89 )
  {
    v65[8].Next = (_SLIST_ENTRY *)v89;
    _InterlockedAdd(v89, 1u);
    if ( !v65[14].Next )
    {
      v177 = v88[28];
      if ( v177 )
      {
        v65[14].Next = (_SLIST_ENTRY *)v177;
        _InterlockedAdd((volatile signed __int32 *)(v177 + 24), 1u);
      }
    }
    v178 = (volatile signed __int32 *)v65[8].Next[7].Next;
    if ( v178 )
      _InterlockedAdd(v178, 1u);
  }
  if ( v205 )
  {
    v22 = WfpAleProcessPostClassifySocketOptions(v65, v205);
    if ( v22 )
      goto LABEL_365;
  }
  LOBYTE(v79) = a12;
  v90 = a12 && a18 == 1 && ((__int64)v65[2].Next & 0x4000) != 0;
  if ( ((__int64)v65[2].Next & 0x8000) != 0 || v90 )
  {
    *((_DWORD *)&v65[38].Next + 3) = a16;
  }
  else
  {
    KeAcquireInStackQueuedSpinLock(v88, &LockHandle);
    while ( *((_DWORD *)v88 + 2) )
      ;
    v91 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    if ( a16 )
      *((_DWORD *)&v65[33].Next + 3) = a16;
    else
      *((_DWORD *)&v65[33].Next + 3) = (BYTE4(v65[31].Next) & 2) != 0 ? 5 : 60;
    *((_QWORD *)&v65[34].Next + 1) = v91;
    v92 = (char **)(&v65[32].Next + 1);
    v93 = (char *)pRemoteEndpointTable + v201 + 112;
    v94 = (_SLIST_ENTRY *)*((_QWORD *)v93 + 1);
    if ( (char *)v94->Next != v93 )
      __fastfail(3u);
    v65[33].Next = v94;
    *v92 = v93;
    v94->Next = (_SLIST_ENTRY *)v92;
    v195 = (volatile signed __int32 *)(&v65[6].Next + 1);
    *((_QWORD *)v93 + 1) = v92;
    v95 = *((_BYTE *)&v65[6].Next + 13);
    do
      v96 = *v195;
    while ( (*v195 & 2) == 0
         && ((v96 & 1) != 0 || !v95 && v96 >= 4)
         && v96 != _InterlockedCompareExchange(v195, v96 + 4, v96) );
    v97 = (__int64 *)(&v65[37].Next + 1);
    v98 = v88[70] + 16 * v64;
    v192 = 1;
    v99 = *(_SLIST_ENTRY **)(v98 + 8);
    if ( v99->Next != (_SLIST_ENTRY *)v98 )
      __fastfail(3u);
    *v97 = v98;
    v65[38].Next = v99;
    v99->Next = (_SLIST_ENTRY *)v97;
    *(_QWORD *)(v98 + 8) = v97;
    _InterlockedOr((volatile signed __int32 *)&v65[2], 0x20000u);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    LOBYTE(v79) = a12;
  }
  v100 = v200;
  if ( !v200 )
    goto LABEL_126;
  if ( (_BYTE)v79 )
  {
    v101 = v207;
    v102 = 0LL;
  }
  else
  {
    v102 = v204;
    v101 = 0LL;
  }
  v103 = v200[5];
  v104 = 0;
  v209 = 0LL;
  if ( v103[5] == 131 )
  {
    if ( v101 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v200,
                                             v203,
                                             0,
                                             v101,
                                             (__int64)&v209,
                                             0LL);
      if ( v209 )
      {
        v104 = *((_DWORD *)v209 + 12);
        IppDereferenceInterface(v209);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        IppResolveNeighbor(v101, 0LL, 1, 0);
      v100 = v200;
      if ( v104 || v200[5][6] != 14 )
        goto LABEL_125;
      ProfileIdFromPacketInbound = WfpQueryForSingleProfile();
    }
    else
    {
      if ( !v102 )
        goto LABEL_125;
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v200, v79, v102);
    }
    v104 = ProfileIdFromPacketInbound;
    goto LABEL_125;
  }
  if ( !v101 && v102 )
  {
    v111 = *(_DWORD *)(v102 + 272);
    v112 = 0;
    v113 = 0;
    LODWORD(v204) = 0;
    v114 = 0;
    LODWORD(v203) = 0;
    LODWORD(v202) = v111;
    if ( !v111 )
    {
LABEL_193:
      v104 = v112;
LABEL_194:
      if ( v113 )
      {
        v100 = v200;
LABEL_196:
        v87 = &v65[6].Next + 1;
        goto LABEL_125;
      }
LABEL_341:
      v100 = v200;
      if ( !v114 )
        v104 = *((_DWORD *)v200 + 12);
      goto LABEL_196;
    }
    ThreadObjectCompartmentId = **v200;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v116 = KfRaiseIrql(2u);
    _InterlockedAdd(&dword_1C01E8550, 1u);
    if ( !KeTestSpinLock(&qword_1C01E8548) )
    {
      _InterlockedDecrement(&dword_1C01E8550);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E8548, &v215);
      _InterlockedAdd(&dword_1C01E8550, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v215);
    }
    v117 = (_QWORD **)(qword_1C01E8540 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01E853C - 1)));
    for ( j = *v117; j != v117; j = (_QWORD *)*j )
    {
      v119 = j - 6;
      if ( *((_DWORD *)j - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedAdd((volatile signed __int32 *)v119 + 8, 1u);
        goto LABEL_148;
      }
    }
    v119 = 0LL;
LABEL_148:
    _InterlockedDecrement(&dword_1C01E8550);
    KeLowerIrql(v116);
    if ( !v119 )
      goto LABEL_329;
    v120 = KfRaiseIrql(2u);
    _InterlockedAdd((volatile signed __int32 *)v119 + 38, 1u);
    if ( !KeTestSpinLock(v119 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v119 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v119 + 18, &v216);
      _InterlockedAdd((volatile signed __int32 *)v119 + 38, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v216);
    }
    v121 = (_QWORD *)v119[20];
    if ( v121 == v119 + 20 )
    {
LABEL_327:
      v122 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v122 = (volatile signed __int32 *)(v121 - 21);
        if ( *((_DWORD *)v121 - 40) == (_DWORD)v202 )
          break;
        v121 = (_QWORD *)*v121;
        if ( v121 == v119 + 20 )
          goto LABEL_327;
      }
      _InterlockedAdd(v122 + 36, 1u);
    }
    _InterlockedDecrement((volatile signed __int32 *)v119 + 38);
    KeLowerIrql(v120);
    if ( *((int *)v119 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v119 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v119[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v119);
    if ( !v122 )
LABEL_329:
      v122 = 0LL;
    if ( v122 )
    {
      v123 = *((_DWORD *)v122 + 36) <= 0;
      v104 = *((_DWORD *)v122 + 12);
      LODWORD(v203) = 1;
      if ( v123 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v122 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v122 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v122);
    }
    v124 = **v200;
    if ( !v124 )
      v124 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v125 = KfRaiseIrql(2u);
    _InterlockedAdd(&dword_1C01ED790, 1u);
    if ( !KeTestSpinLock(&qword_1C01ED788) )
    {
      _InterlockedDecrement(&dword_1C01ED790);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01ED788, &v217);
      _InterlockedAdd(&dword_1C01ED790, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v217);
    }
    v126 = (_QWORD **)(qword_1C01ED780 + 16LL * (v124 & (unsigned int)(dword_1C01ED77C - 1)));
    for ( k = *v126; k != v126; k = (_QWORD *)*k )
    {
      v128 = k - 6;
      if ( *((_DWORD *)k - 12) == v124 )
      {
        _InterlockedAdd((volatile signed __int32 *)v128 + 8, 1u);
        goto LABEL_172;
      }
    }
    v128 = 0LL;
LABEL_172:
    _InterlockedDecrement(&dword_1C01ED790);
    KeLowerIrql(v125);
    if ( !v128 )
      goto LABEL_335;
    v129 = KfRaiseIrql(2u);
    _InterlockedAdd((volatile signed __int32 *)v128 + 38, 1u);
    if ( !KeTestSpinLock(v128 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v128 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v128 + 18, &v218);
      _InterlockedAdd((volatile signed __int32 *)v128 + 38, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v218);
    }
    v130 = (_QWORD *)v128[20];
    if ( v130 == v128 + 20 )
    {
LABEL_333:
      v131 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v131 = (volatile signed __int32 *)(v130 - 21);
        if ( *((_DWORD *)v130 - 40) == (_DWORD)v202 )
          break;
        v130 = (_QWORD *)*v130;
        if ( v130 == v128 + 20 )
          goto LABEL_333;
      }
      _InterlockedAdd(v131 + 36, 1u);
    }
    _InterlockedDecrement((volatile signed __int32 *)v128 + 38);
    KeLowerIrql(v129);
    if ( *((int *)v128 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v128 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v128[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v128);
    if ( !v131 )
LABEL_335:
      v131 = 0LL;
    if ( v131 )
    {
      v123 = *((_DWORD *)v131 + 36) <= 0;
      v114 = 1;
      v112 = *((_DWORD *)v131 + 12);
      LODWORD(v204) = v112;
      if ( v123 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v131 + 36, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)v131 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v131);
        v112 = v204;
        v114 = 1;
      }
    }
    else
    {
      v112 = v204;
      v114 = v204;
    }
    v113 = v203;
    if ( (_DWORD)v203 )
    {
      if ( !v114 )
        goto LABEL_194;
    }
    else if ( !v114 )
    {
      goto LABEL_192;
    }
    if ( !(_DWORD)v203 )
    {
      v104 = v112;
      goto LABEL_341;
    }
LABEL_192:
    if ( v104 < v112 )
      goto LABEL_194;
    goto LABEL_193;
  }
  v104 = *((_DWORD *)v200 + 12);
LABEL_125:
  v105 = (_SLIST_ENTRY *)v100[2];
  memset(&v65[17], 0, 0x28uLL);
  LOBYTE(v82) = a12;
  v65[17].Next = v105;
  LOWORD(v65[18].Next) = 257;
  *((_DWORD *)&v65[18].Next + 3) = v104;
  v106 = *((_DWORD *)&v65[23].Next + 2);
  *((_BYTE *)&v65[18].Next + 8) |= 1u;
  LODWORD(v65[19].Next) = v106;
LABEL_126:
  v207 = (__int64)v87;
  *v87 += 4;
  if ( ((__int64)v65[2].Next & 0x8000) != 0 )
  {
    v207 = (__int64)v87;
    *v87 += 4;
  }
  v67 = 1;
  if ( v210 )
    *v210 = 1;
LABEL_130:
  v193 = v67;
  *v211 = v65;
LABEL_131:
  v107 = 0;
  v84 = v67;
  if ( v22 )
    goto LABEL_282;
LABEL_132:
  v108 = (char *)pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v109 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v109 == 4 )
      *v109 = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v108[v201 + 64], &LockState);
  if ( !v67 )
    goto LABEL_240;
LABEL_136:
  if ( v22 )
LABEL_365:
    WfpReportError(v22, "WfpAleInsertRemoteEndpoint");
  return v22;
}
