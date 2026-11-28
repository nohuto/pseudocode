/*
 * XREFs of WfpProcessInTransportStackIndication @ 0x1C0013790
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C0016AA0 (InetInspectReceiveDatagram.c)
 *     IppInspectLocalDatagramsIn @ 0x1C00277A4 (IppInspectLocalDatagramsIn.c)
 * Callees:
 *     WfpAleDereferencePeerInformation @ 0x1C00012FC (WfpAleDereferencePeerInformation.c)
 *     TlShimReleaseLayerCache @ 0x1C00019C8 (TlShimReleaseLayerCache.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00079C0 (InitializeEndpointContextFromParentContext.c)
 *     IsActionDrop @ 0x1C0011BD8 (IsActionDrop.c)
 *     ProcessALEForTransportPacket @ 0x1C0011BF0 (ProcessALEForTransportPacket.c)
 *     WfpUpdateConnectionContext @ 0x1C00155B0 (WfpUpdateConnectionContext.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0015D10 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0017A84 (WfpAleInsertRemoteEndpoint.c)
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0056D74 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0056FBC (WfpShimGetStorageForClassifyValues.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0057108 (WfpAleQueryEndpointHandle.c)
 *     WfpHashtableInsert @ 0x1C0057DA8 (WfpHashtableInsert.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0076760 (IpSecTlPacketsInProcessing.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007B14C (WfpAleIncrementWaitRefEx.c)
 *     TlShimLookupLayerCache @ 0x1C007DE64 (TlShimLookupLayerCache.c)
 *     WfpRestructureHashtable @ 0x1C00A1FE4 (WfpRestructureHashtable.c)
 *     WfpReleaseSmallWriteLock @ 0x1C00A48DC (WfpReleaseSmallWriteLock.c)
 *     WfpPreprocessInboundTransportIndication @ 0x1C00A767C (WfpPreprocessInboundTransportIndication.c)
 *     WfpAcquireSpinLock @ 0x1C00AAF94 (WfpAcquireSpinLock.c)
 *     TlShimDirectClassify @ 0x1C00BB86C (TlShimDirectClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00BC358 (ProcessInboundTransportLayerClassify.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     ProcessAleForTcpFastPath @ 0x1C0131950 (ProcessAleForTcpFastPath.c)
 *     ProcessIcmpErrorClassify @ 0x1C0131DD0 (ProcessIcmpErrorClassify.c)
 *     WfpAleGetEpochContext @ 0x1C0133D24 (WfpAleGetEpochContext.c)
 *     TlShimPurgeLayerCache @ 0x1C0135CD0 (TlShimPurgeLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013610C (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0137ECC (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0137F7C (MarshalOutTransportLayerAuditV2.c)
 *     WfpAleInitializeEpochContext @ 0x1C013AA80 (WfpAleInitializeEpochContext.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0144EA0 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C0145C78 (WfpAleReleasePeerInformation.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 *     IPsecFillPkt5Tuple @ 0x1C0168AA4 (IPsecFillPkt5Tuple.c)
 *     IPSecFireDiagEvent @ 0x1C016C0E8 (IPSecFireDiagEvent.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C01879F0 (WfpGetProfileIdFromPacketInbound.c)
 *     IPSecIsInboundContextTunnel @ 0x1C01FBF78 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall WfpProcessInTransportStackIndication(
        int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        void *a6,
        volatile signed __int32 *a7,
        int a8,
        char a9,
        int a10,
        int a11,
        int a12,
        __int64 a13,
        int a14,
        __int64 a15,
        unsigned __int8 *a16,
        __int64 a17)
{
  unsigned __int16 v17; // r12
  NET_BUFFER_LIST *v18; // r15
  __int64 v20; // r13
  int v21; // r14d
  char v22; // bl
  __int64 v23; // rax
  unsigned int v24; // edx
  __int64 v25; // rdi
  __int64 v26; // rdi
  _SLIST_ENTRY *v27; // rax
  __int64 v28; // rdx
  __int64 (__fastcall *v29)(__int64, __int64, __int64, __int64); // rax
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  unsigned int v35; // edi
  NET_BUFFER_LIST *v36; // r14
  _QWORD *v37; // rdi
  __int64 v38; // rdi
  _DWORD *SecurityContext; // rax
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rax
  int v43; // ecx
  int v44; // edi
  _QWORD *v45; // rdi
  unsigned int ProfileIdFromPacketInbound; // eax
  int v47; // r15d
  unsigned int v48; // eax
  int v49; // r12d
  int v50; // ecx
  int ThreadObjectCompartmentId; // esi
  KIRQL v52; // r14
  _QWORD **v53; // rcx
  _QWORD *v54; // rax
  __int64 v55; // rdx
  KIRQL v56; // r12
  _QWORD *v57; // rax
  volatile signed __int32 *v58; // rsi
  int v59; // edi
  KIRQL v60; // r12
  _QWORD **v61; // rcx
  _QWORD *v62; // rax
  _QWORD *v63; // rsi
  KIRQL v64; // r12
  _QWORD *v65; // rax
  _QWORD *v66; // rdi
  unsigned __int16 v67; // ax
  unsigned int v68; // ecx
  int v69; // eax
  int v70; // esi
  NET_BUFFER_LIST *v71; // rax
  int v72; // r12d
  unsigned int v73; // esi
  __int64 v74; // r9
  __int64 v75; // rax
  __int64 v76; // rsi
  unsigned __int16 v77; // r12
  _BYTE *v78; // r15
  __int64 v79; // rsi
  int v80; // r8d
  int v81; // ecx
  int v82; // r14d
  int v83; // r15d
  NET_BUFFER_LIST *v84; // r12
  int v85; // edi
  unsigned __int16 v86; // r10
  unsigned __int8 *v87; // rdx
  int v88; // esi
  struct _NET_BUFFER *FirstNetBuffer; // rax
  unsigned __int8 *v90; // rcx
  char *p_Storage; // r8
  unsigned __int8 *DataBuffer; // rax
  unsigned int v93; // edx
  int v94; // r8d
  int v95; // r14d
  int v96; // edi
  int v97; // eax
  signed __int32 v98; // eax
  signed __int32 v99; // ett
  int v100; // ebx
  char v101; // r9
  unsigned __int32 v102; // ecx
  __int64 v103; // r14
  unsigned __int16 v104; // bx
  __int64 inserted; // rax
  __int64 v106; // rdi
  char v107; // r12
  unsigned int v108; // ecx
  int v109; // eax
  unsigned __int16 v110; // r14
  __int64 v111; // rdi
  int v112; // r13d
  bool v113; // r12
  __int64 v114; // r14
  unsigned int v115; // ecx
  unsigned __int16 v116; // r14
  __int64 v117; // rdi
  int v118; // r14d
  NET_BUFFER_LIST *v119; // r12
  _QWORD *v120; // rax
  __int64 v121; // rdi
  int v122; // edi
  unsigned __int8 v123; // al
  NET_BUFFER_LIST *v124; // rax
  _DWORD *v125; // rdi
  __int64 v126; // rdx
  __int64 v127; // rcx
  int v128; // r14d
  __int64 v129; // rax
  int v130; // r8d
  int v131; // r14d
  __int64 v132; // rdx
  __int64 v133; // rcx
  int v134; // eax
  int v135; // eax
  __int64 v136; // rdx
  __int64 v137; // r8
  __int64 v138; // rcx
  __int64 v139; // rdi
  char *v140; // rbx
  int v141; // edx
  _DWORD *v142; // rcx
  int v143; // edx
  int v144; // r12d
  int v145; // eax
  bool v146; // zf
  __int64 v147; // rax
  NET_BUFFER_LIST *v148; // r12
  int v149; // ecx
  __int64 v150; // rcx
  char v151; // r9
  unsigned __int32 v152; // ecx
  _SLIST_ENTRY *v153; // rsi
  __int64 v154; // rax
  __int64 v155; // rbx
  int v157; // [rsp+28h] [rbp-128h]
  int v158; // [rsp+30h] [rbp-120h]
  __int64 v159; // [rsp+70h] [rbp-E0h]
  int v160; // [rsp+88h] [rbp-C8h]
  unsigned int v162; // [rsp+D4h] [rbp-7Ch] BYREF
  unsigned __int16 v163; // [rsp+D8h] [rbp-78h] BYREF
  unsigned __int16 v164; // [rsp+E0h] [rbp-70h] BYREF
  char v165; // [rsp+E8h] [rbp-68h]
  int v166; // [rsp+ECh] [rbp-64h]
  unsigned int v167; // [rsp+F0h] [rbp-60h]
  unsigned int v168; // [rsp+F4h] [rbp-5Ch]
  int v169; // [rsp+F8h] [rbp-58h] BYREF
  int v170; // [rsp+100h] [rbp-50h]
  int v171[2]; // [rsp+108h] [rbp-48h]
  NET_BUFFER_LIST *v172; // [rsp+110h] [rbp-40h]
  BOOL v173; // [rsp+118h] [rbp-38h]
  __int64 v174; // [rsp+120h] [rbp-30h] BYREF
  __int64 v175; // [rsp+128h] [rbp-28h] BYREF
  __int64 v176; // [rsp+130h] [rbp-20h] BYREF
  int v177[2]; // [rsp+138h] [rbp-18h]
  volatile signed __int32 *v178; // [rsp+140h] [rbp-10h]
  NET_BUFFER_LIST *v179; // [rsp+148h] [rbp-8h]
  __int64 v180; // [rsp+150h] [rbp+0h] BYREF
  volatile signed __int32 *v181; // [rsp+158h] [rbp+8h]
  int v182; // [rsp+160h] [rbp+10h]
  void *Buf1; // [rsp+168h] [rbp+18h]
  int v184; // [rsp+170h] [rbp+20h] BYREF
  int v185; // [rsp+174h] [rbp+24h]
  int v186; // [rsp+178h] [rbp+28h]
  __int64 EndpointHandle; // [rsp+180h] [rbp+30h]
  PSLIST_ENTRY ListEntry; // [rsp+188h] [rbp+38h]
  int v189; // [rsp+190h] [rbp+40h]
  __int64 v190; // [rsp+198h] [rbp+48h] BYREF
  __int64 v191; // [rsp+1A0h] [rbp+50h]
  int v192; // [rsp+1A8h] [rbp+58h] BYREF
  __int64 v193; // [rsp+1B0h] [rbp+60h] BYREF
  int v194; // [rsp+1B8h] [rbp+68h] BYREF
  int v195; // [rsp+1BCh] [rbp+6Ch] BYREF
  __int64 v196; // [rsp+1C0h] [rbp+70h] BYREF
  __int64 v197; // [rsp+1C8h] [rbp+78h]
  __int64 v198; // [rsp+1D0h] [rbp+80h] BYREF
  __int64 v199; // [rsp+1D8h] [rbp+88h] BYREF
  void *v200; // [rsp+1E0h] [rbp+90h] BYREF
  __int64 v201; // [rsp+1E8h] [rbp+98h] BYREF
  _QWORD v202[10]; // [rsp+1F0h] [rbp+A0h] BYREF
  int v203; // [rsp+240h] [rbp+F0h] BYREF
  __int64 v204; // [rsp+244h] [rbp+F4h]
  __int64 v205; // [rsp+24Ch] [rbp+FCh]
  __int64 v206; // [rsp+254h] [rbp+104h]
  __int64 v207; // [rsp+25Ch] [rbp+10Ch]
  __int64 v208; // [rsp+264h] [rbp+114h]
  __int64 v209; // [rsp+26Ch] [rbp+11Ch]
  __int64 v210; // [rsp+274h] [rbp+124h]
  int v211; // [rsp+27Ch] [rbp+12Ch]
  _QWORD v212[7]; // [rsp+280h] [rbp+130h] BYREF
  _QWORD v213[7]; // [rsp+2B8h] [rbp+168h] BYREF
  struct _KLOCK_QUEUE_HANDLE v214; // [rsp+2F0h] [rbp+1A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v215; // [rsp+308h] [rbp+1B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v216; // [rsp+320h] [rbp+1D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v217; // [rsp+338h] [rbp+1E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v218; // [rsp+350h] [rbp+200h] BYREF
  _BYTE v219[24]; // [rsp+368h] [rbp+218h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+380h] [rbp+230h] BYREF
  struct _KLOCK_QUEUE_HANDLE v221; // [rsp+398h] [rbp+248h] BYREF
  struct _KLOCK_QUEUE_HANDLE v222; // [rsp+3B0h] [rbp+260h] BYREF
  char v223; // [rsp+3C8h] [rbp+278h] BYREF
  char Storage; // [rsp+3D0h] [rbp+280h] BYREF
  int v225[4]; // [rsp+3D8h] [rbp+288h] BYREF
  __int64 v226; // [rsp+3E8h] [rbp+298h]
  char v227; // [rsp+3F4h] [rbp+2A4h]
  int v228; // [rsp+4A8h] [rbp+358h]

  v17 = a2;
  v18 = (NET_BUFFER_LIST *)a15;
  v20 = a17;
  v21 = a11;
  *(_QWORD *)v177 = a5;
  Buf1 = a6;
  v178 = a7;
  v228 = a10 - a12;
  v169 = a12;
  v174 = 0LL;
  v163 = a3;
  v180 = 0LL;
  v22 = *(_BYTE *)(a13 + 17);
  v23 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  v166 = a1;
  v164 = a4;
  *(_QWORD *)v171 = a13;
  v189 = a11;
  v24 = *(_DWORD *)gRemoteEndpointLookasideList;
  v25 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
  v172 = (NET_BUFFER_LIST *)a15;
  v191 = a17;
  v197 = 0LL;
  v162 = 1;
  v173 = 0;
  v185 = 1;
  EndpointHandle = 0LL;
  v167 = 0;
  v179 = 0LL;
  v176 = 0LL;
  v175 = 0LL;
  if ( (unsigned int)v23 >= v24 )
    v23 = v24 - 1;
  v26 = *(_QWORD *)(v25 + 8 * v23);
  if ( !*(_BYTE *)(v26 + 112) )
    PplpLazyInitializeLookasideList((__int64)gRemoteEndpointLookasideList, v26);
  ++*(_DWORD *)(v26 + 20);
  v27 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v26);
  ListEntry = v27;
  if ( v27 )
    goto LABEL_10;
  v28 = *(unsigned int *)(v26 + 44);
  v29 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v26 + 48);
  v30 = *(unsigned int *)(v26 + 40);
  v31 = *(unsigned int *)(v26 + 36);
  ++*(_DWORD *)(v26 + 24);
  v27 = (_SLIST_ENTRY *)v29(v31, v28, v30, v26);
  ListEntry = v27;
  if ( v27 )
    goto LABEL_10;
  v33 = WfpReportSysErrorAsNtStatus(v32, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( !v33 )
  {
    v27 = ListEntry;
LABEL_10:
    KeInitializeSpinLock((PKSPIN_LOCK)v27);
    *((_DWORD *)&ListEntry->Next + 2) = 0;
    v37 = (_QWORD *)WfpNblInfoGet(a15);
    if ( !v37 || v37 == MmBadPointer )
      v38 = 0LL;
    else
      v38 = v37[3];
    if ( a1 == 258 )
    {
      if ( v38 )
      {
        if ( (unsigned int)IPSecIsInboundContextTunnel(v38) )
        {
          SecurityContext = (_DWORD *)IpSecGetSecurityContext(a15);
          if ( SecurityContext )
          {
            if ( (*SecurityContext & 0x400000) != 0 )
            {
              v41 = *(_DWORD *)(v38 + 480);
              if ( v41 == 4 || v41 == 41 )
              {
                v166 = *(_DWORD *)(v38 + 480);
              }
              else
              {
                v42 = WfpReportSysErrorAsNtStatus(v40, "IPsecRestoreTransProtoForInboundPkt", 3224764421LL);
                v44 = v42;
                if ( v42 )
                {
                  v204 = 0LL;
                  v205 = 0LL;
                  v206 = 0LL;
                  v207 = 0LL;
                  v208 = 0LL;
                  v209 = 0LL;
                  v210 = 0LL;
                  v211 = 0;
                  v203 = 0;
                  IPsecFillPkt5Tuple(v43, v17, v163, v164, *(__int64 *)v177, (__int64)Buf1, (__int64)&v203);
                  IPSecFireDiagEvent((unsigned int)&v203, 0, 0, 1, 0, v44, a15);
                }
                if ( v44 < 0 )
                {
                  v35 = 0;
                  v162 = 0;
LABEL_420:
                  v36 = v179;
                  goto LABEL_421;
                }
              }
            }
          }
        }
      }
    }
    if ( gPortDbg && (v163 == 0xFFFF || v164 == 0xFFFF) )
      __debugbreak();
    v45 = 0LL;
    v168 = 0;
    if ( *(_DWORD *)(*((_QWORD *)v178 + 5) + 20LL) == 131 )
    {
      if ( a15 )
      {
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v178, v178, a15);
LABEL_91:
        v168 = ProfileIdFromPacketInbound;
      }
LABEL_92:
      v170 = 14;
      if ( v166 == 17
        && *(_DWORD *)(*(_QWORD *)v177 + 24LL) == 3
        && (v67 = __ROL2__(v163, 8),
            v68 = v67 & 0x1F,
            v69 = ExemptUDPPortRangeMap[(unsigned __int64)v67 >> 5],
            _bittest(&v69, v68)) )
      {
        LODWORD(v45) = 1;
      }
      else
      {
        v70 = gIPSecRequireSecurityConnectionCount;
        if ( v17 == 2 )
        {
          if ( (unsigned int)KfdIsLayerEmpty(12LL)
            && (unsigned int)KfdIsLayerEmpty(78LL)
            && (unsigned int)KfdIsLayerEmpty(44LL)
            && (unsigned int)KfdIsLayerEmpty(52LL)
            && (unsigned int)KfdIsLayerEmpty(24LL)
            && (unsigned int)KfdIsLayerEmpty(70LL)
            && (v18->Flags & 0x400000) == 0
            && !v70 )
          {
            LODWORD(v45) = 1;
          }
        }
        else if ( (unsigned int)KfdIsLayerEmpty(14LL)
               && (unsigned int)KfdIsLayerEmpty(78LL)
               && (unsigned int)KfdIsLayerEmpty(46LL)
               && (unsigned int)KfdIsLayerEmpty(54LL)
               && (unsigned int)KfdIsLayerEmpty(26LL)
               && (unsigned int)KfdIsLayerEmpty(71LL)
               && (v18->Flags & 0x400000) == 0
               && !v70 )
        {
          LODWORD(v45) = 1;
        }
        if ( !(_DWORD)v45 )
        {
LABEL_117:
          if ( a17 && (*(_DWORD *)(a17 + 32) & 0x10) != 0 )
          {
            v71 = (NET_BUFFER_LIST *)WfpPreprocessInboundTransportIndication(
                                       (_DWORD)v18,
                                       v166,
                                       v21,
                                       v228,
                                       (__int64)&v169,
                                       (__int64)&v163,
                                       (__int64)&v164);
            v179 = v71;
            v36 = v71;
            if ( !v71 )
            {
              v35 = 0;
              v162 = 0;
              goto LABEL_421;
            }
            v18 = v71;
            v172 = v71;
          }
          else
          {
            v36 = v179;
          }
          v72 = v169;
          if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)v177 + 24LL) - 1) > 1 && !v36 )
          {
            v73 = v169 + v228;
            NetioRetreatNetBufferList(v18, (unsigned int)(v169 + v228), 0LL);
            LOBYTE(v74) = 1;
            v75 = NetioAllocateAndReferenceCloneNetBufferListEx(v18, WfpShimCloneNblComplete, 0LL, v74);
            v179 = (NET_BUFFER_LIST *)v75;
            v36 = (NET_BUFFER_LIST *)v75;
            if ( v75 )
            {
              NetioAdvanceNetBufferList(v75, v73);
              if ( (v18->Flags & 0x2000000) != 0 )
                v36->Flags |= 0x2000000u;
              if ( (v18->Flags & 0x100000) != 0 )
                v36->Flags |= 0x100000u;
              if ( (v18->Flags & 0x1000000) != 0 )
                v36->Flags |= 0x1000000u;
            }
            NetioAdvanceNetBufferList(v18, v73);
            if ( !v36 )
            {
              v35 = 0;
              v162 = 0;
              goto LABEL_421;
            }
            v18 = v36;
            v172 = v36;
          }
          v76 = *(_QWORD *)v171;
          if ( (*(_BYTE *)(*(_QWORD *)v171 + 16LL) & 0x10) != 0 && a17 && (*(_DWORD *)(a17 + 32) & 0x10) != 0 )
          {
            v157 = v72;
            v77 = a2;
            ProcessIcmpErrorClassify(a2, a17, v171[0], (_DWORD)v18, v228, v157, (__int64)&v162);
            v35 = v162;
            v78 = (_BYTE *)v176;
            v79 = v175;
LABEL_392:
            if ( v35 == 1 )
              goto LABEL_395;
LABEL_199:
            v100 = v166;
LABEL_200:
            if ( v78 && v78[570] == 1 && v197 )
            {
              v181 = (volatile signed __int32 *)(v197 + 104);
              v101 = *(_BYTE *)(v197 + 108);
              do
              {
                v34 = *(unsigned int *)v181;
                v102 = *v181 & 3 | (4 * ((unsigned __int32)*v181 >> 2) - 4);
                if ( v101 && ((4 * ((unsigned __int32)*v181 >> 2) - 4) & 0xFFFFFFFC) == 0 )
                  v102 |= 2u;
              }
              while ( (_DWORD)v34 != _InterlockedCompareExchange(v181, v102, v34) );
              if ( (v102 & 0xFFFFFFFC) == 0 && ((v102 & 1) == 0 || (v102 & 2) != 0) )
                (*((void (__fastcall **)(_QWORD))v181 + 2))(*((_QWORD *)v181 + 1));
              v79 = v175;
              v35 = v162;
            }
            v103 = v79;
            if ( v79 && (v100 != 6 || (*(_DWORD *)(v79 + 32) & 0x10) != 0) )
            {
              if ( *(_BYTE *)(v79 + 570) == 1 )
              {
                v104 = 48;
                if ( v77 != 2 )
                  v104 = 50;
                KfdGetLayerCacheEpoch(v104, &v194);
                v18 = v172;
                if ( *(_DWORD *)(v79 + 168) )
                {
                  inserted = WfpAleInsertRemoteEndpoint(
                               v20,
                               v77,
                               v166,
                               (_DWORD)v178,
                               *(__int64 *)v177,
                               v163,
                               (__int64)Buf1,
                               v164,
                               (__int64)&v174,
                               v104,
                               v194,
                               0,
                               0LL,
                               (__int64)v172,
                               v79,
                               0,
                               0,
                               1,
                               0,
                               0LL,
                               (__int64)&v175,
                               0LL);
                  v79 = v175;
                  if ( !inserted )
                    *(_BYTE *)(v175 + 569) = 1;
                  if ( *(_QWORD *)(v103 + 216) )
                  {
                    RtlAcquireWriteLock(v103, &v215);
                    WfpAlepFreePeerTokenInformation(v103 + 216);
                    KeReleaseInStackQueuedSpinLock(&v215);
                  }
                }
              }
              else
              {
                v18 = v172;
              }
              if ( v79 )
              {
                if ( *(_BYTE *)(v79 + 570) == 2 )
                {
                  v150 = *(_QWORD *)(v79 + 224);
                  if ( v150 )
                  {
                    if ( *(_BYTE *)(v150 + 72) )
                      WfpAleReleasePeerInformation((PSLIST_ENTRY)v150);
                    else
                      WfpAleDereferencePeerInformation(v150);
                    *(_QWORD *)(v79 + 224) = 0LL;
                  }
                  if ( *(_QWORD *)(v79 + 216) )
                  {
                    WfpAlepFreePeerTokenInformation(v79 + 216);
                    *(_QWORD *)(v79 + 216) = 0LL;
                  }
                }
                if ( !*(_BYTE *)(v79 + 570) )
                {
                  v178 = (volatile signed __int32 *)(v79 + 104);
                  v151 = *(_BYTE *)(v79 + 108);
                  do
                  {
                    v34 = *(unsigned int *)v178;
                    v152 = *v178 & 3 | (4 * ((unsigned __int32)*v178 >> 2) - 4);
                    if ( v151 && ((4 * ((unsigned __int32)*v178 >> 2) - 4) & 0xFFFFFFFC) == 0 )
                      v152 |= 2u;
                  }
                  while ( (_DWORD)v34 != _InterlockedCompareExchange(v178, v152, v34) );
                  if ( (v152 & 0xFFFFFFFC) == 0 && ((v152 & 1) == 0 || (v152 & 2) != 0) )
                    (*((void (__fastcall **)(_QWORD))v178 + 2))(*((_QWORD *)v178 + 1));
                  v35 = v162;
                }
              }
            }
            else
            {
              v18 = v172;
            }
            goto LABEL_420;
          }
          if ( !(_DWORD)v45 )
          {
            if ( a17 && (*(_DWORD *)(a17 + 32) & 0x200) == 0 && InitializeEndpointContextFromParentContext(a17) )
            {
              v35 = 0;
              v162 = 0;
              goto LABEL_422;
            }
            v80 = v177[0];
            v81 = v166;
            v82 = *(_DWORD *)(v76 + 40);
            v83 = *(_DWORD *)(*(_QWORD *)v177 + 24LL);
            if ( v166 == 6 && (!a17 || (*(_DWORD *)(a17 + 32) & 0x10) == 0) )
              goto LABEL_182;
            v84 = v172;
            LODWORD(v174) = 0;
            v85 = 1;
            if ( a17 && (*(_DWORD *)(a17 + 32) & 0x10) != 0 )
              v173 = (v172->Flags & 0x100000) != 0;
            v86 = a2;
            if ( a2 == 2 )
            {
              if ( v166 != 1 )
              {
LABEL_179:
                if ( !a17 )
                {
                  v95 = 1;
                  v173 = 1;
                  goto LABEL_183;
                }
                WfpAleMatchStatefulEndpoint(
                  a17,
                  v86,
                  v81,
                  v80,
                  v163,
                  (__int64)Buf1,
                  v164,
                  (__int64)&v174,
                  v83,
                  0,
                  v82,
                  0LL,
                  (__int64)&v176);
LABEL_182:
                v95 = v173;
LABEL_183:
                v77 = a2;
                v96 = v166;
                v197 = v176;
                WfpUpdateConnectionContext(
                  a2,
                  v166,
                  v177[0],
                  v163,
                  Buf1,
                  v164,
                  a17,
                  (__int64)&v176,
                  ListEntry,
                  (__int64)&v175);
                if ( a17 )
                {
                  if ( *(_DWORD *)(a17 + 24) != 6 || (v97 = *(_DWORD *)(a17 + 32), (v97 & 0x10) != 0) )
                  {
                    v78 = (_BYTE *)v176;
                    if ( v176 )
                      v180 = v176 + 328;
                    goto LABEL_194;
                  }
                  if ( (v97 & 0x1000) == 0 )
                  {
                    RtlAcquireWriteLock(a17, &v218);
                    _m_prefetchw((const void *)(a17 + 32));
                    v98 = *(_DWORD *)(a17 + 32);
                    do
                    {
                      v99 = v98;
                      v98 = _InterlockedCompareExchange((volatile signed __int32 *)(a17 + 32), v98 | 0x1000, v98);
                    }
                    while ( v99 != v98 );
                    if ( (v98 & 0x1000) == 0 )
                      WfpAleInitializeEpochContext(a2, v96, 0, 0, 0, a17 + 328);
                    KeReleaseInStackQueuedSpinLock(&v218);
                  }
                  v180 = a17 + 328;
                }
                v78 = (_BYTE *)v176;
LABEL_194:
                if ( a2 == 2 )
                  LOWORD(v170) = 12;
                if ( (v172->Flags & 0x2000000) != 0 )
                {
                  v185 = 0;
                  if ( (v22 & 8) != 0 )
                  {
                    v79 = v175;
                    v35 = 0;
                    v162 = 0;
                    goto LABEL_199;
                  }
                }
                v79 = v175;
                if ( v175 && (*(_DWORD *)(v175 + 32) & 0x40000000) != 0
                  || a17 && (*(_DWORD *)(a17 + 32) & 0x40000000) != 0 )
                {
                  v35 = 0;
                  v162 = 0;
                  goto LABEL_391;
                }
                if ( v95 )
                  goto LABEL_246;
                if ( v96 != 6 )
                  goto LABEL_444;
                if ( !v175 )
                  goto LABEL_246;
                if ( (*(_DWORD *)(v175 + 32) & 0x10) != 0 )
                {
LABEL_444:
                  if ( *(_BYTE *)(v175 + 570) )
                    goto LABEL_236;
                  if ( *(_DWORD *)(v175 + 24) == 6 )
                  {
                    v109 = *(_DWORD *)(v175 + 32);
                    if ( (v109 & 0x10) == 0 && (v109 & 0x1000) == 0 )
                      goto LABEL_236;
                  }
                  v106 = v175 + 328;
                  v190 = v175 + 328;
                  if ( v175 == -328 )
                    goto LABEL_236;
                }
                else
                {
                  WfpAleGetEpochContext(v175, v34, &v190);
                  v106 = v190;
                  if ( !v190 )
                  {
LABEL_236:
                    v107 = 1;
                    v165 = 1;
                    v108 = 1;
                    v167 = 1;
                    goto LABEL_248;
                  }
                }
                v110 = *(_WORD *)(v106 + 56);
                if ( ((v110 - 44) & 0xFFF9) != 0 )
                  goto LABEL_236;
                KfdGetLayerCacheEpoch(v110, &v195);
                if ( !(unsigned int)KfdIsLayerEmpty(v110) && v195 != *(_DWORD *)(v106 + 48) )
                  goto LABEL_236;
                v95 = v173;
LABEL_246:
                v107 = 0;
                v165 = 0;
                if ( v95 )
                  goto LABEL_264;
                v108 = v167;
LABEL_248:
                if ( !v79 )
                  goto LABEL_260;
                if ( (*(_DWORD *)(v79 + 36) & 0x80000) != 0 )
                {
                  v107 = 1;
                  v165 = 1;
                  v167 = v108 | 0x200;
                  _InterlockedAnd((volatile signed __int32 *)(v79 + 36), 0xFFF7FFFF);
                  v78 = (_BYTE *)v176;
                  v79 = v175;
                }
                if ( (*(_DWORD *)(v79 + 32) & 0x100000) != 0
                  || !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v180 + 56), &v184) )
                {
                  goto LABEL_260;
                }
                v111 = v79 + 272;
                v112 = v184;
                v113 = 0;
                v114 = *((_QWORD *)v178 + 2);
                if ( (*(_BYTE *)(v79 + 296) & 1) == 0 )
                  goto LABEL_279;
                if ( *(_DWORD *)(v79 + 304) == v184
                  && *(_QWORD *)v111 == v114
                  && *(_BYTE *)(v79 + 288)
                  && *(_DWORD *)(v79 + 304) == v184 )
                {
                  v78 = (_BYTE *)v176;
                  v79 = v175;
LABEL_259:
                  v107 = v165;
                  v20 = v191;
LABEL_260:
                  v115 = v167;
LABEL_261:
                  if ( v78 && (v78[452] & 4) != 0 )
                  {
                    v107 = 1;
                    v167 = v115 | 0x100;
                  }
LABEL_264:
                  if ( v79 )
                  {
                    if ( *(_QWORD *)(v79 + 312) )
                    {
                      v116 = v170;
                      v193 = TlShimLookupLayerCache(v79, (unsigned __int16)v170, v168);
                      v117 = v193;
                      if ( v193 )
                      {
                        KfdGetLayerCacheEpoch(v116, v180 + 16);
                        if ( *(_DWORD *)(v180 + 16) == *(_DWORD *)(v117 + 44) )
                        {
                          v118 = v169;
                          if ( (unsigned __int8)TlShimDirectClassify(
                                                  v79,
                                                  a2,
                                                  v117,
                                                  v166,
                                                  v163,
                                                  v164,
                                                  *(__int64 *)v171,
                                                  0LL,
                                                  v169,
                                                  v107,
                                                  0,
                                                  (__int64)&v162) )
                          {
                            v119 = v172;
                            v172->Flags |= 0x2000000u;
                            TlShimReleaseLayerCache(&v193);
                            v35 = v162;
                            if ( IsActionDrop(v162) )
                            {
                              *(_BYTE *)(*(_QWORD *)v171 + 17LL) = v22 | 8;
                              goto LABEL_390;
                            }
                            goto LABEL_332;
                          }
                          TlShimPurgeLayerCache(v79, v117);
                          TlShimReleaseLayerCache(&v193);
LABEL_283:
                          v121 = v180;
                          if ( (v172->Flags & 0x2000000) != 0 )
                          {
                            v122 = 0;
                            goto LABEL_292;
                          }
                          if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v170) )
                          {
                            v122 = 0;
                            goto LABEL_292;
                          }
                          if ( v121 )
                          {
                            v123 = KfdCheckClassifyNeededAndUpdateEpoch((unsigned __int16)v170, v121 + 16);
                            v122 = v123;
                            if ( !v123 )
                              goto LABEL_292;
                          }
                          else
                          {
                            v122 = 1;
                          }
                          EndpointHandle = WfpAleQueryEndpointHandle(v20);
LABEL_292:
                          v124 = v172;
                          v172->Flags |= 0x2000000u;
                          if ( !v122 )
                          {
                            v119 = v124;
LABEL_332:
                            v131 = a8;
                            goto LABEL_333;
                          }
                          if ( !(unsigned __int8)WfpShimGetStorageForClassifyValues(&v201, &v200, 0LL, 0LL) )
                          {
                            v35 = 0;
                            v162 = 0;
                            goto LABEL_390;
                          }
                          v125 = v200;
                          memset(v200, 0, 0x250uLL);
                          *v125 |= 4u;
                          v125[10] = v228;
                          *v125 |= 0x400u;
                          v125[11] = v118;
                          if ( v20 )
                          {
                            if ( v78 || *(_DWORD *)(v20 + 24) == 6 && (*(_DWORD *)(v20 + 32) & 0x10) == 0 )
                            {
                              *v125 |= 0x40u;
                              v125[1] |= 1u;
                            }
                            if ( *(_DWORD *)(v20 + 640) == 1 )
                              v125[1] |= 0x80000u;
                          }
                          *v125 |= 0x880u;
                          v126 = *(_QWORD *)v177;
                          v127 = *(_QWORD *)v171;
                          v125[20] = ***(_DWORD ***)(*(_QWORD *)v177 + 8LL);
                          v125[70] = *(_DWORD *)(v127 + 20);
                          *((_QWORD *)v125 + 50) = *(_QWORD *)(*(_QWORD *)(v127 + 56) + 16LL);
                          v128 = a9 != 0;
                          if ( v107 == 1 )
                          {
                            v128 |= 0x100u;
                            *v125 |= 0x400000u;
                          }
                          if ( v20 && (*(_DWORD *)(v20 + 32) & 0x10) != 0 )
                            v128 |= 0x10u;
                          v129 = EndpointHandle;
                          if ( EndpointHandle )
                          {
                            *v125 |= 0x8000u;
                            *((_QWORD *)v125 + 14) = v129;
                          }
                          if ( a2 == 2 )
                          {
                            if ( v166 == 1 && BYTE4(v174) <= 0x11u )
                            {
                              v130 = 155905;
                              if ( _bittest(&v130, BYTE4(v174)) )
                              {
LABEL_317:
                                *v125 |= 0x8000000u;
                                v125[50] = v174;
                              }
                            }
                          }
                          else if ( a2 == 23 && v166 == 58 && (unsigned __int8)(BYTE4(v174) + 0x80) <= 1u )
                          {
                            goto LABEL_317;
                          }
                          if ( v20 )
                          {
                            v199 = 0LL;
                            if ( !v78 || (unsigned __int8)(v78[570] - 1) > 1u )
                            {
                              if ( !KfdAleAcquireFlowHandleForFlow(v20, v78, &v199) )
                              {
                                *v125 |= 2u;
                                *((_QWORD *)v125 + 4) = v199;
                                KfdAleReleaseFlowHandleForFlow(v20);
                              }
                              v126 = *(_QWORD *)v177;
                            }
                            if ( v78 )
                            {
                              if ( v78[453] == 1 )
                                v125[1] |= 0x40u;
                              if ( v78[453] == 2 )
                                v125[1] |= 0x80u;
                            }
                          }
                          v119 = v172;
                          v160 = v128;
                          v131 = a8;
                          v162 = ProcessInboundTransportLayerClassify(
                                   (unsigned __int16)v170,
                                   v79,
                                   v166,
                                   v163,
                                   v164,
                                   (__int64)&v174,
                                   v126,
                                   (__int64)Buf1,
                                   v168,
                                   *((_DWORD *)v178 + 2),
                                   a8,
                                   *(_DWORD *)(*((_QWORD *)v178 + 5) + 20LL),
                                   *(_DWORD *)(*((_QWORD *)v178 + 5) + 24LL),
                                   v201,
                                   (__int64)v125,
                                   (__int64)v172,
                                   v180,
                                   v160);
                          v35 = v162;
                          WfpShimReturnStorageForClassifyValues(&v201, &v200, 0LL, 0LL);
                          if ( IsActionDrop(v35) )
                          {
                            *(_BYTE *)(*(_QWORD *)v171 + 17LL) = v22 | 8;
                            goto LABEL_390;
                          }
LABEL_333:
                          v35 = 0;
                          if ( (unsigned int)KfdIsLayerEmpty(78LL) )
                          {
                            v35 = 1;
                            v162 = 1;
LABEL_335:
                            if ( !v173 )
                            {
                              v132 = EndpointHandle;
                              if ( !EndpointHandle )
                              {
                                if ( v20 )
                                {
                                  v139 = 384LL
                                       * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable
                                                                                          - 1));
                                  v140 = (char *)endpointHandleTable + v139 + 64;
                                  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v140, &v216);
                                  v141 = 0;
                                  if ( *((int *)v140 + 2) >= 0 )
                                  {
                                    v142 = v140 + 64;
                                    do
                                    {
                                      while ( *v142 )
                                        ;
                                      ++v141;
                                      v142 += 16;
                                    }
                                    while ( v141 <= *((_DWORD *)v140 + 2) );
                                  }
                                  if ( !_InterlockedCompareExchange64(
                                          (volatile signed __int64 *)(v20 + 496),
                                          *(_QWORD *)((char *)endpointHandleTable + v139 + 424),
                                          0LL) )
                                  {
                                    *(_QWORD *)((char *)endpointHandleTable + v139 + 424) += *(unsigned int *)endpointHandleTable;
                                    *(_QWORD *)(v20 + 488) = *(_QWORD *)(v20 + 496);
                                    WfpHashtableInsert((char *)endpointHandleTable + v139 + 384, v20 + 472);
                                    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable
                                                                                    + v139
                                                                                    + 384));
                                    EndpointHandle = v20 + 104;
                                    WfpAleIncrementWaitRefEx(v20 + 104, 1LL);
                                  }
                                  KeReleaseInStackQueuedSpinLock(&v216);
                                  v132 = *(_QWORD *)(v20 + 496);
                                  v78 = (_BYTE *)v176;
                                  v79 = v175;
                                }
                                else
                                {
                                  v132 = 0LL;
                                }
                              }
                              if ( v166 != 6 || v20 && (*(_DWORD *)(v20 + 32) & 0x10) != 0 )
                              {
                                v146 = *(_BYTE *)(v79 + 570) == 2;
                                memset(&v212[1], 0, 48);
                                v147 = v79;
                                if ( v146 )
                                  v147 = 0LL;
                                v212[0] = v132;
                                v198 = v147;
                                v192 = 0;
                                v196 = v20;
                                v148 = v172;
                                v35 = ProcessALEForTransportPacket(
                                        &v196,
                                        v166,
                                        a2,
                                        v163,
                                        v164,
                                        (__int64)&v174,
                                        &v192,
                                        *(__int64 *)v177,
                                        (__int64)Buf1,
                                        *(__int64 *)v171,
                                        0LL,
                                        0LL,
                                        v172,
                                        a16,
                                        1,
                                        a9,
                                        1u,
                                        v228,
                                        v169,
                                        v131,
                                        *(_DWORD *)(v79 + 264),
                                        v79,
                                        (__int64)v212,
                                        v167,
                                        (__int64)&v198,
                                        &v180);
                                if ( v198 )
                                  v79 = v198;
                                v175 = v79;
                                if ( v35 == 1
                                  && (*(_DWORD *)(v196 + 32) & 0x10) == 0
                                  && (*(_DWORD *)(v79 + 168) & 1) == 0 )
                                {
                                  v148->Flags |= 0x100000u;
                                }
                                v162 = v35;
                                if ( v35 != 1 )
                                  goto LABEL_390;
                              }
                              else
                              {
                                memset(&v213[1], 0, 48);
                                v213[0] = v132;
                                v143 = 0;
                                if ( a2 != 2 )
                                  v143 = 41;
                                v159 = (__int64)v119;
                                v144 = v169;
                                v145 = ProcessAleForTcpFastPath(
                                         v20,
                                         v143,
                                         a2,
                                         v177[0],
                                         (__int64)Buf1,
                                         v163,
                                         v164,
                                         0,
                                         0,
                                         v228,
                                         v169,
                                         (__int64)v178,
                                         v131,
                                         0LL,
                                         v159,
                                         (__int64)v213,
                                         v167,
                                         a9,
                                         (__int64)&v180);
                                v162 = v145;
                                v35 = v145;
                                if ( !v20 || IsActionDrop(v145) )
                                {
                                  v77 = a2;
                                }
                                else
                                {
                                  v158 = v144;
                                  v77 = a2;
                                  v35 = WfpTlShimInspectStreamPacket(v20, v171[0], 0LL, v158);
                                  v162 = v35;
                                }
                                if ( IsActionDrop(v35) )
                                {
LABEL_391:
                                  if ( !v185 )
                                    goto LABEL_199;
                                  goto LABEL_392;
                                }
                              }
                            }
                            if ( v79 && (*(_DWORD *)(v79 + 32) & 0x100000) != 0 )
                            {
                              _InterlockedOr((volatile signed __int32 *)(v79 + 36), 0x400000u);
                              v35 = v162;
                              v78 = (_BYTE *)v176;
                              v79 = v175;
                            }
LABEL_390:
                            v77 = a2;
                            goto LABEL_391;
                          }
                          memset(v202, 0, sizeof(v202));
                          v202[3] = *(_QWORD *)v171;
                          v202[2] = v79;
                          LODWORD(v202[8]) = 1;
                          v202[1] = *(_QWORD *)(*(_QWORD *)v171 + 8LL);
                          LOWORD(v202[0]) = 78;
                          LOWORD(v202[5]) = a2;
                          WORD1(v202[5]) = v163;
                          WORD2(v202[5]) = v164;
                          LODWORD(v202[6]) = v166;
                          if ( v79 )
                          {
                            if ( *(_DWORD *)(v79 + 24) != 6 || (v133 = v79, (*(_DWORD *)(v79 + 32) & 0x10) != 0) )
                              v133 = *(_QWORD *)(v79 + 456);
                            if ( v133 )
                            {
                              v134 = 1;
                              if ( *(_DWORD *)(v133 + 640) == 1 )
                                v134 = 3;
                              LODWORD(v202[8]) = v134;
                            }
                          }
                          v135 = KfdClassify2(v202, v225);
                          if ( v135 )
                          {
                            if ( v135 < 0 )
                              goto LABEL_353;
                          }
                          else
                          {
                            if ( v225[0] == 4097 )
                            {
                              v35 = 2 * (v227 & 1);
LABEL_353:
                              WfpAcquireSpinLock(&gWfpAudit, v219);
                              memset(&dword_1C01BBD08, 0, 0x2E0uLL);
                              dword_1C01BBD08 = 1;
                              qword_1C01BBE20 = v226;
                              word_1C01BBE60 = 16;
                              qword_1C01BBE10 = LOWORD(v202[0]);
                              dword_1C01BBE28 = 5152;
                              byte_1C01BBFC8 = 1;
                              if ( LOWORD(v202[0]) == 78 )
                              {
                                MarshalInTransportLayerAuditV2(v202, &dword_1C01BBD08);
                              }
                              else if ( LOWORD(v202[0]) == 79 )
                              {
                                MarshalOutTransportLayerAuditV2(v202, &dword_1C01BBD08);
                              }
                              KfdAuditEvent(&dword_1C01BBD08);
                              KfdDiagnoseEvent(&dword_1C01BBD08, v136, v137);
                              WfpReleaseSmallWriteLock(v138, v219);
LABEL_358:
                              v162 = v35;
                              if ( v35 != 1 )
                              {
                                *(_BYTE *)(*(_QWORD *)v171 + 17LL) = v22 | 8;
                                goto LABEL_390;
                              }
                              goto LABEL_335;
                            }
                            v35 = 1;
                          }
                          if ( v225[0] != 4097 )
                            goto LABEL_358;
                          goto LABEL_353;
                        }
                        TlShimPurgeLayerCache(v79, v117);
                        TlShimReleaseLayerCache(&v193);
                      }
                    }
                  }
                  v118 = v169;
                  goto LABEL_283;
                }
                v79 = v175;
                RtlAcquireWriteLock(v175, &v221);
                if ( *(_DWORD *)(v111 + 32) == v112 )
                {
                  if ( *(_QWORD *)v111 != v114 )
                  {
                    v120 = *(_QWORD **)(v111 + 8);
                    if ( !v120 )
                      goto LABEL_278;
                    while ( *(v120 - 1) != v114 )
                    {
                      v120 = (_QWORD *)*v120;
                      if ( !v120 )
                        goto LABEL_278;
                    }
                  }
                  v113 = *(_BYTE *)(v111 + 16) != 0;
                }
LABEL_278:
                KeReleaseInStackQueuedSpinLock(&v221);
                v78 = (_BYTE *)v176;
                if ( v113 )
                  goto LABEL_259;
LABEL_279:
                v107 = 1;
                v20 = v191;
                v115 = v167 | 2;
                v167 |= 2u;
                goto LABEL_261;
              }
            }
            else if ( a2 != 23 || v166 != 58 )
            {
              goto LABEL_179;
            }
            v87 = a16;
            v88 = 0;
            if ( !a16 )
            {
              v88 = 1;
              NetioRetreatNetBufferList(v172, 8LL, 0LL);
              v87 = 0LL;
              v86 = a2;
            }
            FirstNetBuffer = v84->FirstNetBuffer;
            v90 = v87;
            LODWORD(v174) = 0;
            if ( v87 )
            {
LABEL_165:
              v93 = *v90;
              if ( v86 == 2 )
              {
                if ( (((_BYTE)v93 - 3) & 0xF6) == 0 )
                  goto LABEL_173;
                v85 = 0;
                if ( (unsigned __int8)v93 > 0x11u )
                  goto LABEL_173;
                v94 = 155905;
                if ( !_bittest(&v94, v93) )
                  goto LABEL_173;
              }
              else
              {
                if ( (unsigned __int8)(v93 - 1) <= 3u )
                  goto LABEL_173;
                v85 = 0;
                if ( (unsigned __int8)(v93 + 0x80) > 1u )
                  goto LABEL_173;
              }
              LODWORD(v174) = *((_DWORD *)v90 + 1);
LABEL_173:
              BYTE5(v174) = v90[1];
              BYTE4(v174) = v93;
              goto LABEL_174;
            }
            if ( v86 == 2 )
            {
              if ( FirstNetBuffer->DataLength < 8 )
                goto LABEL_174;
              p_Storage = &Storage;
            }
            else
            {
              if ( v86 != 23 || FirstNetBuffer->DataLength < 8 )
                goto LABEL_174;
              p_Storage = &v223;
            }
            DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(FirstNetBuffer, 8u, p_Storage, 4u, 0);
            v86 = a2;
            v90 = DataBuffer;
            if ( DataBuffer )
              goto LABEL_165;
LABEL_174:
            if ( v88 )
            {
              NetioAdvanceNetBufferList(v84, 8LL);
              v86 = a2;
            }
            if ( v85 )
            {
              v95 = 1;
              v173 = 1;
              goto LABEL_183;
            }
            v81 = v166;
            v80 = v177[0];
            goto LABEL_179;
          }
LABEL_394:
          v78 = (_BYTE *)v176;
          v79 = v175;
          v77 = a2;
LABEL_395:
          v100 = v166;
          v149 = 0;
          if ( v77 != 2 )
            v149 = 41;
          v35 = IpSecTlPacketsInProcessing(v149, v177[0], (_DWORD)Buf1, v166, v163, v164, v79, a9, (__int64)v172);
          v162 = v35;
          goto LABEL_200;
        }
      }
      if ( (*(_BYTE *)(*(_QWORD *)v171 + 16LL) & 0x10) == 0 )
        goto LABEL_394;
      goto LABEL_117;
    }
    if ( !a15 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)v178 + 12);
      goto LABEL_91;
    }
    v47 = *(_DWORD *)(a15 + 272);
    v48 = 0;
    v170 = 0;
    v49 = 0;
    v168 = 0;
    v50 = 0;
    v186 = 0;
    if ( !v47 )
      goto LABEL_83;
    ThreadObjectCompartmentId = **(_DWORD **)v178;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v178);
    v52 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01B0608);
    if ( !KeTestSpinLock(&qword_1C01B0600) )
    {
      _InterlockedDecrement(dword_1C01B0608);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B0600, &LockHandle);
      _InterlockedIncrement(dword_1C01B0608);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v53 = (_QWORD **)(qword_1C01B05F8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01B05F4 - 1)));
    v54 = *v53;
    if ( *v53 != v53 )
    {
      while ( 1 )
      {
        v45 = v54 - 3;
        if ( *((_DWORD *)v54 - 6) == ThreadObjectCompartmentId )
          break;
        v54 = (_QWORD *)*v54;
        if ( v54 == v53 )
        {
          v45 = 0LL;
          goto LABEL_44;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)v45 + 4);
    }
LABEL_44:
    _InterlockedDecrement(dword_1C01B0608);
    KeLowerIrql(v52);
    if ( v45 )
    {
      v56 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v45 + 34);
      if ( !KeTestSpinLock(v45 + 16) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v45 + 34);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v45 + 16, &v222);
        _InterlockedIncrement((volatile signed __int32 *)v45 + 34);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v222);
      }
      v57 = (_QWORD *)v45[18];
      if ( v57 == v45 + 18 )
      {
LABEL_50:
        v58 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v58 = (volatile signed __int32 *)(v57 - 21);
          if ( *((_DWORD *)v57 - 40) == v47 )
            break;
          v57 = (_QWORD *)*v57;
          if ( v57 == v45 + 18 )
            goto LABEL_50;
        }
        _InterlockedIncrement(v58 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v45 + 34);
      KeLowerIrql(v56);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v45 + 4, 0xFFFFFFFF) == 1 )
        IppCleanupCompartment(v45);
      if ( v58 )
      {
        v168 = *((_DWORD *)v58 + 12);
        v186 = 1;
        if ( _InterlockedExchangeAdd(v58 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v58 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v58);
      }
    }
    v59 = **(_DWORD **)v178;
    if ( !v59 )
      v59 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v55);
    v60 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01B5808);
    if ( !KeTestSpinLock(&qword_1C01B5800) )
    {
      _InterlockedDecrement(dword_1C01B5808);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B5800, &v217);
      _InterlockedIncrement(dword_1C01B5808);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v217);
    }
    v61 = (_QWORD **)(qword_1C01B57F8 + 16LL * (v59 & (unsigned int)(dword_1C01B57F4 - 1)));
    v62 = *v61;
    if ( *v61 == v61 )
    {
LABEL_63:
      v63 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v63 = v62 - 3;
        if ( *((_DWORD *)v62 - 6) == v59 )
          break;
        v62 = (_QWORD *)*v62;
        if ( v62 == v61 )
          goto LABEL_63;
      }
      _InterlockedIncrement((volatile signed __int32 *)v63 + 4);
    }
    _InterlockedDecrement(dword_1C01B5808);
    KeLowerIrql(v60);
    if ( !v63 )
      goto LABEL_79;
    v64 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v63 + 34);
    if ( !KeTestSpinLock(v63 + 16) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v63 + 34);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v63 + 16, &v214);
      _InterlockedIncrement((volatile signed __int32 *)v63 + 34);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v214);
    }
    v65 = (_QWORD *)v63[18];
    if ( v65 == v63 + 18 )
    {
LABEL_70:
      v66 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v66 = v65 - 21;
        if ( *((_DWORD *)v65 - 40) == v47 )
          break;
        v65 = (_QWORD *)*v65;
        if ( v65 == v63 + 18 )
          goto LABEL_70;
      }
      _InterlockedIncrement((volatile signed __int32 *)v66 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)v63 + 34);
    KeLowerIrql(v64);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v63 + 4, 0xFFFFFFFF) == 1 )
      IppCleanupCompartment(v63);
    if ( v66 )
    {
      v48 = *((_DWORD *)v66 + 12);
      v50 = 1;
      v182 = 1;
      v170 = v48;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v66 + 36, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem((PIO_WORKITEM)v66[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v66);
        v48 = v170;
        v50 = v182;
      }
    }
    else
    {
LABEL_79:
      v48 = v170;
      v50 = v170;
    }
    v49 = v186;
    if ( v186 )
    {
      if ( !v50 )
        goto LABEL_84;
    }
    else if ( v50 )
    {
      v168 = v48;
      goto LABEL_85;
    }
    if ( v168 >= v48 )
LABEL_83:
      v168 = v48;
LABEL_84:
    if ( v49 )
    {
LABEL_87:
      v21 = v189;
      LODWORD(v45) = 0;
      v18 = v172;
      v17 = a2;
      goto LABEL_92;
    }
LABEL_85:
    if ( !v50 )
      v168 = *((_DWORD *)v178 + 12);
    goto LABEL_87;
  }
  WfpReportError(v33, "WfpAllocateFromPerProcessorLookasideList");
  v35 = 0;
  v162 = 0;
  v36 = 0LL;
LABEL_421:
  v76 = *(_QWORD *)v171;
LABEL_422:
  if ( v18 )
    v18->Flags &= ~0x800000u;
  if ( v36 )
  {
    if ( (v36->Flags & 0x2000000) != 0 )
      *(_DWORD *)(*(_QWORD *)(v76 + 8) + 136LL) |= 0x2000000u;
    if ( (v36->Flags & 0x100000) != 0 )
      *(_DWORD *)(*(_QWORD *)(v76 + 8) + 136LL) |= 0x100000u;
    v36->Flags &= ~0x800000u;
    LOBYTE(v34) = 1;
    NetioDereferenceNetBufferList(v36, v34);
    if ( v35 == 2 )
      v35 = 0;
    v162 = v35;
  }
  v153 = ListEntry;
  if ( !ListEntry )
    return v35;
  v154 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v154 >= *(_DWORD *)gRemoteEndpointLookasideList )
    v154 = (unsigned int)(*(_DWORD *)gRemoteEndpointLookasideList - 1);
  v155 = *(_QWORD *)(*((_QWORD *)gRemoteEndpointLookasideList + 4) + 8 * v154);
  if ( !*(_BYTE *)(v155 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)gRemoteEndpointLookasideList,
      *(_QWORD *)(*((_QWORD *)gRemoteEndpointLookasideList + 4) + 8 * v154));
  ++*(_DWORD *)(v155 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v155) < *(_WORD *)(v155 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v155, v153);
  }
  else
  {
    ++*(_DWORD *)(v155 + 32);
    (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v155 + 56))(v153, v155);
  }
  return v162;
}
