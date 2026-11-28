/*
 * XREFs of TcpTcbCarefulDatagram @ 0x1C004D810
 * Callers:
 *     TcpTcbReceive @ 0x1C0040060 (TcpTcbReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpApplySynOptionsToTcb @ 0x1C000A4A0 (TcpApplySynOptionsToTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002A0B0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0032964 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0032DD0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpDequeueTcbSend @ 0x1C0043270 (TcpDequeueTcbSend.c)
 *     TcpDeliverReceive @ 0x1C0044410 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0044C80 (TcpLeaveTcbDelivery.c)
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C004CF40 (TcpTcbHeaderSend.c)
 *     TcpTcbEcnProcessEce @ 0x1C005136C (TcpTcbEcnProcessEce.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C00513B8 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbSetReassembly @ 0x1C0051A50 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0052158 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00523E0 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C0052684 (TcpTcbReassemblyAllocateState.c)
 *     TcpNetBufferListChainDelay @ 0x1C0054654 (TcpNetBufferListChainDelay.c)
 *     TcpInspectReceive @ 0x1C00546D8 (TcpInspectReceive.c)
 *     TcpInspectFin @ 0x1C0057FEC (TcpInspectFin.c)
 *     TcpFlushRequestReceive @ 0x1C0058270 (TcpFlushRequestReceive.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C00584D8 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0059338 (TcpAbortTcbDelivery.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0059590 (TcpLastAckToClosedStateTcb.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpAcceptFin @ 0x1C005BBC0 (TcpAcceptFin.c)
 *     TcpCreateTimeWaitTcb @ 0x1C005BD98 (TcpCreateTimeWaitTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C005C384 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpEnqueueTcbSack @ 0x1C005C4D0 (TcpEnqueueTcbSack.c)
 *     TcpTcbDelay @ 0x1C005CC1C (TcpTcbDelay.c)
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     TcpBwManageTrackedData @ 0x1C006C930 (TcpBwManageTrackedData.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006F0F4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006F974 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeDelAckTimeoutTcb @ 0x1C0070A64 (TcpComputeDelAckTimeoutTcb.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0072310 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpDisconnectTcbComplete @ 0x1C007AD00 (TcpDisconnectTcbComplete.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C007B628 (TcpBeginTcbRcvWndTuning.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     TcpExpectedReceiveNext @ 0x1C007E1B4 (TcpExpectedReceiveNext.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C00ACB74 (NlppIsReachabilityInformationCurrent.c)
 *     TcpEndProbeTcbSend @ 0x1C00AE7E0 (TcpEndProbeTcbSend.c)
 *     TcpUpdateTcbSend @ 0x1C00AEC48 (TcpUpdateTcbSend.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00AF0F4 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpResetSend @ 0x1C00B4FD4 (TcpResetSend.c)
 *     TcpBeginProbeTcbSend @ 0x1C00B7800 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C00B78C4 (TcpContinueProbeTcbSend.c)
 *     TcpDeferExecution @ 0x1C00B7AC4 (TcpDeferExecution.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B8F9C (TcpShutdownLoopbackTcb.c)
 *     Template_qqqqqxxiq @ 0x1C00BADD8 (Template_qqqqqxxiq.c)
 *     Template_pqqqxxii @ 0x1C00BC840 (Template_pqqqxxii.c)
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_pqbqbqq @ 0x1C0116048 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_pqqzq @ 0x1C0117A58 (Template_pqqzq.c)
 *     WPP_SF_qd @ 0x1C0117CF4 (WPP_SF_qd.c)
 *     Template_ppppqpqqqq @ 0x1C011C27C (Template_ppppqpqqqq.c)
 *     Template_qbqbqqqp @ 0x1C011CC70 (Template_qbqbqqqp.c)
 *     Template_qqqp @ 0x1C011CD40 (Template_qqqp.c)
 *     Template_qqqqqq @ 0x1C011CDCC (Template_qqqqqq.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C011CEC8 (TcpAllocateUrgentTcbDelivery.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C011DC58 (TcpSelectUrgentTcbDelivery.c)
 *     TcpSignalUrgentTcbDelivery @ 0x1C011DC70 (TcpSignalUrgentTcbDelivery.c)
 *     OlmIsFirstRcvRoundComplete @ 0x1C011F414 (OlmIsFirstRcvRoundComplete.c)
 *     OlmSetConnectionOffloadCandidate @ 0x1C012079C (OlmSetConnectionOffloadCandidate.c)
 *     OlmSetFirstRcvRoundComplete @ 0x1C01207B8 (OlmSetFirstRcvRoundComplete.c)
 *     Template_qqqqq @ 0x1C0120D84 (Template_qqqqq.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C0127C24 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0127C5C (TcpTcbReassemblyEmptyList.c)
 *     TcpInitiateUpload @ 0x1C0128C48 (TcpInitiateUpload.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012B370 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C012C2F0 (TcpTryToStartSynOrRstValidation.c)
 *     TcpSwitchTcbInput @ 0x1C012C974 (TcpSwitchTcbInput.c)
 *     TcpComputeBacklogTcbSend @ 0x1C012D24C (TcpComputeBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C012D280 (TcpTryToIncreaseBacklogTcbSend.c)
 */

