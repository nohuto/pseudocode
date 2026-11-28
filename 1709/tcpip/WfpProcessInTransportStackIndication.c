/*
 * XREFs of WfpProcessInTransportStackIndication @ 0x1C003E330
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C0040F20 (InetInspectReceiveDatagram.c)
 *     IppInspectLocalDatagramsIn @ 0x1C006DEA8 (IppInspectLocalDatagramsIn.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpAlepFreePeerInformation @ 0x1C0012320 (WfpAlepFreePeerInformation.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001ABDC (WfpGetProfileIdFromPacketInbound.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0038CA8 (WfpAleInsertRemoteEndpoint.c)
 *     IpSecTlPacketsInProcessing @ 0x1C003D080 (IpSecTlPacketsInProcessing.c)
 *     WfpAleInitializeEpochContext @ 0x1C003E14C (WfpAleInitializeEpochContext.c)
 *     WfpUpdateConnectionContext @ 0x1C003F580 (WfpUpdateConnectionContext.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C003F960 (WfpAleMatchStatefulEndpoint.c)
 *     ProcessALEForTransportPacket @ 0x1C0042650 (ProcessALEForTransportPacket.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00669F0 (WfpAleQueryEndpointHandle.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpPreprocessInboundTransportIndication @ 0x1C009D474 (WfpPreprocessInboundTransportIndication.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 *     WfpAcquireFastReadLock @ 0x1C009FC00 (WfpAcquireFastReadLock.c)
 *     WfpHashtableInsert @ 0x1C00B2C84 (WfpHashtableInsert.c)
 *     WfpAcquireSpinLock @ 0x1C00B93CC (WfpAcquireSpinLock.c)
 *     WfpRestructureHashtable @ 0x1C00BA24C (WfpRestructureHashtable.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     IsActionDrop @ 0x1C013F510 (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C013F5AC (ProcessAleForTcpFastPath.c)
 *     ProcessIcmpErrorClassify @ 0x1C013FA60 (ProcessIcmpErrorClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C013FC9C (ProcessInboundTransportLayerClassify.c)
 *     WfpAleGetEpochContext @ 0x1C0142B14 (WfpAleGetEpochContext.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C01437F8 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0143988 (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimDirectClassify @ 0x1C0144D28 (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1C0145378 (TlShimLookupLayerCache.c)
 *     TlShimPurgeLayerCache @ 0x1C0145880 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C01458F0 (TlShimReleaseLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0146754 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0148A78 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0148B2C (MarshalOutTransportLayerAuditV2.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C014E3F0 (WfpAleCanPermitTcpDatagramGroup.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0158134 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C0158EA8 (WfpAleReleasePeerInformation.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C0187154 (IPSecPacketIsContextRcvPass1.c)
 *     IPsecFillPkt5Tuple @ 0x1C0187754 (IPsecFillPkt5Tuple.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C018AEE0 (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C018B204 (WPP_SF_qdddd_ea_1C018B204.c)
 *     IPSecFireDiagEvent @ 0x1C018C5F0 (IPSecFireDiagEvent.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0235248 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall WfpProcessInTransportStackIndication(
        unsigned int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        _DWORD *a6,
        unsigned int **a7,
        int a8,
        char a9,
        int a10,
        int a11,
        int a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        KSPIN_LOCK *a17,
        _BYTE *a18)
{
  unsigned int v18; // r14d
  __int64 v19; // r12
  int v20; // esi
  __int64 v21; // r15
  char v22; // bl
  __int64 v23; // rax
  unsigned int v24; // edx
  __int64 v25; // rdi
  __int64 v26; // rdi
  PSLIST_ENTRY v27; // r13
  __int64 v28; // rdi
  _QWORD *v29; // rcx
  _QWORD *v30; // rdi
  int v31; // r13d
  unsigned __int16 v32; // ax
  unsigned __int64 v33; // rdx
  unsigned int v34; // ecx
  int v35; // eax
  _QWORD *v36; // rcx
  int v37; // edi
  int v38; // r15d
  int v39; // eax
  unsigned int v40; // r13d
  int v41; // ecx
  int ThreadObjectCompartmentId; // esi
  KIRQL v43; // r14
  _QWORD **v44; // rcx
  _QWORD *v45; // rax
  KIRQL v46; // r14
  _QWORD *v47; // rax
  volatile signed __int32 *v48; // rsi
  bool v49; // cc
  int v50; // esi
  KIRQL v51; // r14
  _QWORD **v52; // rcx
  _QWORD *v53; // rax
  _QWORD *v54; // rdi
  KIRQL v55; // r14
  _QWORD *v56; // rax
  volatile signed __int32 *v57; // rsi
  PKSPIN_LOCK v58; // r14
  unsigned int v59; // r13d
  int v60; // esi
  unsigned int v61; // edi
  __int64 v62; // r9
  __int64 v63; // rax
  __int64 v64; // r15
  __int64 v65; // rdi
  int v66; // edi
  int v67; // r9d
  int v68; // esi
  unsigned __int16 v69; // r15
  int v70; // edi
  int v71; // ecx
  bool v72; // zf
  PKSPIN_LOCK v73; // rsi
  char v74; // r13
  int v75; // ecx
  bool v76; // r12
  int v77; // r15d
  unsigned int *v78; // rdi
  int v79; // ecx
  int v80; // r15d
  __int64 v81; // rdi
  int v82; // edi
  int v83; // r15d
  int v84; // edi
  PKSPIN_LOCK v85; // rax
  int v86; // eax
  __int64 v87; // rbx
  __int64 v88; // rdi
  char *v89; // rbx
  int v90; // edx
  _DWORD *v91; // rcx
  KSPIN_LOCK *v92; // rbx
  KSPIN_LOCK *v93; // rax
  __int64 v94; // rbx
  unsigned int v95; // eax
  _DWORD *v96; // rdi
  PKSPIN_LOCK v97; // rbx
  _BYTE *v98; // rbx
  _QWORD *v99; // rdi
  KSPIN_LOCK v100; // rcx
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 v103; // r8
  __int64 v104; // rbx
  int v106; // ecx
  int v107; // edi
  int v108; // r14d
  unsigned __int16 v109; // r15
  _QWORD *v110; // rax
  char v111; // r9
  unsigned __int32 v112; // ecx
  PKSPIN_LOCK v113; // rdi
  unsigned __int16 v114; // r15
  int v115; // r12d
  __int64 v116; // r15
  struct _NET_BUFFER *v117; // rcx
  int v118; // r15d
  __int64 v119; // rdx
  unsigned __int8 v120; // cl
  char v121; // r9
  unsigned __int32 v122; // ecx
  unsigned __int16 v123; // r14
  PKSPIN_LOCK v124; // r14
  __int64 v125; // rdx
  __int64 (__fastcall *v126)(__int64, __int64, __int64, __int64); // rax
  __int64 v127; // r8
  __int64 v128; // rcx
  __int64 v129; // rcx
  __int64 v130; // rax
  __int64 v131; // rax
  __int64 v132; // rdx
  __int64 v133; // r8
  __int64 v134; // r9
  __int64 v135; // rcx
  int v136; // eax
  __int64 v137; // rdi
  int v138; // ecx
  __int64 SAForTLShimEpoch; // rax
  __int64 v140; // rsi
  PNDIS_RW_LOCK_EX *v141; // rdi
  unsigned __int16 v142; // r15
  unsigned int v143; // r14d
  unsigned __int16 v144; // r12
  unsigned int v145; // esi
  int IsLayerEmpty; // eax
  int v147; // eax
  unsigned int ProfileIdFromPacketInbound; // eax
  PVOID DataBuffer; // rax
  int v150; // eax
  signed __int32 v151; // eax
  signed __int32 v152; // ett
  int v153; // eax
  _QWORD *v154; // rax
  unsigned __int16 v155; // r15
  __int64 v156; // rdi
  int v157; // eax
  unsigned __int8 v158; // al
  _DWORD *v159; // rdi
  __int64 v160; // rdx
  __int64 v161; // rcx
  int v162; // r15d
  __int64 v163; // rax
  int v164; // r8d
  _BYTE *v165; // rax
  unsigned int v166; // edi
  _DWORD **v167; // rax
  __int64 v168; // rdx
  _BYTE *v169; // rbx
  int v170; // ebx
  unsigned int v171; // eax
  int v172; // edi
  int v173; // edx
  __int64 v174; // rax
  __int64 v175; // r13
  __int64 v176; // r8
  __int64 inserted; // rax
  __int64 v178; // [rsp+28h] [rbp-128h]
  __int64 v179; // [rsp+30h] [rbp-120h]
  _QWORD *v180; // [rsp+38h] [rbp-118h]
  PSLIST_ENTRY v181; // [rsp+40h] [rbp-110h]
  PKSPIN_LOCK *p_SpinLock; // [rsp+48h] [rbp-108h]
  int v183; // [rsp+60h] [rbp-F0h]
  int v184; // [rsp+88h] [rbp-C8h]
  int v185; // [rsp+98h] [rbp-B8h]
  int v186; // [rsp+A0h] [rbp-B0h]
  unsigned __int16 v188; // [rsp+D8h] [rbp-78h] BYREF
  unsigned __int16 v189; // [rsp+E0h] [rbp-70h] BYREF
  unsigned int v190; // [rsp+E8h] [rbp-68h] BYREF
  unsigned int v191; // [rsp+ECh] [rbp-64h]
  int v192; // [rsp+F0h] [rbp-60h]
  int v193; // [rsp+F8h] [rbp-58h] BYREF
  __int64 v194; // [rsp+100h] [rbp-50h]
  int v195; // [rsp+108h] [rbp-48h]
  unsigned int v196; // [rsp+10Ch] [rbp-44h]
  PKSPIN_LOCK SpinLock; // [rsp+110h] [rbp-40h] BYREF
  _DWORD *v198; // [rsp+118h] [rbp-38h]
  int v199; // [rsp+120h] [rbp-30h]
  __int64 v200; // [rsp+128h] [rbp-28h]
  __int64 v201; // [rsp+130h] [rbp-20h] BYREF
  int v202; // [rsp+138h] [rbp-18h]
  __int64 v203; // [rsp+140h] [rbp-10h]
  __int64 v204; // [rsp+148h] [rbp-8h]
  KSPIN_LOCK *v205; // [rsp+150h] [rbp+0h]
  _BYTE *v206; // [rsp+158h] [rbp+8h] BYREF
  __int64 v207[2]; // [rsp+160h] [rbp+10h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+170h] [rbp+20h]
  int v209; // [rsp+178h] [rbp+28h] BYREF
  unsigned int **v210; // [rsp+180h] [rbp+30h]
  PKSPIN_LOCK v211; // [rsp+190h] [rbp+40h]
  int v212; // [rsp+198h] [rbp+48h] BYREF
  int v213; // [rsp+19Ch] [rbp+4Ch] BYREF
  int v214; // [rsp+1A0h] [rbp+50h]
  int v215; // [rsp+1A4h] [rbp+54h]
  __int64 EndpointHandle; // [rsp+1A8h] [rbp+58h]
  struct _LOCK_STATE_EX v217; // [rsp+1B0h] [rbp+60h] BYREF
  struct _LOCK_STATE_EX v218; // [rsp+1B4h] [rbp+64h] BYREF
  int v219; // [rsp+1B8h] [rbp+68h] BYREF
  int v220; // [rsp+1BCh] [rbp+6Ch] BYREF
  int v221; // [rsp+1C0h] [rbp+70h] BYREF
  PKSPIN_LOCK v222; // [rsp+1C8h] [rbp+78h] BYREF
  __int64 v223; // [rsp+1D0h] [rbp+80h] BYREF
  __int64 v224; // [rsp+1D8h] [rbp+88h] BYREF
  void *v225; // [rsp+1E0h] [rbp+90h] BYREF
  __int64 v226; // [rsp+1E8h] [rbp+98h] BYREF
  PKSPIN_LOCK v227; // [rsp+1F0h] [rbp+A0h] BYREF
  PKSPIN_LOCK v228; // [rsp+1F8h] [rbp+A8h] BYREF
  _BYTE *v229; // [rsp+200h] [rbp+B0h]
  _BYTE *v230; // [rsp+208h] [rbp+B8h]
  __int64 v231; // [rsp+210h] [rbp+C0h]
  _QWORD v232[10]; // [rsp+220h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v233; // [rsp+270h] [rbp+120h] BYREF
  struct _KLOCK_QUEUE_HANDLE v234; // [rsp+288h] [rbp+138h] BYREF
  struct _KLOCK_QUEUE_HANDLE v235; // [rsp+2A0h] [rbp+150h] BYREF
  struct _KLOCK_QUEUE_HANDLE v236; // [rsp+2B8h] [rbp+168h] BYREF
  struct _KLOCK_QUEUE_HANDLE v237; // [rsp+2D0h] [rbp+180h] BYREF
  struct _KLOCK_QUEUE_HANDLE v238; // [rsp+2E8h] [rbp+198h] BYREF
  struct _KLOCK_QUEUE_HANDLE v239; // [rsp+300h] [rbp+1B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+318h] [rbp+1C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v241; // [rsp+330h] [rbp+1E0h] BYREF
  _QWORD v242[7]; // [rsp+348h] [rbp+1F8h] BYREF
  _QWORD v243[8]; // [rsp+380h] [rbp+230h] BYREF
  _BYTE v244[64]; // [rsp+3C0h] [rbp+270h] BYREF
  char v245[8]; // [rsp+400h] [rbp+2B0h] BYREF
  char Storage[8]; // [rsp+408h] [rbp+2B8h] BYREF
  int v247[4]; // [rsp+410h] [rbp+2C0h] BYREF
  __int64 v248; // [rsp+420h] [rbp+2D0h]
  char v249; // [rsp+42Ch] [rbp+2DCh]
  int v250; // [rsp+4D8h] [rbp+388h]

  v18 = a1;
  v19 = a15;
  v20 = a11;
  v194 = a5;
  v198 = a6;
  v210 = a7;
  v250 = a10 - a12;
  v191 = a1;
  v193 = a12;
  v231 = a14;
  v201 = 0LL;
  v189 = a4;
  v207[0] = 0LL;
  v21 = 0LL;
  v22 = *(_BYTE *)(a13 + 17);
  v23 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  v230 = a18;
  v188 = a3;
  v204 = a13;
  v24 = *(_DWORD *)gRemoteEndpointLookasideList;
  v25 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
  v199 = a11;
  v203 = a15;
  v205 = a17;
  v229 = 0LL;
  v190 = 1;
  v202 = 0;
  v215 = 1;
  EndpointHandle = 0LL;
  v195 = 0;
  v200 = 0LL;
  v211 = a17;
  v206 = 0LL;
  SpinLock = 0LL;
  if ( (unsigned int)v23 >= v24 )
    v23 = v24 - 1;
  v26 = *(_QWORD *)(v25 + 8 * v23);
  if ( !*(_BYTE *)(v26 + 112) )
    PplpLazyInitializeLookasideList((__int64)gRemoteEndpointLookasideList, v26);
  ++*(_DWORD *)(v26 + 20);
  ListEntry = ExpInterlockedPopEntrySList((PSLIST_HEADER)v26);
  v27 = ListEntry;
  if ( !ListEntry )
  {
    v125 = *(unsigned int *)(v26 + 44);
    v126 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v26 + 48);
    v127 = *(unsigned int *)(v26 + 40);
    v128 = *(unsigned int *)(v26 + 36);
    ++*(_DWORD *)(v26 + 24);
    ListEntry = (PSLIST_ENTRY)v126(v128, v125, v127, v26);
    v27 = ListEntry;
    if ( !ListEntry )
    {
      v131 = WfpReportSysErrorAsNtStatus(v129, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      if ( v131 )
      {
        WfpReportError(v131, "WfpAllocateFromPerProcessorLookasideList");
        v190 = 0;
        goto LABEL_178;
      }
    }
  }
  KeInitializeSpinLock((PKSPIN_LOCK)v27);
  v28 = 0LL;
  *((_DWORD *)&v27->Next + 2) = 0;
  v29 = (_QWORD *)WfpNblInfoGet(a15);
  if ( v29 && v29 != MmBadPointer )
    v28 = v29[3];
  if ( v18 == 258
    && v28
    && (unsigned int)IPSecIsInboundContextTunnel(v28)
    && (unsigned __int8)IPSecPacketIsContextRcvPass1(a15, v132, v133, v134) )
  {
    v136 = *(_DWORD *)(v28 + 480);
    if ( v136 == 4 || v136 == 41 )
    {
      v18 = *(_DWORD *)(v28 + 480);
      v191 = v18;
    }
    else
    {
      v137 = WfpReportSysErrorAsNtStatus(v135, "IPsecRestoreTransProtoForInboundPkt", 3224764421LL);
      if ( v137 )
      {
        memset(v244, 0, sizeof(v244));
        IPsecFillPkt5Tuple(v138, a2, v188, v189, v194, (__int64)v198, (__int64)v244);
        IPSecFireDiagEvent((unsigned int)v244, 0, 0, 1, 0, v137, a15);
      }
      if ( (int)v137 < 0 )
      {
        v190 = 0;
        goto LABEL_178;
      }
    }
  }
  if ( gPortDbg && (v188 == 0xFFFF || v189 == 0xFFFF) )
    __debugbreak();
  v30 = 0LL;
  v31 = 0;
  v192 = 0;
  if ( *(_DWORD *)(v194 + 24) == 3 && v18 == 17 )
  {
    v32 = __ROL2__(v188, 8);
    v33 = (unsigned __int64)v32 >> 5;
    v34 = v32 & 0x1F;
    v35 = ExemptUDPPortRangeMap[v33];
    if ( _bittest(&v35, v34) )
    {
      v192 = 1;
      goto LABEL_295;
    }
  }
  if ( !a15 )
    goto LABEL_19;
  v213 = 0;
  v212 = 0;
  v192 = 0;
  v36 = (_QWORD *)WfpNblInfoGet(a15);
  if ( v36 )
  {
    if ( v36 != MmBadPointer )
    {
      v33 = v36[3];
      if ( v33 )
      {
        SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a15, v33, 0LL);
        v140 = SAForTLShimEpoch;
        if ( SAForTLShimEpoch )
        {
          v141 = (PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984);
          WfpAcquireFastReadLock(SAForTLShimEpoch + 984, &v218);
          v142 = *(_WORD *)(v140 + 992);
          v143 = *(_DWORD *)(v140 + 996);
          v144 = *(_WORD *)(v140 + 1000);
          v145 = *(_DWORD *)(v140 + 1004);
          WfpReleaseFastWriteLock(v141, &v218);
          if ( !v143 || !v145 || !(unsigned int)KfdGetLayerCacheEpoch(v142, &v213) )
            goto LABEL_316;
          if ( v143 != v213 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_81f9de07f0833df5f78fe8f2ae7dc87f_Traceguids,
                v143,
                v213);
            }
            goto LABEL_308;
          }
          if ( (unsigned int)KfdGetLayerCacheEpoch(v144, &v212) )
          {
            if ( v145 != v212 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  11LL,
                  &WPP_81f9de07f0833df5f78fe8f2ae7dc87f_Traceguids,
                  v145,
                  v212);
                v19 = v203;
                v21 = 0LL;
                v20 = v199;
                v192 = 0;
LABEL_19:
                v37 = gIPSecRequireSecurityConnectionCount;
                if ( a2 == 2 )
                {
                  if ( (unsigned int)KfdIsLayerEmpty(12LL) )
                  {
                    if ( (unsigned int)KfdIsLayerEmpty(78LL) )
                    {
                      if ( (unsigned int)KfdIsLayerEmpty(44LL) )
                      {
                        IsLayerEmpty = KfdIsLayerEmpty(52LL);
                        if ( IsLayerEmpty
                          && (unsigned int)KfdIsLayerEmpty(24LL)
                          && (unsigned int)KfdIsLayerEmpty(70LL)
                          && (*(_DWORD *)(v19 + 136) & 0x400000) == 0
                          && !v37 )
                        {
                          v31 = 1;
LABEL_331:
                          v192 = v31;
                        }
                      }
                    }
                  }
                }
                else if ( (unsigned int)KfdIsLayerEmpty(14LL) )
                {
                  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
                  {
                    if ( (unsigned int)KfdIsLayerEmpty(46LL) )
                    {
                      v147 = KfdIsLayerEmpty(54LL);
                      if ( v147
                        && (unsigned int)KfdIsLayerEmpty(26LL)
                        && (unsigned int)KfdIsLayerEmpty(71LL)
                        && (*(_DWORD *)(v19 + 136) & 0x400000) == 0 )
                      {
                        if ( !v37 )
                          v31 = 1;
                        goto LABEL_331;
                      }
                    }
                  }
                }
                v30 = 0LL;
                if ( !v31 )
                  goto LABEL_23;
                goto LABEL_295;
              }
LABEL_308:
              v19 = v203;
              v21 = 0LL;
              v20 = v199;
              v192 = 0;
              goto LABEL_19;
            }
            v21 = v200;
            v31 = 1;
            v192 = 1;
          }
          else
          {
LABEL_316:
            v21 = 0LL;
          }
          v19 = v203;
          v30 = 0LL;
        }
        v20 = v199;
      }
    }
  }
  if ( !v31 )
    goto LABEL_19;
LABEL_295:
  if ( (*(_BYTE *)(v204 + 16) & 0x10) == 0 )
  {
    v59 = v191;
    goto LABEL_297;
  }
LABEL_23:
  v196 = 0;
  if ( v210[5][5] == 131 )
  {
    if ( !v19 )
      goto LABEL_76;
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v210, (__int64)v210, v19);
  }
  else
  {
    if ( v19 )
    {
      v38 = *(_DWORD *)(v19 + 272);
      v39 = 0;
      v214 = 0;
      v40 = 0;
      v196 = 0;
      v41 = 0;
      if ( !v38 )
        goto LABEL_73;
      ThreadObjectCompartmentId = **v210;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v43 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01E8550);
      if ( !KeTestSpinLock(&qword_1C01E8548) )
      {
        _InterlockedDecrement(&dword_1C01E8550);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E8548, &v233);
        _InterlockedIncrement(&dword_1C01E8550);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v233);
      }
      v44 = (_QWORD **)(qword_1C01E8540 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01E853C - 1)));
      v45 = *v44;
      if ( *v44 != v44 )
      {
        do
        {
          v30 = v45 - 6;
          if ( *((_DWORD *)v45 - 12) == ThreadObjectCompartmentId )
          {
            _InterlockedIncrement((volatile signed __int32 *)v30 + 8);
            goto LABEL_33;
          }
          v45 = (_QWORD *)*v45;
        }
        while ( v45 != v44 );
        v30 = 0LL;
      }
LABEL_33:
      _InterlockedDecrement(&dword_1C01E8550);
      KeLowerIrql(v43);
      if ( v30 )
      {
        v46 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v30 + 38);
        if ( !KeTestSpinLock(v30 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v30 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v30 + 18, &v234);
          _InterlockedIncrement((volatile signed __int32 *)v30 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v234);
        }
        v47 = (_QWORD *)v30[20];
        if ( v47 == v30 + 20 )
        {
LABEL_336:
          v48 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v48 = (volatile signed __int32 *)(v47 - 21);
            if ( *((_DWORD *)v47 - 40) == v38 )
              break;
            v47 = (_QWORD *)*v47;
            if ( v47 == v30 + 20 )
              goto LABEL_336;
          }
          _InterlockedIncrement(v48 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v30 + 38);
        KeLowerIrql(v46);
        if ( *((int *)v30 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v30 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v30[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v30);
        if ( v48 )
        {
          v49 = *((_DWORD *)v48 + 36) <= 0;
          v196 = *((_DWORD *)v48 + 12);
          v214 = 1;
          if ( v49 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v48 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v48 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v48);
        }
      }
      v50 = **v210;
      if ( !v50 )
        v50 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v51 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01ED790);
      if ( !KeTestSpinLock(&qword_1C01ED788) )
      {
        _InterlockedDecrement(&dword_1C01ED790);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01ED788, &v235);
        _InterlockedIncrement(&dword_1C01ED790);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v235);
      }
      v52 = (_QWORD **)(qword_1C01ED780 + 16LL * (v50 & (unsigned int)(dword_1C01ED77C - 1)));
      v53 = *v52;
      if ( *v52 == v52 )
      {
LABEL_340:
        v54 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v54 = v53 - 6;
          if ( *((_DWORD *)v53 - 12) == v50 )
            break;
          v53 = (_QWORD *)*v53;
          if ( v53 == v52 )
            goto LABEL_340;
        }
        _InterlockedIncrement((volatile signed __int32 *)v54 + 8);
      }
      _InterlockedDecrement(&dword_1C01ED790);
      KeLowerIrql(v51);
      if ( !v54 )
        goto LABEL_278;
      v55 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v54 + 38);
      if ( !KeTestSpinLock(v54 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v54 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v54 + 18, &v236);
        _InterlockedIncrement((volatile signed __int32 *)v54 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v236);
      }
      v56 = (_QWORD *)v54[20];
      if ( v56 == v54 + 20 )
      {
LABEL_61:
        v57 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v57 = (volatile signed __int32 *)(v56 - 21);
          if ( *((_DWORD *)v56 - 40) == v38 )
            break;
          v56 = (_QWORD *)*v56;
          if ( v56 == v54 + 20 )
            goto LABEL_61;
        }
        _InterlockedIncrement(v57 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v54 + 38);
      KeLowerIrql(v55);
      if ( *((int *)v54 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v54 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v54[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v54);
      if ( v57 )
      {
        v41 = 1;
        v40 = *((_DWORD *)v57 + 12);
        if ( *((int *)v57 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v57 + 36, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v57 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v57);
          v41 = 1;
        }
      }
      else
      {
LABEL_278:
        v41 = 0;
      }
      v39 = v214;
      if ( v214 )
      {
        if ( !v41 )
          goto LABEL_74;
      }
      else if ( v41 )
      {
        v196 = v40;
        goto LABEL_345;
      }
      if ( v196 >= v40 )
LABEL_73:
        v196 = v40;
LABEL_74:
      if ( v39 )
      {
LABEL_75:
        v21 = v200;
        v20 = v199;
        goto LABEL_76;
      }
LABEL_345:
      if ( !v41 )
        v196 = *((_DWORD *)v210 + 12);
      goto LABEL_75;
    }
    ProfileIdFromPacketInbound = *((_DWORD *)v210 + 12);
  }
  v196 = ProfileIdFromPacketInbound;
LABEL_76:
  v58 = v211;
  v59 = v191;
  if ( v211 && (v211[4] & 0x10) != 0 )
  {
    v130 = WfpPreprocessInboundTransportIndication(v19, v191, v20, v250, (__int64)&v193, (__int64)&v188, (__int64)&v189);
    v200 = v130;
    v21 = v130;
    if ( !v130 )
      goto LABEL_350;
    v19 = v130;
    v203 = v130;
  }
  v33 = v194;
  v60 = v193;
  if ( (unsigned int)(*(_DWORD *)(v194 + 24) - 1) > 1 && !v21 )
  {
    v61 = v193 + v250;
    NetioRetreatNetBufferList(v19, (unsigned int)(v193 + v250), 0LL);
    LOBYTE(v62) = 1;
    v63 = NetioAllocateAndReferenceCloneNetBufferListEx(v19, WfpShimCloneNblComplete, 0LL, v62);
    v200 = v63;
    v64 = v63;
    if ( v63 )
    {
      NetioAdvanceNetBufferList(v63, v61);
      if ( (*(_DWORD *)(v19 + 136) & 0x2000000) != 0 )
        *(_DWORD *)(v64 + 136) |= 0x2000000u;
      if ( (*(_DWORD *)(v19 + 136) & 0x100000) != 0 )
        *(_DWORD *)(v64 + 136) |= 0x100000u;
      if ( (*(_DWORD *)(v19 + 136) & 0x1000000) != 0 )
        *(_DWORD *)(v64 + 136) |= 0x1000000u;
    }
    NetioAdvanceNetBufferList(v19, v61);
    if ( !v64 )
      goto LABEL_350;
    v33 = v194;
    v19 = v64;
    v203 = v64;
  }
  v65 = v204;
  if ( (*(_BYTE *)(v204 + 16) & 0x10) != 0 && v58 && (v58[4] & 0x10) != 0 )
  {
    v69 = a2;
    ProcessIcmpErrorClassify(a2, (_DWORD)v58, v204, v19, v250, v60, (__int64)&v190);
    goto LABEL_298;
  }
  if ( !v192 )
  {
    if ( !v58 || (v58[4] & 0x200) != 0 )
    {
LABEL_93:
      v66 = *(_DWORD *)(v65 + 40);
      v67 = 418049;
      v68 = *(_DWORD *)(v33 + 24);
      if ( v59 == 6 && (!v58 || (v58[4] & 0x10) == 0) )
      {
        v69 = a2;
LABEL_101:
        v70 = v202;
LABEL_102:
        p_SpinLock = &SpinLock;
        v229 = v206;
        v181 = ListEntry;
        v180 = &v206;
        HIDWORD(v179) = HIDWORD(v58);
        LOWORD(v178) = v189;
        WfpUpdateConnectionContext((void *)v69, v59, v194, (struct _LOCK_STATE_EX *)v188, v198, v178);
        if ( v58 )
        {
          if ( *((_DWORD *)v58 + 6) != 6 || (v150 = *((_DWORD *)v58 + 8), (v150 & 0x10) != 0) )
          {
            if ( v206 )
              v207[0] = (__int64)(v206 + 328);
          }
          else
          {
            if ( (v150 & 0x1000) == 0 )
            {
              KeAcquireInStackQueuedSpinLock(v58, &v237);
              while ( *((_DWORD *)v58 + 2) )
                ;
              _m_prefetchw(v58 + 4);
              v151 = *((_DWORD *)v58 + 8);
              do
              {
                v152 = v151;
                v151 = _InterlockedCompareExchange((volatile signed __int32 *)v58 + 8, v151 | 0x1000, v151);
              }
              while ( v152 != v151 );
              v58 = v211;
              if ( (v151 & 0x1000) == 0 )
                WfpAleInitializeEpochContext(v69, v59, 0, 0, 0, (__int64)(v211 + 41));
              KeReleaseInStackQueuedSpinLock(&v237);
            }
            v207[0] = (__int64)(v58 + 41);
          }
        }
        v71 = 14;
        if ( v69 == 2 )
          LOWORD(v71) = 12;
        v72 = (*(_DWORD *)(v19 + 136) & 0x2000000) == 0;
        v192 = v71;
        if ( !v72 )
        {
          v215 = 0;
          if ( (v22 & 8) != 0 )
          {
            v190 = 0;
            v73 = SpinLock;
            goto LABEL_165;
          }
        }
        v73 = SpinLock;
        if ( SpinLock && (SpinLock[4] & 0x40000000) != 0 || v58 && (v58[4] & 0x40000000) != 0 )
        {
          v190 = 0;
LABEL_400:
          v94 = v194;
          goto LABEL_163;
        }
        if ( v70 )
          goto LABEL_218;
        if ( v59 != 6 )
          goto LABEL_508;
        if ( !SpinLock )
          goto LABEL_218;
        if ( (SpinLock[4] & 0x10) != 0 )
        {
LABEL_508:
          if ( *((_BYTE *)SpinLock + 618) )
            goto LABEL_116;
          if ( *((_DWORD *)SpinLock + 6) == 6 )
          {
            v153 = *((_DWORD *)SpinLock + 8);
            if ( (v153 & 0x10) == 0 && (v153 & 0x1000) == 0 )
              goto LABEL_116;
          }
          v113 = SpinLock + 41;
          v222 = SpinLock + 41;
          if ( SpinLock == (PKSPIN_LOCK)-328LL )
            goto LABEL_116;
        }
        else
        {
          WfpAleGetEpochContext(SpinLock, v33, &v222);
          v113 = v222;
          if ( !v222 )
            goto LABEL_116;
        }
        v114 = *((_WORD *)v113 + 36);
        if ( ((v114 - 44) & 0xFFF9) == 0 )
        {
          KfdGetLayerCacheEpoch(v114, &v219);
          if ( (unsigned int)KfdIsLayerEmpty(v114) || v219 == *((_DWORD *)v113 + 12) )
          {
            v70 = v202;
LABEL_218:
            v74 = 0;
            if ( v70 )
              goto LABEL_127;
            v75 = v195;
LABEL_117:
            if ( !v73 )
              goto LABEL_225;
            if ( (*((_DWORD *)v73 + 9) & 0x80000) != 0 )
            {
              v74 = 1;
              v195 = v75 | 0x200;
              _InterlockedAnd((volatile signed __int32 *)v73 + 9, 0xFFF7FFFF);
              v58 = v211;
              v73 = SpinLock;
            }
            if ( (v73[4] & 0x100000) != 0
              || !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v207[0] + 72), &v209) )
            {
              goto LABEL_225;
            }
            v76 = 0;
            v77 = v209;
            v78 = v210[2];
            if ( (v73[37] & 1) == 0 )
            {
LABEL_123:
              v74 = 1;
              v19 = v203;
              v79 = v195 | 2;
              v195 |= 2u;
LABEL_124:
              if ( v206 && (v206[500] & 4) != 0 )
              {
                v74 = 1;
                v195 = v79 | 0x100;
              }
LABEL_127:
              if ( v73 )
              {
                if ( v73[39] )
                {
                  v155 = v192;
                  v223 = TlShimLookupLayerCache(v73, (unsigned __int16)v192, v196);
                  v156 = v223;
                  if ( v223 )
                  {
                    KfdGetLayerCacheEpoch(v155, v207[0] + 16);
                    if ( *(_DWORD *)(v207[0] + 16) == *(_DWORD *)(v156 + 44) )
                    {
                      v80 = v193;
                      if ( (unsigned __int8)TlShimDirectClassify(
                                              (_DWORD)v73,
                                              a2,
                                              v156,
                                              v191,
                                              v188,
                                              v189,
                                              v204,
                                              0LL,
                                              v193,
                                              v74,
                                              0,
                                              (__int64)&v190) )
                      {
                        *(_DWORD *)(v19 + 136) |= 0x2000000u;
                        TlShimReleaseLayerCache(&v223);
                        v157 = IsActionDrop(v190);
                        v59 = v191;
                        if ( v157 )
                          goto LABEL_399;
                        goto LABEL_135;
                      }
                      TlShimPurgeLayerCache(v73, v156);
                      TlShimReleaseLayerCache(&v223);
LABEL_130:
                      v81 = v207[0];
                      if ( (*(_DWORD *)(v19 + 136) & 0x2000000) != 0 )
                      {
                        v82 = 0;
                        goto LABEL_133;
                      }
                      if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v192) )
                      {
                        v82 = 0;
                        goto LABEL_133;
                      }
                      if ( v81 )
                      {
                        v158 = KfdCheckClassifyNeededAndUpdateEpoch((unsigned __int16)v192, v81 + 16);
                        v82 = v158;
                        if ( !v158 )
                          goto LABEL_133;
                      }
                      else
                      {
                        v82 = 1;
                      }
                      EndpointHandle = WfpAleQueryEndpointHandle(v205);
LABEL_133:
                      *(_DWORD *)(v19 + 136) |= 0x2000000u;
                      if ( !v82 )
                      {
                        v59 = v191;
LABEL_135:
                        v83 = a8;
                        goto LABEL_136;
                      }
                      if ( !(unsigned __int8)WfpShimGetStorageForClassifyValues(&v226, &v225, 0LL, 0LL) )
                      {
                        v59 = v191;
                        v69 = a2;
                        v190 = 0;
                        goto LABEL_400;
                      }
                      v159 = v225;
                      memset(v225, 0, 0x250uLL);
                      *v159 |= 4u;
                      v159[10] = v250;
                      *v159 |= 0x400u;
                      v159[11] = v80;
                      if ( v58 )
                      {
                        if ( v206 || *((_DWORD *)v58 + 6) == 6 && (v58[4] & 0x10) == 0 )
                        {
                          *v159 |= 0x40u;
                          v159[1] |= 1u;
                        }
                        if ( *((_DWORD *)v58 + 172) == 1 )
                          v159[1] |= 0x80000u;
                      }
                      *v159 |= 0x880u;
                      v160 = v194;
                      v161 = v204;
                      v159[20] = ***(_DWORD ***)(v194 + 8);
                      v159[70] = *(_DWORD *)(v161 + 20);
                      *((_QWORD *)v159 + 50) = *(_QWORD *)(*(_QWORD *)(v161 + 56) + 16LL);
                      v162 = a9 != 0;
                      if ( v74 == 1 )
                      {
                        v162 |= 0x100u;
                        *v159 |= 0x400000u;
                      }
                      if ( v58 && (v58[4] & 0x10) != 0 )
                        v162 |= 0x10u;
                      v163 = EndpointHandle;
                      if ( EndpointHandle )
                      {
                        *v159 |= 0x8000u;
                        *((_QWORD *)v159 + 14) = v163;
                      }
                      v59 = v191;
                      if ( a2 == 2 )
                      {
                        if ( v191 != 1 )
                          goto LABEL_433;
                        if ( BYTE4(v201) > 0x12u )
                          goto LABEL_433;
                        v164 = 418049;
                        if ( !_bittest(&v164, BYTE4(v201)) )
                          goto LABEL_433;
                      }
                      else if ( a2 != 23 || v191 != 58 || (unsigned __int8)(BYTE4(v201) + 0x80) > 1u )
                      {
LABEL_433:
                        if ( v58 )
                        {
                          v224 = 0LL;
                          if ( !v206 || (unsigned __int8)(v206[618] - 1) > 1u )
                          {
                            if ( !KfdAleAcquireFlowHandleForFlow(v58, v206, &v224) )
                            {
                              *v159 |= 2u;
                              *((_QWORD *)v159 + 4) = v224;
                              KfdAleReleaseFlowHandleForFlow(v58);
                            }
                            v160 = v194;
                          }
                          v165 = v206;
                          if ( v206 )
                          {
                            if ( v206[501] == 1 )
                              v159[1] |= 0x40u;
                            if ( v165[501] == 2 )
                              v159[1] |= 0x80u;
                          }
                        }
                        v184 = v162;
                        v83 = a8;
                        v190 = ProcessInboundTransportLayerClassify(
                                 (unsigned __int16)v192,
                                 (_DWORD)v73,
                                 v59,
                                 v188,
                                 v189,
                                 (__int64)&v201,
                                 v160,
                                 (__int64)v198,
                                 v196,
                                 *((_DWORD *)v210 + 2),
                                 a8,
                                 v210[5][5],
                                 v210[5][6],
                                 v226,
                                 (__int64)v159,
                                 v19,
                                 v207[0],
                                 v184);
                        v166 = v190;
                        WfpShimReturnStorageForClassifyValues(&v226, &v225, 0LL, 0LL);
                        if ( (unsigned int)IsActionDrop(v166) )
                          goto LABEL_399;
LABEL_136:
                        v84 = 0;
                        if ( (unsigned int)KfdIsLayerEmpty(78LL) )
                        {
                          v190 = 1;
                          goto LABEL_146;
                        }
                        memset(v232, 0, sizeof(v232));
                        v232[2] = v73;
                        LODWORD(v232[8]) = 1;
                        v232[3] = v204;
                        LODWORD(v232[6]) = v59;
                        v232[1] = *(_QWORD *)(v204 + 8);
                        LOWORD(v232[0]) = 78;
                        LOWORD(v232[5]) = a2;
                        WORD1(v232[5]) = v188;
                        WORD2(v232[5]) = v189;
                        if ( v73 )
                        {
                          if ( *((_DWORD *)v73 + 6) != 6 || (v85 = v73, (v73[4] & 0x10) != 0) )
                            v85 = (PKSPIN_LOCK)v73[63];
                          if ( v85 && *((_DWORD *)v85 + 172) == 1 )
                            LODWORD(v232[8]) = 3;
                        }
                        v86 = KfdClassify2(v232, v247);
                        if ( v86 )
                        {
                          if ( v86 >= 0 )
                          {
LABEL_144:
                            if ( v247[0] != 4097 )
                              goto LABEL_145;
                          }
                        }
                        else
                        {
                          if ( v247[0] != 4097 )
                          {
                            v84 = 1;
                            goto LABEL_144;
                          }
                          v84 = 2 * (v249 & 1);
                        }
                        WfpAcquireSpinLock(&gWfpAudit, &v239);
                        memset(&dword_1C01F3F68, 0, 0x308uLL);
                        dword_1C01F3F68 = 1;
                        qword_1C01F4070 = LOWORD(v232[0]);
                        qword_1C01F4080 = v248 & 0xFFFFFFFFFFFFLL;
                        dword_1C01F4088 = 5152;
                        word_1C01F40C0 = 16;
                        byte_1C01F4228 = 1;
                        if ( LOWORD(v232[0]) == 78 )
                        {
                          MarshalInTransportLayerAuditV2(v232, &dword_1C01F3F68);
                        }
                        else if ( LOWORD(v232[0]) == 79 )
                        {
                          MarshalOutTransportLayerAuditV2(v232, &dword_1C01F3F68);
                        }
                        KfdAuditEvent(&dword_1C01F3F68);
                        KfdDiagnoseEvent(&dword_1C01F3F68);
                        if ( gWfpPerProContext )
                        {
                          v167 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                          if ( **v167 == 4 )
                            **v167 = 0;
                        }
                        KeReleaseInStackQueuedSpinLock(&v239);
LABEL_145:
                        v190 = v84;
                        if ( v84 != 1 )
                        {
LABEL_399:
                          v69 = a2;
                          *(_BYTE *)(v204 + 17) = v22 | 8;
                          goto LABEL_400;
                        }
LABEL_146:
                        if ( v202 )
                        {
                          v69 = a2;
                        }
                        else
                        {
                          v87 = EndpointHandle;
                          if ( !EndpointHandle )
                          {
                            if ( v205 )
                            {
                              v88 = 384LL
                                  * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
                              v89 = (char *)endpointHandleTable + v88;
                              KeAcquireInStackQueuedSpinLock(
                                (PKSPIN_LOCK)((char *)endpointHandleTable + v88 + 64),
                                &LockHandle);
                              v90 = 0;
                              if ( *((int *)v89 + 18) >= 0 )
                              {
                                v91 = v89 + 128;
                                do
                                {
                                  while ( *v91 )
                                    ;
                                  ++v90;
                                  v91 += 16;
                                }
                                while ( v90 <= *((_DWORD *)v89 + 18) );
                              }
                              v92 = v205;
                              if ( !_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)v205 + 68,
                                      *(_QWORD *)((char *)endpointHandleTable + v88 + 424),
                                      0LL) )
                              {
                                *(_QWORD *)((char *)endpointHandleTable + v88 + 424) += *(unsigned int *)endpointHandleTable;
                                v92[67] = v92[68];
                                WfpHashtableInsert((char *)endpointHandleTable + v88 + 384, v92 + 65);
                                WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v88 + 384));
                                EndpointHandle = (__int64)(v92 + 13);
                                WfpAleIncrementWaitRefEx(v92 + 13, 1LL);
                              }
                              KeReleaseInStackQueuedSpinLock(&LockHandle);
                              v87 = v92[68];
                              v58 = v211;
                              v73 = SpinLock;
                            }
                            else
                            {
                              v87 = 0LL;
                            }
                          }
                          if ( v59 != 6 || v58 && (v58[4] & 0x10) != 0 )
                          {
                            v228 = v58;
                            memset(&v243[1], 0, 0x30uLL);
                            v93 = v73;
                            if ( *((_BYTE *)v73 + 618) == 2 )
                              v93 = 0LL;
                            v227 = v93;
                            v186 = *((_DWORD *)v73 + 66);
                            v185 = v83;
                            v69 = a2;
                            v243[0] = v87;
                            v94 = v194;
                            v220 = 0;
                            v95 = ProcessALEForTransportPacket(
                                    (unsigned int)&v228,
                                    v59,
                                    a2,
                                    v188,
                                    v189,
                                    (__int64)&v201,
                                    (__int64)&v220,
                                    v194,
                                    (_DWORD)v198,
                                    v204,
                                    0LL,
                                    0LL,
                                    v19,
                                    a16,
                                    1,
                                    a9,
                                    1,
                                    v250,
                                    v193,
                                    v185,
                                    v186,
                                    (__int64)v73,
                                    (__int64)v243,
                                    v195,
                                    (__int64)&v227,
                                    (__int64)v207);
                            if ( v227 )
                              v73 = v227;
                            SpinLock = v73;
                            if ( v95 == 1 )
                            {
                              v33 = *((unsigned int *)v228 + 8);
                              if ( (v33 & 0x10) == 0 && (v73[21] & 1) == 0 )
                                *(_DWORD *)(v19 + 136) |= 0x100000u;
                            }
                            v190 = v95;
                            if ( v95 != 1 )
                            {
LABEL_163:
                              if ( !v215 )
                                goto LABEL_165;
                              goto LABEL_164;
                            }
LABEL_198:
                            if ( v73 && (v73[4] & 0x100000) != 0 )
                            {
                              _InterlockedOr((volatile signed __int32 *)v73 + 9, 0x400000u);
                              v73 = SpinLock;
                            }
                            if ( v207[0] )
                            {
                              v107 = *(_DWORD *)(v207[0] + 16);
                              v108 = *(_DWORD *)(v207[0] + 48);
                              v109 = *(_WORD *)(v207[0] + 72);
                              v110 = (_QWORD *)WfpNblInfoGet(v19);
                              if ( v110 )
                              {
                                if ( v110 != MmBadPointer )
                                {
                                  v33 = v110[3];
                                  if ( v33 )
                                  {
                                    v174 = IPsecGetSAForTLShimEpoch(v19, v33, 0LL);
                                    v175 = v174;
                                    if ( v174 )
                                    {
                                      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(v174 + 984), &v217);
                                      *(_WORD *)(v175 + 1000) = v192;
                                      *(_WORD *)(v175 + 992) = v109;
                                      *(_DWORD *)(v175 + 996) = v108;
                                      *(_DWORD *)(v175 + 1004) = v107;
                                      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v175 + 984), &v217);
                                      v33 = (unsigned __int64)WPP_GLOBAL_Control;
                                      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                                      {
                                        LODWORD(v180) = v107;
                                        LODWORD(v179) = (unsigned __int16)v192;
                                        WPP_SF_qdddd(
                                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                                          WPP_GLOBAL_Control,
                                          v176,
                                          v175,
                                          v109,
                                          v108,
                                          v179,
                                          v180,
                                          v181,
                                          p_SpinLock);
                                      }
                                      v94 = v194;
                                    }
                                    v59 = v191;
                                  }
                                }
                              }
                              v69 = a2;
                            }
                            goto LABEL_163;
                          }
                          memset(&v242[1], 0, 0x30uLL);
                          v242[0] = v87;
                          v169 = v230;
                          if ( v230 && *v230 )
                          {
                            v170 = v193;
                            v171 = 1;
                            v172 = v204;
                            v69 = a2;
                          }
                          else
                          {
                            v172 = v204;
                            if ( v204 == v231
                              && v205
                              && (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(v205, v168, v231) )
                            {
                              v69 = a2;
                              v171 = 1;
                              *v169 = 1;
                              v170 = v193;
                            }
                            else
                            {
                              v170 = v193;
                              v173 = 41;
                              if ( a2 == 2 )
                                v173 = 0;
                              v183 = v83;
                              v69 = a2;
                              v171 = ProcessAleForTcpFastPath(
                                       (_DWORD)v58,
                                       v173,
                                       a2,
                                       v194,
                                       (__int64)v198,
                                       v188,
                                       v189,
                                       0,
                                       0,
                                       v250,
                                       v193,
                                       (__int64)v210,
                                       v183,
                                       0LL,
                                       v19,
                                       (__int64)v242,
                                       v195,
                                       a9,
                                       (__int64)v207);
                            }
                          }
                          v190 = v171;
                          if ( v58 && !(unsigned int)IsActionDrop(v171) )
                            v190 = WfpTlShimInspectStreamPacket((_DWORD)v205, v69, v188, v189, v172, 0LL, v170);
                          if ( (unsigned int)IsActionDrop(v190) )
                            goto LABEL_400;
                        }
                        v94 = v194;
                        goto LABEL_198;
                      }
                      *v159 |= 0x8000000u;
                      v159[50] = v201;
                      goto LABEL_433;
                    }
                    TlShimPurgeLayerCache(v73, v156);
                    TlShimReleaseLayerCache(&v223);
                  }
                }
              }
              v80 = v193;
              goto LABEL_130;
            }
            if ( *((_DWORD *)v73 + 76) == v209
              && (unsigned int *)v73[34] == v78
              && *((_BYTE *)v73 + 288)
              && *((_DWORD *)v73 + 76) == v209 )
            {
LABEL_224:
              v58 = v211;
              v73 = SpinLock;
              v19 = v203;
LABEL_225:
              v79 = v195;
              goto LABEL_124;
            }
            v124 = SpinLock;
            KeAcquireInStackQueuedSpinLock(SpinLock, &v238);
            while ( *((_DWORD *)v124 + 2) )
              ;
            if ( *((_DWORD *)v73 + 76) == v77 )
            {
              if ( (unsigned int *)v73[34] != v78 )
              {
                v154 = (_QWORD *)v73[35];
                if ( !v154 )
                  goto LABEL_269;
                while ( (unsigned int *)*(v154 - 1) != v78 )
                {
                  v154 = (_QWORD *)*v154;
                  if ( !v154 )
                    goto LABEL_269;
                }
              }
              v76 = *((_BYTE *)v73 + 288) != 0;
            }
LABEL_269:
            KeReleaseInStackQueuedSpinLock(&v238);
            if ( !v76 )
            {
              v58 = v211;
              v73 = SpinLock;
              goto LABEL_123;
            }
            goto LABEL_224;
          }
        }
LABEL_116:
        v74 = 1;
        v75 = 1;
        v195 = 1;
        goto LABEL_117;
      }
      LODWORD(v201) = 0;
      if ( v58 && (*(_DWORD *)(v19 + 136) & 0x100000) != 0 && (v58[4] & 0x10) != 0 )
        v202 = 1;
      v69 = a2;
      if ( a2 == 2 )
      {
        if ( v59 != 1 )
        {
LABEL_99:
          if ( !v58 )
          {
            v70 = 1;
            v202 = 1;
            goto LABEL_102;
          }
          WfpAleMatchStatefulEndpoint(
            (_DWORD)v58,
            v69,
            v59,
            v33,
            v188,
            (__int64)v198,
            v189,
            (__int64)&v201,
            v68,
            0,
            v66,
            0LL,
            (__int64)&v206);
          goto LABEL_101;
        }
      }
      else if ( v59 != 58 || a2 != 23 )
      {
        goto LABEL_99;
      }
      v115 = 0;
      v116 = v203;
      if ( !a16 )
      {
        v115 = 1;
        NetioRetreatNetBufferList(v203, 8LL, 0LL);
        v67 = 418049;
      }
      v117 = *(struct _NET_BUFFER **)(v116 + 8);
      v118 = 1;
      LODWORD(v201) = 0;
      v119 = a16;
      if ( !a16 )
      {
        if ( a2 == 2 )
        {
          if ( v117->DataLength < 8 )
            goto LABEL_242;
          DataBuffer = NdisGetDataBuffer(v117, 8u, Storage, 4u, 0);
        }
        else
        {
          if ( a2 != 23 || v117->DataLength < 8 )
            goto LABEL_242;
          DataBuffer = NdisGetDataBuffer(v117, 8u, v245, 4u, 0);
        }
        v119 = (__int64)DataBuffer;
        if ( !DataBuffer )
          goto LABEL_242;
        v67 = 418049;
      }
      v120 = *(_BYTE *)v119;
      if ( a2 == 2 )
      {
        if ( ((v120 - 3) & 0xF6) == 0 )
          goto LABEL_241;
        v118 = 0;
        if ( v120 > 0x12u || !_bittest(&v67, v120) )
          goto LABEL_241;
      }
      else
      {
        if ( (unsigned __int8)(v120 - 1) <= 3u )
          goto LABEL_241;
        v118 = 0;
        if ( (unsigned __int8)(v120 + 0x80) > 1u )
          goto LABEL_241;
      }
      LODWORD(v201) = *(_DWORD *)(v119 + 4);
LABEL_241:
      BYTE5(v201) = *(_BYTE *)(v119 + 1);
      BYTE4(v201) = v120;
LABEL_242:
      v72 = v115 == 0;
      v19 = v203;
      if ( !v72 )
        NetioAdvanceNetBufferList(v203, 8LL);
      v59 = v191;
      v72 = v118 == 0;
      v69 = a2;
      if ( !v72 )
      {
        v70 = 1;
        v202 = 1;
        goto LABEL_102;
      }
      LODWORD(v33) = v194;
      goto LABEL_99;
    }
    if ( !InitializeEndpointContextFromParentContext(v58) )
    {
      v33 = v194;
      goto LABEL_93;
    }
LABEL_350:
    v73 = SpinLock;
    v69 = a2;
    v190 = 0;
    goto LABEL_165;
  }
LABEL_297:
  v69 = a2;
LABEL_298:
  v94 = v194;
  v73 = SpinLock;
LABEL_164:
  if ( v190 == 1 )
  {
    v106 = 41;
    if ( v69 == 2 )
      v106 = 0;
    v96 = v198;
    v190 = IpSecTlPacketsInProcessing(v106, v94, v198, v59, v188, v189, (__int64)v73, a9, v19);
    goto LABEL_166;
  }
LABEL_165:
  v96 = v198;
LABEL_166:
  if ( v206 && v206[618] == 1 && v229 )
  {
    v198 = v229 + 104;
    v121 = v229[108];
    do
    {
      v33 = (unsigned int)*v198;
      v122 = *v198 & 3 | (4 * (*v198 >> 2) - 4);
      if ( v121 && v122 < 4 )
        v122 |= 2u;
    }
    while ( (_DWORD)v33 != _InterlockedCompareExchange(v198, v122, v33) );
    if ( v122 < 4 && (v122 & 3) != 1 )
      (*((void (__fastcall **)(_QWORD))v198 + 2))(*((_QWORD *)v198 + 1));
    v73 = SpinLock;
  }
  v97 = v73;
  if ( v73 && (v59 != 6 || (v73[4] & 0x10) != 0) )
  {
    if ( *((_BYTE *)v73 + 618) == 1 )
    {
      v123 = 48;
      if ( v69 != 2 )
        v123 = 50;
      KfdGetLayerCacheEpoch(v123, &v221);
      if ( *((_DWORD *)v73 + 42) )
      {
        inserted = WfpAleInsertRemoteEndpoint(
                     v205,
                     v69,
                     v59,
                     v210,
                     v194,
                     v188,
                     v96,
                     v189,
                     (__int64)&v201,
                     v123,
                     v221,
                     0,
                     0LL,
                     v19,
                     (__int64)v73,
                     0,
                     0,
                     1,
                     0,
                     0LL,
                     (PSLIST_ENTRY *)&SpinLock,
                     0LL);
        v73 = SpinLock;
        if ( !inserted )
          *((_BYTE *)SpinLock + 617) = 1;
        if ( v97[27] )
        {
          KeAcquireInStackQueuedSpinLock(v97, &v241);
          while ( *((_DWORD *)v97 + 2) )
            ;
          WfpAlepFreePeerTokenInformation(v97 + 27);
          KeReleaseInStackQueuedSpinLock(&v241);
          v73 = SpinLock;
        }
      }
    }
    if ( v73 )
    {
      v98 = (char *)v73 + 618;
      if ( *((_BYTE *)v73 + 618) == 2 )
      {
        v99 = v73 + 28;
        v100 = v73[28];
        if ( v100 )
        {
          if ( *(_BYTE *)(v100 + 72) )
          {
            WfpAleReleasePeerInformation((PSLIST_ENTRY)v100);
          }
          else
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v100 + 24), 0xFFFFFFFF) == 1 )
              WfpAlepFreePeerInformation((PSLIST_ENTRY)v100);
            v73 = SpinLock;
          }
          *v99 = 0LL;
        }
        if ( v73[27] )
        {
          WfpAlepFreePeerTokenInformation(v73 + 27);
          v73[27] = 0LL;
        }
      }
      if ( !*v98 )
      {
        v205 = v73 + 13;
        v111 = *((_BYTE *)v73 + 108);
        do
        {
          v33 = *(unsigned int *)v205;
          v112 = *(_DWORD *)v205 & 3 | (4 * (*(_DWORD *)v205 >> 2) - 4);
          if ( v111 && v112 < 4 )
            v112 |= 2u;
        }
        while ( (_DWORD)v33 != _InterlockedCompareExchange((volatile signed __int32 *)v205, v112, v33) );
        if ( v112 < 4 && (v112 & 3) != 1 )
          ((void (__fastcall *)(KSPIN_LOCK))v205[2])(v205[1]);
      }
    }
  }
  v21 = v200;
  v27 = ListEntry;
LABEL_178:
  if ( v19 )
    *(_DWORD *)(v19 + 136) &= ~0x800000u;
  if ( v21 )
  {
    v101 = v204;
    if ( (*(_DWORD *)(v21 + 136) & 0x2000000) != 0 )
      *(_DWORD *)(*(_QWORD *)(v204 + 8) + 136LL) |= 0x2000000u;
    if ( (*(_DWORD *)(v21 + 136) & 0x100000) != 0 )
      *(_DWORD *)(*(_QWORD *)(v101 + 8) + 136LL) |= 0x100000u;
    *(_DWORD *)(v21 + 136) &= ~0x800000u;
    LOBYTE(v33) = 1;
    NetioDereferenceNetBufferList(v21, v33);
    if ( v190 == 2 )
      v190 = 0;
  }
  if ( v27 )
  {
    v102 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    v103 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
    if ( (unsigned int)v102 >= *(_DWORD *)gRemoteEndpointLookasideList )
      v102 = (unsigned int)(*(_DWORD *)gRemoteEndpointLookasideList - 1);
    v104 = *(_QWORD *)(v103 + 8 * v102);
    if ( !*(_BYTE *)(v104 + 112) )
      PplpLazyInitializeLookasideList((__int64)gRemoteEndpointLookasideList, *(_QWORD *)(v103 + 8 * v102));
    ++*(_DWORD *)(v104 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v104) >= *(_WORD *)(v104 + 16) )
    {
      ++*(_DWORD *)(v104 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v104 + 56))(v27, v104);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v104, v27);
    }
  }
  return v190;
}
