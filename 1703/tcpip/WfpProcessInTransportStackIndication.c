/*
 * XREFs of WfpProcessInTransportStackIndication @ 0x1C0014310
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1C00048CC (IppInspectLocalDatagramsIn.c)
 *     InetInspectReceiveDatagram @ 0x1C00136C0 (InetInspectReceiveDatagram.c)
 * Callees:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0010518 (WfpAleInsertRemoteEndpoint.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0013160 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleInitializeEpochContext @ 0x1C00134D0 (WfpAleInitializeEpochContext.c)
 *     WfpUpdateConnectionContext @ 0x1C0015564 (WfpUpdateConnectionContext.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C00158D0 (WfpAleMatchStatefulEndpoint.c)
 *     ProcessALEForTransportPacket @ 0x1C0016CB0 (ProcessALEForTransportPacket.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0017FF0 (IpSecTlPacketsInProcessing.c)
 *     IsActionDrop @ 0x1C001A9B0 (IsActionDrop.c)
 *     WfpAleQueryEndpointHandle @ 0x1C001AA94 (WfpAleQueryEndpointHandle.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C005763C (WfpShimGetStorageForClassifyValues.c)
 *     TlShimReleaseLayerCache @ 0x1C0057738 (TlShimReleaseLayerCache.c)
 *     WfpAlepFreePeerInformation @ 0x1C0057AF4 (WfpAlepFreePeerInformation.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C00598E0 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0078394 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C007979C (WfpAleCanPermitTcpDatagramGroup.c)
 *     TlShimLookupLayerCache @ 0x1C007A0CC (TlShimLookupLayerCache.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C008189C (WfpShimReturnStorageForClassifyValues.c)
 *     WfpHashtableInsert @ 0x1C009E6D8 (WfpHashtableInsert.c)
 *     WfpPreprocessInboundTransportIndication @ 0x1C00A805C (WfpPreprocessInboundTransportIndication.c)
 *     WfpRestructureHashtable @ 0x1C00A86E4 (WfpRestructureHashtable.c)
 *     WfpAcquireSpinLock @ 0x1C00AC23C (WfpAcquireSpinLock.c)
 *     TlShimDirectClassify @ 0x1C00BF61C (TlShimDirectClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00BFBD4 (ProcessInboundTransportLayerClassify.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     ProcessAleForTcpFastPath @ 0x1C01384EC (ProcessAleForTcpFastPath.c)
 *     ProcessIcmpErrorClassify @ 0x1C01389A0 (ProcessIcmpErrorClassify.c)
 *     WfpAleGetEpochContext @ 0x1C013AA74 (WfpAleGetEpochContext.c)
 *     TlShimPurgeLayerCache @ 0x1C013C9A8 (TlShimPurgeLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013CCC4 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C013EEA0 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C013EF54 (MarshalOutTransportLayerAuditV2.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C014D6E4 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C014ECD8 (WfpAleReleasePeerInformation.c)
 *     IPsecFillPkt5Tuple @ 0x1C017B668 (IPsecFillPkt5Tuple.c)
 *     IPSecFireDiagEvent @ 0x1C017ED8C (IPSecFireDiagEvent.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02216C0 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall WfpProcessInTransportStackIndication(
        int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        void *a6,
        int **a7,
        int a8,
        char a9,
        int a10,
        int a11,
        int a12,
        __int64 a13,
        volatile signed __int32 *a14,
        __int64 a15,
        __int64 a16,
        volatile signed __int32 *a17,
        _BYTE *a18)
{
  int v18; // r14d
  int v19; // r12d
  __int64 v20; // r15
  char v21; // bl
  __int64 v22; // r13
  int LockArray_high; // eax
  __int64 v24; // rax
  unsigned int v25; // edx
  __int64 v26; // rdi
  __int64 v27; // rdi
  PSLIST_ENTRY v28; // rsi
  __int64 v29; // rdi
  unsigned __int64 v30; // rdx
  _QWORD *v31; // rcx
  __int64 v32; // r8
  int **v33; // r9
  _QWORD *v34; // rdi
  int v35; // r12d
  int v36; // eax
  int v37; // ecx
  int ThreadObjectCompartmentId; // esi
  KIRQL v39; // r14
  _QWORD **v40; // rcx
  _QWORD *v41; // rax
  KIRQL v42; // r14
  _QWORD *v43; // rax
  _QWORD *v44; // rsi
  int v45; // esi
  KIRQL v46; // r14
  _QWORD **v47; // rcx
  _QWORD *v48; // rax
  _QWORD *v49; // rdi
  KIRQL v50; // r14
  _QWORD *v51; // rax
  volatile signed __int32 *v52; // rsi
  int v53; // esi
  int v54; // edi
  volatile signed __int32 *v55; // rdi
  PKSPIN_LOCK v56; // r14
  int v57; // r12d
  unsigned int v58; // edi
  __int64 v59; // r9
  __int64 v60; // rax
  __int64 v61; // r13
  unsigned int v62; // r13d
  int v63; // r10d
  int v64; // edi
  int v65; // esi
  unsigned __int16 v66; // r12
  int v67; // edi
  __int64 v68; // rax
  int v69; // ecx
  PKSPIN_LOCK v70; // rsi
  PKSPIN_LOCK v71; // rdi
  unsigned __int16 v72; // r12
  char v73; // r13
  int v74; // ecx
  bool v75; // r12
  int v76; // r13d
  int *v77; // rdi
  int v78; // ecx
  int v79; // r12d
  __int64 v80; // rdi
  int v81; // edi
  int v82; // r12d
  int v83; // edi
  __int64 v84; // rbx
  __int64 v85; // rdi
  char *v86; // rbx
  int v87; // edx
  _DWORD *v88; // rax
  volatile signed __int64 *v89; // rbx
  KSPIN_LOCK *v90; // rax
  volatile signed __int32 *v91; // r14
  char v92; // bl
  int v93; // edi
  unsigned int v94; // eax
  PKSPIN_LOCK v95; // rbx
  _BYTE *v96; // rbx
  char v97; // r9
  unsigned __int32 v98; // ecx
  __int64 v99; // rax
  __int64 v100; // rbx
  unsigned __int16 v102; // ax
  unsigned int v103; // ecx
  int v104; // eax
  PKSPIN_LOCK v105; // rax
  int v106; // eax
  PKSPIN_LOCK v107; // r14
  _QWORD *v108; // rdi
  KSPIN_LOCK v109; // rcx
  __int64 v110; // rdx
  int v111; // r13d
  struct _NET_BUFFER *v112; // rax
  _DWORD *v113; // rcx
  int v114; // r12d
  unsigned __int8 v115; // dl
  bool v116; // zf
  char v117; // r9
  unsigned __int32 v118; // ecx
  unsigned __int16 v119; // di
  __int64 v120; // rdx
  __int64 (__fastcall *v121)(__int64, __int64, __int64, __int64); // rax
  __int64 v122; // r8
  __int64 v123; // rcx
  __int64 v124; // rcx
  __int64 v125; // rax
  __int64 v126; // rax
  __int64 v127; // rdi
  _DWORD *SecurityContext; // rax
  __int64 v129; // rcx
  int v130; // eax
  int v131; // ecx
  unsigned int ProfileIdFromPacketInbound; // eax
  int IsLayerEmpty; // eax
  char *p_Storage; // r8
  _DWORD *DataBuffer; // rax
  int v136; // eax
  signed __int32 v137; // eax
  signed __int32 v138; // ett
  int v139; // eax
  _QWORD *v140; // rax
  unsigned __int16 v141; // r12
  __int64 v142; // r8
  __int64 v143; // rdi
  unsigned __int8 v144; // al
  _DWORD *v145; // rdi
  __int64 v146; // rdx
  volatile signed __int32 *v147; // rcx
  int v148; // r12d
  __int64 v149; // rax
  int v150; // r8d
  __int64 v151; // rax
  unsigned int v152; // edi
  _DWORD **v153; // rax
  __int64 v154; // rdx
  _BYTE *v155; // rbx
  int v156; // ebx
  unsigned int v157; // eax
  int v158; // edi
  int v159; // edx
  int v160; // eax
  __int64 inserted; // rax
  __int64 AlignOffset; // [rsp+20h] [rbp-130h]
  int v163; // [rsp+28h] [rbp-128h]
  int v164; // [rsp+28h] [rbp-128h]
  int v165; // [rsp+60h] [rbp-F0h]
  int v166; // [rsp+78h] [rbp-D8h]
  int v167; // [rsp+80h] [rbp-D0h]
  int v168; // [rsp+88h] [rbp-C8h]
  int v169; // [rsp+98h] [rbp-B8h]
  int v170; // [rsp+A0h] [rbp-B0h]
  unsigned __int16 v172; // [rsp+D8h] [rbp-78h] BYREF
  unsigned __int16 v173; // [rsp+E0h] [rbp-70h] BYREF
  unsigned int v174; // [rsp+E8h] [rbp-68h] BYREF
  int v175; // [rsp+ECh] [rbp-64h]
  char v176; // [rsp+F0h] [rbp-60h]
  volatile signed __int32 *v177; // [rsp+F8h] [rbp-58h]
  int v178; // [rsp+100h] [rbp-50h] BYREF
  int v179[2]; // [rsp+108h] [rbp-48h]
  int v180; // [rsp+110h] [rbp-40h]
  unsigned int v181; // [rsp+114h] [rbp-3Ch]
  int v182; // [rsp+118h] [rbp-38h]
  PKSPIN_LOCK SpinLock; // [rsp+120h] [rbp-30h] BYREF
  unsigned int v184; // [rsp+128h] [rbp-28h]
  __int64 v185; // [rsp+130h] [rbp-20h] BYREF
  volatile signed __int64 *v186; // [rsp+138h] [rbp-18h]
  int **v187; // [rsp+140h] [rbp-10h]
  __int64 v188; // [rsp+148h] [rbp-8h]
  __int64 v189; // [rsp+150h] [rbp+0h] BYREF
  __int64 v190; // [rsp+158h] [rbp+8h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+160h] [rbp+10h]
  void *Buf1; // [rsp+168h] [rbp+18h]
  int v193; // [rsp+170h] [rbp+20h] BYREF
  PKSPIN_LOCK v194; // [rsp+178h] [rbp+28h]
  int v195; // [rsp+180h] [rbp+30h]
  int v196; // [rsp+184h] [rbp+34h]
  __int64 EndpointHandle; // [rsp+188h] [rbp+38h]
  int v198; // [rsp+190h] [rbp+40h]
  int v199; // [rsp+194h] [rbp+44h] BYREF
  int v200; // [rsp+198h] [rbp+48h] BYREF
  int v201; // [rsp+19Ch] [rbp+4Ch] BYREF
  PKSPIN_LOCK v202; // [rsp+1A0h] [rbp+50h] BYREF
  __int64 v203; // [rsp+1A8h] [rbp+58h] BYREF
  __int64 v204; // [rsp+1B0h] [rbp+60h] BYREF
  void *v205; // [rsp+1B8h] [rbp+68h] BYREF
  __int64 v206; // [rsp+1C0h] [rbp+70h] BYREF
  PKSPIN_LOCK v207; // [rsp+1C8h] [rbp+78h] BYREF
  PKSPIN_LOCK v208; // [rsp+1D0h] [rbp+80h] BYREF
  __int64 v209; // [rsp+1D8h] [rbp+88h]
  _BYTE *v210; // [rsp+1E0h] [rbp+90h]
  volatile signed __int32 *v211; // [rsp+1E8h] [rbp+98h]
  _QWORD v212[10]; // [rsp+1F0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v213; // [rsp+240h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v214; // [rsp+258h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE v215; // [rsp+270h] [rbp+120h] BYREF
  struct _KLOCK_QUEUE_HANDLE v216; // [rsp+288h] [rbp+138h] BYREF
  struct _KLOCK_QUEUE_HANDLE v217; // [rsp+2A0h] [rbp+150h] BYREF
  struct _KLOCK_QUEUE_HANDLE v218; // [rsp+2B8h] [rbp+168h] BYREF
  struct _KLOCK_QUEUE_HANDLE v219; // [rsp+2D0h] [rbp+180h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+2E8h] [rbp+198h] BYREF
  struct _KLOCK_QUEUE_HANDLE v221; // [rsp+300h] [rbp+1B0h] BYREF
  _QWORD v222[7]; // [rsp+318h] [rbp+1C8h] BYREF
  _QWORD v223[8]; // [rsp+350h] [rbp+200h] BYREF
  _BYTE v224[64]; // [rsp+390h] [rbp+240h] BYREF
  char v225; // [rsp+3D0h] [rbp+280h] BYREF
  char Storage; // [rsp+3D8h] [rbp+288h] BYREF
  int v227[4]; // [rsp+3E0h] [rbp+290h] BYREF
  __int64 v228; // [rsp+3F0h] [rbp+2A0h]
  char v229; // [rsp+3FCh] [rbp+2ACh]
  int v230; // [rsp+4A8h] [rbp+358h]

  v18 = a1;
  v19 = a11;
  v20 = a15;
  *(_QWORD *)v179 = a5;
  Buf1 = a6;
  v187 = a7;
  v230 = a10 - a12;
  v178 = a12;
  v175 = a1;
  v185 = 0LL;
  v211 = a14;
  v21 = *(_BYTE *)(a13 + 17);
  v173 = a4;
  v190 = 0LL;
  v22 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v177 = (volatile signed __int32 *)a13;
  v24 = (unsigned int)(LockArray_high + 1);
  v172 = a3;
  v210 = a18;
  v25 = *(_DWORD *)gRemoteEndpointLookasideList;
  v26 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
  v198 = a11;
  v186 = (volatile signed __int64 *)a17;
  v209 = 0LL;
  v174 = 1;
  v184 = 0;
  v196 = 1;
  EndpointHandle = 0LL;
  v180 = 0;
  v188 = 0LL;
  v194 = (PKSPIN_LOCK)a17;
  v189 = 0LL;
  SpinLock = 0LL;
  if ( (unsigned int)v24 >= v25 )
    v24 = v25 - 1;
  v27 = *(_QWORD *)(v26 + 8 * v24);
  if ( !*(_BYTE *)(v27 + 112) )
    PplpLazyInitializeLookasideList(gRemoteEndpointLookasideList, v27);
  ++*(_DWORD *)(v27 + 20);
  ListEntry = ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
  v28 = ListEntry;
  if ( !ListEntry )
  {
    v120 = *(unsigned int *)(v27 + 44);
    v121 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v27 + 48);
    v122 = *(unsigned int *)(v27 + 40);
    v123 = *(unsigned int *)(v27 + 36);
    ++*(_DWORD *)(v27 + 24);
    ListEntry = (PSLIST_ENTRY)v121(v123, v120, v122, v27);
    v28 = ListEntry;
    if ( !ListEntry )
    {
      v125 = WfpReportSysErrorAsNtStatus(v124, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      if ( v125 )
      {
        WfpReportError(v125, "WfpAllocateFromPerProcessorLookasideList");
        v91 = v177;
        v174 = 0;
        goto LABEL_185;
      }
    }
  }
  KeInitializeSpinLock((PKSPIN_LOCK)v28);
  v29 = 0LL;
  *((_DWORD *)&v28->Next + 2) = 0;
  v31 = (_QWORD *)WfpNblInfoGet(a15);
  if ( v31 && v31 != MmBadPointer )
    v29 = v31[3];
  if ( v18 == 258 )
  {
    if ( v29 )
    {
      if ( (unsigned int)IPSecIsInboundContextTunnel(v29) )
      {
        SecurityContext = (_DWORD *)IpSecGetSecurityContext(a15);
        if ( SecurityContext )
        {
          if ( (*SecurityContext & 0x400000) != 0 )
          {
            v130 = *(_DWORD *)(v29 + 480);
            if ( v130 == 4 || v130 == 41 )
            {
              v18 = *(_DWORD *)(v29 + 480);
              v175 = v18;
            }
            else
            {
              v127 = WfpReportSysErrorAsNtStatus(v129, "IPsecRestoreTransProtoForInboundPkt", 3224764421LL);
              if ( v127 )
              {
                memset(v224, 0, sizeof(v224));
                IPsecFillPkt5Tuple(v131, a2, v172, v173, *(__int64 *)v179, (__int64)Buf1, (__int64)v224);
                IPSecFireDiagEvent((unsigned int)v224, 0, 0, 1, 0, v127, a15);
              }
              if ( (int)v127 < 0 )
              {
                v91 = v177;
                v174 = 0;
                goto LABEL_185;
              }
            }
          }
        }
      }
    }
  }
  if ( gPortDbg && (v172 == 0xFFFF || v173 == 0xFFFF) )
    __debugbreak();
  v33 = v187;
  v34 = 0LL;
  v181 = 0;
  if ( v187[5][5] == 131 )
  {
    if ( !a15 )
      goto LABEL_62;
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v187, v30, a15);
LABEL_308:
    v181 = ProfileIdFromPacketInbound;
    goto LABEL_62;
  }
  if ( !a15 )
  {
    ProfileIdFromPacketInbound = *((_DWORD *)v187 + 12);
    goto LABEL_308;
  }
  v35 = *(_DWORD *)(a15 + 272);
  v36 = 0;
  v195 = 0;
  v37 = 0;
  v181 = 0;
  if ( !v35 )
  {
LABEL_59:
    v181 = v22;
    goto LABEL_60;
  }
  ThreadObjectCompartmentId = **v187;
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v39 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01D6558);
  if ( !KeTestSpinLock(&qword_1C01D6550) )
  {
    _InterlockedDecrement(&dword_1C01D6558);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01D6550, &v213);
    _InterlockedIncrement(&dword_1C01D6558);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v213);
  }
  v40 = (_QWORD **)(qword_1C01D6548 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01D6544 - 1)));
  v41 = *v40;
  if ( *v40 != v40 )
  {
    do
    {
      v34 = v41 - 6;
      if ( *((_DWORD *)v41 - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement((volatile signed __int32 *)v34 + 8);
        goto LABEL_19;
      }
      v41 = (_QWORD *)*v41;
    }
    while ( v41 != v40 );
    v34 = 0LL;
  }
LABEL_19:
  _InterlockedDecrement(&dword_1C01D6558);
  KeLowerIrql(v39);
  if ( v34 )
  {
    v42 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v34 + 38);
    if ( !KeTestSpinLock(v34 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v34 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v34 + 18, &v214);
      _InterlockedIncrement((volatile signed __int32 *)v34 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v214);
    }
    v43 = (_QWORD *)v34[20];
    if ( v43 == v34 + 20 )
    {
LABEL_292:
      v44 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v44 = v43 - 21;
        if ( *((_DWORD *)v43 - 40) == v35 )
          break;
        v43 = (_QWORD *)*v43;
        if ( v43 == v34 + 20 )
          goto LABEL_292;
      }
      _InterlockedIncrement((volatile signed __int32 *)v44 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)v34 + 38);
    KeLowerIrql(v42);
    if ( *((int *)v34 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v34 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v34[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v34);
    if ( v44 )
    {
      v181 = *((_DWORD *)v44 + 12);
      v195 = 1;
      if ( *((int *)v44 + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v44 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v44[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v44);
    }
  }
  v45 = **v187;
  if ( !v45 )
    v45 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v46 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01DB7A8);
  if ( !KeTestSpinLock(&qword_1C01DB7A0) )
  {
    _InterlockedDecrement(dword_1C01DB7A8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB7A0, &v215);
    _InterlockedIncrement(dword_1C01DB7A8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v215);
  }
  v47 = (_QWORD **)(qword_1C01DB798 + 16LL * (v45 & (unsigned int)(dword_1C01DB794 - 1)));
  v48 = *v47;
  if ( *v47 == v47 )
  {
LABEL_296:
    v49 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v49 = v48 - 6;
      if ( *((_DWORD *)v48 - 12) == v45 )
        break;
      v48 = (_QWORD *)*v48;
      if ( v48 == v47 )
        goto LABEL_296;
    }
    _InterlockedIncrement((volatile signed __int32 *)v49 + 8);
  }
  _InterlockedDecrement(dword_1C01DB7A8);
  KeLowerIrql(v46);
  if ( !v49 )
    goto LABEL_300;
  v50 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)v49 + 38);
  if ( !KeTestSpinLock(v49 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v49 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v49 + 18, &v216);
    _InterlockedIncrement((volatile signed __int32 *)v49 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v216);
  }
  v51 = (_QWORD *)v49[20];
  if ( v51 == v49 + 20 )
  {
LABEL_297:
    v52 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v52 = (volatile signed __int32 *)(v51 - 21);
      if ( *((_DWORD *)v51 - 40) == v35 )
        break;
      v51 = (_QWORD *)*v51;
      if ( v51 == v49 + 20 )
        goto LABEL_297;
    }
    _InterlockedIncrement(v52 + 36);
  }
  _InterlockedDecrement((volatile signed __int32 *)v49 + 38);
  KeLowerIrql(v50);
  if ( *((int *)v49 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v49 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v49[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v49);
  if ( v52 )
  {
    v37 = 1;
    LODWORD(v22) = *((_DWORD *)v52 + 12);
    if ( *((int *)v52 + 36) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v52 + 36, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem(*((PIO_WORKITEM *)v52 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v52);
      v37 = 1;
    }
  }
  else
  {
LABEL_300:
    v37 = 0;
  }
  v36 = v195;
  if ( v195 )
  {
    if ( !v37 )
    {
      v18 = v175;
      v33 = v187;
      goto LABEL_60;
    }
  }
  else if ( v37 )
  {
    v18 = v175;
    v33 = v187;
    v181 = v22;
LABEL_304:
    if ( !v37 )
      v181 = *((_DWORD *)v33 + 12);
    goto LABEL_61;
  }
  v18 = v175;
  v33 = v187;
  if ( v181 >= (unsigned int)v22 )
    goto LABEL_59;
LABEL_60:
  if ( !v36 )
    goto LABEL_304;
LABEL_61:
  v22 = v188;
  v19 = v198;
LABEL_62:
  v53 = 0;
  if ( *(_DWORD *)(*(_QWORD *)v179 + 24LL) == 3
    && v18 == 17
    && (v102 = __ROL2__(v172, 8),
        v30 = (unsigned __int64)v102 >> 5,
        v103 = v102 & 0x1F,
        v104 = ExemptUDPPortRangeMap[v30],
        _bittest(&v104, v103)) )
  {
    v53 = 1;
    v182 = 14;
  }
  else
  {
    v54 = gIPSecRequireSecurityConnectionCount;
    v182 = 14;
    if ( a2 == 2 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(12LL)
        && (unsigned int)KfdIsLayerEmpty(78LL)
        && (unsigned int)KfdIsLayerEmpty(44LL)
        && (unsigned int)KfdIsLayerEmpty(52LL)
        && (unsigned int)KfdIsLayerEmpty(24LL)
        && (unsigned int)KfdIsLayerEmpty(70LL)
        && (*(_DWORD *)(a15 + 136) & 0x400000) == 0
        && !v54 )
      {
        v53 = 1;
      }
    }
    else if ( (unsigned int)KfdIsLayerEmpty(14LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(78LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(46LL) )
        {
          IsLayerEmpty = KfdIsLayerEmpty(54LL);
          if ( IsLayerEmpty
            && (unsigned int)KfdIsLayerEmpty(26LL)
            && (unsigned int)KfdIsLayerEmpty(71LL)
            && (*(_DWORD *)(a15 + 136) & 0x400000) == 0
            && !v54 )
          {
            v53 = 1;
          }
        }
      }
    }
    if ( !v53 )
    {
      v55 = v177;
      goto LABEL_69;
    }
  }
  v55 = v177;
  if ( (v177[4] & 0x10) == 0 )
    goto LABEL_310;
LABEL_69:
  v56 = v194;
  if ( v194 && (v194[4] & 0x10) != 0 )
  {
    v126 = WfpPreprocessInboundTransportIndication(a15, v175, v19, v230, (__int64)&v178, (__int64)&v172, (__int64)&v173);
    v188 = v126;
    v22 = v126;
    if ( !v126 )
    {
      v70 = SpinLock;
      v62 = v175;
      v66 = a2;
      v91 = v177;
      v174 = 0;
      goto LABEL_172;
    }
    v20 = v126;
  }
  v32 = *(_QWORD *)v179;
  v57 = v178;
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)v179 + 24LL) - 1) > 1 && !v22 )
  {
    v58 = v178 + v230;
    NetioRetreatNetBufferList(v20, (unsigned int)(v178 + v230), 0LL);
    LOBYTE(v59) = 1;
    v60 = NetioAllocateAndReferenceCloneNetBufferListEx(v20, WfpShimCloneNblComplete, 0LL, v59);
    v188 = v60;
    v61 = v60;
    if ( v60 )
    {
      NetioAdvanceNetBufferList(v60, v58);
      if ( (*(_DWORD *)(v20 + 136) & 0x2000000) != 0 )
        *(_DWORD *)(v61 + 136) |= 0x2000000u;
      if ( (*(_DWORD *)(v20 + 136) & 0x100000) != 0 )
        *(_DWORD *)(v61 + 136) |= 0x100000u;
      if ( (*(_DWORD *)(v20 + 136) & 0x1000000) != 0 )
        *(_DWORD *)(v61 + 136) |= 0x1000000u;
    }
    NetioAdvanceNetBufferList(v20, v58);
    if ( !v61 )
    {
      v70 = SpinLock;
      v62 = v175;
      v66 = a2;
      v91 = v177;
      v174 = 0;
      goto LABEL_172;
    }
    v55 = v177;
    v20 = v61;
    v32 = *(_QWORD *)v179;
  }
  if ( (v55[4] & 0x10) != 0 && v56 && (v56[4] & 0x10) != 0 )
  {
    v164 = v57;
    v66 = a2;
    ProcessIcmpErrorClassify(a2, (_DWORD)v56, (_DWORD)v55, v20, v230, v164, (__int64)&v174);
    goto LABEL_311;
  }
  if ( v53 )
  {
LABEL_310:
    v66 = a2;
LABEL_311:
    v93 = v179[0];
    v69 = 0;
    v91 = v177;
    v92 = a9;
    v62 = v175;
    v70 = SpinLock;
LABEL_168:
    if ( v174 == 1 )
    {
      if ( v66 != 2 )
        v69 = 41;
      v174 = IpSecTlPacketsInProcessing(v69, v93, (_DWORD)Buf1, v62, v172, v173, (__int64)v70, v92, v20);
    }
    goto LABEL_172;
  }
  if ( v56 && (v56[4] & 0x200) == 0 )
  {
    if ( InitializeEndpointContextFromParentContext((__int64)v56) )
    {
      v70 = SpinLock;
      v62 = v175;
      v66 = a2;
      v91 = v177;
      v174 = 0;
      goto LABEL_172;
    }
    v32 = *(_QWORD *)v179;
  }
  v62 = v175;
  v63 = 418049;
  v64 = *((_DWORD *)v55 + 10);
  v65 = *(_DWORD *)(v32 + 24);
  if ( v175 == 6 && (!v56 || (v56[4] & 0x10) == 0) )
  {
    v66 = a2;
    goto LABEL_94;
  }
  LODWORD(v185) = 0;
  if ( v56 && (*(_DWORD *)(v20 + 136) & 0x100000) != 0 && (v56[4] & 0x10) != 0 )
    v184 = 1;
  v66 = a2;
  if ( a2 == 2 )
  {
    if ( v175 != 1 )
      goto LABEL_92;
  }
  else if ( v175 != 58 || a2 != 23 )
  {
    goto LABEL_92;
  }
  v110 = a16;
  v111 = 0;
  if ( !a16 )
  {
    v111 = 1;
    NetioRetreatNetBufferList(v20, 8LL, 0LL);
    v110 = 0LL;
    LODWORD(v32) = v179[0];
    v63 = 418049;
  }
  v112 = *(struct _NET_BUFFER **)(v20 + 8);
  v113 = (_DWORD *)v110;
  LODWORD(v185) = 0;
  v114 = 1;
  if ( v110 )
  {
LABEL_236:
    v115 = *(_BYTE *)v113;
    if ( a2 == 2 )
    {
      if ( ((v115 - 3) & 0xF6) == 0 )
        goto LABEL_239;
      v114 = 0;
      if ( v115 > 0x12u || !_bittest(&v63, v115) )
        goto LABEL_239;
    }
    else
    {
      if ( (unsigned __int8)(v115 - 1) <= 3u )
        goto LABEL_239;
      v114 = 0;
      if ( (unsigned __int8)(v115 + 0x80) > 1u )
        goto LABEL_239;
    }
    LODWORD(v185) = v113[1];
LABEL_239:
    BYTE5(v185) = *((_BYTE *)v113 + 1);
    BYTE4(v185) = v115;
    goto LABEL_240;
  }
  if ( a2 == 2 )
  {
    if ( v112->DataLength < 8 )
      goto LABEL_240;
    p_Storage = &Storage;
  }
  else
  {
    if ( a2 != 23 || v112->DataLength < 8 )
      goto LABEL_240;
    p_Storage = &v225;
  }
  DataBuffer = NdisGetDataBuffer(v112, 8u, p_Storage, 4u, 0);
  LODWORD(v32) = v179[0];
  v113 = DataBuffer;
  if ( DataBuffer )
  {
    v63 = 418049;
    goto LABEL_236;
  }
LABEL_240:
  if ( v111 )
  {
    NetioAdvanceNetBufferList(v20, 8LL);
    LODWORD(v32) = v179[0];
  }
  v62 = v175;
  v116 = v114 == 0;
  v66 = a2;
  if ( !v116 )
  {
    v67 = 1;
    v184 = 1;
    goto LABEL_95;
  }
LABEL_92:
  if ( v56 )
  {
    WfpAleMatchStatefulEndpoint(
      (_DWORD)v56,
      v66,
      v62,
      v32,
      v172,
      (__int64)Buf1,
      v173,
      (__int64)&v185,
      v65,
      0,
      v64,
      0LL,
      (__int64)&v189);
    LODWORD(v32) = v179[0];
LABEL_94:
    v67 = v184;
    goto LABEL_95;
  }
  v67 = 1;
  v184 = 1;
LABEL_95:
  v209 = v189;
  WfpUpdateConnectionContext(
    v66,
    v62,
    v32,
    v172,
    Buf1,
    v173,
    (__int64)v56,
    (__int64)&v189,
    ListEntry,
    (__int64)&SpinLock);
  if ( v56 )
  {
    if ( *((_DWORD *)v56 + 6) == 6 )
    {
      v136 = *((_DWORD *)v56 + 8);
      if ( (v136 & 0x10) == 0 )
      {
        if ( (v136 & 0x1000) == 0 )
        {
          KeAcquireInStackQueuedSpinLock(v56, &v217);
          while ( *((_DWORD *)v56 + 2) )
            ;
          _m_prefetchw(v56 + 4);
          v137 = *((_DWORD *)v56 + 8);
          do
          {
            v138 = v137;
            v137 = _InterlockedCompareExchange((volatile signed __int32 *)v56 + 8, v137 | 0x1000, v137);
          }
          while ( v138 != v137 );
          v56 = v194;
          if ( (v137 & 0x1000) == 0 )
            WfpAleInitializeEpochContext(v66, v62, 0LL, 0, 0, (__int64)(v194 + 41));
          KeReleaseInStackQueuedSpinLock(&v217);
        }
        v68 = (__int64)(v56 + 41);
        goto LABEL_99;
      }
    }
    if ( v189 )
    {
      v68 = v189 + 328;
LABEL_99:
      v190 = v68;
    }
  }
  if ( v66 == 2 )
    LOWORD(v182) = 12;
  v69 = 0;
  if ( (*(_DWORD *)(v20 + 136) & 0x2000000) != 0 )
  {
    v196 = 0;
    if ( (v21 & 8) != 0 )
    {
      v70 = SpinLock;
      v91 = v177;
      v174 = 0;
      goto LABEL_172;
    }
  }
  v70 = SpinLock;
  if ( SpinLock && (SpinLock[4] & 0x40000000) != 0 || v56 && (v56[4] & 0x40000000) != 0 )
  {
    v92 = a9;
    v91 = v177;
    v93 = v179[0];
    v174 = 0;
    goto LABEL_167;
  }
  if ( v67 )
    goto LABEL_116;
  if ( v62 != 6 )
    goto LABEL_470;
  if ( !SpinLock )
    goto LABEL_116;
  if ( (SpinLock[4] & 0x10) != 0 )
  {
LABEL_470:
    if ( *((_BYTE *)SpinLock + 618) )
      goto LABEL_217;
    if ( *((_DWORD *)SpinLock + 6) == 6 )
    {
      v139 = *((_DWORD *)SpinLock + 8);
      if ( (v139 & 0x10) == 0 && (v139 & 0x1000) == 0 )
        goto LABEL_217;
    }
    v71 = SpinLock + 41;
    v202 = SpinLock + 41;
    if ( SpinLock == (PKSPIN_LOCK)-328LL )
      goto LABEL_217;
  }
  else
  {
    WfpAleGetEpochContext(SpinLock, v30, &v202);
    v71 = v202;
    if ( !v202 )
    {
LABEL_217:
      v73 = 1;
      v176 = 1;
      v74 = 1;
      v180 = 1;
      goto LABEL_118;
    }
  }
  v72 = *((_WORD *)v71 + 36);
  if ( ((v72 - 44) & 0xFFF9) != 0 )
    goto LABEL_217;
  KfdGetLayerCacheEpoch(v72, &v199, v32);
  if ( !(unsigned int)KfdIsLayerEmpty(v72) && v199 != *((_DWORD *)v71 + 12) )
    goto LABEL_217;
  v67 = v184;
LABEL_116:
  v73 = 0;
  v176 = 0;
  if ( v67 )
    goto LABEL_133;
  v74 = v180;
LABEL_118:
  if ( !v70 )
    goto LABEL_129;
  if ( (*((_DWORD *)v70 + 9) & 0x80000) != 0 )
  {
    v73 = 1;
    v176 = 1;
    v180 = v74 | 0x200;
    _InterlockedAnd((volatile signed __int32 *)v70 + 9, 0xFFF7FFFF);
    v56 = v194;
    v70 = SpinLock;
  }
  if ( (v70[4] & 0x100000) != 0 || !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v190 + 72), &v193, v32) )
    goto LABEL_129;
  v75 = 0;
  v76 = v193;
  v77 = v187[2];
  if ( (v70[37] & 1) == 0 )
  {
LABEL_223:
    v73 = 1;
    v78 = v180 | 2;
    v180 |= 2u;
    goto LABEL_130;
  }
  if ( *((_DWORD *)v70 + 76) == v193 && (int *)v70[34] == v77 && *((_BYTE *)v70 + 288) && *((_DWORD *)v70 + 76) == v193 )
    goto LABEL_128;
  v107 = SpinLock;
  KeAcquireInStackQueuedSpinLock(SpinLock, &v218);
  while ( *((_DWORD *)v107 + 2) )
    ;
  if ( *((_DWORD *)v70 + 76) == v76 )
  {
    if ( (int *)v70[34] != v77 )
    {
      v140 = (_QWORD *)v70[35];
      if ( !v140 )
        goto LABEL_221;
      while ( (int *)*(v140 - 1) != v77 )
      {
        v140 = (_QWORD *)*v140;
        if ( !v140 )
          goto LABEL_221;
      }
    }
    v75 = *((_BYTE *)v70 + 288) != 0;
  }
LABEL_221:
  KeReleaseInStackQueuedSpinLock(&v218);
  if ( !v75 )
  {
    v56 = v194;
    v70 = SpinLock;
    goto LABEL_223;
  }
LABEL_128:
  v56 = v194;
  v70 = SpinLock;
  v73 = v176;
LABEL_129:
  v78 = v180;
LABEL_130:
  if ( v189 && (*(_BYTE *)(v189 + 500) & 4) != 0 )
  {
    v73 = 1;
    v180 = v78 | 0x100;
  }
LABEL_133:
  if ( !v70 )
    goto LABEL_135;
  if ( !v70[39] )
    goto LABEL_135;
  v141 = v182;
  v203 = TlShimLookupLayerCache(v70, (unsigned __int16)v182, v181);
  v143 = v203;
  if ( !v203 )
    goto LABEL_135;
  KfdGetLayerCacheEpoch(v141, v190 + 16, v142);
  if ( *(_DWORD *)(v190 + 16) != *(_DWORD *)(v143 + 44) )
  {
    TlShimPurgeLayerCache(v70, v143);
    TlShimReleaseLayerCache(&v203);
LABEL_135:
    v79 = v178;
    goto LABEL_136;
  }
  v79 = v178;
  LOWORD(v163) = v173;
  LOWORD(AlignOffset) = v172;
  if ( (unsigned __int8)TlShimDirectClassify(
                          (_DWORD)v70,
                          a2,
                          v143,
                          v175,
                          AlignOffset,
                          v163,
                          (__int64)v177,
                          0LL,
                          v178,
                          v73,
                          0,
                          (__int64)&v174) )
  {
    *(_DWORD *)(v20 + 136) |= 0x2000000u;
    TlShimReleaseLayerCache(&v203);
    if ( (unsigned int)IsActionDrop(v174) )
    {
      v91 = v177;
      v62 = v175;
      v66 = a2;
      v93 = v179[0];
      *((_BYTE *)v177 + 17) = v21 | 8;
      v92 = a9;
      goto LABEL_166;
    }
    goto LABEL_140;
  }
  TlShimPurgeLayerCache(v70, v143);
  TlShimReleaseLayerCache(&v203);
LABEL_136:
  v80 = v190;
  if ( (*(_DWORD *)(v20 + 136) & 0x2000000) != 0 )
  {
    v81 = 0;
    goto LABEL_139;
  }
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v182) )
  {
    v81 = 0;
    goto LABEL_139;
  }
  if ( v80 )
  {
    v144 = KfdCheckClassifyNeededAndUpdateEpoch((unsigned __int16)v182, v80 + 16);
    v81 = v144;
    if ( !v144 )
      goto LABEL_139;
  }
  else
  {
    v81 = 1;
  }
  EndpointHandle = WfpAleQueryEndpointHandle(v186);
LABEL_139:
  *(_DWORD *)(v20 + 136) |= 0x2000000u;
  if ( !v81 )
  {
LABEL_140:
    v82 = a8;
    goto LABEL_141;
  }
  if ( (unsigned __int8)WfpShimGetStorageForClassifyValues(&v206, &v205, 0LL, 0LL) )
  {
    v145 = v205;
    memset(v205, 0, 0x250uLL);
    *v145 |= 4u;
    v145[10] = v230;
    *v145 |= 0x400u;
    v145[11] = v79;
    if ( v56 )
    {
      if ( v189 || *((_DWORD *)v56 + 6) == 6 && (v56[4] & 0x10) == 0 )
      {
        *v145 |= 0x40u;
        v145[1] |= 1u;
      }
      if ( *((_DWORD *)v56 + 172) == 1 )
        v145[1] |= 0x80000u;
    }
    *v145 |= 0x880u;
    v146 = *(_QWORD *)v179;
    v147 = v177;
    v145[20] = ***(_DWORD ***)(*(_QWORD *)v179 + 8LL);
    v145[70] = *((_DWORD *)v147 + 5);
    *((_QWORD *)v145 + 50) = *(_QWORD *)(*((_QWORD *)v147 + 7) + 16LL);
    v148 = a9 != 0;
    if ( v73 == 1 )
    {
      v148 |= 0x100u;
      *v145 |= 0x400000u;
    }
    if ( v56 && (v56[4] & 0x10) != 0 )
      v148 |= 0x10u;
    v149 = EndpointHandle;
    if ( EndpointHandle )
    {
      *v145 |= 0x8000u;
      *((_QWORD *)v145 + 14) = v149;
    }
    v62 = v175;
    if ( a2 == 2 )
    {
      if ( v175 != 1 )
        goto LABEL_405;
      if ( BYTE4(v185) > 0x12u )
        goto LABEL_405;
      v150 = 418049;
      if ( !_bittest(&v150, BYTE4(v185)) )
        goto LABEL_405;
    }
    else if ( a2 != 23 || v175 != 58 || (unsigned __int8)(BYTE4(v185) + 0x80) > 1u )
    {
LABEL_405:
      if ( v56 )
      {
        v204 = 0LL;
        if ( !v189 || (unsigned __int8)(*(_BYTE *)(v189 + 618) - 1) > 1u )
        {
          if ( !KfdAleAcquireFlowHandleForFlow(v56, v189, &v204) )
          {
            *v145 |= 2u;
            *((_QWORD *)v145 + 4) = v204;
            KfdAleReleaseFlowHandleForFlow(v56);
          }
          v146 = *(_QWORD *)v179;
        }
        v151 = v189;
        if ( v189 )
        {
          if ( *(_BYTE *)(v189 + 501) == 1 )
            v145[1] |= 0x40u;
          if ( *(_BYTE *)(v151 + 501) == 2 )
            v145[1] |= 0x80u;
        }
      }
      v168 = v148;
      v82 = a8;
      v174 = ProcessInboundTransportLayerClassify(
               (unsigned __int16)v182,
               (_DWORD)v70,
               v62,
               v172,
               v173,
               (__int64)&v185,
               v146,
               (__int64)Buf1,
               v181,
               *((_DWORD *)v187 + 2),
               a8,
               v187[5][5],
               v187[5][6],
               v206,
               (__int64)v145,
               v20,
               v190,
               v168);
      v152 = v174;
      WfpShimReturnStorageForClassifyValues(&v206, &v205, 0LL, 0LL);
      if ( (unsigned int)IsActionDrop(v152) )
        goto LABEL_417;
LABEL_141:
      v83 = 0;
      if ( (unsigned int)KfdIsLayerEmpty(78LL) )
      {
        v62 = v175;
        v174 = 1;
LABEL_143:
        v30 = v184;
        if ( v184 )
        {
          v92 = a9;
          v66 = a2;
          v91 = v177;
          v93 = v179[0];
        }
        else
        {
          v84 = EndpointHandle;
          if ( !EndpointHandle )
          {
            if ( v186 )
            {
              v85 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
              v86 = (char *)endpointHandleTable + v85;
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v85 + 64), &LockHandle);
              v87 = 0;
              if ( *((int *)v86 + 18) >= 0 )
              {
                v88 = v86 + 128;
                do
                {
                  while ( *v88 )
                    ;
                  ++v87;
                  v88 += 16;
                }
                while ( v87 <= *((_DWORD *)v86 + 18) );
              }
              v89 = v186;
              if ( !_InterlockedCompareExchange64(v186 + 68, *(_QWORD *)((char *)endpointHandleTable + v85 + 424), 0LL) )
              {
                *(_QWORD *)((char *)endpointHandleTable + v85 + 424) += *(unsigned int *)endpointHandleTable;
                *((_QWORD *)v89 + 67) = *((_QWORD *)v89 + 68);
                WfpHashtableInsert((char *)endpointHandleTable + v85 + 384, v89 + 65);
                WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v85 + 384));
                EndpointHandle = (__int64)(v89 + 13);
                WfpAleIncrementWaitRefEx(v89 + 13, 1LL);
              }
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v84 = *((_QWORD *)v89 + 68);
              v56 = v194;
              v70 = SpinLock;
            }
            else
            {
              v84 = 0LL;
            }
          }
          if ( v62 != 6 || v56 && (v56[4] & 0x10) != 0 )
          {
            v208 = v56;
            memset(&v223[1], 0, 0x30uLL);
            v90 = v70;
            v91 = v177;
            if ( *((_BYTE *)v70 + 618) == 2 )
              v90 = 0LL;
            v207 = v90;
            v170 = *((_DWORD *)v70 + 66);
            v169 = v82;
            v66 = a2;
            LOBYTE(v167) = 1;
            v223[0] = v84;
            v92 = a9;
            LOBYTE(v166) = a9;
            v200 = 0;
            v93 = v179[0];
            LOWORD(AlignOffset) = v173;
            v94 = ProcessALEForTransportPacket(
                    &v208,
                    v62,
                    a2,
                    v172,
                    AlignOffset,
                    &v185,
                    &v200,
                    *(_QWORD *)v179,
                    Buf1,
                    v177,
                    0LL,
                    0LL,
                    v20,
                    a16,
                    1,
                    v166,
                    v167,
                    v230,
                    v178,
                    v169,
                    v170,
                    v70,
                    v223,
                    v180,
                    &v207,
                    &v190);
            v32 = v94;
            if ( v207 )
              v70 = v207;
            SpinLock = v70;
            if ( v94 == 1 )
            {
              v30 = *((unsigned int *)v208 + 8);
              if ( (v30 & 0x10) == 0 && ((unsigned __int8)*((_DWORD *)v70 + 42) & (unsigned __int8)v94) == 0 )
                *(_DWORD *)(v20 + 136) |= 0x100000u;
            }
            v174 = v94;
            if ( v94 != 1 )
              goto LABEL_166;
          }
          else
          {
            memset(&v222[1], 0, 0x30uLL);
            v222[0] = v84;
            v155 = v210;
            if ( v210 && *v210 )
            {
              v156 = v178;
              v157 = 1;
              v66 = a2;
              v158 = (int)v177;
            }
            else
            {
              v158 = (int)v177;
              if ( v177 == v211 && v186 && (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(v186, v154, v211) )
              {
                v66 = a2;
                v157 = 1;
                *v155 = 1;
                v156 = v178;
              }
              else
              {
                v159 = 0;
                v156 = v178;
                if ( a2 != 2 )
                  v159 = 41;
                v165 = v82;
                v66 = a2;
                v157 = ProcessAleForTcpFastPath(
                         (_DWORD)v56,
                         v159,
                         a2,
                         v179[0],
                         (__int64)Buf1,
                         v172,
                         v173,
                         0,
                         0,
                         v230,
                         v178,
                         (__int64)v187,
                         v165,
                         0LL,
                         v20,
                         (__int64)v222,
                         v180,
                         a9,
                         (__int64)&v190);
              }
            }
            v174 = v157;
            if ( v56 && !(unsigned int)IsActionDrop(v157) )
              v174 = WfpTlShimInspectStreamPacket((_DWORD)v186, v66, v172, v173, v158, 0LL, v156);
            v160 = IsActionDrop(v174);
            v92 = a9;
            v91 = v177;
            v93 = v179[0];
            if ( v160 )
              goto LABEL_166;
          }
        }
        if ( v70 && (v70[4] & 0x100000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)v70 + 9, 0x400000u);
          v70 = SpinLock;
        }
LABEL_166:
        v69 = 0;
        goto LABEL_167;
      }
      memset(v212, 0, sizeof(v212));
      LOWORD(v212[0]) = 78;
      v62 = v175;
      LODWORD(v212[8]) = 1;
      v212[3] = v177;
      v212[2] = v70;
      LODWORD(v212[6]) = v175;
      v212[1] = *((_QWORD *)v177 + 1);
      LOWORD(v212[5]) = a2;
      WORD1(v212[5]) = v172;
      WORD2(v212[5]) = v173;
      if ( v70 )
      {
        if ( *((_DWORD *)v70 + 6) != 6 || (v105 = v70, (v70[4] & 0x10) != 0) )
          v105 = (PKSPIN_LOCK)v70[63];
        if ( v105 && *((_DWORD *)v105 + 172) == 1 )
          LODWORD(v212[8]) = 3;
      }
      v106 = KfdClassify2(v212, v227);
      if ( v106 )
      {
        if ( v106 >= 0 )
        {
LABEL_212:
          if ( v227[0] != 4097 )
            goto LABEL_213;
        }
      }
      else
      {
        if ( v227[0] != 4097 )
        {
          v83 = 1;
          goto LABEL_212;
        }
        v83 = 2 * (v229 & 1);
      }
      WfpAcquireSpinLock(&gWfpAudit, &v219);
      memset(&dword_1C01E1FE8, 0, 0x308uLL);
      dword_1C01E1FE8 = 1;
      qword_1C01E20F0 = LOWORD(v212[0]);
      qword_1C01E2100 = v228 & 0xFFFFFFFFFFFFLL;
      dword_1C01E2108 = 5152;
      word_1C01E2140 = 16;
      byte_1C01E22A8 = 1;
      if ( LOWORD(v212[0]) == 78 )
      {
        MarshalInTransportLayerAuditV2(v212, &dword_1C01E1FE8);
      }
      else if ( LOWORD(v212[0]) == 79 )
      {
        MarshalOutTransportLayerAuditV2(v212, &dword_1C01E1FE8);
      }
      KfdAuditEvent(&dword_1C01E1FE8);
      KfdDiagnoseEvent(&dword_1C01E1FE8);
      if ( gWfpPerProContext )
      {
        v153 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v153 == 4 )
          **v153 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&v219);
LABEL_213:
      v174 = v83;
      if ( v83 == 1 )
        goto LABEL_143;
LABEL_417:
      v91 = v177;
      v66 = a2;
      v93 = v179[0];
      *((_BYTE *)v177 + 17) = v21 | 8;
      v92 = a9;
      goto LABEL_166;
    }
    *v145 |= 0x8000000u;
    v145[50] = v185;
    goto LABEL_405;
  }
  v62 = v175;
  v69 = 0;
  v92 = a9;
  v66 = a2;
  v91 = v177;
  v93 = v179[0];
  v174 = 0;
LABEL_167:
  if ( v196 )
    goto LABEL_168;
LABEL_172:
  if ( v189 && *(_BYTE *)(v189 + 618) == 1 && v209 )
  {
    v177 = (volatile signed __int32 *)(v209 + 104);
    v117 = *(_BYTE *)(v209 + 108);
    do
    {
      v30 = *(unsigned int *)v177;
      v118 = *v177 & 3 | (4 * ((unsigned __int32)*v177 >> 2) - 4);
      if ( v117 && ((4 * ((unsigned __int32)*v177 >> 2) - 4) & 0xFFFFFFFC) == 0 )
        v118 |= 2u;
      v32 = (__int64)v177;
    }
    while ( (_DWORD)v30 != _InterlockedCompareExchange(v177, v118, v30) );
    if ( (v118 & 0xFFFFFFFC) == 0 && (v118 & 3) != 1 )
      (*((void (__fastcall **)(_QWORD))v177 + 2))(*((_QWORD *)v177 + 1));
    v70 = SpinLock;
  }
  v95 = v70;
  if ( v70 && (v62 != 6 || (v70[4] & 0x10) != 0) )
  {
    if ( *((_BYTE *)v70 + 618) == 1 )
    {
      v119 = 50;
      if ( v66 == 2 )
        v119 = 48;
      KfdGetLayerCacheEpoch(v119, &v201, v32);
      if ( *((_DWORD *)v70 + 42) )
      {
        inserted = WfpAleInsertRemoteEndpoint(
                     (__int64)v186,
                     v66,
                     v62,
                     v187,
                     *(__int64 *)v179,
                     v172,
                     Buf1,
                     v173,
                     (__int64)&v185,
                     v119,
                     v201,
                     0,
                     0LL,
                     v20,
                     (__int64)v70,
                     0,
                     0,
                     1,
                     0,
                     0LL,
                     (PSLIST_ENTRY *)&SpinLock,
                     0LL);
        v70 = SpinLock;
        if ( !inserted )
          *((_BYTE *)SpinLock + 617) = 1;
        if ( v95[27] )
        {
          KeAcquireInStackQueuedSpinLock(v95, &v221);
          while ( *((_DWORD *)v95 + 2) )
            ;
          WfpAlepFreePeerTokenInformation(v95 + 27);
          KeReleaseInStackQueuedSpinLock(&v221);
          v70 = SpinLock;
        }
      }
    }
    if ( v70 )
    {
      v96 = (char *)v70 + 618;
      if ( *((_BYTE *)v70 + 618) == 2 )
      {
        v108 = v70 + 28;
        v109 = v70[28];
        if ( v109 )
        {
          if ( *(_BYTE *)(v109 + 72) )
          {
            WfpAleReleasePeerInformation((PSLIST_ENTRY)v109);
          }
          else
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v109 + 24), 0xFFFFFFFF) == 1 )
              WfpAlepFreePeerInformation((PSLIST_ENTRY)v109);
            v70 = SpinLock;
          }
          *v108 = 0LL;
        }
        if ( v70[27] )
        {
          WfpAlepFreePeerTokenInformation(v70 + 27);
          v70[27] = 0LL;
        }
      }
      if ( !*v96 )
      {
        v186 = (volatile signed __int64 *)(v70 + 13);
        v97 = *((_BYTE *)v70 + 108);
        do
        {
          v30 = *(unsigned int *)v186;
          v98 = *(_DWORD *)v186 & 3 | (4 * (*(_DWORD *)v186 >> 2) - 4);
          if ( v97 && ((4 * (*(_DWORD *)v186 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v98 |= 2u;
          v32 = (__int64)v186;
        }
        while ( (_DWORD)v30 != _InterlockedCompareExchange((volatile signed __int32 *)v186, v98, v30) );
        if ( (v98 & 0xFFFFFFFC) == 0 && (v98 & 3) != 1 )
          (*((void (__fastcall **)(_QWORD))v186 + 2))(*((_QWORD *)v186 + 1));
      }
    }
  }
  v22 = v188;
  v28 = ListEntry;
LABEL_185:
  if ( v20 )
    *(_DWORD *)(v20 + 136) &= ~0x800000u;
  if ( v22 )
  {
    if ( (*(_DWORD *)(v22 + 136) & 0x2000000) != 0 )
      *(_DWORD *)(*((_QWORD *)v91 + 1) + 136LL) |= 0x2000000u;
    if ( (*(_DWORD *)(v22 + 136) & 0x100000) != 0 )
      *(_DWORD *)(*((_QWORD *)v91 + 1) + 136LL) |= 0x100000u;
    *(_DWORD *)(v22 + 136) &= ~0x800000u;
    LOBYTE(v30) = 1;
    NetioDereferenceNetBufferList(v22, v30, v32);
    if ( v174 == 2 )
      v174 = 0;
  }
  if ( v28 )
  {
    v99 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v99 >= *(_DWORD *)gRemoteEndpointLookasideList )
      v99 = (unsigned int)(*(_DWORD *)gRemoteEndpointLookasideList - 1);
    v100 = *(_QWORD *)(*((_QWORD *)gRemoteEndpointLookasideList + 4) + 8 * v99);
    if ( !*(_BYTE *)(v100 + 112) )
      PplpLazyInitializeLookasideList(
        gRemoteEndpointLookasideList,
        *(_QWORD *)(*((_QWORD *)gRemoteEndpointLookasideList + 4) + 8 * v99));
    ++*(_DWORD *)(v100 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v100) >= *(_WORD *)(v100 + 16) )
    {
      ++*(_DWORD *)(v100 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v100 + 56))(v28, v100);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v100, v28);
    }
  }
  return v174;
}