char __fastcall TcpTcbCarefulDatagram(
        __int64 a1,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 **a4,
        unsigned int *a5,
        _DWORD *a6)
{
  unsigned int *v6; // r15
  __int64 *v7; // rbx
  int v8; // r13d
  bool v9; // zf
  __int64 v11; // r11
  char v12; // di
  __int64 v13; // r9
  unsigned int v14; // r10d
  unsigned int v15; // r12d
  unsigned int v16; // r14d
  char v17; // bl
  int v18; // eax
  ADDRESS_FAMILY v19; // r14
  int v20; // ecx
  ADDRESS_FAMILY v21; // bx
  bool v22; // r15
  __int64 v23; // rdi
  int v24; // ebx
  UCHAR v25; // al
  int v26; // ecx
  __int64 v27; // r8
  unsigned int v28; // r12d
  unsigned __int8 *v29; // rcx
  unsigned __int64 v30; // r8
  int v31; // edx
  unsigned __int64 v32; // rax
  int v33; // edx
  int v34; // edx
  int v35; // edx
  signed __int64 v36; // rdx
  int v37; // edx
  int v38; // ecx
  int v39; // ecx
  __int16 v40; // ax
  int v41; // eax
  int v42; // edx
  unsigned int *v43; // rcx
  unsigned int v44; // eax
  unsigned int v45; // ebx
  unsigned int v46; // r9d
  int v47; // r8d
  unsigned int v48; // ebx
  char *v49; // rcx
  unsigned __int64 v50; // rdx
  unsigned __int64 v51; // r8
  char *v52; // rcx
  unsigned __int64 v53; // rax
  unsigned __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  int v57; // r15d
  char v58; // di
  int v59; // r14d
  int v60; // eax
  char v61; // di
  __int16 v62; // cx
  int v63; // ecx
  char *v64; // rcx
  unsigned __int64 v65; // rdx
  char v66; // al
  __int64 v67; // r8
  __int64 v68; // r8
  __int64 v69; // r8
  __int64 v70; // rdx
  int v71; // ecx
  int v72; // edx
  _QWORD *v73; // rdx
  __int64 v74; // rcx
  unsigned int v75; // r14d
  unsigned int v76; // r15d
  unsigned int v77; // ebx
  char v78; // r15
  _QWORD *PoolWithTagPriority; // rax
  __int64 v80; // r8
  unsigned int v81; // ecx
  int v82; // eax
  int v83; // r9d
  __int64 v84; // rdx
  ULONG v85; // ebx
  __int64 v86; // r8
  int v87; // eax
  int v88; // r9d
  __int64 v89; // rdx
  struct _NET_BUFFER *v90; // rcx
  ULONG v91; // edx
  __int64 v92; // rdx
  int v93; // ecx
  __int64 v94; // r14
  unsigned int v95; // ecx
  int v96; // eax
  __int64 v97; // rcx
  ADDRESS_FAMILY v98; // r14
  int v99; // ecx
  ADDRESS_FAMILY v100; // bx
  bool v101; // r15
  __int64 v102; // rdi
  int v103; // ebx
  UCHAR v104; // al
  int v105; // ecx
  __int64 v106; // r8
  int v107; // eax
  char v108; // al
  char *v109; // rax
  char v110; // cl
  ADDRESS_FAMILY v111; // r14
  int v112; // ecx
  ADDRESS_FAMILY v113; // bx
  bool v114; // r15
  __int64 v115; // rdi
  int v116; // ebx
  UCHAR v117; // al
  __int64 v118; // r8
  char v119; // di
  unsigned __int64 v120; // rcx
  unsigned int v121; // eax
  unsigned __int128 v122; // rax
  __int64 v123; // r15
  unsigned int v124; // r14d
  int v125; // r12d
  PKSPIN_LOCK *v126; // rbx
  KSPIN_LOCK *v127; // r9
  __int64 v128; // r9
  __int64 v129; // r8
  PVOID v130; // rcx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v132; // r15d
  __int64 v133; // r14
  KSPIN_LOCK v134; // rbx
  KSPIN_LOCK *v135; // rdi
  KSPIN_LOCK v136; // rbx
  unsigned int *v137; // r15
  KSPIN_LOCK v138; // rbx
  KSPIN_LOCK *v139; // rdi
  LARGE_INTEGER v140; // rax
  LARGE_INTEGER v141; // r9
  LARGE_INTEGER v142; // r8
  unsigned __int16 v143; // dx
  unsigned __int64 v144; // rcx
  unsigned __int16 v145; // ax
  __int64 v146; // r8
  int v147; // r9d
  unsigned int v148; // r8d
  int v149; // ecx
  unsigned int *v150; // rcx
  unsigned int v151; // edx
  unsigned int v152; // eax
  bool v153; // cc
  int v154; // eax
  unsigned __int64 v155; // rdx
  __int64 v156; // rcx
  __int64 v157; // rax
  unsigned int v158; // ebx
  int v159; // r14d
  unsigned int *v160; // r13
  __int64 *v161; // r15
  unsigned int v162; // edx
  unsigned int v163; // eax
  unsigned int *v164; // rcx
  unsigned int v165; // ebx
  char v166; // r9
  unsigned __int8 v167; // al
  unsigned int v168; // r8d
  unsigned int v169; // ecx
  unsigned int v170; // r9d
  __int64 v171; // rdx
  unsigned int v172; // r10d
  unsigned __int64 v173; // rax
  unsigned int v174; // ecx
  unsigned int v175; // r8d
  int v176; // eax
  int v177; // ecx
  char v178; // r10
  unsigned int v179; // r13d
  unsigned int v180; // r14d
  char v181; // cl
  char v182; // al
  unsigned int v183; // edx
  int v184; // ecx
  unsigned int v185; // eax
  bool v186; // bl
  unsigned int v187; // eax
  unsigned int *v188; // rcx
  unsigned int v189; // r14d
  char v190; // r9
  unsigned __int8 v191; // al
  unsigned int v192; // r8d
  unsigned int v193; // ecx
  unsigned int v194; // r9d
  unsigned int v195; // r10d
  unsigned int v196; // ecx
  unsigned int v197; // r8d
  int v198; // eax
  int v199; // ecx
  char v200; // r10
  unsigned int v201; // ebx
  unsigned __int64 v202; // r8
  char *v203; // rcx
  unsigned __int64 v204; // rax
  unsigned __int64 v205; // rcx
  __int64 v206; // r9
  __int64 v207; // r8
  int v208; // eax
  int v209; // eax
  unsigned __int64 v210; // rbx
  KSPIN_LOCK v211; // rbx
  KSPIN_LOCK *v212; // rdi
  __int64 v213; // rcx
  int v214; // r12d
  unsigned __int64 v215; // rbx
  int v216; // eax
  int v217; // edx
  PKSPIN_LOCK *v218; // rdi
  __int16 v219; // dx
  unsigned __int16 v220; // dx
  __int16 v221; // ax
  __int64 v222; // r15
  ADDRESS_FAMILY v223; // r14
  int v224; // ecx
  ADDRESS_FAMILY v225; // bx
  bool v226; // r12
  __int64 v227; // rdi
  int v228; // ebx
  UCHAR v229; // al
  __int64 v230; // rdx
  int v231; // ecx
  __int16 v232; // dx
  int v233; // ebx
  int v234; // r14d
  __int64 v235; // rcx
  __int64 v236; // rax
  int v237; // ecx
  __int64 v238; // r8
  __int64 v239; // rax
  int v240; // edx
  int v241; // ecx
  __int64 v242; // rdx
  __int64 v243; // rcx
  __int64 v244; // r8
  __int64 v245; // r9
  _QWORD *v246; // rcx
  __int64 v247; // rdx
  unsigned int *v248; // r13
  __int64 *v249; // r8
  int v250; // eax
  char v251; // cl
  char v252; // al
  unsigned int v253; // edx
  int v254; // ecx
  __int64 v255; // r9
  __int64 v256; // r8
  unsigned __int64 v257; // rcx
  __int64 v258; // rcx
  char v259; // bl
  _QWORD *v260; // rcx
  unsigned int v261; // eax
  unsigned __int64 v262; // rdx
  __int64 v263; // r8
  __int64 v264; // r9
  char v265; // r14
  __int64 v266; // rdi
  __int64 v267; // rdx
  unsigned int *v268; // r15
  int v269; // ecx
  unsigned int v270; // eax
  int v271; // eax
  _QWORD *v272; // rcx
  _QWORD *v273; // rdx
  __int64 v274; // rcx
  _QWORD *v275; // rax
  __int64 v276; // rcx
  _QWORD *v277; // rcx
  _QWORD *v278; // rdx
  int v279; // edi
  _QWORD *v280; // r8
  _QWORD *v281; // r9
  unsigned int v282; // ebx
  char *v283; // rcx
  unsigned __int64 v284; // rax
  _QWORD *v285; // rax
  __int64 v286; // rcx
  __int64 v287; // rcx
  int v288; // eax
  int v289; // eax
  __int64 *v290; // rbx
  int v291; // ecx
  int v292; // edx
  int v293; // ecx
  int v294; // edx
  __int64 *v295; // rcx
  __int64 **v296; // rax
  __int64 v297; // rax
  __int64 v298; // rax
  __int64 v299; // rcx
  __int64 v300; // r8
  unsigned int v301; // ebx
  int v302; // r12d
  PKSPIN_LOCK v303; // r9
  char v304; // al
  unsigned int v305; // eax
  char v306; // r10
  int v307; // r8d
  int v308; // ecx
  int v309; // eax
  __int16 v310; // r15
  __int16 v311; // r14
  char *v312; // rdi
  PKSPIN_LOCK v313; // rbx
  int v314; // edx
  _DWORD *v315; // rcx
  __int16 v316; // bx
  int v317; // r14d
  int v318; // ecx
  __int64 v319; // rbx
  KSPIN_LOCK *v320; // rdi
  __int64 v321; // rcx
  __int16 v322; // ax
  unsigned __int64 v323; // rbx
  KSPIN_LOCK v324; // rbx
  KSPIN_LOCK *v325; // r14
  unsigned __int64 v326; // rbx
  int v327; // eax
  KSPIN_LOCK v328; // r14
  __int16 v329; // ax
  __int16 v330; // cx
  int v331; // eax
  LONG v332; // r8d
  LARGE_INTEGER v333; // rdx
  int LockArray_high; // ecx
  __int64 v335; // r8
  int v337; // eax
  char *v338; // rax
  unsigned __int64 v339; // rdx
  unsigned __int64 v340; // r8
  char *v341; // rcx
  unsigned __int64 v342; // rax
  int v343; // ecx
  __int64 v344; // [rsp+20h] [rbp-E0h]
  __int64 v345; // [rsp+20h] [rbp-E0h]
  int v346; // [rsp+28h] [rbp-D8h]
  int v347; // [rsp+28h] [rbp-D8h]
  int v348; // [rsp+28h] [rbp-D8h]
  int v349; // [rsp+28h] [rbp-D8h]
  _BYTE v350[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v351; // [rsp+74h] [rbp-8Ch]
  unsigned int v352; // [rsp+78h] [rbp-88h]
  _DWORD *v353; // [rsp+80h] [rbp-80h]
  char v354; // [rsp+88h] [rbp-78h]
  unsigned int v355; // [rsp+8Ch] [rbp-74h]
  __int64 v356; // [rsp+90h] [rbp-70h]
  unsigned int v357; // [rsp+98h] [rbp-68h]
  unsigned int v358; // [rsp+9Ch] [rbp-64h]
  __int64 *v359; // [rsp+A0h] [rbp-60h]
  unsigned int *v360; // [rsp+A8h] [rbp-58h]
  _QWORD *v361; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v362; // [rsp+B8h] [rbp-48h] BYREF
  __int64 QuadPart; // [rsp+C0h] [rbp-40h]
  __int64 v364; // [rsp+C8h] [rbp-38h]
  __int64 **v365; // [rsp+D0h] [rbp-30h]
  int v366; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v367; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v368; // [rsp+F0h] [rbp-10h]
  __int64 v369; // [rsp+100h] [rbp+0h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v371; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v373; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v374[2]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v375[2]; // [rsp+168h] [rbp+68h] BYREF
  __int128 v376; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v377[2]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v378[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v379[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v380; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v381[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v382[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v383[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v384[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  _QWORD v385[2]; // [rsp+208h] [rbp+108h] BYREF
  _QWORD v386[2]; // [rsp+218h] [rbp+118h] BYREF
  _QWORD v387[2]; // [rsp+228h] [rbp+128h] BYREF
  _QWORD v388[2]; // [rsp+238h] [rbp+138h] BYREF
  _QWORD v389[2]; // [rsp+248h] [rbp+148h] BYREF
  _QWORD v390[2]; // [rsp+258h] [rbp+158h] BYREF
  _QWORD v391[2]; // [rsp+268h] [rbp+168h] BYREF
  char v392; // [rsp+278h] [rbp+178h] BYREF

  v6 = a5;
  v7 = a3;
  v8 = a1;
  v369 = a1;
  v365 = a4;
  v9 = *(_DWORD *)(a2 + 108) == 2;
  v11 = a3[3];
  v12 = *((_BYTE *)a3 + 48);
  v13 = *((unsigned int *)a3 + 9);
  v14 = *((_DWORD *)a3 + 11);
  v15 = *((_DWORD *)a3 + 8);
  v16 = *((_DWORD *)a3 + 10);
  v354 = 0;
  v356 = *a3;
  v364 = v11;
  v350[0] = v12;
  v359 = a3;
  v360 = a5;
  v353 = a6;
  v358 = 0;
  v351 = v13;
  v352 = v14;
  v355 = v15;
  v357 = v16;
  if ( !v9 )
  {
    if ( !*((_BYTE *)a3 + 49) )
    {
      v64 = (char *)(v11 + 20);
      v65 = v11 + 4 * (*(unsigned __int8 *)(v11 + 12) >> 4);
      if ( 4 * (*(unsigned __int8 *)(v11 + 12) >> 4) == 32LL )
      {
        if ( *(_DWORD *)v64 == TcpCanonicalOptTs0 )
        {
          a3[2] = 0LL;
          a3[1] = v11 + 22;
          goto LABEL_143;
        }
        if ( *(_WORD *)v64 == TcpCanonicalOptTs1 && *(_WORD *)(v11 + 30) == 257 )
        {
          a3[1] = (__int64)v64;
          a3[2] = 0LL;
          goto LABEL_143;
        }
      }
      a3[1] = 0LL;
      a3[2] = 0LL;
      while ( (unsigned __int64)v64 < v65 )
      {
        v66 = *v64;
        if ( *v64 == 1 )
        {
          ++v64;
        }
        else
        {
          switch ( v66 )
          {
            case 0:
              goto LABEL_143;
            case 5:
              if ( v65 - (unsigned __int64)v64 < 2 )
                goto LABEL_143;
              v68 = (unsigned __int8)v64[1];
              if ( (__int64)(v65 - (_QWORD)v64) < v68 || (unsigned __int8)v68 < 2u || (((_BYTE)v68 - 2) & 7) != 0 )
                goto LABEL_143;
              v7[2] = (__int64)v64;
              v64 += (unsigned __int8)v64[1];
              break;
            case 8:
              if ( v65 - (unsigned __int64)v64 < 0xA || v64[1] != 10 )
                goto LABEL_143;
              v7[1] = (__int64)v64;
              v64 += 10;
              break;
            default:
              if ( v65 - (unsigned __int64)v64 < 2 )
                goto LABEL_143;
              v67 = (unsigned __int8)v64[1];
              if ( (__int64)(v65 - (_QWORD)v64) < v67 || (unsigned __int8)v67 < 2u )
                goto LABEL_143;
              v64 += v67;
              break;
          }
        }
      }
    }
LABEL_143:
    v69 = *(unsigned __int8 *)(a2 + 568);
    if ( (v69 & 0x10) != 0 && (v12 & 4) == 0 )
    {
      v70 = v7[1];
      if ( v70 )
      {
        if ( a5[1] - *(_DWORD *)(a2 + 508) <= 0x7B98A000
          && (int)(_byteswap_ulong(*(_DWORD *)(v70 + 2)) - *(_DWORD *)(a2 + 504) - *((_DWORD *)v7 + 14)) < 0 )
        {
          TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
          *v353 = 13;
          return 0;
        }
      }
    }
    if ( (v12 & 0x12) != 0 && *(_DWORD *)(a2 + 108) == 3 )
    {
      if ( (v12 & 0x17) == 2 )
      {
        v71 = *(_DWORD *)(a2 + 316);
        if ( (int)(v15 - v71 + 1) < 0 || (int)(v15 - *(_DWORD *)(a2 + 332) - v71) > 0 )
        {
          TcpUpdateTcbSend(a2, *(unsigned int *)(a2 + 124));
          if ( TcpTcbSend((KSPIN_LOCK *)a2, 2u, *a5, a5[1]) )
          {
            if ( (*(_DWORD *)(a2 + 116) & 0x2000) != 0 )
              TcpTcbDelay(a2, *a5);
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          }
          *v353 = 15;
          return 0;
        }
        if ( v15 == v71 - 1 )
          goto LABEL_155;
      }
      else
      {
        v72 = *(_DWORD *)(a2 + 316);
        if ( (int)(v15 - v72 + 1) < 0 || (int)(v15 - *(_DWORD *)(a2 + 332) - v72) > 0 )
        {
LABEL_155:
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C01BEAD0);
          *v353 = 14;
          return 0;
        }
        if ( (v12 & 0x12) == 0x12
          && ((int)v13 - *(_DWORD *)(a2 + 124) <= 0
           || (int)v13 - *(_DWORD *)(a2 + 132) > 0
           || (*(_DWORD *)(a2 + 116) & 1) == 0) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C01BEAD0);
          if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x2000) != 0 )
            Template_qqqqqq(
              0,
              (unsigned int)&TCP_LAND_ATTACK_SEGMENT_DROP,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              0,
              0,
              0,
              0,
              xmmword_1C01BEAD0,
              0);
          *v353 = 14;
          return 0;
        }
      }
    }
    if ( !*(_DWORD *)(a2 + 332) )
    {
      v92 = *(unsigned int *)(a2 + 316);
      if ( v15 != (_DWORD)v92 )
      {
        if ( (v12 & 4) == 0 || v15 - 1 != (_DWORD)v92 )
        {
          if ( (v12 & 4) != 0 )
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          else
            TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
          *v353 = 18;
          return 0;
        }
        v15 = *(_DWORD *)(a2 + 316);
        v355 = v15;
      }
      if ( !v14 )
        goto LABEL_253;
      v96 = *(_DWORD *)(a2 + 580);
      if ( (v96 & 0x8000) != 0 && *((_BYTE *)v7 + 50) )
        *(_DWORD *)(a2 + 580) = v96 | 0x10000;
      v12 &= 0xFCu;
      v352 = 0;
      v350[0] = v12;
      if ( (v12 & 4) != 0 )
        goto LABEL_253;
      *(_DWORD *)(a2 + 116) |= 0x8000u;
      TcpTcbDelay(a2, *a5);
LABEL_252:
      v13 = v351;
LABEL_253:
      v94 = v356;
LABEL_254:
      if ( (*(_BYTE *)(a2 + 568) & 0x10) != 0 )
      {
        v97 = v7[1];
        if ( v97 )
        {
          if ( (int)(v15 - *(_DWORD *)(a2 + 520)) <= 0 )
          {
            *(_DWORD *)(a2 + 504) = _byteswap_ulong(*(_DWORD *)(v97 + 2));
            *(_DWORD *)(a2 + 508) = v6[1];
          }
        }
      }
      if ( (v12 & 4) != 0 )
      {
        if ( v15 == *(_DWORD *)(a2 + 316) )
        {
          if ( dword_1C01B8064 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
            && (dword_1C01BECB4 & 0x2000) != 0 )
          {
            v98 = 23;
            v99 = (*(_DWORD *)(a2 + 116) >> 4) & 1;
            if ( v99 )
              v100 = 23;
            else
              v100 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
            v101 = v99 != 0;
            if ( !v99 )
              v98 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
            v102 = InetFormatSockAddrAtDispatchLevel(
                     *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 24LL),
                     ((*(_DWORD *)(a2 + 116) >> 4) & 1) != 0,
                     1,
                     *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                     *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                     *(_WORD *)(a2 + 114));
            v388[0] = a2;
            v388[1] = 0LL;
            v103 = SOCKADDR_SIZE(v100);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(a2 + 16),
              v101,
              **(_QWORD **)(a2 + 24),
              *(unsigned __int16 *)(a2 + 112));
            v104 = SOCKADDR_SIZE(v98);
            Template_pqbqbqq(
              v105,
              (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
              (unsigned int)v388,
              a2,
              v104,
              v106,
              v103,
              v102,
              0,
              0);
          }
          *(_DWORD *)(a2 + 116) |= 0x200u;
          v107 = *(_DWORD *)(a2 + 116);
          if ( (v107 & 0x1800000) != 0 )
          {
            if ( (v107 & 0x800000) != 0 )
              v109 = *(char **)(a2 + 344);
            else
              v109 = **(char ***)(a2 + 448);
            v110 = *v109;
            if ( (*v109 & 2) == 0 )
            {
              *((_DWORD *)v109 + 2) = -1073741299;
              *v109 = v110 | 2;
            }
          }
          else
          {
            if ( (*(_BYTE *)(a2 + 578) & 0x10) != 0 )
              v108 = TcpShutdownLoopbackTcb((PKSPIN_LOCK)a2);
            else
              v108 = TcpShutdownTcb((PKSPIN_LOCK)a2);
            if ( v108 )
              TcpDereferenceTcb(a2);
          }
        }
        else if ( (*(_BYTE *)(a2 + 120) & 1) == 0 && (*(_DWORD *)(a2 + 580) & 0x400) == 0 )
        {
          TcpTryToStartSynOrRstValidation(a2, *v6, v6[1], v13);
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        *v353 = 10;
        return 0;
      }
      if ( (v12 & 2) != 0 )
      {
        if ( v15 == *(_DWORD *)(a2 + 316) )
        {
          if ( dword_1C01B8064 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
            && (dword_1C01BECB4 & 0x2000) != 0 )
          {
            v111 = 23;
            v112 = (*(_DWORD *)(a2 + 116) >> 4) & 1;
            if ( v112 )
              v113 = 23;
            else
              v113 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
            v114 = v112 != 0;
            if ( !v112 )
              v111 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
            v115 = InetFormatSockAddrAtDispatchLevel(
                     *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 24LL),
                     ((*(_DWORD *)(a2 + 116) >> 4) & 1) != 0,
                     1,
                     *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                     *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                     *(_WORD *)(a2 + 114));
            v384[0] = a2;
            v384[1] = 0LL;
            v116 = SOCKADDR_SIZE(v113);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(a2 + 16),
              v114,
              **(_QWORD **)(a2 + 24),
              *(unsigned __int16 *)(a2 + 112));
            v117 = SOCKADDR_SIZE(v111);
            Template_pqbqbqq(
              *(_DWORD *)(a2 + 108),
              (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_SYN,
              (unsigned int)v384,
              a2,
              v117,
              v118,
              v116,
              v115,
              *(_DWORD *)(a2 + 108),
              0);
          }
          *(_DWORD *)(a2 + 116) |= 0x200u;
          TcpAbortTcbDelivery(a2, 3221225997LL);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          TcpResetSend(
            v364,
            v8,
            *(_QWORD *)(v356 + 32),
            *(_QWORD *)(v356 + 24),
            *(_DWORD *)(v356 + 20),
            *(_BYTE *)(v356 + 16) & 1);
          *v353 = 11;
        }
        else
        {
          if ( (*(_BYTE *)(a2 + 120) & 1) == 0 )
            TcpTryToStartSynOrRstValidation(a2, *v6, v6[1], v13);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          *v353 = 11;
        }
        return 0;
      }
      v119 = v12 & 0x10;
      if ( !v119 )
        goto LABEL_862;
      v69 = *(unsigned int *)(a2 + 132);
      v120 = 0x1C0000000uLL;
      if ( (_DWORD)v13 != (_DWORD)v69 )
      {
        if ( !*(_QWORD *)(a2 + 264) && (TcpThFlags[*(int *)(a2 + 108)] & 3) == 0 )
        {
          v92 = 3000LL;
          v121 = 2 * (*(_DWORD *)(a2 + 496) >> 13);
          if ( v121 > 0xBB8 )
            v92 = v121;
          v120 = v6[1] - *(_DWORD *)(a2 + 280);
          if ( (unsigned int)v120 >= (unsigned int)v92 )
            goto LABEL_862;
        }
        if ( (int)v13 - (int)v69 > 0 || (int)v13 + 2 * *(_DWORD *)(a2 + 156) - *(_DWORD *)(a2 + 124) < 0 )
        {
LABEL_862:
          TcpTcbReassemblyClearDsack(a2, v92, v69, v13);
          if ( *(_DWORD *)(a2 + 108) == 3 && v119 )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            TcpResetSend(
              v364,
              v8,
              *(_QWORD *)(v94 + 32),
              *(_QWORD *)(v94 + 24),
              *(_DWORD *)(v94 + 20),
              *(_BYTE *)(v94 + 16) & 1);
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          }
          goto LABEL_866;
        }
      }
      DWORD2(v122) = 1;
      v123 = *v6;
      v124 = v360[1];
      if ( (*(_BYTE *)(a2 + 569) & 8) != 0 )
      {
        v125 = *(_DWORD *)(a2 + 540);
        *(_BYTE *)(a2 + 530) = 0;
        v120 = *(_QWORD *)(a2 + 56);
        LODWORD(v122) = v125 + v124;
        if ( v125 + v124 != *(_DWORD *)(a2 + 748) )
        {
          if ( !(_DWORD)v122 )
            LODWORD(v122) = 1;
          *(_DWORD *)(a2 + 748) = v122;
          DWORD2(v122) = *(_DWORD *)(a2 + 728);
          if ( !DWORD2(v122) || (int)v122 - DWORD2(v122) < 0 )
          {
            v126 = TcpGetAndWriteLockPartitionAtDpcLevel(v120, &LockHandle);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(v126[3]) )
              RtlResumeTimerWheel(v126[3], v124);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v126[3], a2 + 712) )
              TcpPartitionUpdateNextExpirationTick(v126, *(unsigned int *)(a2 + 728));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
        }
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
        {
          v127 = &TimerTable[48 * v123];
          DWORD2(v122) = *((unsigned __int16 *)v127 + 16);
          if ( WORD4(v122) )
            --WORD4(v122);
          else
            DWORD2(v122) = 2;
          if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0) )
          {
            v377[1] = 0LL;
            v377[0] = a2;
            Template_pqqqxxii(
              (_DWORD)TimerTable,
              48 * v123 + WORD4(v122),
              (unsigned int)v377,
              a2,
              4,
              v125,
              v123,
              v127[3],
              v127[2],
              TimerTable[48 * v123 + 5 + WORD4(v122)],
              TimerTable[48 * v123 + 8 + WORD4(v122)]);
          }
        }
        if ( (*(_DWORD *)(a2 + 580) & 0x80u) == 0 )
        {
          v128 = *(_QWORD *)(a2 + 24);
          v129 = *(_QWORD *)(a2 + 656);
          if ( !v128
            || !v129
            || (v122 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL,
                v120 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
                *(_DWORD *)(v128 + 32) != (_DWORD)v120)
            || *(_DWORD *)(v129 + 24) != (_DWORD)v120 )
          {
            *(_DWORD *)(a2 + 116) |= 0x80000u;
            if ( (*(_DWORD *)(a2 + 116) & 0x2000000) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
              v130 = qword_1C01BEEE0;
              *((_QWORD *)&v122 + 1) = a2 + 488;
              *(_DWORD *)(a2 + 116) |= 0x2000000u;
              v120 = (unsigned __int64)v130 + 64 * v123;
              *(_QWORD *)(a2 + 488) = 0LL;
              if ( *(_QWORD *)(v120 + 8) )
              {
                **(_QWORD **)(v120 + 16) = *((_QWORD *)&v122 + 1);
                v120 = (unsigned __int64)qword_1C01BEEE0 + 64 * v123;
              }
              else
              {
                *(_QWORD *)(v120 + 8) = *((_QWORD *)&v122 + 1);
              }
              v9 = *(_DWORD *)v120 == 0;
              *(_QWORD *)(v120 + 16) = *((_QWORD *)&v122 + 1);
              if ( v9 )
              {
                MicrosecondCount = TcpQueryMicrosecondCount(v123, 0);
                TcpDeferExecution(MicrosecondCount / 0x3E8, (unsigned int)v123);
              }
            }
          }
        }
      }
      else if ( (*(_DWORD *)(a2 + 580) & 0x400) != 0 )
      {
        TcpStopTimerTcbAndTraceInternal(a2, 4LL, 4LL);
      }
      *(_DWORD *)(a2 + 580) &= ~0x400u;
      if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0) )
      {
        v28 = v355;
        v132 = v352;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          v385[1] = 0LL;
          v385[0] = a2;
          Template_pqq(v120, (unsigned int)&TCP_DATA_TRANSFER_RECEIVE, (unsigned int)v385, a2, v352, v355);
        }
      }
      else
      {
        v132 = v352;
        v28 = v355;
      }
      if ( (*(_BYTE *)(a2 + 553) & 1) != 0 )
      {
        LODWORD(v120) = HIDWORD(KeGetPcr()[1].LockArray);
        v133 = *(_QWORD *)(*(_QWORD *)(a2 + 664) + 64LL);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v135 = &TimerTable[48 * v120];
          v136 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v135[3] )
          {
            v135[2] = TcpConvertPerformanceCounterToMicroseconds(
                        (__int64)&TimerTable[48 * v120],
                        MEMORY[0xFFFFF78000000008]);
            v135[3] = v136;
          }
          v134 = v135[2];
        }
        else
        {
          LODWORD(v134) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            29LL,
            &WPP_937e61962a99b0354707618441e6cb45_Traceguids,
            a2,
            v132);
        }
        TcpBwManageTrackedData(a2, v133, (unsigned int)v134);
        if ( (*(_BYTE *)(a2 + 553) & 1) != 0 )
          *(_DWORD *)(*(_QWORD *)(v133 + 32) + 4LL * *(unsigned __int8 *)(v133 + 17)) += v132;
      }
      v137 = v360;
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v138 = MEMORY[0xFFFFF78000000008];
        v139 = &TimerTable[48 * *v360];
        if ( MEMORY[0xFFFFF78000000008] != v139[3] )
        {
          v140 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v141 = PerformanceFrequency;
          v142 = v140;
          v143 = *((_WORD *)v139 + 16);
          v144 = ((1000000 * HIDWORD(v140.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
               + (((1000000 * HIDWORD(v140.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + 1000000LL * v140.LowPart)
               / PerformanceFrequency.QuadPart;
          v145 = 2;
          if ( v143 )
            v145 = v143 - 1;
          if ( (__int64)(v139[v145 + 5] - v142.QuadPart) <= 0 )
            v139[v143 + 5] = v142.QuadPart;
          else
            v139[v143 + 5] = v139[v145 + 5];
          if ( (__int64)(v139[v145 + 11] - v144) <= 0 )
          {
            v139[v143 + 11] = v144;
          }
          else
          {
            v139[v143 + 11] = v139[v145 + 11];
            v144 = v139[v145 + 11];
          }
          v139[v143 + 8] = v141.QuadPart;
          v139[v143 + 14] = v138;
          LOWORD(v122) = *((_WORD *)v139 + 16) + 1;
          v139[2] = v144;
          v139[3] = v138;
          DWORD2(v122) = (unsigned __int16)v122 / 3;
          *((_WORD *)v139 + 16) = (unsigned __int16)v122 % 3;
        }
        *(_QWORD *)&v122 = v139[2];
      }
      else
      {
        LODWORD(v122) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v146 = *(unsigned __int16 *)(a2 + 552);
      if ( (v146 & 0x200) == 0
        && ((*(_BYTE *)(a2 + 568) & 2) == 0 || (*(_BYTE *)(a2 + 571) & 0x40) != 0)
        && (unsigned int)v122 >= *(_DWORD *)(a2 + 340)
        && (unsigned int)(*(_DWORD *)(a2 + 108) - 4) <= 2 )
      {
        if ( TcpRcvWndGlobals )
        {
          v147 = *(_DWORD *)(a2 + 536);
          DWORD2(v122) = (0xFFFF << *(_BYTE *)(a2 + 577)) - v147;
          if ( SDWORD2(v122) >= *(_DWORD *)(a2 + 168) )
          {
            if ( (v146 & 0x40) == 0 || (v148 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 664) + 48LL) + 4LL)) == 0 )
              v148 = *(_DWORD *)(a2 + 496);
            *((_QWORD *)&v122 + 1) = *(unsigned int *)(a2 + 336);
            v146 = v148 >> 3;
            if ( DWORD2(v122) && *(_DWORD *)(a2 + 316) - DWORD2(v122) > 0 )
            {
              *(_QWORD *)(a2 + 336) = 0LL;
              TcpBeginTcbRcvWndTuning(a2, *((_QWORD *)&v122 + 1), v146);
            }
            else if ( (unsigned int)v146 >= 0x3E8 )
            {
              *(_DWORD *)(a2 + 336) = *(_DWORD *)(a2 + 316) + ((unsigned int)(3 * v147) >> 2);
              *(_DWORD *)(a2 + 340) = v146 + v122;
            }
          }
        }
      }
      v149 = *(_DWORD *)(a2 + 108);
      if ( v149 == 3 )
      {
        if ( (int)(v351 - *(_DWORD *)(a2 + 124)) <= 0 || (int)(v351 - *(_DWORD *)(a2 + 132)) > 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          TcpResetSend(
            v364,
            v369,
            *(_QWORD *)(v356 + 32),
            *(_QWORD *)(v356 + 24),
            *(_DWORD *)(v356 + 20),
            *(_BYTE *)(v356 + 16) & 1);
LABEL_866:
          *v353 = 8;
          return 0;
        }
        TcpDequeueTcbSend(a2, v351, v359[1], v365, *v137, v137[1]);
        v151 = v357;
        v152 = *(_DWORD *)(a2 + 156);
        v153 = v357 <= v152;
        *(_DWORD *)(a2 + 152) = v357;
        if ( !v153 )
          v152 = v151;
        *(_DWORD *)(a2 + 140) = v28;
        v9 = (*(_BYTE *)(a2 + 552) & 0x10) == 0;
        *(_DWORD *)(a2 + 156) = v152;
        if ( !v9 )
        {
          v150 = *(unsigned int **)(*(_QWORD *)(a2 + 664) + 32LL);
          if ( *v150 > v151 )
            *v150 = v151;
        }
        if ( (*(_DWORD *)(a2 + 580) & 0x2000) != 0 )
          TcpTryToIncreaseBacklogTcbSend(a2, *v137);
        if ( dword_1C01B8064 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (LODWORD(v150) = 4096, (*(_WORD *)(a2 + 578) & 0x1000) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
            {
              v379[1] = 0LL;
              v348 = *(_DWORD *)(a2 + 128);
              v379[0] = a2;
              Template_qqqp((_DWORD)v150, v151, (unsigned int)v379, 3, 4, v348, a2);
            }
          }
        }
        v154 = *(_DWORD *)(a2 + 580);
        *(_DWORD *)(a2 + 108) = 4;
        if ( (v154 & 0x8000) != 0 )
          *(_DWORD *)(a2 + 580) = v154 & 0xFFFCFFFF;
        v155 = (unsigned __int64)*v137 << 7;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + v155 + 16);
        v156 = *(_QWORD *)(a2 + 16);
        if ( *(_BYTE *)(v156 + 162) )
        {
          v157 = *(_QWORD *)(v156 + 128);
          if ( (*(_DWORD *)(a2 + 580) & 0x8000) != 0 )
            ++*(_DWORD *)(v157 + v155 + 88);
          else
            ++*(_DWORD *)(v157 + v155 + 92);
        }
        if ( (*(_DWORD *)(a2 + 116) & 1) != 0 )
          TcpCreateAndConnectTcbComplete((unsigned int *)a2, 0);
        else
          TcpCreateAndAcceptTcbComplete((_WORD *)a2);
        if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          *v353 = 19;
          return 0;
        }
        goto LABEL_596;
      }
      v158 = v351;
      v159 = *(_DWORD *)(a2 + 124);
      if ( (int)(v351 - v159) > 0 && (int)(v351 - *(_DWORD *)(a2 + 132)) <= 0 )
      {
        v58 = v350[0];
        TcpTcbEcnProcessEce(a2, v351, v350[0]);
        v160 = v360;
        v161 = v359;
        TcpDequeueTcbSend(a2, v351, v359[1], v365, *v360, v360[1]);
        v162 = v357;
        v163 = *(_DWORD *)(a2 + 156);
        v153 = v357 <= v163;
        *(_DWORD *)(a2 + 152) = v357;
        if ( !v153 )
          v163 = v162;
        *(_DWORD *)(a2 + 140) = v28;
        v9 = (*(_BYTE *)(a2 + 552) & 0x10) == 0;
        *(_DWORD *)(a2 + 156) = v163;
        if ( !v9 )
        {
          v164 = *(unsigned int **)(*(_QWORD *)(a2 + 664) + 32LL);
          if ( *v164 > v162 )
            *v164 = v162;
        }
        if ( (*(_DWORD *)(a2 + 580) & 0x2000) == 0 )
          goto LABEL_449;
        v165 = *v160;
        v166 = 0;
        if ( SystemHasMemoryAvailable )
        {
          v167 = *(_BYTE *)(a2 + 566);
          if ( !v167 )
          {
            if ( *(_BYTE *)(a2 + 165) >= 0xFu )
              goto LABEL_448;
            v172 = *(_DWORD *)(a2 + 152);
            while ( 1 )
            {
              v171 = *(unsigned __int8 *)(a2 + 165);
              v173 = (unsigned int)TcpBackLogRange[v171];
              if ( v172 < (unsigned int)v173 )
                break;
              if ( *(_QWORD *)(a2 + 264) < v173 >> 1 )
                break;
              v174 = TcpBackLogRange[v171];
              v175 = *(_DWORD *)(a2 + 192);
              if ( v175 < v174 + (v174 >> 2) && (v175 >= *(_DWORD *)(a2 + 196) || v175 < v174 - (v174 >> 2)) )
                break;
              LOBYTE(v171) = v171 + 1;
              v166 = 1;
              *(_BYTE *)(a2 + 165) = v171;
              if ( (unsigned __int8)v171 >= 0xFu )
                goto LABEL_442;
            }
            if ( !v166 )
              goto LABEL_448;
            goto LABEL_442;
          }
          v168 = *(_DWORD *)(a2 + 160);
          v169 = *(_DWORD *)(a2 + 152) & ~((v167 << 10) - 1);
          if ( *(_QWORD *)(a2 + 264) >= (unsigned __int64)v168 >> 1 )
          {
            v170 = *(_DWORD *)(a2 + 192);
            v171 = v167 >> 2;
            if ( (v170 >= (unsigned int)v171 + v168 || v170 < *(_DWORD *)(a2 + 196) && v170 >= v168 - (unsigned int)v171)
              && v168 < v169 )
            {
              *(_DWORD *)(a2 + 160) = v169;
LABEL_442:
              if ( dword_1C01B8064 == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
              {
                v386[0] = a2;
                v386[1] = 0LL;
                v176 = TcpComputeBacklogTcbSend(a2, v171);
                Template_qqqqq(
                  v177,
                  (unsigned int)&TCP_TCB_CHANGE_ISB,
                  (unsigned int)v386,
                  v176,
                  *(_DWORD *)(a2 + 192),
                  v178,
                  *(_DWORD *)(a2 + 264),
                  *(_DWORD *)(a2 + 196));
              }
              *(_DWORD *)(a2 + 116) |= 0x40000u;
              TcpTcbDelay(a2, v165);
            }
          }
        }
LABEL_448:
        v158 = v351;
LABEL_449:
        if ( (*(_BYTE *)(a2 + 568) & 4) != 0 && v161[2] )
          TcpEnqueueTcbSack(a2, v158, v161 + 1);
        if ( !(unsigned __int8)TcpTcbProcessCarefulCumulativeAcknowledgement(a2) )
          return 0;
        v137 = v160;
        v179 = v351;
        goto LABEL_454;
      }
      if ( (int)(v351 - *(_DWORD *)(a2 + 132)) > 0 )
      {
        if ( v149 == 6 )
          TcpStartTimerTcbAndTraceInternal(a2, 0, 1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL), v137[1], *v137, 0);
        TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
        goto LABEL_866;
      }
      if ( v149 == 6 )
      {
        TcpStartTimerTcbAndTraceInternal(a2, 0, 1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL), v137[1], *v137, 0);
        v179 = v351;
        goto LABEL_537;
      }
      if ( v351 != v159 )
      {
        if ( (*(_BYTE *)(a2 + 568) & 4) != 0 && v359[2] )
          TcpEnqueueTcbSack(a2, v351, v359 + 1);
        v179 = v351;
        if ( (*(_DWORD *)(a2 + 116) & 0x8000000) == 0 )
        {
          *(_BYTE *)(a2 + 164) = 0;
          *(_WORD *)(a2 + 120) &= ~0x80u;
        }
        goto LABEL_537;
      }
      if ( (*(_BYTE *)(a2 + 568) & 4) != 0 && v359[2] )
        TcpEnqueueTcbSack(a2, v351, v359 + 1);
      v180 = v357;
      if ( !v352 && v357 && v357 == *(_DWORD *)(a2 + 152) && *(_DWORD *)(a2 + 124) - *(_DWORD *)(a2 + 132) < 0 )
      {
        v181 = ++*(_BYTE *)(a2 + 164);
        if ( !v181 )
          v181 = 4;
        *(_WORD *)(a2 + 120) |= 0x80u;
        v182 = *(_BYTE *)(a2 + 552);
        *(_BYTE *)(a2 + 164) = v181;
        if ( (v182 & 2) != 0 )
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 664) + 16LL) + 24LL);
        TcpTcbEcnProcessEce(a2, v351, v350[0]);
        TcpTcbProcessDuplicateAcknowledgement((PKSPIN_LOCK)a2);
        return 0;
      }
      if ( (*(_DWORD *)(a2 + 116) & 0x8000000) == 0 )
      {
        *(_BYTE *)(a2 + 164) = 0;
        *(_WORD *)(a2 + 120) &= ~0x80u;
      }
      v183 = *(unsigned __int16 *)(a2 + 120);
      if ( (v183 & 0x600) != 0 )
        TcpTerminateSpuriousRtoDetection(a2, (v183 >> 9) & 3, v146);
      v58 = v350[0];
      v179 = v351;
      TcpTcbEcnProcessEce(a2, v351, v350[0]);
      v184 = *(_DWORD *)(a2 + 140);
      if ( (int)(v28 - v184) <= 0 )
      {
        if ( v28 != v184 )
          goto LABEL_488;
        v185 = *(_DWORD *)(a2 + 152);
        if ( v180 != v185 )
        {
          v186 = v180 > v185;
          *(_DWORD *)(a2 + 140) = v184 - 1;
          if ( v180 > v185 )
            goto LABEL_490;
LABEL_495:
          if ( (*(_DWORD *)(a2 + 580) & 0x2000) == 0 )
            goto LABEL_521;
          if ( !v186 )
            goto LABEL_538;
          v189 = *v137;
          v190 = 0;
          if ( !SystemHasMemoryAvailable )
            goto LABEL_521;
          v191 = *(_BYTE *)(a2 + 566);
          if ( v191 )
          {
            v192 = *(_DWORD *)(a2 + 160);
            DWORD2(v122) = v191;
            v193 = *(_DWORD *)(a2 + 152) & ~((v191 << 10) - 1);
            if ( *(_QWORD *)(a2 + 264) < (unsigned __int64)v192 >> 1 )
              goto LABEL_521;
            v194 = *(_DWORD *)(a2 + 192);
            *((_QWORD *)&v122 + 1) = v191 >> 2;
            if ( v194 < DWORD2(v122) + v192 && (v194 >= *(_DWORD *)(a2 + 196) || v194 < v192 - DWORD2(v122)) )
              goto LABEL_521;
            if ( v192 >= v193 )
              goto LABEL_521;
            *(_DWORD *)(a2 + 160) = v193;
          }
          else
          {
            if ( *(_BYTE *)(a2 + 165) >= 0xFu )
              goto LABEL_521;
            v195 = *(_DWORD *)(a2 + 152);
            while ( 1 )
            {
              *((_QWORD *)&v122 + 1) = *(unsigned __int8 *)(a2 + 165);
              *(_QWORD *)&v122 = (unsigned int)TcpBackLogRange[*((_QWORD *)&v122 + 1)];
              if ( v195 < (unsigned int)v122 )
                break;
              if ( *(_QWORD *)(a2 + 264) < (unsigned __int64)v122 >> 1 )
                break;
              v196 = TcpBackLogRange[*((_QWORD *)&v122 + 1)];
              v197 = *(_DWORD *)(a2 + 192);
              if ( v197 < v196 + (v196 >> 2) && (v197 >= *(_DWORD *)(a2 + 196) || v197 < v196 - (v196 >> 2)) )
                break;
              ++BYTE8(v122);
              v190 = 1;
              *(_BYTE *)(a2 + 165) = BYTE8(v122);
              if ( BYTE8(v122) >= 0xFu )
                goto LABEL_515;
            }
            if ( !v190 )
            {
LABEL_521:
              if ( !v186 )
                goto LABEL_538;
LABEL_454:
              if ( !*(_QWORD *)(a2 + 264) && (TcpThFlags[*(int *)(a2 + 108)] & 3) == 0 )
                goto LABEL_538;
              if ( !*(_DWORD *)(a2 + 152) )
              {
                if ( (*(_BYTE *)(a2 + 120) & 0x20) != 0 )
                  TcpContinueProbeTcbSend(a2);
                else
                  TcpBeginProbeTcbSend(a2);
                goto LABEL_538;
              }
              if ( (*(_BYTE *)(a2 + 120) & 0x20) != 0 )
                TcpEndProbeTcbSend(a2);
              *(_DWORD *)(a2 + 116) |= 0x10000u;
              v201 = *v137;
              if ( (*(_DWORD *)(a2 + 116) & 0x2000000) != 0 )
              {
LABEL_538:
                if ( (*(_BYTE *)(a2 + 120) & 4) == 0 )
                  goto LABEL_597;
                LODWORD(v205) = *(_DWORD *)(a2 + 132);
                if ( v179 != (_DWORD)v205 )
                  goto LABEL_597;
                if ( (*(_DWORD *)(a2 + 580) & 0x80u) == 0 )
                {
                  v206 = *(_QWORD *)(a2 + 24);
                  v207 = *(_QWORD *)(a2 + 656);
                  *(_DWORD *)(a2 + 144) = v205;
                  if ( v206 && v207 )
                  {
                    v122 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
                    v205 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                    if ( *(_DWORD *)(v206 + 32) == (_DWORD)v205 && *(_DWORD *)(v207 + 24) == (_DWORD)v205 )
                    {
                      v58 = v350[0];
                      goto LABEL_548;
                    }
                    v58 = v350[0];
                  }
                  *(_DWORD *)(a2 + 116) |= 0x80000u;
                  TcpTcbDelay(a2, *v137);
                }
LABEL_548:
                *(_DWORD *)(a2 + 580) &= ~0x800u;
                v208 = *(_DWORD *)(a2 + 108);
                if ( v208 == 5 )
                {
                  if ( dword_1C01B8064 == 1 )
                  {
                    if ( !TcpipTraceFiltersExist || (LODWORD(v205) = 4096, (*(_WORD *)(a2 + 578) & 0x1000) != 0) )
                    {
                      if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
                      {
                        v390[1] = 0LL;
                        v349 = *(_DWORD *)(a2 + 128);
                        v390[0] = a2;
                        Template_qqqp(v205, DWORD2(v122), (unsigned int)v390, 5, 6, v349, a2);
                      }
                    }
                  }
                  *(_DWORD *)(a2 + 116) &= ~0x10000u;
                  v209 = *(_DWORD *)(a2 + 580);
                  *(_DWORD *)(a2 + 108) = 6;
                  if ( (v209 & 2) != 0 )
                  {
                    v221 = *(_WORD *)(a2 + 120);
                    if ( (v221 & 0x20) != 0 )
                      *(_WORD *)(a2 + 120) = v221 & 0xFFDF;
                  }
                  else
                  {
                    if ( (*(_BYTE *)(a2 + 120) & 0x20) != 0 )
                      TcpEndProbeTcbSend(a2);
                    LODWORD(v137) = HIDWORD(KeGetPcr()[1].LockArray);
                    if ( (TcpStartedModules & 0x100) != 0 )
                    {
                      v211 = MEMORY[0xFFFFF78000000008];
                      v212 = &TimerTable[48 * (_QWORD)v137];
                      if ( MEMORY[0xFFFFF78000000008] != v212[3] )
                      {
                        v212[2] = TcpConvertPerformanceCounterToMicroseconds(
                                    (__int64)&TimerTable[48 * (_QWORD)v137],
                                    MEMORY[0xFFFFF78000000008]);
                        v212[3] = v211;
                      }
                      v210 = v212[2];
                    }
                    else
                    {
                      v210 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                    }
                    v213 = *(_QWORD *)(a2 + 56);
                    v214 = 1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL);
                    v215 = v210 / 0x3E8;
                    v216 = v214 + v215;
                    if ( v214 + (_DWORD)v215 != *(_DWORD *)(a2 + 732) )
                    {
                      if ( !v216 )
                        v216 = 1;
                      *(_DWORD *)(a2 + 732) = v216;
                      v217 = *(_DWORD *)(a2 + 728);
                      if ( !v217 || v216 - v217 < 0 )
                      {
                        v218 = TcpGetAndWriteLockPartitionAtDpcLevel(v213, &v373);
                        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v218[3]) )
                          RtlResumeTimerWheel(v218[3], (unsigned int)v215);
                        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v218[3], a2 + 712) )
                          TcpPartitionUpdateNextExpirationTick(v218, *(unsigned int *)(a2 + 728));
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v373);
                      }
                    }
                    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                    {
                      v219 = TimerTable[48 * (_QWORD)v137 + 4];
                      v220 = v219 ? v219 - 1 : 2;
                      if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0) )
                      {
                        v383[1] = 0LL;
                        v383[0] = a2;
                        Template_pqqqxxii(
                          48 * (_DWORD)v137,
                          48 * (_DWORD)v137 + v220,
                          (unsigned int)v383,
                          a2,
                          0,
                          v214,
                          (char)v137,
                          TimerTable[48 * (_QWORD)v137 + 3],
                          TimerTable[48 * (_QWORD)v137 + 2],
                          TimerTable[48 * (_QWORD)v137 + 5 + v220],
                          TimerTable[48 * (_QWORD)v137 + 8 + v220]);
                      }
                    }
                  }
                  v222 = *(_QWORD *)(a2 + 472);
                  *(_QWORD *)(a2 + 472) = 0LL;
                  *(_DWORD *)(v222 + 20) = 0;
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v222 + 16), 0xFFFFFFFF) == 1 )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                    if ( dword_1C01B8064 == 1
                      && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
                      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
                    {
                      v223 = 23;
                      v224 = (*(_DWORD *)(a2 + 116) >> 4) & 1;
                      if ( v224 )
                        v225 = 23;
                      else
                        v225 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
                      v226 = v224 != 0;
                      if ( !v224 )
                        v223 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
                      v227 = InetFormatSockAddrAtDispatchLevel(
                               *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 24LL),
                               ((*(_DWORD *)(a2 + 116) >> 4) & 1) != 0,
                               1,
                               *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                               *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                               *(_WORD *)(a2 + 114));
                      v375[0] = a2;
                      v375[1] = 0LL;
                      v228 = SOCKADDR_SIZE(v225);
                      InetFormatLocalSockAddrAtDispatchLevel(
                        *(_QWORD *)(a2 + 16),
                        v226,
                        **(_QWORD **)(a2 + 24),
                        *(unsigned __int16 *)(a2 + 112));
                      v229 = SOCKADDR_SIZE(v223);
                      Template_qbqbqqqp(
                        v231,
                        (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
                        (unsigned int)v375,
                        v229,
                        v230,
                        v228,
                        v227,
                        0,
                        0,
                        0,
                        a2);
                    }
                    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v222)(
                      *(_QWORD *)(v222 + 8),
                      *(unsigned int *)(v222 + 20),
                      *(_QWORD *)(v222 + 24));
                    FsbFree(v222);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
                  }
                  if ( (*(_DWORD *)(a2 + 116) & 4) != 0 )
                  {
                    v28 = v355;
LABEL_596:
                    v58 = v350[0];
                    goto LABEL_597;
                  }
                }
                else
                {
                  if ( v208 == 8 )
                  {
                    *(_DWORD *)(a2 + 116) &= ~0x10000u;
                    TcpCreateTimeWaitTcb(a2);
                  }
                  else
                  {
                    if ( v208 != 9 )
                    {
LABEL_597:
                      if ( (v58 & 0x20) != 0 && *(char *)(a2 + 568) >= 0 )
                      {
                        v232 = *(_WORD *)(a2 + 120);
                        if ( (v232 & 1) == 0 && (unsigned int)(*(_DWORD *)(a2 + 108) - 4) <= 2 )
                        {
                          v233 = *((_DWORD *)v359 + 8)
                               - (*(_BYTE *)(a2 + 569) & 1)
                               + (unsigned __int16)__ROR2__(*(_WORD *)(v364 + 18), 8);
                          if ( (v232 & 0x100) != 0 )
                          {
                            if ( v233 - *(_DWORD *)(a2 + 324) > 0 )
                            {
                              if ( (*(_BYTE *)(a2 + 569) & 2) != 0 )
                              {
                                *(_DWORD *)(a2 + 324) = v233;
                              }
                              else if ( (*(_DWORD *)(a2 + 116) & 0x10000000) == 0 )
                              {
                                *(_DWORD *)(a2 + 324) = v233;
                                *(_DWORD *)(a2 + 320) = v233 - 1;
                              }
                            }
                          }
                          else
                          {
                            v234 = *(_DWORD *)(a2 + 316) + TcpExpectedReceiveNext(a2);
                            if ( v233 - v234 > 0 )
                            {
                              if ( !TcpSelectUrgentTcbDelivery(a2) && !TcpAllocateUrgentTcbDelivery(v235) )
                              {
                                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                                *v353 = 24;
                                return 0;
                              }
                              *(_WORD *)(a2 + 120) |= 0x100u;
                              v9 = (*(_BYTE *)(a2 + 569) & 2) == 0;
                              *(_DWORD *)(a2 + 324) = v233;
                              if ( v9 )
                                *(_DWORD *)(a2 + 320) = v233 - 1;
                              else
                                *(_DWORD *)(a2 + 320) = v234;
                              if ( v234 == *(_DWORD *)(a2 + 320) )
                              {
                                *(_DWORD *)(a2 + 116) |= 0x10000000u;
                                TcpSwitchTcbInput(a2);
                              }
                              TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)a2);
                              if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
                              {
                                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                                *v353 = 25;
                                return 0;
                              }
                            }
                          }
                        }
                      }
                      v57 = v352;
                      if ( !v352 )
                      {
                        if ( (*(_BYTE *)(a2 + 120) & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(a2 + 680) + 48LL) > v352 )
                        {
                          TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
                          return 0;
                        }
                        goto LABEL_26;
                      }
                      if ( (*(_BYTE *)(a2 + 120) & 0x10) != 0 )
                      {
                        v236 = *(_QWORD *)(v356 + 8);
                        if ( v236 )
                          v237 = *(_DWORD *)(*(_QWORD *)(v236 + 8) + 24LL);
                        else
                          v237 = 0;
                        v238 = *(_QWORD *)(a2 + 680);
                        v239 = *(_QWORD *)(v238 + 8);
                        if ( v239 )
                        {
                          if ( (v240 = v237 + v28,
                                v241 = *(_DWORD *)(v239 + 20) + *(_DWORD *)(v239 + 24),
                                (*(_BYTE *)(v239 + 16) & 1) != 0)
                            && v240 - v241 > 0
                            || (v58 & 1) != 0 && v240 - v241 < 0 )
                          {
                            TcpTcbReassemblyEmptyList(a2);
                            if ( dword_1C01B8064 == 1 )
                            {
                              if ( !TcpipTraceFiltersExist || (v243 = 4096LL, (*(_WORD *)(a2 + 578) & 0x1000) != 0) )
                              {
                                if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
                                {
                                  v376 = a2;
                                  LODWORD(v344) = *(_DWORD *)(a2 + 124);
                                  Template_pqqzq(
                                    v243,
                                    &TCP_FLUSH_REASSEMBLY,
                                    &v376,
                                    a2,
                                    v344,
                                    0,
                                    L"Reassembly conflict",
                                    0);
                                }
                              }
                            }
                            TcpTcbReassemblyClearDsack(a2, v242, v244, v245);
                            TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
                            *v353 = 21;
                            return 0;
                          }
                        }
                        v358 = *(_DWORD *)(v238 + 24);
                      }
                      v246 = *(_QWORD **)(a2 + 448);
                      if ( v246 )
                        v247 = v246[4] + v246[9] + v246[10] - v246[11];
                      else
                        LODWORD(v247) = 0;
                      v59 = *(_DWORD *)(a2 + 316)
                          + v247
                          + *(_DWORD *)(a2 + 376)
                          + *(_DWORD *)(a2 + 416)
                          + *(_DWORD *)(a2 + 424)
                          - *(_DWORD *)(a2 + 432);
                      goto LABEL_648;
                    }
                    TcpLastAckToClosedStateTcb(a2);
                  }
                  TcpDisconnectTcbComplete((PKSPIN_LOCK)a2);
                }
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                *v353 = 20;
                return 0;
              }
              _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
              *(_QWORD *)&v122 = qword_1C01BEEE0;
              *((_QWORD *)&v122 + 1) = a2 + 488;
              *(_DWORD *)(a2 + 116) |= 0x2000000u;
              v202 = (unsigned __int64)v201 << 6;
              *(_QWORD *)(a2 + 488) = 0LL;
              v203 = (char *)(v202 + v122);
              if ( *(_QWORD *)(v202 + v122 + 8) )
              {
                **((_QWORD **)v203 + 2) = *((_QWORD *)&v122 + 1);
                v203 = (char *)qword_1C01BEEE0 + v202;
              }
              else
              {
                *((_QWORD *)v203 + 1) = *((_QWORD *)&v122 + 1);
              }
              v9 = *(_DWORD *)v203 == 0;
              *((_QWORD *)v203 + 2) = *((_QWORD *)&v122 + 1);
              if ( v9 )
              {
                v204 = TcpQueryMicrosecondCount(v201, 0);
                TcpDeferExecution(v204 / 0x3E8, v201);
                v58 = v350[0];
                goto LABEL_538;
              }
