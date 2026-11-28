/*
 * XREFs of WfpProcessInTransportStackIndication @ 0x1C002B950
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1C002A894 (IppInspectLocalDatagramsIn.c)
 *     InetInspectReceiveDatagram @ 0x1C0030710 (InetInspectReceiveDatagram.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0017844 (WfpAleQueryEndpointHandle.c)
 *     WfpRestructureHashtable @ 0x1C00190EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0019134 (WfpHashtableInsert.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C001CDF0 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C001D700 (WfpAleCanPermitTcpDatagramGroup.c)
 *     TlShimLookupLayerCache @ 0x1C001DF4C (TlShimLookupLayerCache.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001E894 (WfpGetProfileIdFromPacketInbound.c)
 *     IpSecTlPacketsInProcessing @ 0x1C002B8A0 (IpSecTlPacketsInProcessing.c)
 *     WfpUpdateConnectionContext @ 0x1C002CB60 (WfpUpdateConnectionContext.c)
 *     ProcessALEForTransportPacket @ 0x1C002DBE0 (ProcessALEForTransportPacket.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C002EF10 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068960 (WfpAleInsertRemoteEndpoint.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     TlShimReleaseLayerCache @ 0x1C007718C (TlShimReleaseLayerCache.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0077D30 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0077E64 (WfpShimGetStorageForClassifyValues.c)
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     IsActionDrop @ 0x1C007A034 (IsActionDrop.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpReleaseSmallWriteLock @ 0x1C0083A68 (WfpReleaseSmallWriteLock.c)
 *     WfpPreprocessInboundTransportIndication @ 0x1C0092878 (WfpPreprocessInboundTransportIndication.c)
 *     WfpAcquireSpinLock @ 0x1C00957B4 (WfpAcquireSpinLock.c)
 *     TlShimDirectClassify @ 0x1C00C4024 (TlShimDirectClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00C4B3C (ProcessInboundTransportLayerClassify.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     ProcessAleForTcpFastPath @ 0x1C01399C4 (ProcessAleForTcpFastPath.c)
 *     ProcessIcmpErrorClassify @ 0x1C0139E44 (ProcessIcmpErrorClassify.c)
 *     WfpAleGetEpochContext @ 0x1C013BE68 (WfpAleGetEpochContext.c)
 *     TlShimPurgeLayerCache @ 0x1C013DF64 (TlShimPurgeLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013E3A0 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C01401C0 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0140270 (MarshalOutTransportLayerAuditV2.c)
 *     WfpAleInitializeEpochContext @ 0x1C0142E04 (WfpAleInitializeEpochContext.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C014E75C (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleDereferencePeerInformation @ 0x1C014F884 (WfpAleDereferencePeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C014FC84 (WfpAleReleasePeerInformation.c)
 *     IPsecFillPkt5Tuple @ 0x1C01759E4 (IPsecFillPkt5Tuple.c)
 *     IPSecFireDiagEvent @ 0x1C0178FC4 (IPSecFireDiagEvent.c)
 *     IPSecIsInboundContextTunnel @ 0x1C020D0AC (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall WfpProcessInTransportStackIndication(
        int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        void *a6,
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
        __int64 a17,
        _BYTE *a18)
{
  __int64 v19; // r15
  int v20; // r14d
  char v21; // bl
  __int64 v22; // r13
  int LockArray_high; // eax
  __int64 v24; // rax
  __int64 v25; // rdi
  unsigned int v26; // edx
  __int64 v27; // rdi
  PSLIST_ENTRY v28; // rsi
  _QWORD *v29; // rcx
  unsigned int v30; // r8d
  __int64 v31; // rdi
  unsigned int **v32; // rdx
  int v33; // r13d
  unsigned int v34; // eax
  unsigned int v35; // r12d
  int v36; // ecx
  int ThreadObjectCompartmentId; // esi
  KIRQL v38; // r14
  _QWORD **v39; // rcx
  _QWORD *v40; // rax
  _QWORD *v41; // rdi
  KIRQL v42; // r12
  _QWORD *v43; // rax
  _QWORD *v44; // rsi
  bool v45; // cc
  int v46; // esi
  KIRQL v47; // r12
  _QWORD **v48; // rcx
  _QWORD *v49; // rax
  _QWORD *v50; // rdi
  KIRQL v51; // r12
  _QWORD *v52; // rax
  _QWORD *v53; // rsi
  int v54; // esi
  int v55; // edi
  unsigned __int64 v56; // rdx
  __int64 v57; // rdi
  _DWORD *v58; // r14
  int v59; // r12d
  unsigned int v60; // edi
  __int64 v61; // r9
  __int64 v62; // rax
  __int64 v63; // r13
  unsigned int v64; // r13d
  int v65; // r9d
  int v66; // edi
  int v67; // esi
  unsigned __int16 v68; // r12
  int v69; // edi
  __int64 v70; // rax
  int v71; // ecx
  __int64 v72; // rsi
  __int64 v73; // rdi
  unsigned __int16 v74; // r12
  char v75; // r13
  int v76; // ecx
  __int64 v77; // rdi
  bool v78; // r13
  bool v79; // zf
  unsigned int *v80; // r12
  int v81; // ecx
  int v82; // r12d
  __int64 v83; // rdi
  int v84; // edi
  int v85; // r12d
  int v86; // edi
  __int64 v87; // rbx
  __int64 v88; // rdi
  char *v89; // rbx
  int v90; // edx
  _DWORD *v91; // rax
  __int64 v92; // rbx
  __int64 v93; // rax
  char v94; // r14
  unsigned int *v95; // rdi
  __int64 v96; // rbx
  unsigned int v97; // eax
  __int64 v98; // rbx
  char v99; // r9
  signed __int32 v100; // ecx
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rbx
  __int64 v105; // rax
  int v106; // eax
  __int64 v107; // rcx
  unsigned __int16 v108; // ax
  unsigned int v109; // ecx
  int v110; // eax
  __int64 v111; // rdx
  int v112; // r13d
  struct _NET_BUFFER *v113; // rax
  _DWORD *v114; // rcx
  int v115; // r12d
  unsigned __int8 v116; // dl
  char v117; // r9
  unsigned __int32 v118; // ecx
  unsigned __int16 v119; // di
  __int64 v120; // rdx
  __int64 (__fastcall *v121)(__int64, __int64, __int64, __int64); // rax
  __int64 v122; // r8
  __int64 v123; // rcx
  __int64 v124; // rcx
  __int64 v125; // rax
  _QWORD *v126; // rax
  __int64 v127; // rax
  _DWORD *SecurityContext; // rax
  __int64 v129; // rcx
  int v130; // eax
  __int64 v131; // rdi
  int v132; // ecx
  unsigned int ProfileIdFromPacketInbound; // eax
  int IsLayerEmpty; // eax
  _DWORD *DataBuffer; // rax
  int v136; // eax
  signed __int32 v137; // eax
  signed __int32 v138; // ett
  int v139; // eax
  unsigned __int16 v140; // r12
  volatile signed __int32 *v141; // rdi
  unsigned __int8 v142; // al
  _DWORD *v143; // rdi
  __int64 v144; // rdx
  __int64 v145; // rcx
  int v146; // r12d
  __int64 v147; // rax
  int v148; // r8d
  __int64 v149; // rax
  unsigned int v150; // edi
  __int64 v151; // rcx
  __int64 v152; // rdx
  _BYTE *v153; // rbx
  int v154; // ebx
  unsigned int v155; // eax
  int v156; // edi
  int v157; // edx
  int v158; // eax
  __int64 inserted; // rax
  int AlignOffset; // [rsp+20h] [rbp-130h]
  int v161; // [rsp+28h] [rbp-128h]
  int v162; // [rsp+60h] [rbp-F0h]
  int v163; // [rsp+78h] [rbp-D8h]
  int v164; // [rsp+80h] [rbp-D0h]
  int v165; // [rsp+88h] [rbp-C8h]
  int v166; // [rsp+98h] [rbp-B8h]
  int v167; // [rsp+A0h] [rbp-B0h]
  unsigned __int16 v169; // [rsp+D8h] [rbp-78h] BYREF
  unsigned __int16 v170; // [rsp+E0h] [rbp-70h] BYREF
  unsigned int v171; // [rsp+E8h] [rbp-68h] BYREF
  int v172; // [rsp+ECh] [rbp-64h]
  char v173; // [rsp+F0h] [rbp-60h]
  int v174; // [rsp+F4h] [rbp-5Ch]
  int v175; // [rsp+F8h] [rbp-58h] BYREF
  unsigned int v176; // [rsp+100h] [rbp-50h]
  int v177; // [rsp+104h] [rbp-4Ch]
  int v178[2]; // [rsp+108h] [rbp-48h]
  __int64 v179; // [rsp+110h] [rbp-40h] BYREF
  void *Buf1; // [rsp+118h] [rbp-38h]
  int v181; // [rsp+120h] [rbp-30h]
  __int64 v182; // [rsp+128h] [rbp-28h] BYREF
  int v183[2]; // [rsp+130h] [rbp-20h]
  int v184[2]; // [rsp+138h] [rbp-18h]
  __int64 v185; // [rsp+140h] [rbp-10h] BYREF
  unsigned int **v186; // [rsp+148h] [rbp-8h]
  __int64 v187; // [rsp+150h] [rbp+0h]
  volatile signed __int32 *v188; // [rsp+160h] [rbp+10h]
  __int64 v189; // [rsp+168h] [rbp+18h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+170h] [rbp+20h]
  int v191; // [rsp+178h] [rbp+28h] BYREF
  int v192; // [rsp+17Ch] [rbp+2Ch]
  __int64 v193; // [rsp+180h] [rbp+30h]
  int v194; // [rsp+188h] [rbp+38h]
  int v195; // [rsp+18Ch] [rbp+3Ch]
  __int64 EndpointHandle; // [rsp+190h] [rbp+40h]
  int v197; // [rsp+198h] [rbp+48h] BYREF
  int v198; // [rsp+19Ch] [rbp+4Ch] BYREF
  int v199; // [rsp+1A0h] [rbp+50h] BYREF
  __int64 v200; // [rsp+1A8h] [rbp+58h] BYREF
  volatile signed __int32 *v201; // [rsp+1B0h] [rbp+60h] BYREF
  __int64 v202; // [rsp+1B8h] [rbp+68h] BYREF
  void *v203; // [rsp+1C0h] [rbp+70h] BYREF
  __int64 v204; // [rsp+1C8h] [rbp+78h] BYREF
  __int64 v205; // [rsp+1D0h] [rbp+80h] BYREF
  _DWORD *v206; // [rsp+1D8h] [rbp+88h] BYREF
  __int64 v207; // [rsp+1E0h] [rbp+90h]
  _BYTE *v208; // [rsp+1E8h] [rbp+98h]
  __int64 v209; // [rsp+1F0h] [rbp+A0h]
  _QWORD v210[10]; // [rsp+200h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v211; // [rsp+250h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v212; // [rsp+268h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v213; // [rsp+280h] [rbp+130h] BYREF
  struct _KLOCK_QUEUE_HANDLE v214; // [rsp+298h] [rbp+148h] BYREF
  struct _KLOCK_QUEUE_HANDLE v215; // [rsp+2B0h] [rbp+160h] BYREF
  struct _KLOCK_QUEUE_HANDLE v216; // [rsp+2C8h] [rbp+178h] BYREF
  _BYTE v217[24]; // [rsp+2E0h] [rbp+190h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+2F8h] [rbp+1A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v219; // [rsp+310h] [rbp+1C0h] BYREF
  _QWORD v220[7]; // [rsp+328h] [rbp+1D8h] BYREF
  _QWORD v221[8]; // [rsp+360h] [rbp+210h] BYREF
  _BYTE v222[64]; // [rsp+3A0h] [rbp+250h] BYREF
  char v223[8]; // [rsp+3E0h] [rbp+290h] BYREF
  char Storage[8]; // [rsp+3E8h] [rbp+298h] BYREF
  int v225[4]; // [rsp+3F0h] [rbp+2A0h] BYREF
  __int64 v226; // [rsp+400h] [rbp+2B0h]
  char v227; // [rsp+40Ch] [rbp+2BCh]
  int v228; // [rsp+4B8h] [rbp+368h]

  v19 = a15;
  v20 = a1;
  *(_QWORD *)v178 = a5;
  Buf1 = a6;
  v186 = a7;
  v192 = a11;
  v228 = a10 - a12;
  v175 = a12;
  v172 = a1;
  v182 = 0LL;
  v209 = a14;
  v21 = *(_BYTE *)(a13 + 17);
  v170 = a4;
  v189 = 0LL;
  v22 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *(_QWORD *)v183 = a13;
  v24 = (unsigned int)(LockArray_high + 1);
  v169 = a3;
  *(_QWORD *)v184 = a17;
  v25 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
  v193 = a17;
  v26 = *(_DWORD *)gRemoteEndpointLookasideList;
  v208 = a18;
  v207 = 0LL;
  v171 = 1;
  v181 = 0;
  v195 = 1;
  EndpointHandle = 0LL;
  v174 = 0;
  v187 = 0LL;
  v185 = 0LL;
  v179 = 0LL;
  if ( (unsigned int)v24 >= v26 )
    v24 = v26 - 1;
  v27 = *(_QWORD *)(v25 + 8 * v24);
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
      v127 = WfpReportSysErrorAsNtStatus(v124, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      if ( v127 )
      {
        WfpReportError(v127, "WfpAllocateFromPerProcessorLookasideList");
        v171 = 0;
        goto LABEL_188;
      }
    }
  }
  KeInitializeSpinLock((PKSPIN_LOCK)v28);
  *((_DWORD *)&v28->Next + 2) = 0;
  v29 = (_QWORD *)WfpNblInfoGet(a15);
  if ( !v29 || v29 == MmBadPointer )
  {
    v30 = 0;
    v31 = 0LL;
  }
  else
  {
    v31 = v29[3];
    v30 = 0;
  }
  if ( v20 == 258 && v31 && (unsigned int)IPSecIsInboundContextTunnel(v31) )
  {
    SecurityContext = (_DWORD *)IpSecGetSecurityContext(a15);
    if ( SecurityContext && (*SecurityContext & 0x400000) != 0 )
    {
      v130 = *(_DWORD *)(v31 + 480);
      if ( v130 == 4 || v130 == 41 )
      {
        v20 = *(_DWORD *)(v31 + 480);
        v172 = v20;
      }
      else
      {
        v131 = WfpReportSysErrorAsNtStatus(v129, "IPsecRestoreTransProtoForInboundPkt", 3224764421LL);
        if ( v131 )
        {
          memset(v222, 0, sizeof(v222));
          IPsecFillPkt5Tuple(v132, a2, v169, v170, *(__int64 *)v178, (__int64)Buf1, (__int64)v222);
          IPSecFireDiagEvent((unsigned int)v222, 0, 0, 1, 0, v131, a15);
        }
        if ( (int)v131 < 0 )
        {
          v171 = 0;
          goto LABEL_188;
        }
      }
    }
    v30 = 0;
  }
  if ( gPortDbg && (v169 == 0xFFFF || v170 == 0xFFFF) )
    __debugbreak();
  v32 = v186;
  v176 = v30;
  if ( v186[5][5] == 131 )
  {
    if ( !a15 )
      goto LABEL_64;
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v186, (__int64)v186, a15);
    v30 = 0;
LABEL_307:
    v176 = ProfileIdFromPacketInbound;
    goto LABEL_64;
  }
  if ( !a15 )
  {
    ProfileIdFromPacketInbound = *((_DWORD *)v186 + 12);
    goto LABEL_307;
  }
  v33 = *(_DWORD *)(a15 + 272);
  v34 = v30;
  v177 = v30;
  v35 = v30;
  v176 = v30;
  v36 = v30;
  v194 = v30;
  if ( !v33 )
  {
LABEL_61:
    v176 = v34;
    goto LABEL_62;
  }
  ThreadObjectCompartmentId = **v186;
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v38 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01C1540);
  if ( !KeTestSpinLock(&qword_1C01C1538) )
  {
    _InterlockedDecrement(&dword_1C01C1540);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C1538, &v211);
    _InterlockedIncrement(&dword_1C01C1540);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v211);
  }
  v39 = (_QWORD **)(qword_1C01C1530 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01C152C - 1)));
  v40 = *v39;
  if ( *v39 == v39 )
  {
LABEL_290:
    v41 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v41 = v40 - 6;
      if ( *((_DWORD *)v40 - 12) == ThreadObjectCompartmentId )
        break;
      v40 = (_QWORD *)*v40;
      if ( v40 == v39 )
        goto LABEL_290;
    }
    _InterlockedIncrement((volatile signed __int32 *)v41 + 8);
  }
  _InterlockedDecrement(&dword_1C01C1540);
  KeLowerIrql(v38);
  if ( v41 )
  {
    v42 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v41 + 38);
    if ( !KeTestSpinLock(v41 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v41 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v41 + 18, &v212);
      _InterlockedIncrement((volatile signed __int32 *)v41 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v212);
    }
    v43 = (_QWORD *)v41[20];
    if ( v43 == v41 + 20 )
    {
LABEL_291:
      v44 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v44 = v43 - 21;
        if ( *((_DWORD *)v43 - 40) == v33 )
          break;
        v43 = (_QWORD *)*v43;
        if ( v43 == v41 + 20 )
          goto LABEL_291;
      }
      _InterlockedIncrement((volatile signed __int32 *)v44 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)v41 + 38);
    KeLowerIrql(v42);
    if ( *((int *)v41 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v41 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v41[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v41);
    if ( v44 )
    {
      v45 = *((_DWORD *)v44 + 36) <= 0;
      v176 = *((_DWORD *)v44 + 12);
      v194 = 1;
      if ( v45 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v44 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v44[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v44);
    }
  }
  v46 = **v186;
  if ( !v46 )
    v46 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v47 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01C6780);
  if ( !KeTestSpinLock(&qword_1C01C6778) )
  {
    _InterlockedDecrement(dword_1C01C6780);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C6778, &v213);
    _InterlockedIncrement(dword_1C01C6780);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v213);
  }
  v48 = (_QWORD **)(qword_1C01C6770 + 16LL * (v46 & (unsigned int)(dword_1C01C676C - 1)));
  v49 = *v48;
  if ( *v48 == v48 )
  {
LABEL_295:
    v50 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v50 = v49 - 6;
      if ( *((_DWORD *)v49 - 12) == v46 )
        break;
      v49 = (_QWORD *)*v49;
      if ( v49 == v48 )
        goto LABEL_295;
    }
    _InterlockedIncrement((volatile signed __int32 *)v50 + 8);
  }
  _InterlockedDecrement(dword_1C01C6780);
  KeLowerIrql(v47);
  if ( !v50 )
    goto LABEL_299;
  v51 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)v50 + 38);
  if ( !KeTestSpinLock(v50 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v50 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v50 + 18, &v214);
    _InterlockedIncrement((volatile signed __int32 *)v50 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v214);
  }
  v52 = (_QWORD *)v50[20];
  if ( v52 == v50 + 20 )
  {
LABEL_296:
    v53 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v53 = v52 - 21;
      if ( *((_DWORD *)v52 - 40) == v33 )
        break;
      v52 = (_QWORD *)*v52;
      if ( v52 == v50 + 20 )
        goto LABEL_296;
    }
    _InterlockedIncrement((volatile signed __int32 *)v53 + 36);
  }
  _InterlockedDecrement((volatile signed __int32 *)v50 + 38);
  KeLowerIrql(v51);
  if ( *((int *)v50 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v50 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v50[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v50);
  if ( v53 )
  {
    v45 = *((_DWORD *)v53 + 36) <= 0;
    v36 = 1;
    v34 = *((_DWORD *)v53 + 12);
    v177 = v34;
    if ( v45 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v53 + 36, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem((PIO_WORKITEM)v53[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v53);
      v34 = v177;
      v36 = 1;
    }
  }
  else
  {
LABEL_299:
    v34 = v177;
    v36 = v177;
  }
  v35 = v194;
  if ( v194 )
  {
    if ( !v36 )
    {
      v20 = v172;
      v30 = 0;
      v32 = v186;
      goto LABEL_62;
    }
  }
  else if ( v36 )
  {
    v20 = v172;
    v30 = 0;
    v32 = v186;
    v176 = v34;
LABEL_303:
    if ( !v36 )
      v176 = *((_DWORD *)v32 + 12);
    goto LABEL_63;
  }
  v30 = 0;
  v20 = v172;
  if ( v176 >= v34 )
  {
    v32 = v186;
    goto LABEL_61;
  }
  v32 = v186;
LABEL_62:
  if ( !v35 )
    goto LABEL_303;
LABEL_63:
  v22 = v187;
LABEL_64:
  v54 = v30;
  if ( *(_DWORD *)(*(_QWORD *)v178 + 24LL) == 3
    && v20 == 17
    && (v108 = __ROL2__(v169, 8),
        v56 = (unsigned __int64)v108 >> 5,
        v109 = v108 & 0x1F,
        v110 = ExemptUDPPortRangeMap[v56],
        _bittest(&v110, v109)) )
  {
    v54 = 1;
    v177 = 14;
  }
  else
  {
    v55 = gIPSecRequireSecurityConnectionCount;
    v177 = 14;
    if ( a2 == 2 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(12LL)
        && (unsigned int)KfdIsLayerEmpty(78LL)
        && (unsigned int)KfdIsLayerEmpty(44LL)
        && (unsigned int)KfdIsLayerEmpty(52LL)
        && (unsigned int)KfdIsLayerEmpty(24LL)
        && (unsigned int)KfdIsLayerEmpty(70LL)
        && (*(_DWORD *)(a15 + 136) & 0x400000) == 0
        && !v55 )
      {
        v54 = 1;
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
            && !v55 )
          {
            v54 = 1;
          }
        }
      }
    }
    if ( !v54 )
    {
      v57 = *(_QWORD *)v183;
      goto LABEL_71;
    }
  }
  v57 = *(_QWORD *)v183;
  if ( (*(_BYTE *)(*(_QWORD *)v183 + 16LL) & 0x10) == 0 )
    goto LABEL_309;
LABEL_71:
  v58 = (_DWORD *)v193;
  if ( v193 && (*(_DWORD *)(v193 + 32) & 0x10) != 0 )
  {
    v125 = WfpPreprocessInboundTransportIndication(
             a15,
             v172,
             v192,
             v228,
             (__int64)&v175,
             (__int64)&v169,
             (__int64)&v170);
    v187 = v125;
    v22 = v125;
    if ( !v125 )
      goto LABEL_324;
    v19 = v125;
  }
  v56 = *(_QWORD *)v178;
  v59 = v175;
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)v178 + 24LL) - 1) > 1 && !v22 )
  {
    v60 = v175 + v228;
    NetioRetreatNetBufferList(v19, (unsigned int)(v175 + v228), 0LL);
    LOBYTE(v61) = 1;
    v62 = NetioAllocateAndReferenceCloneNetBufferListEx(v19, WfpShimCloneNblComplete, 0LL, v61);
    v187 = v62;
    v63 = v62;
    if ( v62 )
    {
      NetioAdvanceNetBufferList(v62, v60);
      if ( (*(_DWORD *)(v19 + 136) & 0x2000000) != 0 )
        *(_DWORD *)(v63 + 136) |= 0x2000000u;
      if ( (*(_DWORD *)(v19 + 136) & 0x100000) != 0 )
        *(_DWORD *)(v63 + 136) |= 0x100000u;
      if ( (*(_DWORD *)(v19 + 136) & 0x1000000) != 0 )
        *(_DWORD *)(v63 + 136) |= 0x1000000u;
    }
    NetioAdvanceNetBufferList(v19, v60);
    if ( !v63 )
      goto LABEL_324;
    v57 = *(_QWORD *)v183;
    v19 = v63;
    v56 = *(_QWORD *)v178;
  }
  if ( (*(_BYTE *)(v57 + 16) & 0x10) != 0 && v58 && (v58[8] & 0x10) != 0 )
  {
    v161 = v59;
    v68 = a2;
    ProcessIcmpErrorClassify(a2, (_DWORD)v58, v57, v19, v228, v161, (__int64)&v171);
    goto LABEL_310;
  }
  if ( v54 )
  {
LABEL_309:
    v68 = a2;
LABEL_310:
    v95 = (unsigned int *)Buf1;
    v71 = 0;
    v96 = *(_QWORD *)v178;
    v94 = a9;
    v64 = v172;
    v72 = v179;
LABEL_171:
    if ( v171 == 1 )
    {
      if ( v68 != 2 )
        v71 = 41;
      v171 = IpSecTlPacketsInProcessing(v71, v96, v95, v64, v169, v170, v72, v94, v19);
    }
    goto LABEL_175;
  }
  if ( v58 && (v58[8] & 0x200) == 0 )
  {
    if ( !InitializeEndpointContextFromParentContext(v58, v56) )
    {
      v56 = *(_QWORD *)v178;
      goto LABEL_88;
    }
LABEL_324:
    v72 = v179;
    v64 = v172;
    v94 = a9;
    v68 = a2;
    v171 = 0;
    goto LABEL_175;
  }
LABEL_88:
  v64 = v172;
  v65 = 155905;
  v66 = *(_DWORD *)(v57 + 40);
  v67 = *(_DWORD *)(v56 + 24);
  if ( v172 == 6 && (!v58 || (v58[8] & 0x10) == 0) )
  {
    v68 = a2;
    goto LABEL_96;
  }
  LODWORD(v182) = 0;
  if ( v58 && (*(_DWORD *)(v19 + 136) & 0x100000) != 0 && (v58[8] & 0x10) != 0 )
    v181 = 1;
  v68 = a2;
  if ( a2 == 2 )
  {
    if ( v172 != 1 )
      goto LABEL_94;
  }
  else if ( v172 != 58 || a2 != 23 )
  {
    goto LABEL_94;
  }
  v111 = a16;
  v112 = 0;
  if ( !a16 )
  {
    v112 = 1;
    NetioRetreatNetBufferList(v19, 8LL, 0LL);
    v111 = 0LL;
    v65 = 155905;
  }
  v113 = *(struct _NET_BUFFER **)(v19 + 8);
  v114 = (_DWORD *)v111;
  LODWORD(v182) = 0;
  v115 = 1;
  if ( !v111 )
  {
    if ( a2 == 2 )
    {
      if ( v113->DataLength < 8 )
        goto LABEL_239;
      DataBuffer = NdisGetDataBuffer(v113, 8u, Storage, 4u, 0);
    }
    else
    {
      if ( a2 != 23 || v113->DataLength < 8 )
        goto LABEL_239;
      DataBuffer = NdisGetDataBuffer(v113, 8u, v223, 4u, 0);
    }
    v114 = DataBuffer;
    if ( !DataBuffer )
      goto LABEL_239;
    v65 = 155905;
  }
  v116 = *(_BYTE *)v114;
  if ( a2 == 2 )
  {
    if ( ((v116 - 3) & 0xF6) == 0 )
      goto LABEL_238;
    v115 = 0;
    if ( v116 > 0x11u || !_bittest(&v65, v116) )
      goto LABEL_238;
  }
  else
  {
    if ( (unsigned __int8)(v116 - 1) <= 3u )
      goto LABEL_238;
    v115 = 0;
    if ( (unsigned __int8)(v116 + 0x80) > 1u )
      goto LABEL_238;
  }
  LODWORD(v182) = v114[1];
LABEL_238:
  BYTE5(v182) = *((_BYTE *)v114 + 1);
  BYTE4(v182) = v116;
LABEL_239:
  if ( v112 )
    NetioAdvanceNetBufferList(v19, 8LL);
  v64 = v172;
  v79 = v115 == 0;
  v68 = a2;
  if ( !v79 )
  {
    v69 = 1;
    v181 = 1;
    goto LABEL_97;
  }
  LODWORD(v56) = v178[0];
LABEL_94:
  if ( v58 )
  {
    WfpAleMatchStatefulEndpoint(
      (_DWORD)v58,
      v68,
      v64,
      v56,
      v169,
      (__int64)Buf1,
      v170,
      a9,
      (__int64)&v182,
      v67,
      0,
      v66,
      0LL,
      (__int64)&v185);
LABEL_96:
    v69 = v181;
    goto LABEL_97;
  }
  v69 = 1;
  v181 = 1;
LABEL_97:
  v207 = v185;
  WfpUpdateConnectionContext(
    v68,
    v64,
    v178[0],
    v169,
    Buf1,
    v170,
    (__int64)v58,
    (__int64)&v185,
    ListEntry,
    (__int64)&v179);
  if ( v58 )
  {
    if ( v58[6] == 6 )
    {
      v136 = v58[8];
      if ( (v136 & 0x10) == 0 )
      {
        if ( (v136 & 0x1000) == 0 )
        {
          RtlAcquireWriteLock((__int64)v58, &v215);
          _m_prefetchw(v58 + 8);
          v137 = v58[8];
          do
          {
            v138 = v137;
            v137 = _InterlockedCompareExchange(v58 + 8, v137 | 0x1000, v137);
          }
          while ( v138 != v137 );
          v58 = (_DWORD *)v193;
          if ( (v137 & 0x1000) == 0 )
            WfpAleInitializeEpochContext(v68, v64, 0, 0, 0, v193 + 328);
          KeReleaseInStackQueuedSpinLock(&v215);
        }
        v70 = (__int64)(v58 + 82);
        goto LABEL_101;
      }
    }
    if ( v185 )
    {
      v70 = v185 + 328;
LABEL_101:
      v189 = v70;
    }
  }
  if ( v68 == 2 )
    LOWORD(v177) = 12;
  v71 = 0;
  if ( (*(_DWORD *)(v19 + 136) & 0x2000000) != 0 )
  {
    v195 = 0;
    if ( (v21 & 8) != 0 )
    {
      v72 = v179;
      v94 = a9;
      v171 = 0;
      goto LABEL_175;
    }
  }
  v72 = v179;
  if ( v179 && (*(_DWORD *)(v179 + 32) & 0x40000000) != 0 || v58 && (v58[8] & 0x40000000) != 0 )
  {
    v94 = a9;
    v96 = *(_QWORD *)v178;
    v95 = (unsigned int *)Buf1;
    v171 = 0;
    goto LABEL_170;
  }
  if ( v69 )
    goto LABEL_118;
  if ( v64 != 6 )
    goto LABEL_464;
  if ( !v179 )
    goto LABEL_118;
  if ( (*(_DWORD *)(v179 + 32) & 0x10) != 0 )
  {
LABEL_464:
    if ( *(_BYTE *)(v179 + 570) )
      goto LABEL_205;
    if ( *(_DWORD *)(v179 + 24) == 6 )
    {
      v139 = *(_DWORD *)(v179 + 32);
      if ( (v139 & 0x10) == 0 && (v139 & 0x1000) == 0 )
        goto LABEL_205;
    }
    v73 = v179 + 328;
    v200 = v179 + 328;
    if ( v179 == -328 )
      goto LABEL_205;
  }
  else
  {
    WfpAleGetEpochContext(v179, v56, &v200);
    v73 = v200;
    if ( !v200 )
    {
LABEL_205:
      v75 = 1;
      v173 = 1;
      v76 = 1;
      v174 = 1;
      goto LABEL_120;
    }
  }
  v74 = *(_WORD *)(v73 + 56);
  if ( ((v74 - 44) & 0xFFF9) != 0 )
    goto LABEL_205;
  KfdGetLayerCacheEpoch(v74, &v197);
  if ( !(unsigned int)KfdIsLayerEmpty(v74) && v197 != *(_DWORD *)(v73 + 48) )
    goto LABEL_205;
  v69 = v181;
LABEL_118:
  v75 = 0;
  v173 = 0;
  if ( v69 )
    goto LABEL_136;
  v76 = v174;
LABEL_120:
  if ( !v72 )
    goto LABEL_132;
  if ( (*(_DWORD *)(v72 + 36) & 0x80000) != 0 )
  {
    v75 = 1;
    v173 = 1;
    v174 = v76 | 0x200;
    _InterlockedAnd((volatile signed __int32 *)(v72 + 36), 0xFFF7FFFF);
    v58 = (_DWORD *)v193;
    v72 = v179;
  }
  if ( (*(_DWORD *)(v72 + 32) & 0x100000) != 0
    || !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v189 + 56), &v191) )
  {
    goto LABEL_132;
  }
  v77 = v72 + 272;
  v78 = 0;
  v79 = (*(_BYTE *)(v72 + 296) & 1) == 0;
  v192 = v191;
  v80 = v186[2];
  if ( v79 )
    goto LABEL_208;
  if ( *(_DWORD *)(v72 + 304) != v191
    || *(unsigned int **)v77 != v80
    || !*(_BYTE *)(v72 + 288)
    || *(_DWORD *)(v72 + 304) != v191 )
  {
    v72 = v179;
    RtlAcquireWriteLock(v179, &v216);
    if ( *(_DWORD *)(v77 + 32) != v192 )
      goto LABEL_207;
    if ( *(unsigned int **)v77 != v80 )
    {
      v126 = *(_QWORD **)(v77 + 8);
      if ( !v126 )
        goto LABEL_207;
      while ( (unsigned int *)*(v126 - 1) != v80 )
      {
        v126 = (_QWORD *)*v126;
        if ( !v126 )
          goto LABEL_207;
      }
    }
    v78 = *(_BYTE *)(v77 + 16) != 0;
LABEL_207:
    KeReleaseInStackQueuedSpinLock(&v216);
    v58 = (_DWORD *)v193;
    if ( v78 )
      goto LABEL_131;
LABEL_208:
    v75 = 1;
    v81 = v174 | 2;
    v174 |= 2u;
    goto LABEL_133;
  }
  v58 = (_DWORD *)v193;
  v72 = v179;
LABEL_131:
  v75 = v173;
LABEL_132:
  v81 = v174;
LABEL_133:
  if ( v185 && (*(_BYTE *)(v185 + 452) & 4) != 0 )
  {
    v75 = 1;
    v174 = v81 | 0x100;
  }
LABEL_136:
  if ( !v72 )
    goto LABEL_138;
  if ( !*(_QWORD *)(v72 + 312) )
    goto LABEL_138;
  v140 = v177;
  v201 = TlShimLookupLayerCache(v72, v177, v176);
  v141 = v201;
  if ( !v201 )
    goto LABEL_138;
  KfdGetLayerCacheEpoch(v140, v189 + 16);
  if ( *(_DWORD *)(v189 + 16) != *((_DWORD *)v141 + 11) )
  {
    TlShimPurgeLayerCache(v72, v141);
    TlShimReleaseLayerCache(&v201);
LABEL_138:
    v82 = v175;
    goto LABEL_139;
  }
  v82 = v175;
  if ( (unsigned __int8)TlShimDirectClassify(
                          v72,
                          a2,
                          (_DWORD)v141,
                          v172,
                          v169,
                          v170,
                          *(__int64 *)v183,
                          0LL,
                          v175,
                          v75,
                          0,
                          (__int64)&v171) )
  {
    *(_DWORD *)(v19 + 136) |= 0x2000000u;
    TlShimReleaseLayerCache(&v201);
    if ( (unsigned int)IsActionDrop(v171) )
    {
      v64 = v172;
LABEL_370:
      v94 = a9;
      v68 = a2;
      v95 = (unsigned int *)Buf1;
      *(_BYTE *)(*(_QWORD *)v183 + 17LL) = v21 | 8;
      v96 = *(_QWORD *)v178;
      goto LABEL_169;
    }
    goto LABEL_143;
  }
  TlShimPurgeLayerCache(v72, v141);
  TlShimReleaseLayerCache(&v201);
LABEL_139:
  v83 = v189;
  if ( (*(_DWORD *)(v19 + 136) & 0x2000000) != 0 )
  {
    v84 = 0;
    goto LABEL_142;
  }
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v177) )
  {
    v84 = 0;
    goto LABEL_142;
  }
  if ( v83 )
  {
    v142 = KfdCheckClassifyNeededAndUpdateEpoch((unsigned __int16)v177, v83 + 16);
    v84 = v142;
    if ( !v142 )
      goto LABEL_142;
  }
  else
  {
    v84 = 1;
  }
  EndpointHandle = WfpAleQueryEndpointHandle(*(__int64 *)v184);
LABEL_142:
  *(_DWORD *)(v19 + 136) |= 0x2000000u;
  if ( !v84 )
  {
LABEL_143:
    v85 = a8;
    goto LABEL_144;
  }
  if ( (unsigned __int8)WfpShimGetStorageForClassifyValues(&v204, &v203, 0LL, 0LL) )
  {
    v143 = v203;
    memset(v203, 0, 0x250uLL);
    *v143 |= 4u;
    v143[10] = v228;
    *v143 |= 0x400u;
    v143[11] = v82;
    if ( v58 )
    {
      if ( v185 || v58[6] == 6 && (v58[8] & 0x10) == 0 )
      {
        *v143 |= 0x40u;
        v143[1] |= 1u;
      }
      if ( v58[160] == 1 )
        v143[1] |= 0x80000u;
    }
    *v143 |= 0x880u;
    v144 = *(_QWORD *)v178;
    v145 = *(_QWORD *)v183;
    v143[20] = ***(_DWORD ***)(*(_QWORD *)v178 + 8LL);
    v143[70] = *(_DWORD *)(v145 + 20);
    *((_QWORD *)v143 + 50) = *(_QWORD *)(*(_QWORD *)(v145 + 56) + 16LL);
    v146 = a9 != 0;
    if ( v75 == 1 )
    {
      v146 |= 0x100u;
      *v143 |= 0x400000u;
    }
    if ( v58 && (v58[8] & 0x10) != 0 )
      v146 |= 0x10u;
    v147 = EndpointHandle;
    if ( EndpointHandle )
    {
      *v143 |= 0x8000u;
      *((_QWORD *)v143 + 14) = v147;
    }
    v64 = v172;
    if ( a2 == 2 )
    {
      if ( v172 != 1 )
        goto LABEL_403;
      if ( BYTE4(v182) > 0x11u )
        goto LABEL_403;
      v148 = 155905;
      if ( !_bittest(&v148, BYTE4(v182)) )
        goto LABEL_403;
    }
    else if ( a2 != 23 || v172 != 58 || (unsigned __int8)(BYTE4(v182) + 0x80) > 1u )
    {
LABEL_403:
      if ( v58 )
      {
        v202 = 0LL;
        if ( !v185 || (unsigned __int8)(*(_BYTE *)(v185 + 570) - 1) > 1u )
        {
          if ( !KfdAleAcquireFlowHandleForFlow(v58, v185, &v202) )
          {
            *v143 |= 2u;
            *((_QWORD *)v143 + 4) = v202;
            KfdAleReleaseFlowHandleForFlow(v58);
          }
          v144 = *(_QWORD *)v178;
        }
        v149 = v185;
        if ( v185 )
        {
          if ( *(_BYTE *)(v185 + 453) == 1 )
            v143[1] |= 0x40u;
          if ( *(_BYTE *)(v149 + 453) == 2 )
            v143[1] |= 0x80u;
        }
      }
      v165 = v146;
      v85 = a8;
      v171 = ProcessInboundTransportLayerClassify(
               (unsigned __int16)v177,
               v72,
               v64,
               v169,
               v170,
               (__int64)&v182,
               v144,
               (__int64)Buf1,
               v176,
               *((_DWORD *)v186 + 2),
               a8,
               v186[5][5],
               v186[5][6],
               v204,
               (__int64)v143,
               v19,
               v189,
               v165);
      v150 = v171;
      WfpShimReturnStorageForClassifyValues(&v204, &v203, 0LL, 0LL);
      if ( (unsigned int)IsActionDrop(v150) )
        goto LABEL_370;
LABEL_144:
      v86 = 0;
      if ( (unsigned int)KfdIsLayerEmpty(78LL) )
      {
        v64 = v172;
        v171 = 1;
        goto LABEL_146;
      }
      memset(v210, 0, sizeof(v210));
      LOWORD(v210[0]) = 78;
      v64 = v172;
      LODWORD(v210[8]) = 1;
      v210[3] = *(_QWORD *)v183;
      v210[2] = v72;
      LODWORD(v210[6]) = v172;
      v210[1] = *(_QWORD *)(*(_QWORD *)v183 + 8LL);
      LOWORD(v210[5]) = a2;
      WORD1(v210[5]) = v169;
      WORD2(v210[5]) = v170;
      if ( v72 )
      {
        if ( *(_DWORD *)(v72 + 24) != 6 || (v105 = v72, (*(_DWORD *)(v72 + 32) & 0x10) != 0) )
          v105 = *(_QWORD *)(v72 + 456);
        if ( v105 && *(_DWORD *)(v105 + 640) == 1 )
          LODWORD(v210[8]) = 3;
      }
      v106 = KfdClassify2(v210, v225);
      if ( v106 )
      {
        if ( v106 >= 0 )
        {
LABEL_216:
          if ( v225[0] != 4097 )
            goto LABEL_217;
        }
      }
      else
      {
        if ( v225[0] != 4097 )
        {
          v86 = 1;
          goto LABEL_216;
        }
        v86 = 2 * (v227 & 1);
      }
      WfpAcquireSpinLock(&gWfpAudit, v217);
      memset(&dword_1C01CCF68, 0, 0x300uLL);
      dword_1C01CCF68 = 1;
      qword_1C01CD080 = v226;
      word_1C01CD0C0 = 16;
      qword_1C01CD070 = LOWORD(v210[0]);
      dword_1C01CD088 = 5152;
      byte_1C01CD228 = 1;
      if ( LOWORD(v210[0]) == 78 )
      {
        MarshalInTransportLayerAuditV2(v210, &dword_1C01CCF68);
      }
      else if ( LOWORD(v210[0]) == 79 )
      {
        MarshalOutTransportLayerAuditV2(v210, &dword_1C01CCF68);
      }
      KfdAuditEvent(&dword_1C01CCF68);
      KfdDiagnoseEvent(&dword_1C01CCF68);
      WfpReleaseSmallWriteLock(v151, v217);
LABEL_217:
      v171 = v86;
      if ( v86 != 1 )
        goto LABEL_370;
LABEL_146:
      if ( v181 )
      {
        v94 = a9;
        v68 = a2;
        v96 = *(_QWORD *)v178;
        v95 = (unsigned int *)Buf1;
      }
      else
      {
        v87 = EndpointHandle;
        if ( !EndpointHandle )
        {
          if ( *(_QWORD *)v184 )
          {
            v88 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
            v89 = (char *)endpointHandleTable + v88;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v88 + 64), &LockHandle);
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
            v92 = *(_QWORD *)v184;
            if ( !_InterlockedCompareExchange64(
                    (volatile signed __int64 *)(*(_QWORD *)v184 + 496LL),
                    *(_QWORD *)((char *)endpointHandleTable + v88 + 424),
                    0LL) )
            {
              *(_QWORD *)((char *)endpointHandleTable + v88 + 424) += *(unsigned int *)endpointHandleTable;
              *(_QWORD *)(v92 + 488) = *(_QWORD *)(v92 + 496);
              WfpHashtableInsert(
                (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v88 + 384),
                (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v92 + 472));
              WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v88 + 384));
              EndpointHandle = v92 + 104;
              WfpAleIncrementWaitRefEx(v92 + 104, 1);
            }
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v87 = *(_QWORD *)(v92 + 496);
            v58 = (_DWORD *)v193;
            v72 = v179;
          }
          else
          {
            v87 = 0LL;
          }
        }
        if ( v64 != 6 || v58 && (v58[8] & 0x10) != 0 )
        {
          v206 = v58;
          memset(&v221[1], 0, 0x30uLL);
          v93 = v72;
          v94 = a9;
          if ( *(_BYTE *)(v72 + 570) == 2 )
            v93 = 0LL;
          v205 = v93;
          v167 = *(_DWORD *)(v72 + 264);
          v166 = v85;
          v68 = a2;
          LOBYTE(v164) = 1;
          LOBYTE(v163) = a9;
          v198 = 0;
          v95 = (unsigned int *)Buf1;
          v221[0] = v87;
          v96 = *(_QWORD *)v178;
          LOWORD(AlignOffset) = v170;
          v97 = ProcessALEForTransportPacket(
                  &v206,
                  v64,
                  a2,
                  v169,
                  AlignOffset,
                  &v182,
                  &v198,
                  *(_QWORD *)v178,
                  Buf1,
                  *(_QWORD *)v183,
                  0LL,
                  0LL,
                  v19,
                  a16,
                  1,
                  v163,
                  v164,
                  v228,
                  v175,
                  v166,
                  v167,
                  v72,
                  v221,
                  v174,
                  &v205,
                  &v189);
          if ( v205 )
            v72 = v205;
          v179 = v72;
          if ( v97 == 1 )
          {
            v56 = (unsigned int)v206[8];
            if ( (v56 & 0x10) == 0 && ((unsigned __int8)*(_DWORD *)(v72 + 168) & (unsigned __int8)v97) == 0 )
              *(_DWORD *)(v19 + 136) |= 0x100000u;
          }
          v171 = v97;
          if ( v97 != 1 )
            goto LABEL_169;
        }
        else
        {
          memset(&v220[1], 0, 0x30uLL);
          v220[0] = v87;
          v153 = v208;
          if ( v208 && *v208 )
          {
            v154 = v175;
            v155 = 1;
            v68 = a2;
            v156 = v183[0];
          }
          else
          {
            v156 = v183[0];
            if ( *(_QWORD *)v183 == v209
              && *(_QWORD *)v184
              && WfpAleCanPermitTcpDatagramGroup(*(__int64 *)v184, v152, v209) )
            {
              v68 = a2;
              v155 = 1;
              *v153 = 1;
              v154 = v175;
            }
            else
            {
              v157 = 0;
              v154 = v175;
              if ( a2 != 2 )
                v157 = 41;
              v162 = v85;
              v68 = a2;
              v155 = ProcessAleForTcpFastPath(
                       (_DWORD)v58,
                       v157,
                       a2,
                       v178[0],
                       (__int64)Buf1,
                       v169,
                       v170,
                       0,
                       0,
                       v228,
                       v175,
                       (__int64)v186,
                       v162,
                       0LL,
                       v19,
                       (__int64)v220,
                       v174,
                       a9,
                       (__int64)&v189);
            }
          }
          v171 = v155;
          if ( v58 && !(unsigned int)IsActionDrop(v155) )
            v171 = WfpTlShimInspectStreamPacket(v184[0], v156, 0LL, v154);
          v158 = IsActionDrop(v171);
          v94 = a9;
          v96 = *(_QWORD *)v178;
          v95 = (unsigned int *)Buf1;
          if ( v158 )
            goto LABEL_169;
        }
      }
      if ( v72 && (*(_DWORD *)(v72 + 32) & 0x100000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v72 + 36), 0x400000u);
        v72 = v179;
      }
LABEL_169:
      v71 = 0;
      goto LABEL_170;
    }
    *v143 |= 0x8000000u;
    v143[50] = v182;
    goto LABEL_403;
  }
  v64 = v172;
  v71 = 0;
  v94 = a9;
  v68 = a2;
  v96 = *(_QWORD *)v178;
  v95 = (unsigned int *)Buf1;
  v171 = 0;
LABEL_170:
  if ( v195 )
    goto LABEL_171;
LABEL_175:
  if ( v185 && *(_BYTE *)(v185 + 570) == 1 && v207 )
  {
    v188 = (volatile signed __int32 *)(v207 + 104);
    v117 = *(_BYTE *)(v207 + 108);
    do
    {
      v56 = *(unsigned int *)v188;
      v118 = *v188 & 3 | (4 * ((unsigned __int32)*v188 >> 2) - 4);
      if ( v117 && ((4 * ((unsigned __int32)*v188 >> 2) - 4) & 0xFFFFFFFC) == 0 )
        v118 |= 2u;
    }
    while ( (_DWORD)v56 != _InterlockedCompareExchange(v188, v118, v56) );
    if ( (v118 & 0xFFFFFFFC) == 0 && (v118 & 3) != 1 )
      (*((void (__fastcall **)(_QWORD))v188 + 2))(*((_QWORD *)v188 + 1));
    v72 = v179;
  }
  v98 = v72;
  if ( v72 && (v64 != 6 || (*(_DWORD *)(v72 + 32) & 0x10) != 0) )
  {
    if ( *(_BYTE *)(v72 + 570) == 1 )
    {
      v119 = 50;
      if ( v68 == 2 )
        v119 = 48;
      KfdGetLayerCacheEpoch(v119, &v199);
      if ( *(_DWORD *)(v72 + 168) )
      {
        inserted = WfpAleInsertRemoteEndpoint(
                     v184[0],
                     v68,
                     v64,
                     (_DWORD)v186,
                     *(__int64 *)v178,
                     v169,
                     (__int64)Buf1,
                     v170,
                     v94,
                     (__int64)&v182,
                     v119,
                     v199,
                     0,
                     0LL,
                     v19,
                     v72,
                     0,
                     0,
                     1,
                     0,
                     0LL,
                     (__int64)&v179,
                     0LL);
        v72 = v179;
        if ( !inserted )
          *(_BYTE *)(v179 + 569) = 1;
        if ( *(_QWORD *)(v98 + 216) )
        {
          RtlAcquireWriteLock(v98, &v219);
          WfpAlepFreePeerTokenInformation(v98 + 216);
          KeReleaseInStackQueuedSpinLock(&v219);
        }
      }
    }
    if ( v72 )
    {
      if ( *(_BYTE *)(v72 + 570) == 2 )
      {
        v107 = *(_QWORD *)(v72 + 224);
        if ( v107 )
        {
          if ( *(_BYTE *)(v107 + 72) )
            WfpAleReleasePeerInformation((PSLIST_ENTRY)v107);
          else
            WfpAleDereferencePeerInformation();
          *(_QWORD *)(v72 + 224) = 0LL;
        }
        if ( *(_QWORD *)(v72 + 216) )
        {
          WfpAlepFreePeerTokenInformation(v72 + 216);
          *(_QWORD *)(v72 + 216) = 0LL;
        }
      }
      if ( !*(_BYTE *)(v72 + 570) )
      {
        *(_QWORD *)v184 = v72 + 104;
        v99 = *(_BYTE *)(v72 + 108);
        do
        {
          v56 = (unsigned int)**(_DWORD **)v184;
          v100 = **(_DWORD **)v184 & 3 | (4 * (**(_DWORD **)v184 >> 2) - 4);
          if ( v99 && ((4 * (**(_DWORD **)v184 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v100 |= 2u;
        }
        while ( (_DWORD)v56 != _InterlockedCompareExchange(*(volatile signed __int32 **)v184, v100, v56) );
        if ( (v100 & 0xFFFFFFFC) == 0 && (v100 & 3) != 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v184 + 16LL))(*(_QWORD *)(*(_QWORD *)v184 + 8LL));
      }
    }
  }
  v22 = v187;
  v28 = ListEntry;
LABEL_188:
  if ( v19 )
    *(_DWORD *)(v19 + 136) &= ~0x800000u;
  if ( v22 )
  {
    v101 = *(_QWORD *)v183;
    if ( (*(_DWORD *)(v22 + 136) & 0x2000000) != 0 )
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v183 + 8LL) + 136LL) |= 0x2000000u;
    if ( (*(_DWORD *)(v22 + 136) & 0x100000) != 0 )
      *(_DWORD *)(*(_QWORD *)(v101 + 8) + 136LL) |= 0x100000u;
    *(_DWORD *)(v22 + 136) &= ~0x800000u;
    LOBYTE(v56) = 1;
    NetioDereferenceNetBufferList(v22, v56);
    if ( v171 == 2 )
      v171 = 0;
  }
  if ( v28 )
  {
    v102 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v102 >= *(_DWORD *)gRemoteEndpointLookasideList )
      v102 = (unsigned int)(*(_DWORD *)gRemoteEndpointLookasideList - 1);
    v103 = *(_QWORD *)(*((_QWORD *)gRemoteEndpointLookasideList + 4) + 8 * v102);
    if ( !*(_BYTE *)(v103 + 112) )
      PplpLazyInitializeLookasideList(
        gRemoteEndpointLookasideList,
        *(_QWORD *)(*((_QWORD *)gRemoteEndpointLookasideList + 4) + 8 * v102));
    ++*(_DWORD *)(v103 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v103) >= *(_WORD *)(v103 + 16) )
    {
      ++*(_DWORD *)(v103 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v103 + 56))(v28, v103);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v103, v28);
    }
  }
  return v171;
}