LABEL_537:
              v58 = v350[0];
              goto LABEL_538;
            }
          }
LABEL_515:
          if ( dword_1C01B8064 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
          {
            v381[0] = a2;
            v381[1] = 0LL;
            v198 = TcpComputeBacklogTcbSend(a2, *((_QWORD *)&v122 + 1));
            Template_qqqqq(
              v199,
              (unsigned int)&TCP_TCB_CHANGE_ISB,
              (unsigned int)v381,
              v198,
              *(_DWORD *)(a2 + 192),
              v200,
              *(_DWORD *)(a2 + 264),
              *(_DWORD *)(a2 + 196));
          }
          *(_DWORD *)(a2 + 116) |= 0x40000u;
          TcpTcbDelay(a2, v189);
          goto LABEL_521;
        }
        if ( v180 )
        {
LABEL_488:
          v186 = 0;
          goto LABEL_495;
        }
      }
      v186 = 1;
LABEL_490:
      v187 = *(_DWORD *)(a2 + 156);
      *(_DWORD *)(a2 + 152) = v180;
      if ( v180 > v187 )
        v187 = v180;
      *(_DWORD *)(a2 + 140) = v28;
      v9 = (*(_BYTE *)(a2 + 552) & 0x10) == 0;
      *(_DWORD *)(a2 + 156) = v187;
      if ( !v9 )
      {
        v188 = *(unsigned int **)(*(_QWORD *)(a2 + 664) + 32LL);
        if ( *v188 > v180 )
          *v188 = v180;
      }
      goto LABEL_495;
    }
    v73 = *(_QWORD **)(a2 + 448);
    if ( v73 )
      v74 = v73[4] + v73[9] + v73[10] - v73[11];
    else
      LODWORD(v74) = 0;
    v75 = *(_DWORD *)(a2 + 316)
        + v74
        + *(_DWORD *)(a2 + 376)
        + *(_DWORD *)(a2 + 416)
        + *(_DWORD *)(a2 + 424)
        - *(_DWORD *)(a2 + 432);
    v76 = v15 - v75;
    if ( (int)(v15 - v75) >= 0 )
    {
LABEL_224:
      v92 = (unsigned int)(*(_DWORD *)(a2 + 332) + *(_DWORD *)(a2 + 316));
      v93 = v15 - v92;
      if ( (int)(v15 - v92 + v14) > 0 )
      {
        if ( v93 <= 0 )
        {
          if ( (v12 & 1) != 0 )
          {
            --v14;
            v12 &= ~1u;
            v350[0] = v12;
          }
          v94 = v356;
          v95 = v14 + v93;
          v352 = v14 - v95;
          v92 = *(_QWORD *)(*(_QWORD *)(v356 + 8) + 8LL);
          if ( v95 > *(_DWORD *)(v92 + 24) )
          {
            v12 &= ~2u;
            v95 = *(_DWORD *)(v92 + 24);
            v350[0] = v12;
          }
          *(_DWORD *)(v92 + 24) -= v95;
          *(_DWORD *)(v92 + 88) += v95;
          v6 = v360;
          v13 = v351;
          goto LABEL_254;
        }
        if ( v15 != (_DWORD)v92 + 1 || v14 )
        {
          if ( (v12 & 4) != 0 )
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          else
            TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
          *v353 = 16;
          return 0;
        }
      }
      v6 = v360;
      goto LABEL_252;
    }
    if ( (int)(v76 + v14) <= 0 )
    {
      v77 = v14 - (v12 & 1);
      v78 = v12 & 0x30;
      if ( (v12 & 0x30) != 0 && (int)v13 - *(_DWORD *)(a2 + 124) > 0 && (int)v13 - *(_DWORD *)(a2 + 132) <= 0 )
      {
        if ( v77 )
        {
          TcpTcbReassemblySetDsack(a2, v15, v77);
          v14 = 0;
          v352 = 0;
        }
        v12 &= 0x30u;
        v350[0] = v78;
LABEL_223:
        v7 = v359;
        v15 = v75;
        v355 = v75;
        goto LABEL_224;
      }
      if ( (v12 & 4) != 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        *v353 = 17;
        return 0;
      }
      if ( v77 && (v69 & 4) != 0 )
      {
        if ( *(_QWORD *)(a2 + 680) )
          goto LABEL_189;
        PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x38uLL, 0x41526354u, LowPoolPriority);
        *(_QWORD *)(a2 + 680) = PoolWithTagPriority;
        if ( PoolWithTagPriority )
        {
          *PoolWithTagPriority = 0LL;
          PoolWithTagPriority[1] = 0LL;
          PoolWithTagPriority[2] = 0LL;
          PoolWithTagPriority[3] = 0LL;
          PoolWithTagPriority[4] = 0LL;
          PoolWithTagPriority[5] = 0LL;
          PoolWithTagPriority[6] = 0LL;
LABEL_189:
          v80 = *(_QWORD *)(a2 + 680);
          v81 = v77 + v15;
          v82 = *(_DWORD *)(v80 + 48);
          v83 = *(_DWORD *)(v80 + 44);
          v84 = (unsigned int)(v82 + v83);
          if ( v82 )
          {
            if ( (int)(v15 - v83) >= 0 )
            {
              if ( (int)(v15 - v84) <= 0 && (int)(v81 - v84) > 0 )
                *(_DWORD *)(v80 + 48) = v81 - v83;
              goto LABEL_198;
            }
            if ( (int)(v81 - v83) < 0 )
            {
LABEL_198:
              LOBYTE(v84) = 1;
              TcpTcbSetReassembly(a2, v84);
              goto LABEL_199;
            }
            if ( (int)(v81 - v84) <= 0 )
            {
              *(_DWORD *)(v80 + 44) = v15;
              v84 = (unsigned int)v84 - v15;
              *(_DWORD *)(*(_QWORD *)(a2 + 680) + 48LL) = v84;
              goto LABEL_198;
            }
          }
          *(_DWORD *)(v80 + 44) = v15;
          *(_DWORD *)(*(_QWORD *)(a2 + 680) + 48LL) = v77;
          goto LABEL_198;
        }
      }
LABEL_199:
      TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
      *v353 = 17;
      return 0;
    }
    v85 = v75 - v15;
    if ( (v69 & 4) == 0 )
    {
LABEL_215:
      if ( (v12 & 2) != 0 )
      {
        --v14;
        v12 &= ~2u;
        v350[0] = v12;
      }
      v9 = v76 + v14 == 0;
      v14 += v76;
      v352 = v14;
      if ( v9 )
      {
        v12 &= ~1u;
        v350[0] = v12;
      }
      else
      {
        v90 = *(struct _NET_BUFFER **)(*(_QWORD *)(v356 + 8) + 8LL);
        if ( v85 )
        {
          v91 = v85 + v90->CurrentMdlOffset;
          if ( v91 >= *(_DWORD *)(v90->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v90, v85, 0, 0LL);
            v14 = v352;
          }
          else
          {
            v90->DataOffset += v85;
            v90->DataLength -= v85;
            v90->CurrentMdlOffset = v91;
          }
        }
      }
      goto LABEL_223;
    }
    if ( !*(_QWORD *)(a2 + 680) && (unsigned int)TcpTcbReassemblyAllocateState(a2) )
    {
LABEL_214:
      v14 = v352;
      goto LABEL_215;
    }
    v86 = *(_QWORD *)(a2 + 680);
    v87 = *(_DWORD *)(v86 + 48);
    v88 = *(_DWORD *)(v86 + 44);
    v89 = (unsigned int)(v87 + v88);
    if ( v87 )
    {
      if ( (int)(v15 - v88) >= 0 )
      {
        if ( (int)(v15 - v89) <= 0 && (int)(v75 - v89) > 0 )
          *(_DWORD *)(v86 + 48) = v75 - v88;
        goto LABEL_213;
      }
      if ( (int)(v75 - v88) < 0 )
      {
LABEL_213:
        LOBYTE(v89) = 1;
        TcpTcbSetReassembly(a2, v89);
        goto LABEL_214;
      }
      if ( (int)(v75 - v89) <= 0 )
      {
        *(_DWORD *)(v86 + 44) = v15;
        v89 = (unsigned int)v89 - v15;
        *(_DWORD *)(*(_QWORD *)(a2 + 680) + 48LL) = v89;
        goto LABEL_213;
      }
    }
    *(_DWORD *)(v86 + 44) = v15;
    *(_DWORD *)(*(_QWORD *)(a2 + 680) + 48LL) = v85;
    goto LABEL_213;
  }
  v17 = v12 & 0x10;
  if ( (v12 & 0x10) != 0 && (_DWORD)v13 != *(_DWORD *)(a2 + 128) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    if ( (v12 & 4) == 0 )
      TcpResetSend(
        v364,
        v8,
        *(_QWORD *)(v356 + 32),
        *(_QWORD *)(v356 + 24),
        *(_DWORD *)(v356 + 20),
        *(_BYTE *)(v356 + 16) & 1);
    goto LABEL_866;
  }
  if ( (v12 & 4) == 0 )
  {
    if ( (v12 & 2) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v353 = 9;
      return 0;
    }
    v28 = v15 + 1;
    v29 = (unsigned __int8 *)(v11 + 20);
    *(_DWORD *)(a2 + 316) = v28;
    *(_DWORD *)(a2 + 328) = v28;
    v30 = v11 + 4 * (*(unsigned __int8 *)(v11 + 12) >> 4);
    v367 = 0LL;
    v368 = 0LL;
    if ( v11 + 20 < v30 )
    {
      do
      {
        v31 = *v29;
        if ( v31 == 1 )
        {
          ++v29;
        }
        else
        {
          if ( !*v29 )
            break;
          v32 = v30 - (_QWORD)v29;
          v33 = v31 - 2;
          if ( v33 )
          {
            v34 = v33 - 1;
            if ( v34 )
            {
              v35 = v34 - 1;
              if ( v35 )
              {
                if ( v35 == 4 )
                {
                  if ( v32 < 0xA || v29[1] != 10 )
                    break;
                  *((_QWORD *)&v368 + 1) = v29;
                  v29 += 10;
                }
                else
                {
                  if ( v32 < 2 )
                    break;
                  v36 = v29[1];
                  if ( (__int64)(v30 - (_QWORD)v29) < v36 || (unsigned __int8)v36 < 2u )
                    break;
                  v29 += v36;
                }
              }
              else
              {
                if ( v32 < 2 || v29[1] != 2 )
                  break;
                *(_QWORD *)&v368 = v29;
                v29 += 2;
              }
            }
            else
            {
              if ( v32 < 3 || v29[1] != 3 )
                break;
              *((_QWORD *)&v367 + 1) = v29;
              v29 += 3;
            }
          }
          else
          {
            if ( v32 < 4 || v29[1] != 4 )
              break;
            *(_QWORD *)&v367 = v29;
            v29 += 4;
          }
        }
      }
      while ( (unsigned __int64)v29 < v30 );
    }
    TcpApplySynOptionsToTcb(a2, &v367, 1);
    if ( !v17 )
    {
      if ( dword_1C01B8064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v38 = 4096, (*(_WORD *)(a2 + 578) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
          {
            v391[1] = 0LL;
            v347 = *(_DWORD *)(a2 + 128);
            v391[0] = a2;
            Template_qqqp(v38, v37, (unsigned int)v391, 2, 3, v347, a2);
          }
        }
      }
      v60 = *(_DWORD *)(a2 + 580);
      v61 = v12 & 0xC0;
      *(_DWORD *)(a2 + 108) = 3;
      v62 = (v60 & 0x8000) != 0 && v61 == -64;
      v63 = v60 ^ ((unsigned __int16)v60 ^ (unsigned __int16)(v62 << 15)) & 0x8000;
      *(_DWORD *)(a2 + 580) = v63;
      if ( (v63 & 0x8000) != 0 )
        *(_DWORD *)(a2 + 580) = v63 & 0xFFFCFFFF | 0x10000;
      TcpUpdateTcbSend(a2, *(unsigned int *)(a2 + 124));
      if ( TcpTcbSend((KSPIN_LOCK *)a2, 2u, *a5, a5[1]) )
      {
        if ( (*(_DWORD *)(a2 + 116) & 0x2000) != 0 )
          TcpTcbDelay(a2, *a5);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      }
      *v353 = 12;
      return 0;
    }
    v39 = *(_DWORD *)(a2 + 580);
    v40 = (v39 & 0x8000) != 0 && (v12 & 0xC0) == 0x40;
    v41 = v39 ^ ((unsigned __int16)v39 ^ (unsigned __int16)(v40 << 15)) & 0x8000;
    *(_DWORD *)(a2 + 580) = v41;
    if ( (v41 & 0x8000) != 0 )
      *(_DWORD *)(a2 + 580) = v41 & 0xFFFCFFFF;
    TcpDequeueTcbSend(a2, v351, *((__int64 *)&v368 + 1), v365, *a5, a5[1]);
    v44 = *(_DWORD *)(a2 + 156);
    *(_DWORD *)(a2 + 152) = v16;
    if ( v16 > v44 )
      v44 = v16;
    *(_DWORD *)(a2 + 140) = v28;
    v9 = (*(_BYTE *)(a2 + 552) & 0x10) == 0;
    *(_DWORD *)(a2 + 156) = v44;
    if ( !v9 )
    {
      v43 = *(unsigned int **)(*(_QWORD *)(a2 + 664) + 32LL);
      if ( *v43 > v16 )
        *v43 = v16;
    }
    if ( (*(_DWORD *)(a2 + 580) & 0x2000) != 0 )
      TcpTryToIncreaseBacklogTcbSend(a2, *a5);
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      v374[1] = 0LL;
      v346 = *(_DWORD *)(a2 + 128);
      v374[0] = a2;
      Template_qqqp((_DWORD)v43, v42, (unsigned int)v374, 2, 4, v346, a2);
    }
    v9 = (*(_BYTE *)(a2 + 569) & 8) == 0;
    *(_DWORD *)(a2 + 108) = 4;
    v45 = *a5;
    v46 = a5[1];
    if ( v9 )
    {
      if ( (*(_DWORD *)(a2 + 580) & 0x400) != 0 )
        TcpStopTimerTcbAndTraceInternal(a2, 4LL, 4LL);
    }
    else
    {
      v47 = *(_DWORD *)(a2 + 540);
      *(_BYTE *)(a2 + 530) = 0;
      TcpStartTimerTcbAndTraceInternal(a2, 4, v47, v46, v45, 4);
      if ( (*(_DWORD *)(a2 + 580) & 0x80u) == 0
        && !(unsigned __int8)NlppIsReachabilityInformationCurrent(*(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 656)) )
      {
        *(_DWORD *)(a2 + 116) |= 0x80000u;
        TcpTcbDelay(a2, v45);
      }
    }
    *(_DWORD *)(a2 + 580) &= ~0x400u;
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v389[1] = 0LL;
      v389[0] = a2;
      Template_pqq((_DWORD)v43, (unsigned int)&TCP_DATA_TRANSFER_RECEIVE, (unsigned int)v389, a2, v352, v28);
    }
    *(_DWORD *)(a2 + 116) |= 0x8000u;
    v48 = *a5;
    if ( (*(_DWORD *)(a2 + 116) & 0x2000000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
      v49 = (char *)qword_1C01BEEE0;
      v50 = a2 + 488;
      *(_DWORD *)(a2 + 116) |= 0x2000000u;
      v51 = (unsigned __int64)v48 << 6;
      v52 = &v49[v51];
      *(_QWORD *)(a2 + 488) = 0LL;
      if ( *((_QWORD *)v52 + 1) )
      {
        **((_QWORD **)v52 + 2) = v50;
        v52 = (char *)qword_1C01BEEE0 + v51;
      }
      else
      {
        *((_QWORD *)v52 + 1) = v50;
      }
      v9 = *(_DWORD *)v52 == 0;
      *((_QWORD *)v52 + 2) = v50;
      if ( v9 )
      {
        v53 = TcpQueryMicrosecondCount(v48, 0);
        TcpDeferExecution(v53 / 0x3E8, v48);
      }
      v12 = v350[0];
    }
    v54 = (unsigned __int64)*a5 << 7;
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + v54 + 16);
    v55 = *(_QWORD *)(a2 + 16);
    if ( *(_BYTE *)(v55 + 162) )
    {
      v56 = *(_QWORD *)(v55 + 128);
      if ( (*(_DWORD *)(a2 + 580) & 0x8000) != 0 )
        ++*(_DWORD *)(v56 + v54 + 88);
      else
        ++*(_DWORD *)(v56 + v54 + 92);
    }
    if ( (*(_DWORD *)(a2 + 116) & 1) != 0 )
      TcpCreateAndConnectTcbComplete((unsigned int *)a2, 0);
    else
      TcpCreateAndAcceptTcbComplete((_WORD *)a2);
    if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
      goto LABEL_26;
    v9 = v352 == 1;
    v57 = --v352;
    if ( v9 )
      goto LABEL_26;
    v58 = v12 & 0xFD;
    v350[0] = v58;
    v59 = *(_DWORD *)(a2 + 316) + TcpExpectedReceiveNext(a2);
LABEL_648:
    if ( *(int *)(a2 + 108) < 4 )
    {
LABEL_695:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v353 = 22;
      return 0;
    }
    v248 = v360;
    while ( 1 )
    {
      if ( *(int *)(a2 + 108) > 6 )
        goto LABEL_695;
      v249 = v359;
      v250 = *(_DWORD *)(a2 + 580);
      v251 = *((_BYTE *)v359 + 50);
      if ( (v250 & 0x8000) != 0 )
      {
        if ( v58 < 0 )
          *(_DWORD *)(a2 + 580) = v250 & 0xFFFEFFFF;
        if ( v251 )
        {
          v252 = *(_BYTE *)(a2 + 567);
          *(_DWORD *)(a2 + 580) |= 0x10000u;
          if ( (v252 & 7) == 3 )
            *(_DWORD *)(a2 + 212) += v57;
        }
      }
      if ( (*(_BYTE *)(a2 + 567) & 7) == 3 )
      {
        if ( (v253 = *(_DWORD *)(a2 + 580), (v254 = (v253 >> 18) & 1) == 0) && *((_BYTE *)v249 + 50)
          || v254 && !*((_BYTE *)v249 + 50) )
        {
          v354 = 1;
          *(_DWORD *)(a2 + 580) = v253 ^ (v253 ^ ((v254 == 0) << 18)) & 0x40000;
        }
      }
      if ( (int)(v28 - v59) >= 0 )
      {
        if ( v28 != v59 )
        {
          TcpTcbReassemblyInsertSegment(a2, *(_QWORD *)(v356 + 8), v28, (unsigned __int8)v58);
          TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
          return 0;
        }
      }
      else
      {
        v57 += v28 - v59;
        if ( v57 <= 0 )
        {
          v271 = v58 & 1;
          if ( v352 != v271 )
            TcpTcbReassemblySetDsack(a2, v28, v352 - v271);
          TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
          *v353 = 16;
          return 0;
        }
        TcpTcbReassemblySetDsack(a2, v28, v59 - v28);
        NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(v356 + 8) + 8LL), v59 - v28);
        v28 = v59;
      }
      if ( (*(_DWORD *)(a2 + 580) & 0x80u) == 0 && (int)(v57 + v28 - *(_DWORD *)(a2 + 328)) > 0 )
        break;
LABEL_683:
      v259 = 0;
      v260 = *(_QWORD **)(v356 + 8);
      *(_QWORD *)(v356 + 8) = 0LL;
      v9 = (*(_BYTE *)(a2 + 121) & 1) == 0;
      v362 = v260;
      v361 = v260;
      if ( v9 )
      {
        if ( v260 )
          v279 = *(_DWORD *)(v260[1] + 24LL);
        else
          v279 = 0;
        LODWORD(v266) = TcpTcbReassemblyRetrieveSegments(
                          a2,
                          (unsigned int)&v361,
                          (unsigned int)&v362,
                          v28,
                          v28 + v57,
                          (__int64)v350)
                      + v279;
        if ( !(_DWORD)v266 )
        {
          v280 = v361;
          if ( v361 )
          {
            v281 = v362;
            *v362 = 0LL;
            v282 = *v248;
            v262 = (unsigned __int64)*v248 << 6;
            v283 = (char *)qword_1C01BEEE0 + v262;
            if ( *(_QWORD *)((char *)qword_1C01BEEE0 + v262 + 40) )
            {
              **((_QWORD **)v283 + 6) = v280;
              v283 = (char *)qword_1C01BEEE0 + v262;
            }
            else
            {
              *((_QWORD *)v283 + 5) = v280;
            }
            v9 = *(_DWORD *)v283 == 0;
            *((_QWORD *)v283 + 6) = v281;
            if ( v9 )
            {
              v284 = TcpQueryMicrosecondCount(v282, 0);
              TcpDeferExecution(v284 / 0x3E8, v282);
            }
          }
          v265 = v350[0];
          if ( (v350[0] & 1) == 0 )
            goto LABEL_708;
          *(_WORD *)(a2 + 120) |= 8u;
          v262 = *(unsigned int *)(a2 + 580);
          if ( (v262 & 0x1000) != 0 )
          {
LABEL_726:
            TcpInspectFin(a2);
            goto LABEL_701;
          }
          v285 = *(_QWORD **)(a2 + 448);
          if ( v285 )
            v286 = v285[4] + v285[9] + v285[10];
          else
            v286 = 0LL;
          if ( v286 + *(_QWORD *)(a2 + 376) + *(_QWORD *)(a2 + 416) + *(_QWORD *)(a2 + 424) )
            goto LABEL_701;
          if ( (*(_DWORD *)(a2 + 116) & 0x80u) == 0 )
            TcpAcceptFin((PKSPIN_LOCK)a2);
          if ( (*(_BYTE *)(a2 + 120) & 2) != 0 )
            goto LABEL_701;
          v262 = *(_QWORD *)(a2 + 448);
          v287 = v262 ? *(_QWORD *)(v262 + 24) : 0LL;
          if ( *(_QWORD *)(a2 + 368) + v287 )
            goto LABEL_701;
          v288 = *(_DWORD *)(a2 + 116);
          if ( (v288 & 0x100) != 0 || (v288 & 0x800000) != 0 )
            goto LABEL_701;
          if ( *(_QWORD *)(a2 + 352) || v262 && *(_QWORD *)(v262 + 8) )
            TcpFlushRequestReceive((PKSPIN_LOCK)a2);
          v289 = *(_DWORD *)(a2 + 116);
          if ( (v289 & 0x100) != 0 )
            goto LABEL_701;
          *(_DWORD *)(a2 + 116) = v289 | 0x100;
          if ( dword_1C01B8064 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
          {
            v378[0] = a2;
            v378[1] = 0LL;
            Template_ppppqpqqqq(
              a2 + 344,
              (unsigned int)&TCP_DELIVERY_FIN,
              (unsigned int)v378,
              a2,
              a2 + 88,
              0,
              0,
              0,
              0,
              0,
              0,
              0,
              *(_DWORD *)(a2 + 316));
          }
          *(_DWORD *)(a2 + 116) |= 0x800000u;
          v392 = 0;
          *(_QWORD *)(a2 + 344) = &v392;
          v290 = *(__int64 **)(a2 + 672);
          if ( v290 )
          {
            v291 = *((_DWORD *)v290 + 20);
            if ( (v291 & 2) == 0 )
            {
              v292 = *((_DWORD *)v290 + 4);
              v293 = v291 | 0x20;
              *((_DWORD *)v290 + 20) = v293;
              v294 = v292 - 1;
              if ( v294 )
              {
                if ( v294 == 1 && (v293 & 0x10) != 0 && !v290[14] )
                {
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v290[7] + 24));
                  v295 = (__int64 *)*v290;
                  v296 = (__int64 **)v290[1];
                  if ( *(__int64 **)(*v290 + 8) != v290 || *v296 != v290 )
                    __fastfail(3u);
                  *v296 = v295;
                  v295[1] = (__int64)v296;
                  --*(_DWORD *)(v290[13] + 16);
                  v297 = v290[7];
                  v290[13] = 0LL;
                  ++*(_DWORD *)(v297 + 344);
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v290[7] + 24));
                  *((_DWORD *)v290 + 4) = 3;
                  *((_DWORD *)v290 + 39) = 0;
                  TcpInitiateUpload((PKSPIN_LOCK)a2);
LABEL_764:
                  v298 = *(_QWORD *)(a2 + 88);
                  v299 = *(_QWORD *)(a2 + 96);
                  v366 = 2;
                  (*(void (__fastcall **)(__int64, int *))(v298 + 8))(v299, &v366);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
                  TcpLeaveTcbDelivery((unsigned __int8 *)a2, (KSPIN_LOCK *)(a2 + 344));
                  if ( (*(_DWORD *)(a2 + 116) & 4) == 0 && (*(_BYTE *)(a2 + 120) & 2) == 0 )
                    TcpShutdownTcb((PKSPIN_LOCK)a2);
LABEL_701:
                  if ( (v265 & 1) != 0 && (*(_BYTE *)(a2 + 120) & 0x10) != 0 )
                  {
                    TcpTcbReassemblyEmptyList(a2);
                    if ( dword_1C01B8064 == 1
                      && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
                      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
                    {
                      v380 = a2;
                      LODWORD(v345) = *(_DWORD *)(a2 + 124);
                      Template_pqqzq(v274, &TCP_FLUSH_REASSEMBLY, &v380, a2, v345, 0, L"FIN received", 0);
                    }
                  }
LABEL_708:
                  if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
                    goto LABEL_849;
                  v275 = *(_QWORD **)(a2 + 448);
                  v276 = v275 ? v275[4] + v275[9] + v275[10] : 0LL;
                  if ( v276 + *(_QWORD *)(a2 + 376) + *(_QWORD *)(a2 + 416) + *(_QWORD *)(a2 + 424) )
                    goto LABEL_849;
                  if ( (!v358 || !(_DWORD)v266)
                    && ((*(_BYTE *)(a2 + 120) & 0x10) == 0 || !*(_DWORD *)(*(_QWORD *)(a2 + 680) + 48LL))
                    && !v354 )
                  {
                    v300 = v248[1];
                    v301 = *v248;
                    v358 = v248[1];
                    v302 = *((unsigned __int16 *)v359 + 26);
                    v355 = v301;
                    if ( !v302 )
                      goto LABEL_849;
                    v303 = TimerTable;
                    while ( 1 )
                    {
                      --v302;
                      v9 = (*(_BYTE *)(a2 + 172))++ == 0xFF;
                      v304 = *(_BYTE *)(a2 + 172);
                      if ( v9 )
                      {
                        *(_BYTE *)(a2 + 172) = -1;
                      }
                      else
                      {
                        if ( v304 == *(_BYTE *)(a2 + 563) )
                        {
                          v337 = *(_DWORD *)(a2 + 116);
                          *(_WORD *)(a2 + 578) |= 4u;
                          v337 |= 0x8000u;
                          *(_DWORD *)(a2 + 116) = v337;
                          if ( (v337 & 0x2000000) == 0 )
                          {
                            _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
                            v338 = (char *)qword_1C01BEEE0;
                            v339 = a2 + 488;
                            *(_DWORD *)(a2 + 116) |= 0x2000000u;
                            v340 = (unsigned __int64)v301 << 6;
                            *(_QWORD *)(a2 + 488) = 0LL;
                            v341 = &v338[v340];
                            if ( *(_QWORD *)&v338[v340 + 8] )
                            {
                              **((_QWORD **)v341 + 2) = v339;
                              v341 = (char *)qword_1C01BEEE0 + v340;
                            }
                            else
                            {
                              *((_QWORD *)v341 + 1) = v339;
                            }
                            v9 = *(_DWORD *)v341 == 0;
                            *((_QWORD *)v341 + 2) = v339;
                            if ( v9 )
                            {
                              v342 = TcpQueryMicrosecondCount(v301, 0);
                              TcpDeferExecution(v342 / 0x3E8, v301);
                            }
                          }
                          if ( v302 )
                          {
                            v343 = *(unsigned __int8 *)(a2 + 172);
                            if ( (unsigned int)(v302 + v343) <= 0xFF )
                              *(_BYTE *)(a2 + 172) = v302 + v343;
                            else
                              *(_BYTE *)(a2 + 172) = -1;
                          }
                          goto LABEL_849;
                        }
                        if ( v304 == 1 )
                        {
                          v305 = TcpComputeDelAckTimeoutTcb(a2, v262, v300, v303);
                          v262 = *(_QWORD *)(a2 + 56);
                          v306 = v305;
                          v357 = v305;
                          v308 = v305 + v307;
                          if ( v305 + v307 != *(_DWORD *)(a2 + 740) )
                          {
                            if ( !v308 )
                              v308 = 1;
                            *(_DWORD *)(a2 + 740) = v308;
                            v309 = *(_DWORD *)(a2 + 728);
                            if ( !v309 || v308 - v309 < 0 )
                            {
                              v310 = PartitionMask;
                              v311 = v262;
                              v312 = (char *)PartitionTable + 120 * (v262 & (unsigned __int16)PartitionMask);
                              v313 = *(PKSPIN_LOCK *)v312;
                              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v312, &v371);
                              v314 = 0;
                              if ( *((int *)v313 + 2) >= 0 )
                              {
                                v315 = v313 + 8;
                                do
                                {
                                  while ( *v315 )
                                    ;
                                  ++v314;
                                  v315 += 16;
                                }
                                while ( v314 <= *((_DWORD *)v313 + 2) );
                              }
                              if ( v310 != PartitionMask )
                              {
                                do
                                {
                                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v371);
                                  v316 = PartitionMask;
                                  v312 = (char *)PartitionTable + 120 * (unsigned __int16)(v311 & PartitionMask);
                                  RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v312, &v371);
                                }
                                while ( v316 != PartitionMask );
                              }
                              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v312 + 3)) )
                                RtlResumeTimerWheel(*((_QWORD *)v312 + 3), v358);
                              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(
                                                      *((_QWORD *)v312 + 3),
                                                      a2 + 712) )
                              {
                                v317 = *(_DWORD *)(a2 + 728);
                                v318 = *((_DWORD *)v312 + 27);
                                if ( v317 )
                                {
                                  if ( !v318 || v317 - v318 < 0 )
                                  {
                                    *((_DWORD *)v312 + 27) = v317;
                                    v319 = (v312 - (_BYTE *)PartitionTable) / 120;
                                    v320 = &TimerTable[48
                                                     * ((unsigned int)v319 % KeQueryActiveProcessorCountEx(0xFFFFu))];
                                    KeAcquireSpinLockAtDpcLevel(v320);
                                    if ( (v320[1] & 8) != 0 )
                                    {
                                      v321 = *((unsigned int *)v320 + 81);
                                      if ( !(_DWORD)v321 || v317 - (int)v321 < 0 )
                                      {
                                        *((_DWORD *)v320 + 81) = v317;
                                        v322 = *((_WORD *)v320 + 4);
                                        if ( (v322 & 2) == 0 )
                                        {
                                          if ( (v322 & 4) != 0 )
                                          {
                                            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                                              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                                              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                                            {
                                              WPP_SF_Dd(
                                                *((_QWORD *)WPP_GLOBAL_Control + 3),
                                                11LL,
                                                &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                                                ((char *)v320 - (char *)TimerTable) / 384,
                                                0);
                                            }
                                          }
                                          else
                                          {
                                            *((_WORD *)v320 + 4) = v322 | 4;
                                            LODWORD(v321) = HIDWORD(KeGetPcr()[1].LockArray);
                                            if ( (TcpStartedModules & 0x100) != 0 )
                                            {
                                              v324 = MEMORY[0xFFFFF78000000008];
                                              v325 = &TimerTable[48 * v321];
                                              if ( MEMORY[0xFFFFF78000000008] != v325[3] )
                                              {
                                                v325[2] = TcpConvertPerformanceCounterToMicroseconds(
                                                            (__int64)&TimerTable[48 * v321],
                                                            MEMORY[0xFFFFF78000000008]);
                                                v325[3] = v324;
                                              }
                                              v323 = v325[2];
                                            }
                                            else
                                            {
                                              v323 = TcpConvertPerformanceCounterToMicroseconds(
                                                       0LL,
                                                       MEMORY[0xFFFFF78000000008]);
                                            }
                                            QuadPart = 0LL;
                                            v326 = v323 / 0x3E8;
                                            v327 = v326 + 10;
                                            if ( (_DWORD)v326 == -10 )
                                              v327 = 1;
                                            *((_DWORD *)v320 + 81) = v327;
                                            v328 = v320[18];
                                            if ( v327 )
                                            {
                                              v330 = *((_WORD *)v320 + 4);
                                              if ( (v330 & 1) != 0 )
                                                *((_WORD *)v320 + 4) = v330 & 0xFFFE;
                                              v331 = v327 - v326;
                                              if ( v331 <= 0 )
                                                QuadPart = 1LL;
                                              else
                                                QuadPart = 10000LL * v331;
                                              v332 = 1;
                                              v333.QuadPart = -QuadPart;
                                              v320[18] = QuadPart + MEMORY[0xFFFFF78000000008];
                                              v9 = (v320[1] & 8) == 0;
                                              QuadPart = v333.QuadPart;
                                              if ( v9 )
                                                v332 = 100;
                                              KeSetTimerEx((PKTIMER)(v320 + 28), v333, v332, (PKDPC)(v320 + 20));
                                            }
                                            else
                                            {
                                              v329 = *((_WORD *)v320 + 4);
                                              if ( (v329 & 1) == 0 )
                                              {
                                                *((_WORD *)v320 + 4) = v329 | 1;
                                                KeCancelTimer((PKTIMER)(v320 + 28));
                                              }
                                            }
                                            if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x40000) != 0 )
                                            {
                                              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                                              Template_qqqqqxxiq(
                                                LockArray_high,
                                                ((char *)v320 - (char *)TimerTable) / 384,
                                                (*((unsigned __int8 *)v320 + 8) >> 3) & 1,
                                                1,
                                                LockArray_high,
                                                ((char *)v320 - (char *)TimerTable) / 384,
                                                v326,
                                                *((_DWORD *)v320 + 81),
                                                v328,
                                                v320[18],
                                                QuadPart,
                                                (v320[1] & 8) != 0);
                                            }
                                            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                                              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                                              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                                            {
                                              WPP_SF_Dd(
                                                *((_QWORD *)WPP_GLOBAL_Control + 3),
                                                10LL,
                                                &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                                                ((char *)v320 - (char *)TimerTable) / 384,
                                                v326);
                                            }
                                          }
                                        }
                                      }
                                    }
                                    KeReleaseSpinLockFromDpcLevel(v320);
                                  }
                                }
                              }
                              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v371);
                              v303 = TimerTable;
                              v306 = v357;
                              v301 = v355;
                            }
                          }
                          if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                          {
                            v335 = 48LL * v301;
                            v262 = LOWORD(v303[v335 + 4]);
                            if ( (_WORD)v262 )
                              LOWORD(v262) = v262 - 1;
                            else
                              v262 = 2LL;
                            if ( dword_1C01B8064 == 1
                              && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0) )
                            {
                              v382[1] = 0LL;
                              v382[0] = a2;
                              Template_pqqqxxii(
                                48 * v301,
                                48 * v301 + (unsigned __int16)v262,
                                (unsigned int)v382,
                                a2,
                                2,
                                v306,
                                v301,
                                v303[v335 + 3],
                                v303[v335 + 2],
                                v303[48 * v301 + 5 + (unsigned __int16)v262],
                                v303[48 * v301 + 8 + (unsigned __int16)v262]);
                              v303 = TimerTable;
                            }
                          }
                        }
                      }
                      v300 = v358;
                      if ( !v302 )
                        goto LABEL_849;
                    }
                  }
                  TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
                  return 1;
                }
              }
              else if ( (v293 & 0x10) != 0 && !v290[14] )
              {
                *((_DWORD *)v290 + 20) = v293 | 4;
              }
            }
          }
          KeReleaseSpinLock((PKSPIN_LOCK)a2, 2u);
          goto LABEL_764;
        }
        if ( (*(_DWORD *)(a2 + 580) & 0x1000) == 0 )
        {
          v265 = v350[0];
          if ( (v350[0] & 1) != 0 )
            *(_WORD *)(a2 + 120) |= 8u;
          TcpDeliverReceive((KSPIN_LOCK *)a2, a2 + 344, v361, v362, (unsigned int)v266, *v248, v248[1]);
          goto LABEL_701;
        }
        TcpInspectReceive(a2, a2 + 344, (_DWORD)v361, (_DWORD)v362, (unsigned int)v266, *v248, v248[1]);
        v265 = v350[0];
        if ( (v350[0] & 1) != 0 )
        {
          *(_WORD *)(a2 + 120) |= 8u;
          if ( (*(_DWORD *)(a2 + 116) & 0x400) != 0 )
            goto LABEL_701;
          goto LABEL_726;
        }
        goto LABEL_708;
      }
      v261 = TcpCanonicalizeUrgentTcbDatagram(
               a2,
               (unsigned int)&v361,
               (unsigned int)&v362,
               v57 - (v58 & 1u),
               v28,
               (__int64)v350);
      v265 = v350[0];
      v266 = v261;
      if ( (v350[0] & 1) != 0 )
      {
        TcpTcbReassemblyClearDsack(a2, v262, v263, v264);
        v277 = v361;
        if ( v361 )
        {
          v278 = v362;
          *v362 = 0LL;
          TcpNetBufferListChainDelay(v277, v278, *v248);
        }
LABEL_849:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        return 1;
      }
      if ( !v261 )
      {
        v272 = v361;
        if ( v361 )
        {
          v273 = v362;
          *v362 = 0LL;
          TcpNetBufferListChainDelay(v272, v273, *v248);
        }
        goto LABEL_701;
      }
      if ( (*(_DWORD *)(a2 + 116) & 0x10000000) != 0 )
      {
        v259 = 1;
        v267 = TcpSelectUrgentTcbDelivery(a2);
      }
      else
      {
        v267 = a2 + 344;
      }
      if ( (*(_DWORD *)(a2 + 580) & 0x1000) != 0 )
      {
        v268 = v360;
        TcpInspectReceive(a2, v267, (_DWORD)v361, (_DWORD)v362, v266, *v360, v360[1]);
        v248 = v268;
      }
      else
      {
        TcpDeliverReceive((KSPIN_LOCK *)a2, v267, v361, v362, v266, *v248, v248[1]);
      }
      v269 = *(_DWORD *)(a2 + 116);
      if ( (v269 & 4) == 0 || ((v269 & 0x10000000) != 0) == v259 )
        goto LABEL_701;
      v270 = *(_DWORD *)(a2 + 316) + TcpExpectedReceiveNext(a2);
      v58 = 0;
      v57 = 0;
      v350[0] = 0;
      v153 = *(_DWORD *)(a2 + 108) < 4;
      v59 = v270;
      v28 = v270;
      v352 = 0;
      if ( v153 )
        goto LABEL_695;
    }
    v255 = *(_QWORD *)(a2 + 24);
    v256 = *(_QWORD *)(a2 + 656);
    *(_DWORD *)(a2 + 328) = *(_DWORD *)(a2 + 316) + *(_DWORD *)(a2 + 332);
    if ( v255 && v256 )
    {
      v257 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v255 + 32) == (_DWORD)v257 && *(_DWORD *)(v256 + 24) == (_DWORD)v257 )
      {
        v58 = v350[0];
LABEL_676:
        if ( (*(_DWORD *)(a2 + 580) & 0x70000000u) < 0x70000000 )
          *(_DWORD *)(a2 + 580) ^= (*(_DWORD *)(a2 + 580) ^ ((*(_DWORD *)(a2 + 580) & 0xF0000000) + 0x10000000)) & 0x70000000;
        if ( *(_BYTE *)(*(_QWORD *)(a2 + 16) + 160LL) == 2 )
        {
          if ( (unsigned __int8)OlmIsFirstRcvRoundComplete(a2) )
          {
            if ( ((*(_DWORD *)(a2 + 500) + (*(_DWORD *)(a2 + 496) >> 3)) & 0xFFFFFC00) <= 0x5000 )
              OlmSetConnectionOffloadCandidate(v258);
          }
          else
          {
            OlmSetFirstRcvRoundComplete();
          }
        }
        goto LABEL_683;
      }
      v58 = v350[0];
    }
    *(_DWORD *)(a2 + 116) |= 0x80000u;
    TcpTcbDelay(a2, *v248);
    goto LABEL_676;
  }
  if ( v17 )
  {
    if ( (*(_BYTE *)(a2 + 570) & 8) != 0 || *(_BYTE *)(a2 + 528) == *(_BYTE *)(a2 + 565) )
    {
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
        && (dword_1C01BECB4 & 0x2000) != 0 )
      {
        v19 = 23;
        v20 = (*(_DWORD *)(a2 + 116) >> 4) & 1;
        if ( v20 )
          v21 = 23;
        else
          v21 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
        v22 = v20 != 0;
        if ( !v20 )
          v19 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
        v23 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 24LL),
                v20 != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                *(_WORD *)(a2 + 114));
        v387[0] = a2;
        v387[1] = 0LL;
        v24 = SOCKADDR_SIZE(v21);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a2 + 16),
          v22,
          **(_QWORD **)(a2 + 24),
          *(unsigned __int16 *)(a2 + 112));
        v25 = SOCKADDR_SIZE(v19);
        Template_pqbqbqq(
          v26,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_RCVD_RST,
          (unsigned int)v387,
          a2,
          v25,
          v27,
          v24,
          v23,
          0,
          0);
      }
      *(_DWORD *)(a2 + 116) |= 0x200u;
      TcpAbortTcbDelivery(a2, 3221226038LL);
    }
    else
    {
      v18 = *(_DWORD *)(a2 + 580);
      if ( (v18 & 0x8000) != 0 )
        *(_DWORD *)(a2 + 580) = v18 & 0xFFFC7FFF;
      TcpStartTimerTcbAndTraceInternal(a2, 0, 500, a5[1], *a5, 0);
    }
    *v353 = 10;
LABEL_26:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    return 0;
  }
  *a6 = 8;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  return 0;
}
