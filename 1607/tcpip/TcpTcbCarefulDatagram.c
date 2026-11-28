/*
 * XREFs of TcpTcbCarefulDatagram @ 0x1C000D4F0
 * Callers:
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 * Callees:
 *     TcpBeginTcbRcvWndTuning @ 0x1C0001270 (TcpBeginTcbRcvWndTuning.c)
 *     TcpInspectReceive @ 0x1C0001CB0 (TcpInspectReceive.c)
 *     TcpInspectFin @ 0x1C0001E18 (TcpInspectFin.c)
 *     TcpNetBufferListChainDelay @ 0x1C0002B6C (TcpNetBufferListChainDelay.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0002BA0 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbDelay @ 0x1C00030E4 (TcpTcbDelay.c)
 *     TcpScheduleFlushDelay @ 0x1C0003368 (TcpScheduleFlushDelay.c)
 *     TcpBwManageTrackedData @ 0x1C0008E80 (TcpBwManageTrackedData.c)
 *     TcpEnqueueTcbSack @ 0x1C0009C50 (TcpEnqueueTcbSack.c)
 *     TcpFlushRequestReceive @ 0x1C000A34C (TcpFlushRequestReceive.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C000A5B4 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpAcceptFin @ 0x1C000ACF4 (TcpAcceptFin.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     AleNotifyEndpointDeactivate @ 0x1C000CA7C (AleNotifyEndpointDeactivate.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C000CB40 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbSetReassembly @ 0x1C000CE9C (TcpTcbSetReassembly.c)
 *     TcpComputeDelAckTimeoutTcb @ 0x1C000CFD4 (TcpComputeDelAckTimeoutTcb.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C000D00C (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0017868 (TcpCreateAndConnectTcbComplete.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C0019758 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0019DC4 (TcpCreateTimeWaitTcb.c)
 *     TcpValidateSynOptions @ 0x1C001B50C (TcpValidateSynOptions.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C001C07C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDisconnectTcbComplete @ 0x1C001C3D8 (TcpDisconnectTcbComplete.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C001CB00 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpExpectedReceiveNext @ 0x1C001E43C (TcpExpectedReceiveNext.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C001FF2C (TcpStartTimerTcbAndTraceInternal.c)
 *     RtlReleaseScalableReadLock @ 0x1C002076C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00207EC (RtlAcquireScalableReadLock.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpTcbHeaderSend @ 0x1C003B690 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 *     TcpCcmNotifyEvent @ 0x1C00415D0 (TcpCcmNotifyEvent.c)
 *     TcpDeliverReceive @ 0x1C00459B0 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0046260 (TcpLeaveTcbDelivery.c)
 *     TcpApplySynOptionsToTcb @ 0x1C0058CD0 (TcpApplySynOptionsToTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C007BB00 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C008C2C4 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C008CBA8 (TcpTcbReassemblyAllocateState.c)
 *     InetGetCompartmentUnderLock @ 0x1C008DE74 (InetGetCompartmentUnderLock.c)
 *     TcpDeferExecution @ 0x1C00A26B4 (TcpDeferExecution.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00B5250 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpResetSend @ 0x1C00BAA98 (TcpResetSend.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BD008 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpUpdateTcbSend @ 0x1C00BD0D0 (TcpUpdateTcbSend.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00BD6AC (TcpTcbReassemblySetDsack.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C00C28AC (NlppIsReachabilityInformationCurrent.c)
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 *     Template_qqqqqxxiq @ 0x1C00C3548 (Template_qqqqqxxiq.c)
 *     Template_pqqqxxii @ 0x1C00C56A4 (Template_pqqqxxii.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpBeginProbeTcbSend @ 0x1C011B044 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C011B2CC (TcpContinueProbeTcbSend.c)
 *     TcpEndProbeTcbSend @ 0x1C011B3A8 (TcpEndProbeTcbSend.c)
 *     Template_pqbqbqq @ 0x1C011C528 (Template_pqbqbqq.c)
 *     Template_pqqqqqqq @ 0x1C011C9E0 (Template_pqqqqqqq.c)
 *     Template_pqqzq @ 0x1C011CD04 (Template_pqqzq.c)
 *     WPP_SF_qD @ 0x1C011CF78 (WPP_SF_qD.c)
 *     TcpCloseTcb @ 0x1C011D914 (TcpCloseTcb.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C011ED1C (TcpDropSynRcvdFromPartition.c)
 *     TcpFindConnectionTuple @ 0x1C011EE28 (TcpFindConnectionTuple.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C0121304 (TcpSetFastopenPathInfoTcb.c)
 *     Template_ppppqpqqqq @ 0x1C0122508 (Template_ppppqpqqqq.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 *     Template_qqqp @ 0x1C0123264 (Template_qqqp.c)
 *     Template_qqqqqq @ 0x1C01232F0 (Template_qqqqqq.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C0123448 (TcpAllocateUrgentTcbDelivery.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C0123FF8 (TcpSelectUrgentTcbDelivery.c)
 *     TcpSignalUrgentTcbDelivery @ 0x1C0124010 (TcpSignalUrgentTcbDelivery.c)
 *     OlmIsFirstRcvRoundComplete @ 0x1C01259E4 (OlmIsFirstRcvRoundComplete.c)
 *     OlmSetConnectionOffloadCandidate @ 0x1C0126B30 (OlmSetConnectionOffloadCandidate.c)
 *     OlmSetFirstRcvRoundComplete @ 0x1C0126B4C (OlmSetFirstRcvRoundComplete.c)
 *     Template_qqqqq @ 0x1C0127110 (Template_qqqqq.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C012E398 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012E3D0 (TcpTcbReassemblyEmptyList.c)
 *     TcpInitiateUpload @ 0x1C012F334 (TcpInitiateUpload.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0131ABC (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0132BE8 (TcpTryToStartSynOrRstValidation.c)
 *     TcpSwitchTcbInput @ 0x1C0133180 (TcpSwitchTcbInput.c)
 *     TcpComputeBacklogTcbSend @ 0x1C013581C (TcpComputeBacklogTcbSend.c)
 */

char __fastcall TcpTcbCarefulDatagram(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        volatile signed __int32 *a4,
        unsigned int *a5,
        _DWORD *a6)
{
  unsigned int *v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rbx
  int v9; // r13d
  __int64 v10; // r11
  unsigned __int8 v12; // di
  unsigned int v13; // r10d
  unsigned int v14; // r12d
  unsigned int v15; // eax
  int v16; // edx
  bool v17; // zf
  __int64 v18; // r9
  char v19; // bl
  unsigned int v20; // ecx
  int v21; // eax
  ADDRESS_FAMILY v22; // r14
  int v23; // ecx
  ADDRESS_FAMILY v24; // bx
  bool v25; // r15
  __int64 v26; // rdi
  int v27; // ebx
  UCHAR v28; // al
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // r8
  unsigned __int16 v32; // cx
  unsigned int v33; // r12d
  unsigned int v34; // r13d
  int v35; // r14d
  __int16 v36; // dx
  __int64 v37; // rax
  __int64 v38; // rax
  int v39; // ecx
  unsigned int *v40; // r14
  int v41; // edx
  int v42; // ecx
  int v43; // ecx
  int v44; // eax
  int v45; // eax
  unsigned int v46; // ecx
  unsigned int v47; // edx
  unsigned int v48; // eax
  bool v49; // cc
  unsigned int *v50; // rcx
  int v51; // ecx
  unsigned int v52; // ebx
  unsigned int v53; // r9d
  int v54; // r8d
  int *v55; // r13
  unsigned int v56; // ebx
  char *v57; // rcx
  __int64 v58; // rdx
  unsigned __int64 v59; // r8
  char *v60; // rcx
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  volatile signed __int32 *v65; // rdx
  volatile signed __int32 *v66; // rcx
  int v67; // r15d
  char v68; // di
  unsigned __int128 v69; // rax
  int v70; // r14d
  int v71; // eax
  char v72; // di
  int v73; // ecx
  int v74; // ecx
  __int64 *v75; // r15
  unsigned __int64 v76; // rcx
  unsigned __int64 v77; // r8
  unsigned __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rdx
  __int64 v81; // r8
  __int64 v82; // rdx
  int v83; // ecx
  int v84; // edx
  _QWORD *v85; // rdx
  __int64 v86; // rcx
  unsigned int v87; // ebx
  unsigned int v88; // r15d
  unsigned int v89; // r14d
  char v90; // r15
  _QWORD *PoolWithTagPriority; // rax
  __int64 v92; // r8
  unsigned int v93; // ecx
  int v94; // eax
  int v95; // r9d
  int v96; // edx
  ULONG v97; // r14d
  __int64 v98; // r8
  int v99; // eax
  int v100; // r9d
  int v101; // edx
  struct _NET_BUFFER *v102; // rcx
  ULONG v103; // edx
  unsigned __int128 v104; // rax
  int v105; // ecx
  unsigned int v106; // ecx
  int v107; // eax
  __int64 v108; // rcx
  ADDRESS_FAMILY v109; // r14
  int v110; // ecx
  ADDRESS_FAMILY v111; // bx
  bool v112; // r15
  __int64 v113; // rdi
  int v114; // ebx
  UCHAR v115; // al
  int v116; // ecx
  __int64 v117; // r8
  int v118; // eax
  char *v119; // rax
  char v120; // cl
  ADDRESS_FAMILY v121; // r14
  int v122; // ecx
  ADDRESS_FAMILY v123; // bx
  bool v124; // r15
  __int64 v125; // rdi
  int v126; // ebx
  UCHAR v127; // al
  __int64 v128; // r8
  char v129; // di
  unsigned __int64 v130; // rcx
  __int64 v131; // r15
  unsigned int v132; // r14d
  int v133; // r12d
  __int64 v134; // rbx
  KSPIN_LOCK *v135; // r8
  __int64 v136; // r9
  __int64 v137; // r8
  PVOID v138; // rcx
  unsigned __int64 v139; // rax
  unsigned int v140; // r15d
  unsigned int v141; // r12d
  unsigned int LockArray_high; // ecx
  __int64 v143; // r14
  KSPIN_LOCK v144; // rbx
  KSPIN_LOCK *v145; // rdi
  KSPIN_LOCK v146; // rbx
  unsigned int *v147; // rdi
  KSPIN_LOCK v148; // rbx
  KSPIN_LOCK *v149; // rdi
  LARGE_INTEGER v150; // rax
  LARGE_INTEGER v151; // r9
  LARGE_INTEGER v152; // r8
  unsigned __int16 v153; // dx
  unsigned __int64 v154; // rcx
  unsigned __int16 v155; // ax
  __int16 v156; // r8
  unsigned int v157; // ecx
  int v158; // r10d
  unsigned int v159; // r8d
  unsigned int v160; // r8d
  int v161; // ecx
  __int64 *v162; // r14
  unsigned int *v163; // rcx
  unsigned int v164; // edx
  unsigned int v165; // eax
  int v166; // eax
  unsigned __int64 v167; // rdx
  __int64 v168; // rcx
  __int64 v169; // rax
  volatile signed __int32 *v170; // rdx
  volatile signed __int32 *v171; // r8
  volatile signed __int32 *v172; // rcx
  unsigned int v173; // r14d
  int v174; // r12d
  int v175; // ecx
  __int64 *v176; // r14
  volatile signed __int32 *v177; // rdx
  volatile signed __int32 *v178; // r8
  volatile signed __int32 *v179; // rcx
  unsigned int v180; // edx
  unsigned int v181; // eax
  unsigned int *v182; // rcx
  char v183; // r9
  unsigned int v184; // ebx
  unsigned __int8 v185; // al
  unsigned int v186; // r8d
  unsigned int v187; // ecx
  unsigned int v188; // r9d
  int v189; // edx
  unsigned int v190; // r10d
  __int64 v191; // rdx
  unsigned __int64 v192; // rax
  unsigned int v193; // ecx
  unsigned int v194; // r8d
  unsigned __int8 v195; // dl
  int v196; // eax
  int v197; // ecx
  char v198; // r10
  _QWORD *v199; // r8
  char v200; // bl
  unsigned int v201; // r12d
  char v202; // al
  int v203; // ecx
  int v204; // ecx
  int v205; // ecx
  unsigned int v206; // eax
  bool v207; // bl
  unsigned int v208; // eax
  unsigned int *v209; // rcx
  unsigned __int64 v210; // rcx
  __int64 v211; // r9
  __int64 v212; // r8
  unsigned int v213; // r8d
  char *v214; // rax
  __int64 v215; // rcx
  unsigned __int64 v216; // rdx
  unsigned int v217; // ebx
  unsigned __int64 v218; // r8
  char *v219; // rcx
  unsigned __int64 v220; // rax
  int v221; // eax
  int v222; // eax
  unsigned int v223; // r15d
  unsigned __int64 v224; // rbx
  KSPIN_LOCK *v225; // rdi
  KSPIN_LOCK v226; // rbx
  __int64 v227; // rcx
  int v228; // r12d
  unsigned __int64 v229; // rbx
  int v230; // eax
  int v231; // edx
  __int64 v232; // rdi
  __int64 v233; // r9
  __int16 v234; // dx
  unsigned __int16 v235; // dx
  __int16 v236; // ax
  __int16 v237; // dx
  int v238; // ebx
  __int64 *v239; // rcx
  __int16 v240; // r10
  __int16 v241; // r9
  int v242; // eax
  __int64 v243; // r8
  __int64 v244; // r11
  __int64 v245; // rcx
  __int64 *v246; // rdx
  __int64 v247; // rax
  int v248; // edx
  int v249; // ecx
  int v250; // r9d
  __int16 v251; // r15
  __int64 v252; // r14
  __int16 v253; // ax
  PRTL_DYNAMIC_HASH_TABLE *v254; // rdi
  PKSPIN_LOCK v255; // rbx
  int v256; // edx
  _DWORD *v257; // rcx
  __int16 v258; // bx
  __int16 v259; // r15
  __int64 v260; // r14
  PKSPIN_LOCK *v261; // rdi
  PKSPIN_LOCK v262; // rbx
  int v263; // edx
  _DWORD *v264; // rcx
  __int16 v265; // bx
  __int64 v266; // r8
  int v267; // edx
  __int64 v268; // rbx
  signed __int32 v269; // ecx
  PKSPIN_LOCK v270; // rbx
  unsigned int v271; // r14d
  __int64 CompartmentUnderLock; // r14
  unsigned __int16 v273; // dx
  int v274; // eax
  unsigned __int16 v275; // cx
  __int64 ConnectionTuple; // r14
  KIRQL v277; // bl
  ADDRESS_FAMILY v278; // cx
  ADDRESS_FAMILY *v279; // r10
  UCHAR v280; // al
  int v281; // ecx
  int v282; // r8d
  __int64 v283; // r9
  __int64 v284; // r10
  __int64 v285; // rax
  __int64 v286; // rbx
  unsigned __int64 v287; // rdx
  __int64 v288; // r15
  ADDRESS_FAMILY v289; // r14
  int v290; // ecx
  ADDRESS_FAMILY v291; // bx
  bool v292; // r12
  __int64 v293; // rdi
  int v294; // ebx
  UCHAR v295; // al
  __int64 v296; // rdx
  int v297; // ecx
  int v298; // r14d
  __int64 v299; // rcx
  __int64 v300; // rax
  int v301; // ecx
  __int64 v302; // r8
  __int64 v303; // rax
  int v304; // edx
  int v305; // ecx
  __int64 v306; // rdx
  __int64 v307; // rcx
  __int64 v308; // r8
  __int64 v309; // r9
  _QWORD *v310; // rcx
  __int64 *v311; // r8
  int v312; // eax
  char v313; // cl
  char v314; // al
  int v315; // ecx
  __int64 v316; // r9
  __int64 v317; // r8
  unsigned __int64 v318; // rcx
  char *v319; // rax
  __int64 v320; // rcx
  unsigned __int64 v321; // rdx
  char v322; // bl
  _QWORD *v323; // rcx
  unsigned int v324; // eax
  __int64 v325; // rdx
  __int64 v326; // r8
  __int64 v327; // r9
  char v328; // r14
  __int64 v329; // rdi
  KSPIN_LOCK *v330; // rdx
  int v331; // ecx
  int v332; // eax
  __int64 v333; // rcx
  _QWORD *v334; // rdx
  __int64 v335; // rcx
  _QWORD *v336; // rax
  __int64 v337; // rcx
  __int64 v338; // rcx
  _QWORD *v339; // rdx
  int v340; // edi
  __int64 v341; // r8
  _QWORD *v342; // r9
  unsigned int v343; // ebx
  unsigned __int64 v344; // rdx
  char *v345; // rcx
  unsigned __int64 v346; // rax
  int v347; // edx
  _QWORD *v348; // rax
  __int64 v349; // rcx
  __int64 v350; // rdx
  __int64 v351; // rcx
  int v352; // eax
  int v353; // eax
  __int64 *v354; // rbx
  int v355; // ecx
  int v356; // edx
  int v357; // ecx
  int v358; // edx
  __int64 *v359; // rcx
  __int64 **v360; // rax
  __int64 v361; // rax
  __int64 v362; // rax
  __int64 v363; // rcx
  int v364; // r13d
  unsigned int v365; // ebx
  char v366; // al
  unsigned int v367; // eax
  PKSPIN_LOCK v368; // r8
  __int64 v369; // rdx
  char v370; // r10
  int v371; // r9d
  int v372; // ecx
  int v373; // eax
  __int16 v374; // r12
  __int16 v375; // r14
  char *v376; // rdi
  PKSPIN_LOCK v377; // rbx
  int v378; // edx
  _DWORD *v379; // rcx
  __int16 v380; // bx
  __int64 v381; // r15
  int v382; // eax
  __int64 v383; // rdi
  KSPIN_LOCK *v384; // r14
  int v385; // ecx
  char v386; // r12
  unsigned int v387; // ecx
  unsigned __int64 v388; // rbx
  KSPIN_LOCK *v389; // rdi
  KSPIN_LOCK v390; // rbx
  unsigned __int64 v391; // rbx
  __int16 v392; // ax
  int v393; // eax
  KSPIN_LOCK v394; // r15
  __int16 v395; // ax
  __int16 v396; // cx
  int v397; // eax
  __int64 v398; // rax
  LARGE_INTEGER v399; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v401; // r8d
  int v402; // ecx
  TraceLoggingHProvider v403; // rcx
  __int64 v404; // r9
  __int64 v405; // rdx
  __int64 v406; // r9
  __int16 v407; // dx
  unsigned __int16 v408; // dx
  int v410; // eax
  char *v411; // rax
  __int64 v412; // rdx
  unsigned __int64 v413; // r8
  char *v414; // rcx
  unsigned __int64 v415; // rax
  int v416; // ecx
  int v417[2]; // [rsp+28h] [rbp-D8h]
  int v418; // [rsp+28h] [rbp-D8h]
  int v419[2]; // [rsp+28h] [rbp-D8h]
  int v420[2]; // [rsp+28h] [rbp-D8h]
  int v421; // [rsp+28h] [rbp-D8h]
  int v422; // [rsp+28h] [rbp-D8h]
  int v423; // [rsp+28h] [rbp-D8h]
  int v424; // [rsp+28h] [rbp-D8h]
  int v425; // [rsp+28h] [rbp-D8h]
  int v426[2]; // [rsp+28h] [rbp-D8h]
  int v427[2]; // [rsp+28h] [rbp-D8h]
  int v428[2]; // [rsp+30h] [rbp-D0h]
  _BYTE v429[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v430; // [rsp+74h] [rbp-8Ch]
  unsigned int v431; // [rsp+78h] [rbp-88h]
  _DWORD *v432; // [rsp+80h] [rbp-80h]
  char v433; // [rsp+88h] [rbp-78h]
  unsigned int v434; // [rsp+8Ch] [rbp-74h]
  unsigned int *v435; // [rsp+90h] [rbp-70h]
  unsigned __int8 v436; // [rsp+98h] [rbp-68h]
  unsigned int v437; // [rsp+9Ch] [rbp-64h]
  __int64 *v438; // [rsp+A0h] [rbp-60h]
  __int64 v439; // [rsp+A8h] [rbp-58h]
  unsigned int v440; // [rsp+B0h] [rbp-50h]
  _QWORD *v441; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD *v442; // [rsp+C0h] [rbp-40h] BYREF
  volatile signed __int32 *v443; // [rsp+C8h] [rbp-38h]
  volatile signed __int32 *v444; // [rsp+D0h] [rbp-30h] BYREF
  __int64 QuadPart; // [rsp+D8h] [rbp-28h]
  __int64 v446; // [rsp+E0h] [rbp-20h]
  volatile signed __int32 *v447; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v448; // [rsp+F0h] [rbp-10h]
  int v449; // [rsp+F4h] [rbp-Ch] BYREF
  __int64 v450; // [rsp+F8h] [rbp-8h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+100h] [rbp+0h] BYREF
  __int64 v452; // [rsp+108h] [rbp+8h]
  __int16 Argument2[2]; // [rsp+110h] [rbp+10h] BYREF
  int v454; // [rsp+114h] [rbp+14h]
  int v455; // [rsp+118h] [rbp+18h]
  __int64 v456; // [rsp+120h] [rbp+20h]
  __int64 v457; // [rsp+128h] [rbp+28h]
  __int16 v458; // [rsp+130h] [rbp+30h]
  __int16 v459; // [rsp+132h] [rbp+32h]
  int v460; // [rsp+134h] [rbp+34h]
  int v461; // [rsp+138h] [rbp+38h]
  int v462; // [rsp+13Ch] [rbp+3Ch]
  struct _KLOCK_QUEUE_HANDLE v463; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v464; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v465; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v466[24]; // [rsp+188h] [rbp+88h] BYREF
  __int64 v467; // [rsp+1A0h] [rbp+A0h]
  __int64 v468; // [rsp+1A8h] [rbp+A8h]
  struct _KLOCK_QUEUE_HANDLE v469; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v471; // [rsp+1E0h] [rbp+E0h] BYREF
  char v472[24]; // [rsp+200h] [rbp+100h] BYREF
  char v473; // [rsp+218h] [rbp+118h] BYREF
  char v474; // [rsp+234h] [rbp+134h] BYREF
  _QWORD v475[2]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v476[2]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v477[2]; // [rsp+270h] [rbp+170h] BYREF
  _QWORD v478[2]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v479[2]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v480[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v481[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v482[2]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _QWORD v483[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _QWORD v484[2]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _QWORD v485[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _QWORD v486[2]; // [rsp+300h] [rbp+200h] BYREF
  _QWORD v487[2]; // [rsp+310h] [rbp+210h] BYREF
  _QWORD v488[2]; // [rsp+320h] [rbp+220h] BYREF
  _QWORD v489[2]; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v490[2]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v491[2]; // [rsp+350h] [rbp+250h] BYREF
  _QWORD v492[2]; // [rsp+360h] [rbp+260h] BYREF
  __int128 v493; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v494[2]; // [rsp+380h] [rbp+280h] BYREF
  _QWORD v495[2]; // [rsp+390h] [rbp+290h] BYREF
  _QWORD v496[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _QWORD v497[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _QWORD v498[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _QWORD v499[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  char v500; // [rsp+3E0h] [rbp+2E0h] BYREF

  v6 = a5;
  v7 = a2;
  v8 = *a3;
  v9 = a1;
  v10 = a3[3];
  v12 = *((_BYTE *)a3 + 48);
  v13 = *((_DWORD *)a3 + 11);
  v14 = *((_DWORD *)a3 + 8);
  v15 = *((_DWORD *)a3 + 10);
  v450 = a2;
  v433 = 0;
  v16 = 0;
  v17 = *(_DWORD *)(v7 + 108) == 2;
  v452 = a1;
  v443 = a4;
  v18 = *((unsigned int *)a3 + 9);
  v438 = a3;
  v435 = a5;
  v432 = a6;
  v440 = 0;
  v439 = v8;
  v446 = v10;
  v431 = v18;
  v429[0] = v12;
  v430 = v13;
  v434 = v14;
  v437 = v15;
  if ( v17 )
  {
    v19 = v12 & 0x10;
    if ( (v12 & 0x10) != 0 && ((int)v18 - *(_DWORD *)(v7 + 124) - 1 < 0 || (int)v18 - *(_DWORD *)(v7 + 128) > 0) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      if ( (v12 & 4) == 0 )
        TcpResetSend(
          v446,
          v9,
          *(_QWORD *)(v439 + 32),
          *(_QWORD *)(v439 + 24),
          *(_DWORD *)(v439 + 20),
          *(_BYTE *)(v439 + 16) & 1);
      goto LABEL_963;
    }
    if ( (v12 & 4) != 0 )
    {
      if ( !v19 )
      {
        *a6 = 8;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        return 0;
      }
      if ( (*(_BYTE *)(v7 + 578) & 8) != 0 || *(_BYTE *)(v7 + 536) == *(_BYTE *)(v7 + 573) )
      {
        if ( dword_1C01C9064 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 586) & 0x1000) != 0)
          && (dword_1C01CFF34 & 0x2000) != 0 )
        {
          v22 = 23;
          v23 = (*(_DWORD *)(v7 + 116) >> 4) & 1;
          if ( v23 )
            v24 = 23;
          else
            v24 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
          v25 = v23 != 0;
          if ( !v23 )
            v22 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
          LOBYTE(v16) = ((*(_DWORD *)(v7 + 116) >> 4) & 1) != 0;
          v26 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 24LL),
                  v16,
                  1,
                  *(_QWORD *)(*(_QWORD *)(v7 + 24) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(v7 + 24) + 8LL),
                  *(_WORD *)(v7 + 114));
          v494[0] = v7;
          v494[1] = 0LL;
          v27 = SOCKADDR_SIZE(v24);
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(v7 + 16),
            v25,
            **(_QWORD **)(v7 + 24),
            *(unsigned __int16 *)(v7 + 112));
          v28 = SOCKADDR_SIZE(v22);
          Template_pqbqbqq(
            v29,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_RCVD_RST,
            (unsigned int)v494,
            v7,
            v28,
            v30,
            v27,
            v26,
            0,
            0);
        }
        *(_DWORD *)(v7 + 116) |= 0x200u;
        TcpAbortTcbDelivery((PKSPIN_LOCK)v7);
      }
      else
      {
        v20 = *(unsigned __int16 *)(v7 + 122);
        if ( (unsigned __int16)((((unsigned __int16)v20 >> 1) & 0xF) - 4) <= 1u )
        {
          if ( dword_1C01C9064 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 586) & 0x1000) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
          {
            v495[1] = 0LL;
            v495[0] = v7;
            Template_pqq(
              (v20 >> 1) & 0xF,
              (unsigned int)&TCP_FASTOPEN_STATE_CHANGE,
              (unsigned int)v495,
              v7,
              (v20 >> 1) & 0xF,
              10);
          }
          *(_WORD *)(v7 + 122) = *(_WORD *)(v7 + 122) & 0xFFE1 | 0x14;
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 128LL) + ((unsigned __int64)*a5 << 7) + 88);
          *(_BYTE *)(v7 + 581) &= ~1u;
        }
        v21 = *(_DWORD *)(v7 + 588);
        if ( (v21 & 0x8000) != 0 )
          *(_DWORD *)(v7 + 588) = v21 & 0xFFFC7FFF;
        TcpStartTimerTcbAndTraceInternal(v7, 0, 500, a5[1], *a5, 0);
      }
      *v432 = 10;
LABEL_34:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      return 0;
    }
    if ( (v12 & 2) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      *v432 = 9;
      return 0;
    }
    TcpValidateSynOptions(v10, v466);
    v31 = v468;
    if ( v19 && v468 && *(_BYTE *)(v468 + 1) == 2 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      TcpResetSend(
        v446,
        v9,
        *(_QWORD *)(v439 + 32),
        *(_QWORD *)(v439 + 24),
        *(_DWORD *)(v439 + 20),
        *(_BYTE *)(v439 + 16) & 1);
      *v432 = 29;
      return 0;
    }
    v32 = *(_WORD *)(v7 + 122);
    v33 = v14 + 1;
    v34 = v431;
    v35 = (v32 >> 1) & 0xF;
    v36 = (v32 >> 1) & 0xF;
    *(_DWORD *)(v7 + 316) = v33;
    *(_DWORD *)(v7 + 328) = v33;
    if ( v36 == 5 && v19 && v34 == *(_DWORD *)(v7 + 124) + 1 )
    {
      if ( !v31 )
      {
        v37 = *(_QWORD *)(v7 + 16);
        *(_WORD *)(v7 + 122) = v32 & 0xFFE1 | 0x12;
        ++*(_DWORD *)(*(_QWORD *)(v37 + 128) + ((unsigned __int64)*v435 << 7) + 88);
        *(_BYTE *)(v7 + 581) &= ~1u;
        TcpSetFastopenPathInfoTcb(v7, 0LL);
      }
      TcpUpdateTcbSend(v7, *(unsigned int *)(v7 + 124));
    }
    else if ( v36 == 4 && !v31 )
    {
      v38 = *(_QWORD *)(v7 + 16);
      *(_WORD *)(v7 + 122) = v32 & 0xFFE1 | 0x12;
      ++*(_DWORD *)(*(_QWORD *)(v38 + 128) + ((unsigned __int64)*v435 << 7) + 88);
      *(_BYTE *)(v7 + 581) &= ~1u;
    }
    v39 = (*(unsigned __int16 *)(v7 + 122) >> 1) & 0xF;
    if ( v35 != v39
      && dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 586) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
    {
      v418 = (*(unsigned __int16 *)(v7 + 122) >> 1) & 0xF;
      v493 = (unsigned __int64)v7;
      Template_pqq(v39, (unsigned int)&TCP_FASTOPEN_STATE_CHANGE, (unsigned int)&v493, v7, v35, v418);
    }
    v40 = v435;
    LOBYTE(v31) = 1;
    TcpApplySynOptionsToTcb(v7, (unsigned int)v466, v31, v12, 0LL, 0, *v435);
    if ( !v19 )
    {
      if ( dword_1C01C9064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v42 = 4096, (*(_WORD *)(v7 + 586) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
          {
            v496[1] = 0LL;
            v422 = *(_DWORD *)(v7 + 128);
            v496[0] = v7;
            Template_qqqp(v42, v41, (unsigned int)v496, 2, 3, v422, v7);
          }
        }
      }
      v71 = *(_DWORD *)(v7 + 588);
      v72 = v12 & 0xC0;
      *(_DWORD *)(v7 + 108) = 3;
      v73 = (v71 & 0x8000) != 0 && v72 == -64;
      v74 = v71 ^ (v71 ^ (v73 << 15)) & 0x8000;
      *(_DWORD *)(v7 + 588) = v74;
      if ( (v74 & 0x8000) != 0 )
        *(_DWORD *)(v7 + 588) = v74 & 0xFFFCFFFF | 0x10000;
      TcpUpdateTcbSend(v7, *(unsigned int *)(v7 + 124));
      if ( (unsigned __int8)TcpTcbSend(v7) )
      {
        if ( (*(_DWORD *)(v7 + 116) & 0x2000) != 0 )
          TcpTcbDelay(v7, *v40);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      }
      *v432 = 12;
      return 0;
    }
    v43 = *(_DWORD *)(v7 + 588);
    v44 = (v43 & 0x8000) != 0 && (v12 & 0xC0) == 0x40;
    v45 = v43 ^ (v43 ^ (v44 << 15)) & 0x8000;
    *(_DWORD *)(v7 + 588) = v45;
    if ( (v45 & 0x8000) != 0 )
      *(_DWORD *)(v7 + 588) = v45 & 0xFFFCFFFF;
    v46 = *(unsigned __int16 *)(v7 + 122);
    if ( (v46 & 0x1E) == 0xA && (int)(v34 - *(_DWORD *)(v7 + 124) - 1) > 0 )
    {
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        v419[0] = 7;
        v491[1] = 0LL;
        v491[0] = v7;
        Template_pqq(
          (v46 >> 1) & 0xF,
          (unsigned int)&TCP_FASTOPEN_STATE_CHANGE,
          (unsigned int)v491,
          v7,
          (v46 >> 1) & 0xF,
          *(_QWORD *)v419);
      }
      *(_WORD *)(v7 + 122) = *(_WORD *)(v7 + 122) & 0xFFE1 | 0xE;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 128LL) + ((unsigned __int64)*v40 << 7) + 80);
    }
    TcpDequeueTcbSend(v7, v34, v467, (unsigned int)&v447, (__int64)&v444, *v40, v40[1]);
    v47 = v437;
    v48 = *(_DWORD *)(v7 + 152);
    v49 = v437 <= v48;
    *(_DWORD *)(v7 + 148) = v437;
    if ( !v49 )
      v48 = v47;
    *(_DWORD *)(v7 + 140) = v33;
    v17 = (*(_BYTE *)(v7 + 560) & 0x10) == 0;
    *(_DWORD *)(v7 + 152) = v48;
    if ( !v17 )
    {
      v50 = *(unsigned int **)(*(_QWORD *)(v7 + 664) + 32LL);
      if ( *v50 > v47 )
        *v50 = v47;
    }
    if ( (*(_DWORD *)(v7 + 588) & 0x2000) != 0 )
      TcpTryToIncreaseBacklogTcbSend(v7, *v40);
    v51 = 2;
    if ( dword_1C01C9064 != 1 )
      goto LABEL_84;
    if ( TcpipTraceFiltersExist )
    {
      v51 = 4096;
      if ( (*(_WORD *)(v7 + 586) & 0x1000) == 0 )
      {
LABEL_84:
        v17 = (*(_BYTE *)(v7 + 577) & 8) == 0;
        *(_DWORD *)(v7 + 108) = 4;
        v52 = *v40;
        v53 = v40[1];
        if ( v17 )
        {
          if ( (*(_DWORD *)(v7 + 588) & 0x400) != 0 )
            TcpStopTimerTcbAndTraceInternal(v7, 4, 4);
        }
        else
        {
          v54 = *(_DWORD *)(v7 + 548);
          *(_BYTE *)(v7 + 538) = 0;
          TcpStartTimerTcbAndTraceInternal(v7, 4, v54, v53, v52, 4);
          if ( (*(_DWORD *)(v7 + 588) & 0x80u) == 0
            && !(unsigned __int8)NlppIsReachabilityInformationCurrent(*(_QWORD *)(v7 + 24), *(_QWORD *)(v7 + 656)) )
          {
            *(_DWORD *)(v7 + 116) |= 0x80000u;
            TcpTcbDelay(v7, v52);
          }
        }
        *(_DWORD *)(v7 + 588) &= ~0x400u;
        if ( dword_1C01C9064 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v51 = 4096, (*(_WORD *)(v7 + 586) & 0x1000) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
            {
              v420[0] = v33;
              v492[1] = 0LL;
              v492[0] = v7;
              Template_pqq(v51, (unsigned int)&TCP_DATA_TRANSFER_RECEIVE, (unsigned int)v492, v7, v430, *(_QWORD *)v420);
            }
          }
        }
        if ( *(_QWORD *)(v7 + 272) )
        {
          *(_WORD *)(v7 + 586) |= 0x8000u;
          *(_DWORD *)(v7 + 116) |= 0x10000u;
        }
        else
        {
          *(_DWORD *)(v7 + 116) |= 0x8000u;
        }
        v55 = (int *)v435;
        v56 = *v435;
        if ( (*(_DWORD *)(v7 + 116) & 0x2000000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 104));
          v57 = (char *)qword_1C01D01E0;
          v58 = v7 + 496;
          *(_DWORD *)(v7 + 116) |= 0x2000000u;
          v59 = (unsigned __int64)v56 << 6;
          v60 = &v57[v59];
          *(_QWORD *)(v7 + 496) = 0LL;
          if ( *((_QWORD *)v60 + 1) )
          {
            **((_QWORD **)v60 + 2) = v58;
            v60 = (char *)qword_1C01D01E0 + v59;
          }
          else
          {
            *((_QWORD *)v60 + 1) = v58;
          }
          v17 = *(_DWORD *)v60 == 0;
          *((_QWORD *)v60 + 2) = v58;
          if ( v17 )
          {
            MicrosecondCount = TcpQueryMicrosecondCount(v56, 0LL);
            TcpDeferExecution(MicrosecondCount / 0x3E8, v56);
          }
          v12 = v429[0];
        }
        v62 = (unsigned __int64)(unsigned int)*v55 << 7;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 128LL) + v62 + 16);
        v63 = *(_QWORD *)(v7 + 16);
        if ( *(_BYTE *)(v63 + 162) )
        {
          v64 = *(_QWORD *)(v63 + 128);
          if ( (*(_DWORD *)(v7 + 588) & 0x8000) != 0 )
            ++*(_DWORD *)(v64 + v62 + 112);
          else
            ++*(_DWORD *)(v64 + v62 + 116);
        }
        if ( (*(_DWORD *)(v7 + 116) & 1) != 0 )
          TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)v7);
        else
          TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)v7);
        v65 = v447;
        if ( v447 != v444 )
        {
          do
          {
            v66 = v65;
            v65 = *(volatile signed __int32 **)v65;
            if ( _InterlockedExchangeAdd(v66 + 15, 0xFFFFFFFF) == 1 )
            {
              **(_QWORD **)a4 = v66;
              *(_QWORD *)a4 = **(_QWORD **)a4;
            }
          }
          while ( v65 != v444 );
          v12 = v429[0];
          v7 = v450;
        }
        **(_QWORD **)a4 = 0LL;
        if ( (*(_DWORD *)(v7 + 116) & 4) == 0 )
          goto LABEL_34;
        v17 = v430 == 1;
        v67 = --v430;
        if ( v17 )
          goto LABEL_34;
        v68 = v12 & 0xFD;
        v429[0] = v68;
        v70 = *(_DWORD *)(v7 + 316) + TcpExpectedReceiveNext(v7);
        goto LABEL_738;
      }
      v51 = 2;
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      v486[1] = 0LL;
      v421 = *(_DWORD *)(v7 + 128);
      v486[0] = v7;
      Template_qqqp(2, v47, (unsigned int)v486, 2, 4, v421, v7);
    }
    goto LABEL_84;
  }
  v75 = a3;
  if ( !*((_BYTE *)a3 + 49) )
  {
    v76 = v10 + 20;
    v77 = v10 + 4 * (*(unsigned __int8 *)(v10 + 12) >> 4);
    if ( 4 * (*(unsigned __int8 *)(v10 + 12) >> 4) == 32LL )
    {
      if ( *(_DWORD *)v76 == TcpCanonicalOptTs0 )
      {
        v75[2] = 0LL;
        v75[1] = v10 + 22;
        goto LABEL_162;
      }
      if ( *(_WORD *)v76 == TcpCanonicalOptTs1 && *(_WORD *)(v10 + 30) == 257 )
      {
        v75[1] = v76;
        v75[2] = 0LL;
        goto LABEL_162;
      }
    }
    v75[1] = 0LL;
    v75[2] = 0LL;
    if ( v76 < v77 )
    {
      while ( *(_BYTE *)v76 )
      {
        if ( *(_BYTE *)v76 == 1 )
        {
          ++v76;
        }
        else if ( *(_BYTE *)v76 == 5 )
        {
          if ( v77 - v76 < 2 )
            break;
          v80 = *(unsigned __int8 *)(v76 + 1);
          if ( (__int64)(v77 - v76) < v80 || (unsigned __int8)v80 < 2u || (((_BYTE)v80 - 2) & 7) != 0 )
            break;
          v75[2] = v76;
          v76 += *(unsigned __int8 *)(v76 + 1);
        }
        else
        {
          v78 = v77 - v76;
          if ( *(_BYTE *)v76 == 8 )
          {
            if ( v78 < 0xA || *(_BYTE *)(v76 + 1) != 10 )
              break;
            v75[1] = v76;
            v76 += 10LL;
          }
          else
          {
            if ( v78 < 2 )
              break;
            v79 = *(unsigned __int8 *)(v76 + 1);
            if ( (__int64)(v77 - v76) < v79 || (unsigned __int8)v79 < 2u )
              break;
            v76 += v79;
          }
        }
        if ( v76 >= v77 )
          break;
      }
    }
  }
LABEL_162:
  v81 = *(unsigned __int8 *)(v7 + 576);
  if ( (v81 & 0x10) != 0 && (v12 & 4) == 0 )
  {
    v82 = v75[1];
    if ( v82 )
    {
      if ( a5[1] - *(_DWORD *)(v7 + 516) <= 0x7B98A000
        && (int)(_byteswap_ulong(*(_DWORD *)(v82 + 2)) - *((_DWORD *)v75 + 14) - *(_DWORD *)(v7 + 512)) < 0 )
      {
        TcpTcbHeaderSend((PKSPIN_LOCK)v7);
        *v432 = 13;
        return 0;
      }
    }
  }
  if ( (v12 & 0x12) != 0 && *(_DWORD *)(v7 + 108) == 3 )
  {
    if ( (v12 & 0x17) == 2 )
    {
      v83 = *(_DWORD *)(v7 + 316);
      if ( (int)(v14 - v83 + 1) < 0 || (int)(v14 - *(_DWORD *)(v7 + 332) - v83) > 0 )
      {
        TcpUpdateTcbSend(v7, *(unsigned int *)(v7 + 124));
        if ( (unsigned __int8)TcpTcbSend(v7) )
        {
          if ( (*(_DWORD *)(v7 + 116) & 0x2000) != 0 )
            TcpTcbDelay(v7, *a5);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        }
        *v432 = 15;
        return 0;
      }
      if ( v14 == v83 - 1 )
        goto LABEL_174;
    }
    else
    {
      v84 = *(_DWORD *)(v7 + 316);
      if ( (int)(v14 - v84 + 1) < 0 || (int)(v14 - *(_DWORD *)(v7 + 332) - v84) > 0 )
      {
LABEL_174:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C01CFDB0);
        *v432 = 14;
        return 0;
      }
      if ( (v12 & 0x12) == 0x12
        && ((int)v18 - *(_DWORD *)(v7 + 124) <= 0
         || (int)v18 - *(_DWORD *)(v7 + 132) > 0
         || (*(_DWORD *)(v7 + 116) & 1) == 0) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C01CFDB0);
        if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x2000) != 0 )
          Template_qqqqqq(
            0,
            (unsigned int)&TCP_LAND_ATTACK_SEGMENT_DROP,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            0,
            0,
            0,
            0,
            xmmword_1C01CFDB0,
            0);
        *v432 = 14;
        return 0;
      }
    }
  }
  if ( *(_DWORD *)(v7 + 332) )
  {
    v85 = *(_QWORD **)(v7 + 448);
    if ( v85 )
      v86 = v85[4] + v85[9] + v85[10] - v85[11];
    else
      LODWORD(v86) = 0;
    v87 = *(_DWORD *)(v7 + 316)
        + v86
        + *(_DWORD *)(v7 + 376)
        + *(_DWORD *)(v7 + 416)
        + *(_DWORD *)(v7 + 424)
        - *(_DWORD *)(v7 + 432);
    v88 = v14 - v87;
    if ( (int)(v14 - v87) >= 0 )
    {
LABEL_243:
      *((_QWORD *)&v104 + 1) = (unsigned int)(*(_DWORD *)(v7 + 316) + *(_DWORD *)(v7 + 332));
      v105 = v14 - DWORD2(v104);
      if ( (int)(v14 - DWORD2(v104) + v13) > 0 )
      {
        if ( v105 <= 0 )
        {
          if ( (v12 & 1) != 0 )
          {
            --v13;
            v12 &= ~1u;
            v429[0] = v12;
          }
          v8 = v439;
          v106 = v13 + v105;
          v430 = v13 - v106;
          *((_QWORD *)&v104 + 1) = *(_QWORD *)(*(_QWORD *)(v439 + 8) + 8LL);
          if ( v106 > *(_DWORD *)(*((_QWORD *)&v104 + 1) + 24LL) )
          {
            v12 &= ~2u;
            v106 = *(_DWORD *)(*((_QWORD *)&v104 + 1) + 24LL);
            v429[0] = v12;
          }
          *(_DWORD *)(*((_QWORD *)&v104 + 1) + 24LL) -= v106;
          *(_DWORD *)(*((_QWORD *)&v104 + 1) + 88LL) += v106;
          goto LABEL_271;
        }
        if ( v14 != DWORD2(v104) + 1 || v13 )
        {
          if ( (v12 & 4) != 0 )
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
          else
            TcpTcbHeaderSend((PKSPIN_LOCK)v7);
          *v432 = 16;
          return 0;
        }
      }
      v8 = v439;
LABEL_271:
      v75 = v438;
      goto LABEL_272;
    }
    if ( (int)(v88 + v13) <= 0 )
    {
      v89 = v13 - (v12 & 1);
      v13 = 0;
      v430 = 0;
      v90 = v12 & 0x30;
      if ( (v12 & 0x30) != 0 && (int)v18 - *(_DWORD *)(v7 + 124) > 0 && (int)v18 - *(_DWORD *)(v7 + 132) <= 0 )
      {
        if ( v89 )
        {
          TcpTcbReassemblySetDsack(v7, v14, v89);
          v13 = v430;
        }
        v12 &= 0x30u;
        v429[0] = v90;
LABEL_242:
        v6 = v435;
        v14 = v87;
        v434 = v87;
        goto LABEL_243;
      }
      if ( (v12 & 4) != 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        *v432 = 17;
        return 0;
      }
      if ( v89 && (v81 & 4) != 0 )
      {
        if ( *(_QWORD *)(v7 + 680) )
          goto LABEL_208;
        PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x38uLL, 0x41526354u, LowPoolPriority);
        *(_QWORD *)(v7 + 680) = PoolWithTagPriority;
        if ( PoolWithTagPriority )
        {
          *PoolWithTagPriority = 0LL;
          PoolWithTagPriority[1] = 0LL;
          PoolWithTagPriority[2] = 0LL;
          PoolWithTagPriority[3] = 0LL;
          PoolWithTagPriority[4] = 0LL;
          PoolWithTagPriority[5] = 0LL;
          PoolWithTagPriority[6] = 0LL;
LABEL_208:
          v92 = *(_QWORD *)(v7 + 680);
          v93 = v89 + v14;
          v94 = *(_DWORD *)(v92 + 48);
          v95 = *(_DWORD *)(v92 + 44);
          v96 = v95 + v94;
          if ( v94 )
          {
            if ( (int)(v14 - v95) >= 0 )
            {
              if ( (int)(v14 - v96) <= 0 && (int)(v93 - v96) > 0 )
                *(_DWORD *)(v92 + 48) = v93 - v95;
              goto LABEL_217;
            }
            if ( (int)(v93 - v95) < 0 )
            {
LABEL_217:
              TcpTcbSetReassembly(v7, 1);
              goto LABEL_218;
            }
            if ( (int)(v93 - v96) <= 0 )
            {
              *(_DWORD *)(v92 + 44) = v14;
              *(_DWORD *)(*(_QWORD *)(v7 + 680) + 48LL) = v96 - v14;
              goto LABEL_217;
            }
          }
          *(_DWORD *)(v92 + 44) = v14;
          *(_DWORD *)(*(_QWORD *)(v7 + 680) + 48LL) = v89;
          goto LABEL_217;
        }
      }
LABEL_218:
      TcpTcbHeaderSend((PKSPIN_LOCK)v7);
      *v432 = 17;
      return 0;
    }
    v97 = v87 - v14;
    if ( (v81 & 4) == 0 )
    {
LABEL_234:
      if ( (v12 & 2) != 0 )
      {
        --v13;
        v12 &= ~2u;
        v429[0] = v12;
      }
      v17 = v88 + v13 == 0;
      v13 += v88;
      v430 = v13;
      if ( v17 )
      {
        v12 &= ~1u;
        v429[0] = v12;
      }
      else
      {
        v102 = *(struct _NET_BUFFER **)(*(_QWORD *)(v439 + 8) + 8LL);
        if ( v97 )
        {
          v103 = v97 + v102->CurrentMdlOffset;
          if ( v103 >= *(_DWORD *)(v102->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v102, v97, 0, 0LL);
            v13 = v430;
          }
          else
          {
            v102->DataOffset += v97;
            v102->DataLength -= v97;
            v102->CurrentMdlOffset = v103;
          }
        }
      }
      goto LABEL_242;
    }
    if ( !*(_QWORD *)(v7 + 680) && (unsigned int)TcpTcbReassemblyAllocateState(v7) )
    {
LABEL_233:
      v13 = v430;
      goto LABEL_234;
    }
    v98 = *(_QWORD *)(v7 + 680);
    v99 = *(_DWORD *)(v98 + 48);
    v100 = *(_DWORD *)(v98 + 44);
    v101 = v100 + v99;
    if ( v99 )
    {
      if ( (int)(v14 - v100) >= 0 )
      {
        if ( (int)(v14 - v101) <= 0 && (int)(v87 - v101) > 0 )
          *(_DWORD *)(v98 + 48) = v87 - v100;
        goto LABEL_232;
      }
      if ( (int)(v87 - v100) < 0 )
      {
LABEL_232:
        TcpTcbSetReassembly(v7, 1);
        goto LABEL_233;
      }
      if ( (int)(v87 - v101) <= 0 )
      {
        *(_DWORD *)(v98 + 44) = v14;
        *(_DWORD *)(*(_QWORD *)(v7 + 680) + 48LL) = v101 - v14;
        goto LABEL_232;
      }
    }
    *(_DWORD *)(v98 + 44) = v14;
    *(_DWORD *)(*(_QWORD *)(v7 + 680) + 48LL) = v97;
    goto LABEL_232;
  }
  *((_QWORD *)&v104 + 1) = *(unsigned int *)(v7 + 316);
  if ( v14 != DWORD2(v104) )
  {
    if ( (v12 & 4) == 0 || v14 - 1 != DWORD2(v104) )
    {
      if ( (v12 & 4) != 0 )
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      else
        TcpTcbHeaderSend((PKSPIN_LOCK)v7);
      *v432 = 18;
      return 0;
    }
    v14 = *(_DWORD *)(v7 + 316);
    v434 = v14;
  }
  if ( v13 )
  {
    v107 = *(_DWORD *)(v7 + 588);
    if ( (v107 & 0x8000) != 0 && *((_BYTE *)v75 + 50) )
      *(_DWORD *)(v7 + 588) = v107 | 0x10000;
    v12 &= 0xFCu;
    v430 = 0;
    v429[0] = v12;
    if ( (v12 & 4) == 0 )
    {
      *(_DWORD *)(v7 + 116) |= 0x8000u;
      TcpTcbDelay(v7, *a5);
LABEL_272:
      v18 = v431;
    }
  }
  if ( (*(_BYTE *)(v7 + 576) & 0x10) != 0 )
  {
    v108 = v75[1];
    if ( v108 )
    {
      if ( (int)(v14 - *(_DWORD *)(v7 + 528)) <= 0 )
      {
        *(_DWORD *)(v7 + 512) = _byteswap_ulong(*(_DWORD *)(v108 + 2));
        *(_DWORD *)(v7 + 516) = v6[1];
      }
    }
  }
  if ( (v12 & 4) != 0 )
  {
    if ( v14 != *(_DWORD *)(v7 + 316) )
    {
      if ( (*(_BYTE *)(v7 + 120) & 1) == 0 && (*(_DWORD *)(v7 + 588) & 0x400) == 0 )
        TcpTryToStartSynOrRstValidation(v7, *v6, v6[1], v18);
      goto LABEL_303;
    }
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 586) & 0x1000) != 0)
      && (dword_1C01CFF34 & 0x2000) != 0 )
    {
      v109 = 23;
      v110 = (*(_DWORD *)(v7 + 116) >> 4) & 1;
      if ( v110 )
        v111 = 23;
      else
        v111 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
      v112 = v110 != 0;
      if ( !v110 )
        v109 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
      v113 = InetFormatSockAddrAtDispatchLevel(
               *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 24LL),
               ((*(_DWORD *)(v7 + 116) >> 4) & 1) != 0,
               1,
               *(_QWORD *)(*(_QWORD *)(v7 + 24) + 16LL),
               *(_DWORD *)(*(_QWORD *)(v7 + 24) + 8LL),
               *(_WORD *)(v7 + 114));
      v497[0] = v7;
      v497[1] = 0LL;
      v114 = SOCKADDR_SIZE(v111);
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(v7 + 16),
        v112,
        **(_QWORD **)(v7 + 24),
        *(unsigned __int16 *)(v7 + 112));
      v115 = SOCKADDR_SIZE(v109);
      Template_pqbqbqq(
        v116,
        (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
        (unsigned int)v497,
        v7,
        v115,
        v117,
        v114,
        v113,
        0,
        0);
    }
    *(_DWORD *)(v7 + 116) |= 0x200u;
    v118 = *(_DWORD *)(v7 + 116);
    if ( (v118 & 0x1800000) != 0 )
    {
      if ( (v118 & 0x800000) != 0 )
        v119 = *(char **)(v7 + 344);
      else
        v119 = **(char ***)(v7 + 448);
      v120 = *v119;
      if ( (*v119 & 2) == 0 )
      {
        *((_DWORD *)v119 + 2) = -1073741299;
        *v119 = v120 | 2;
      }
      goto LABEL_303;
    }
    if ( (*(_BYTE *)(v7 + 586) & 0x10) != 0 )
    {
      if ( !(unsigned __int8)TcpShutdownLoopbackTcb((PKSPIN_LOCK)v7) )
        goto LABEL_303;
    }
    else if ( !TcpShutdownTcb((unsigned __int16 *)v7, 0xC000020D, 1) )
    {
LABEL_303:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      *v432 = 10;
      return 0;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
    TcpCloseTcb((PKSPIN_LOCK)v7);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
    goto LABEL_303;
  }
  if ( (v12 & 2) != 0 )
  {
    if ( v14 == *(_DWORD *)(v7 + 316) )
    {
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 586) & 0x1000) != 0)
        && (dword_1C01CFF34 & 0x2000) != 0 )
      {
        v121 = 23;
        v122 = (*(_DWORD *)(v7 + 116) >> 4) & 1;
        if ( v122 )
          v123 = 23;
        else
          v123 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
        v124 = v122 != 0;
        if ( !v122 )
          v121 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
        v125 = InetFormatSockAddrAtDispatchLevel(
                 *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 24LL),
                 ((*(_DWORD *)(v7 + 116) >> 4) & 1) != 0,
                 1,
                 *(_QWORD *)(*(_QWORD *)(v7 + 24) + 16LL),
                 *(_DWORD *)(*(_QWORD *)(v7 + 24) + 8LL),
                 *(_WORD *)(v7 + 114));
        v498[0] = v7;
        v498[1] = 0LL;
        v126 = SOCKADDR_SIZE(v123);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v7 + 16),
          v124,
          **(_QWORD **)(v7 + 24),
          *(unsigned __int16 *)(v7 + 112));
        v127 = SOCKADDR_SIZE(v121);
        Template_pqbqbqq(
          *(_DWORD *)(v7 + 108),
          (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_SYN,
          (unsigned int)v498,
          v7,
          v127,
          v128,
          v126,
          v125,
          *(_DWORD *)(v7 + 108),
          0);
      }
      *(_DWORD *)(v7 + 116) |= 0x200u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)v7);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      TcpResetSend(
        v446,
        v9,
        *(_QWORD *)(v439 + 32),
        *(_QWORD *)(v439 + 24),
        *(_DWORD *)(v439 + 20),
        *(_BYTE *)(v439 + 16) & 1);
      *v432 = 11;
    }
    else
    {
      if ( (*(_BYTE *)(v7 + 120) & 1) == 0 )
        TcpTryToStartSynOrRstValidation(v7, *v6, v6[1], v18);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      *v432 = 11;
    }
    return 0;
  }
  v129 = v12 & 0x10;
  if ( !v129 )
    goto LABEL_959;
  v81 = *(unsigned int *)(v7 + 132);
  v130 = 0x1C0000000uLL;
  if ( (_DWORD)v18 != (_DWORD)v81 )
  {
    if ( !*(_QWORD *)(v7 + 264) && (TcpThFlags[*(int *)(v7 + 108)] & 3) == 0 )
    {
      *((_QWORD *)&v104 + 1) = 3000LL;
      if ( (unsigned int)(2 * (*(_DWORD *)(v7 + 504) >> 13)) > 0xBB8 )
        *((_QWORD *)&v104 + 1) = (unsigned int)(2 * (*(_DWORD *)(v7 + 504) >> 13));
      LODWORD(v130) = v6[1] - *(_DWORD *)(v7 + 280);
      if ( (unsigned int)v130 >= DWORD2(v104) )
        goto LABEL_959;
    }
    if ( (int)v18 - (int)v81 > 0 || (int)v18 + 2 * *(_DWORD *)(v7 + 152) - *(_DWORD *)(v7 + 124) < 0 )
    {
LABEL_959:
      TcpTcbReassemblyClearDsack(v7, *((_QWORD *)&v104 + 1), v81, v18);
      if ( *(_DWORD *)(v7 + 108) == 3 && v129 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        TcpResetSend(
          v446,
          v9,
          *(_QWORD *)(v8 + 32),
          *(_QWORD *)(v8 + 24),
          *(_DWORD *)(v8 + 20),
          *(_BYTE *)(v8 + 16) & 1);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      }
      goto LABEL_963;
    }
  }
  v131 = *v6;
  v132 = v6[1];
  if ( (*(_BYTE *)(v7 + 577) & 8) != 0 )
  {
    v133 = *(_DWORD *)(v7 + 548);
    *(_BYTE *)(v7 + 538) = 0;
    v130 = *(_QWORD *)(v7 + 56);
    DWORD2(v104) = v133 + v132;
    if ( v133 + v132 != *(_DWORD *)(v7 + 764) )
    {
      if ( !DWORD2(v104) )
        DWORD2(v104) = 1;
      *(_DWORD *)(v7 + 764) = DWORD2(v104);
      LODWORD(v104) = *(_DWORD *)(v7 + 744);
      if ( !(_DWORD)v104 || (DWORD2(v104) -= v104, SDWORD2(v104) < 0) )
      {
        v134 = TcpGetAndWriteLockPartitionAtDpcLevel(v130, &LockHandle);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v134 + 24)) )
          RtlResumeTimerWheel(*(_QWORD *)(v134 + 24), v132);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v134 + 24), v7 + 728) )
          TcpPartitionUpdateNextExpirationTick(v134, *(unsigned int *)(v7 + 744));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v135 = &TimerTable[51 * v131];
      DWORD2(v104) = *((unsigned __int16 *)v135 + 16);
      if ( WORD4(v104) )
        --WORD4(v104);
      else
        DWORD2(v104) = 2;
      if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 586) & 0x1000) != 0) )
      {
        v475[1] = 0LL;
        v475[0] = v7;
        Template_pqqqxxii(
          (_DWORD)TimerTable,
          51 * v131 + WORD4(v104),
          (unsigned int)v475,
          v7,
          4,
          v133,
          v131,
          v135[3],
          v135[2],
          TimerTable[51 * v131 + 5 + WORD4(v104)],
          TimerTable[51 * v131 + 8 + WORD4(v104)]);
      }
    }
    if ( (*(_DWORD *)(v7 + 588) & 0x80u) == 0 )
    {
      v136 = *(_QWORD *)(v7 + 24);
      v137 = *(_QWORD *)(v7 + 656);
      if ( !v136
        || !v137
        || (v104 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL,
            v130 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
            *(_DWORD *)(v136 + 32) != (_DWORD)v130)
        || *(_DWORD *)(v137 + 24) != (_DWORD)v130 )
      {
        *(_DWORD *)(v7 + 116) |= 0x80000u;
        if ( (*(_DWORD *)(v7 + 116) & 0x2000000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 104));
          v138 = qword_1C01D01E0;
          *((_QWORD *)&v104 + 1) = v7 + 496;
          *(_DWORD *)(v7 + 116) |= 0x2000000u;
          v130 = (unsigned __int64)v138 + 64 * v131;
          *(_QWORD *)(v7 + 496) = 0LL;
          if ( *(_QWORD *)(v130 + 8) )
          {
            **(_QWORD **)(v130 + 16) = *((_QWORD *)&v104 + 1);
            v130 = (unsigned __int64)qword_1C01D01E0 + 64 * v131;
          }
          else
          {
            *(_QWORD *)(v130 + 8) = *((_QWORD *)&v104 + 1);
          }
          v17 = *(_DWORD *)v130 == 0;
          *(_QWORD *)(v130 + 16) = *((_QWORD *)&v104 + 1);
          if ( v17 )
          {
            v139 = TcpQueryMicrosecondCount((unsigned int)v131, 0LL);
            TcpDeferExecution(v139 / 0x3E8, (unsigned int)v131);
          }
        }
      }
    }
  }
  else if ( (*(_DWORD *)(v7 + 588) & 0x400) != 0 )
  {
    TcpStopTimerTcbAndTraceInternal(v7, 4, 4);
  }
  *(_DWORD *)(v7 + 588) &= ~0x400u;
  if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 586) & 0x1000) != 0) )
  {
    v140 = v434;
    v141 = v430;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v417[0] = v434;
      v476[1] = 0LL;
      v476[0] = v7;
      Template_pqq(v130, (unsigned int)&TCP_DATA_TRANSFER_RECEIVE, (unsigned int)v476, v7, v430, *(_QWORD *)v417);
    }
  }
  else
  {
    v141 = v430;
    v140 = v434;
  }
  if ( (*(_BYTE *)(v7 + 561) & 1) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v143 = *(_QWORD *)(*(_QWORD *)(v7 + 664) + 64LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v145 = &TimerTable[51 * LockArray_high];
      v146 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v145[3] )
      {
        v145[2] = TcpConvertPerformanceCounterToMicroseconds(
                    &TimerTable[51 * LockArray_high],
                    MEMORY[0xFFFFF78000000008]);
        v145[3] = v146;
      }
      v144 = v145[2];
    }
    else
    {
      LODWORD(v144) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 29LL, &WPP_e0968ddf11bb334b5580b8bdd7cfa64c_Traceguids, v7, v141);
    }
    TcpBwManageTrackedData(v7, (unsigned int *)v143, v144);
    if ( (*(_BYTE *)(v7 + 561) & 1) != 0 )
      *(_DWORD *)(*(_QWORD *)(v143 + 32) + 4LL * *(unsigned __int8 *)(v143 + 17)) += v141;
  }
  v147 = v435;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v148 = MEMORY[0xFFFFF78000000008];
    v149 = &TimerTable[51 * *v435];
    if ( MEMORY[0xFFFFF78000000008] != v149[3] )
    {
      v150 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v151 = PerformanceFrequency;
      v152 = v150;
      v153 = *((_WORD *)v149 + 16);
      v154 = (((1000000 * HIDWORD(v150.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + 1000000LL * v150.LowPart)
           / PerformanceFrequency.QuadPart
           + ((1000000 * HIDWORD(v150.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
      v155 = 2;
      if ( v153 )
        v155 = v153 - 1;
      if ( (__int64)(v149[v155 + 5] - v152.QuadPart) <= 0 )
        v149[v153 + 5] = v152.QuadPart;
      else
        v149[v153 + 5] = v149[v155 + 5];
      if ( (__int64)(v149[v155 + 11] - v154) <= 0 )
      {
        v149[v153 + 11] = v154;
      }
      else
      {
        v149[v153 + 11] = v149[v155 + 11];
        v154 = v149[v155 + 11];
      }
      v149[v153 + 8] = v151.QuadPart;
      v149[v153 + 14] = v148;
      LOWORD(v104) = *((_WORD *)v149 + 16) + 1;
      v149[2] = v154;
      v149[3] = v148;
      DWORD2(v104) = (unsigned __int16)v104 / 3;
      *((_WORD *)v149 + 16) = (unsigned __int16)v104 % 3;
    }
    *(_QWORD *)&v104 = v149[2];
    v147 = v435;
  }
  else
  {
    LODWORD(v104) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v156 = *(_WORD *)(v7 + 560);
  if ( (v156 & 0x200) == 0 && ((*(_BYTE *)(v7 + 576) & 2) == 0 || (*(_BYTE *)(v7 + 579) & 0x40) != 0) )
  {
    v157 = *(_DWORD *)(v7 + 340);
    if ( ((unsigned int)v104 >= v157 || v157 - (unsigned int)v104 > 0x7FFFFFFF)
      && (unsigned int)(*(_DWORD *)(v7 + 108) - 4) <= 2 )
    {
      if ( TcpRcvWndGlobals )
      {
        v158 = *(_DWORD *)(v7 + 544);
        DWORD2(v104) = (0xFFFF << *(_BYTE *)(v7 + 585)) - v158;
        if ( SDWORD2(v104) >= *(_DWORD *)(v7 + 164) )
        {
          if ( (v156 & 0x40) == 0 || (v159 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 664) + 48LL) + 4LL)) == 0 )
            v159 = *(_DWORD *)(v7 + 504);
          DWORD2(v104) = *(_DWORD *)(v7 + 336);
          v160 = v159 >> 3;
          if ( DWORD2(v104) && *(_DWORD *)(v7 + 316) - DWORD2(v104) > 0 )
          {
            *(_QWORD *)(v7 + 336) = 0LL;
            TcpBeginTcbRcvWndTuning(v7);
          }
          else if ( v160 < 0x3E8 )
          {
            if ( *(char *)(v7 + 122) >= 0 && (*(_BYTE *)(v7 + 576) & 2) == 0 && (*(_DWORD *)(v7 + 588) & 1) != 0 )
              TcpIncreaseRttRestrictedTcbRcvWnd(v7);
          }
          else
          {
            *(_DWORD *)(v7 + 336) = *(_DWORD *)(v7 + 316) + ((unsigned int)(3 * v158) >> 2);
            *(_DWORD *)(v7 + 340) = v160 + v104;
          }
        }
      }
    }
  }
  v161 = *(_DWORD *)(v7 + 108);
  if ( v161 == 3 )
  {
    if ( (int)(v431 - *(_DWORD *)(v7 + 124)) <= 0 || (int)(v431 - *(_DWORD *)(v7 + 132)) > 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      TcpResetSend(
        v446,
        v452,
        *(_QWORD *)(v439 + 32),
        *(_QWORD *)(v439 + 24),
        *(_DWORD *)(v439 + 20),
        *(_BYTE *)(v439 + 16) & 1);
LABEL_963:
      *v432 = 8;
      return 0;
    }
    v162 = v438;
    TcpDequeueTcbSend(v7, v431, v438[1], (unsigned int)&v447, (__int64)&v444, *v147, v147[1]);
    v164 = v437;
    v165 = *(_DWORD *)(v7 + 152);
    v49 = v437 <= v165;
    *(_DWORD *)(v7 + 148) = v437;
    if ( !v49 )
      v165 = v164;
    *(_DWORD *)(v7 + 140) = v140;
    v17 = (*(_BYTE *)(v7 + 560) & 0x10) == 0;
    *(_DWORD *)(v7 + 152) = v165;
    if ( !v17 )
    {
      v163 = *(unsigned int **)(*(_QWORD *)(v7 + 664) + 32LL);
      if ( *v163 > v164 )
        *v163 = v164;
    }
    if ( (*(_DWORD *)(v7 + 588) & 0x2000) != 0 )
      TcpTryToIncreaseBacklogTcbSend(v7, *v147);
    if ( dword_1C01C9064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (LODWORD(v163) = 4096, (*(_WORD *)(v7 + 586) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
        {
          v477[1] = 0LL;
          v423 = *(_DWORD *)(v7 + 128);
          v477[0] = v7;
          Template_qqqp((_DWORD)v163, v164, (unsigned int)v477, 3, 4, v423, v7);
        }
      }
    }
    v166 = *(_DWORD *)(v7 + 588);
    *(_DWORD *)(v7 + 108) = 4;
    if ( (v166 & 0x8000) != 0 )
      *(_DWORD *)(v7 + 588) = v166 & 0xFFFCFFFF;
    v55 = (int *)v435;
    v167 = (unsigned __int64)*v435 << 7;
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 128LL) + v167 + 16);
    v168 = *(_QWORD *)(v7 + 16);
    if ( *(_BYTE *)(v168 + 162) )
    {
      v169 = *(_QWORD *)(v168 + 128);
      if ( (*(_DWORD *)(v7 + 588) & 0x8000) != 0 )
        ++*(_DWORD *)(v169 + v167 + 112);
      else
        ++*(_DWORD *)(v169 + v167 + 116);
    }
    if ( (*(_DWORD *)(v7 + 116) & 1) != 0 )
      TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)v7);
    else
      TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)v7);
    v170 = v447;
    v171 = v443;
    if ( v447 != v444 )
    {
      do
      {
        v172 = v170;
        v170 = *(volatile signed __int32 **)v170;
        if ( _InterlockedExchangeAdd(v172 + 15, 0xFFFFFFFF) == 1 )
        {
          **(_QWORD **)v171 = v172;
          *(_QWORD *)v171 = **(_QWORD **)v171;
        }
      }
      while ( v170 != v444 );
      v7 = v450;
    }
    **(_QWORD **)v171 = 0LL;
    if ( (*(_DWORD *)(v7 + 116) & 4) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      *v432 = 19;
      return 0;
    }
    v68 = v429[0];
    goto LABEL_628;
  }
  v173 = v431;
  v174 = *(_DWORD *)(v7 + 124);
  if ( (int)(v431 - v174) > 0 && (int)(v431 - *(_DWORD *)(v7 + 132)) <= 0 )
  {
    v68 = v429[0];
    if ( (*(_DWORD *)(v7 + 588) & 0x8000) != 0 && (v429[0] & 0x40) != 0 && (int)(v431 - *(_DWORD *)(v7 + 596)) > 0 )
    {
      TcpCcmNotifyEvent(v7, 6, v431 - v174, v174);
      if ( dword_1C01C9064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v175 = 4096, (*(_WORD *)(v7 + 586) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
          {
            v478[0] = v7;
            v478[1] = 0LL;
            Template_pqqqqqqq(
              v175,
              (unsigned int)&TCP_DATA_TRANSFER_ECN,
              (unsigned int)v478,
              v7,
              *(_DWORD *)(v7 + 192),
              *(_DWORD *)(v7 + 196),
              *(_DWORD *)(v7 + 124),
              *(_DWORD *)(v7 + 164),
              v431,
              0,
              0);
          }
        }
      }
    }
    v176 = v438;
    TcpDequeueTcbSend(v7, v431, v438[1], (unsigned int)&v447, (__int64)&v444, *v435, v435[1]);
    v177 = v447;
    v178 = v443;
    if ( v447 != v444 )
    {
      do
      {
        v179 = v177;
        v177 = *(volatile signed __int32 **)v177;
        if ( _InterlockedExchangeAdd(v179 + 15, 0xFFFFFFFF) == 1 )
        {
          **(_QWORD **)v178 = v179;
          *(_QWORD *)v178 = **(_QWORD **)v178;
        }
      }
      while ( v177 != v444 );
      v68 = v429[0];
    }
    v180 = v437;
    **(_QWORD **)v178 = 0LL;
    v181 = *(_DWORD *)(v7 + 152);
    *(_DWORD *)(v7 + 148) = v180;
    if ( v180 > v181 )
      v181 = v180;
    *(_DWORD *)(v7 + 140) = v140;
    v17 = (*(_BYTE *)(v7 + 560) & 0x10) == 0;
    *(_DWORD *)(v7 + 152) = v181;
    if ( !v17 )
    {
      v182 = *(unsigned int **)(*(_QWORD *)(v7 + 664) + 32LL);
      if ( *v182 > v180 )
        *v182 = v180;
    }
    if ( (*(_DWORD *)(v7 + 588) & 0x2000) != 0 )
    {
      v183 = 0;
      v184 = *v435;
      if ( SystemHasMemoryAvailable )
      {
        v185 = *(_BYTE *)(v7 + 574);
        if ( v185 )
        {
          v186 = *(_DWORD *)(v7 + 156);
          v187 = *(_DWORD *)(v7 + 148) & ~((v185 << 10) - 1);
          if ( *(_QWORD *)(v7 + 264) < (unsigned __int64)v186 >> 1 )
            goto LABEL_491;
          v188 = *(_DWORD *)(v7 + 192);
          v189 = v185 >> 2;
          if ( v188 < v189 + v186 && (v188 >= *(_DWORD *)(v7 + 196) || v188 < v186 - v189) )
            goto LABEL_491;
          if ( v186 >= v187 )
            goto LABEL_491;
          *(_DWORD *)(v7 + 156) = v187;
          goto LABEL_485;
        }
        if ( *(_BYTE *)(v7 + 161) < 0xFu )
        {
          v190 = *(_DWORD *)(v7 + 148);
          while ( 1 )
          {
            v191 = *(unsigned __int8 *)(v7 + 161);
            v192 = (unsigned int)TcpBackLogRange[v191];
            if ( v190 < (unsigned int)v192 )
              break;
            if ( *(_QWORD *)(v7 + 264) < v192 >> 1 )
              break;
            v193 = TcpBackLogRange[v191];
            v194 = *(_DWORD *)(v7 + 192);
            if ( v194 < v193 + (v193 >> 2) && (v194 >= *(_DWORD *)(v7 + 196) || v194 < v193 - (v193 >> 2)) )
              break;
            v195 = v191 + 1;
            v183 = 1;
            *(_BYTE *)(v7 + 161) = v195;
            if ( v195 >= 0xFu )
              goto LABEL_485;
          }
          if ( v183 )
          {
LABEL_485:
            if ( dword_1C01C9064 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 586) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
            {
              v479[0] = v7;
              v479[1] = 0LL;
              v196 = TcpComputeBacklogTcbSend(v7);
              Template_qqqqq(
                v197,
                (unsigned int)&TCP_TCB_CHANGE_ISB,
                (unsigned int)v479,
                v196,
                *(_DWORD *)(v7 + 192),
                v198,
                *(_DWORD *)(v7 + 264),
                *(_DWORD *)(v7 + 196));
            }
            *(_DWORD *)(v7 + 116) |= 0x40000u;
            TcpTcbDelay(v7, v184);
          }
        }
      }
    }
LABEL_491:
    if ( (*(_BYTE *)(v7 + 576) & 4) != 0 && v176[2] )
    {
      v199 = v176 + 1;
      v173 = v431;
      TcpEnqueueTcbSack(v7, v431, v199);
    }
    else
    {
      v173 = v431;
    }
    if ( !TcpTcbProcessCarefulCumulativeAcknowledgement(v7, v173, v174, v430) )
      return 0;
    goto LABEL_557;
  }
  if ( (int)(v431 - *(_DWORD *)(v7 + 132)) > 0 )
  {
    if ( v161 == 6 && (*(_WORD *)(v7 + 122) & 0x800) == 0 )
      TcpStartTimerTcbAndTraceInternal(v7, 0, 1000 * *(_DWORD *)(*(_QWORD *)(v7 + 16) + 180LL), v147[1], *v147, 0);
    TcpTcbHeaderSend((PKSPIN_LOCK)v7);
    goto LABEL_963;
  }
  if ( v161 == 6 )
  {
    v55 = (int *)v435;
    if ( (*(_WORD *)(v7 + 122) & 0x800) == 0 )
      TcpStartTimerTcbAndTraceInternal(v7, 0, 1000 * *(_DWORD *)(*(_QWORD *)(v7 + 16) + 180LL), v435[1], *v435, 0);
LABEL_505:
    v68 = v429[0];
    goto LABEL_563;
  }
  if ( v431 != v174 )
  {
    if ( (*(_BYTE *)(v7 + 576) & 4) != 0 && v438[2] )
      TcpEnqueueTcbSack(v7, v431, v438 + 1);
    v55 = (int *)v435;
    if ( (*(_DWORD *)(v7 + 116) & 0x8000000) == 0 )
    {
      v68 = v429[0];
      *(_WORD *)(v7 + 120) &= ~0x80u;
      *(_BYTE *)(v7 + 160) = 0;
      goto LABEL_563;
    }
    goto LABEL_505;
  }
  v200 = (*(_BYTE *)(v7 + 576) & 4) != 0 && v438[2] && TcpEnqueueTcbSack(v7, v431, v438 + 1);
  v201 = v437;
  if ( !v430 && v437 && v437 == *(_DWORD *)(v7 + 148) && *(_DWORD *)(v7 + 124) - *(_DWORD *)(v7 + 132) < 0 )
  {
    v17 = (*(_BYTE *)(v7 + 160))++ == 0xFF;
    v202 = *(_BYTE *)(v7 + 160);
    if ( v17 )
      v202 = 4;
    *(_BYTE *)(v7 + 160) = v202;
    *(_WORD *)(v7 + 120) |= 0x80u;
    if ( (*(_BYTE *)(v7 + 560) & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 664) + 16LL) + 24LL);
    if ( (*(_DWORD *)(v7 + 588) & 0x8000) != 0 && (v429[0] & 0x40) != 0 && (int)(v173 - *(_DWORD *)(v7 + 596)) > 0 )
    {
      TcpCcmNotifyEvent(v7, 6, v173 - *(_DWORD *)(v7 + 124), *(_DWORD *)(v7 + 124));
      if ( dword_1C01C9064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v203 = 4096, (*(_WORD *)(v7 + 586) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
          {
            v480[0] = v7;
            v480[1] = 0LL;
            Template_pqqqqqqq(
              v203,
              (unsigned int)&TCP_DATA_TRANSFER_ECN,
              (unsigned int)v480,
              v7,
              *(_DWORD *)(v7 + 192),
              *(_DWORD *)(v7 + 196),
              *(_DWORD *)(v7 + 124),
              *(_DWORD *)(v7 + 164),
              v173,
              0,
              0);
          }
        }
      }
    }
    TcpTcbProcessDuplicateAcknowledgement((_DWORD *)v7, v200);
    return 0;
  }
  if ( (*(_DWORD *)(v7 + 116) & 0x8000000) == 0 )
  {
    *(_BYTE *)(v7 + 160) = 0;
    *(_WORD *)(v7 + 120) &= ~0x80u;
  }
  DWORD2(v104) = *(unsigned __int16 *)(v7 + 120);
  if ( (WORD4(v104) & 0x600) != 0 )
    TcpTerminateSpuriousRtoDetection(v7, (DWORD2(v104) >> 9) & 3);
  v68 = v429[0];
  if ( (*(_DWORD *)(v7 + 588) & 0x8000) != 0 && (v429[0] & 0x40) != 0 && (int)(v173 - *(_DWORD *)(v7 + 596)) > 0 )
  {
    TcpCcmNotifyEvent(v7, 6, v173 - *(_DWORD *)(v7 + 124), *(_DWORD *)(v7 + 124));
    if ( dword_1C01C9064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v204 = 4096, (*(_WORD *)(v7 + 586) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          v481[0] = v7;
          v481[1] = 0LL;
          Template_pqqqqqqq(
            v204,
            (unsigned int)&TCP_DATA_TRANSFER_ECN,
            (unsigned int)v481,
            v7,
            *(_DWORD *)(v7 + 192),
            *(_DWORD *)(v7 + 196),
            *(_DWORD *)(v7 + 124),
            *(_DWORD *)(v7 + 164),
            v173,
            0,
            0);
        }
      }
    }
  }
  v205 = *(_DWORD *)(v7 + 140);
  if ( (int)(v140 - v205) > 0 )
    goto LABEL_547;
  if ( v140 != v205 )
  {
LABEL_546:
    v207 = 0;
    goto LABEL_553;
  }
  v206 = *(_DWORD *)(v7 + 148);
  if ( v201 == v206 )
  {
    if ( v201 )
      goto LABEL_546;
LABEL_547:
    v207 = 1;
LABEL_548:
    v208 = *(_DWORD *)(v7 + 152);
    *(_DWORD *)(v7 + 148) = v201;
    if ( v201 > v208 )
      v208 = v201;
    *(_DWORD *)(v7 + 140) = v140;
    v17 = (*(_BYTE *)(v7 + 560) & 0x10) == 0;
    *(_DWORD *)(v7 + 152) = v208;
    if ( !v17 )
    {
      v209 = *(unsigned int **)(*(_QWORD *)(v7 + 664) + 32LL);
      if ( *v209 > v201 )
        *v209 = v201;
    }
    goto LABEL_553;
  }
  v207 = v201 > v206;
  *(_DWORD *)(v7 + 140) = v205 - 1;
  if ( v201 > v206 )
    goto LABEL_548;
LABEL_553:
  v55 = (int *)v435;
  if ( (*(_DWORD *)(v7 + 588) & 0x2000) != 0 )
  {
    if ( !v207 )
      goto LABEL_563;
    TcpTryToIncreaseBacklogTcbSend(v7, *v435);
  }
  if ( !v207 )
    goto LABEL_563;
LABEL_557:
  if ( !*(_QWORD *)(v7 + 264) && (TcpThFlags[*(int *)(v7 + 108)] & 3) == 0 )
    goto LABEL_562;
  if ( !*(_DWORD *)(v7 + 148) )
  {
    if ( (*(_BYTE *)(v7 + 120) & 0x20) != 0 )
      TcpContinueProbeTcbSend(v7);
    else
      TcpBeginProbeTcbSend(v7);
LABEL_562:
    v55 = (int *)v435;
    goto LABEL_563;
  }
  if ( (*(_BYTE *)(v7 + 120) & 0x20) != 0 )
    TcpEndProbeTcbSend(v7);
  *(_DWORD *)(v7 + 116) |= 0x10000u;
  v55 = (int *)v435;
  v217 = *v435;
  if ( (*(_DWORD *)(v7 + 116) & 0x2000000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 104));
    *(_QWORD *)&v104 = qword_1C01D01E0;
    *((_QWORD *)&v104 + 1) = v7 + 496;
    *(_DWORD *)(v7 + 116) |= 0x2000000u;
    v218 = (unsigned __int64)v217 << 6;
    *(_QWORD *)(v7 + 496) = 0LL;
    v219 = (char *)(v218 + v104);
    if ( *(_QWORD *)(v218 + v104 + 8) )
    {
      **((_QWORD **)v219 + 2) = *((_QWORD *)&v104 + 1);
      v219 = (char *)qword_1C01D01E0 + v218;
    }
    else
    {
      *((_QWORD *)v219 + 1) = *((_QWORD *)&v104 + 1);
    }
    v17 = *(_DWORD *)v219 == 0;
    *((_QWORD *)v219 + 2) = *((_QWORD *)&v104 + 1);
    if ( v17 )
    {
      v220 = TcpQueryMicrosecondCount(v217, 0LL);
      TcpDeferExecution(v220 / 0x3E8, v217);
      v68 = v429[0];
      goto LABEL_563;
    }
    goto LABEL_505;
  }
LABEL_563:
  if ( (*(_BYTE *)(v7 + 120) & 4) == 0 )
    goto LABEL_627;
  LODWORD(v210) = *(_DWORD *)(v7 + 132);
  if ( v173 != (_DWORD)v210 )
    goto LABEL_627;
  if ( (*(_DWORD *)(v7 + 588) & 0x80u) == 0 )
  {
    v211 = *(_QWORD *)(v7 + 24);
    v212 = *(_QWORD *)(v7 + 656);
    *(_DWORD *)(v7 + 144) = v210;
    if ( v211 && v212 )
    {
      v104 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
      v210 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v211 + 32) == (_DWORD)v210 && *(_DWORD *)(v212 + 24) == (_DWORD)v210 )
      {
LABEL_590:
        v68 = v429[0];
        goto LABEL_591;
      }
      v68 = v429[0];
    }
    *(_DWORD *)(v7 + 116) |= 0x80000u;
    v213 = *v55;
    if ( (*(_DWORD *)(v7 + 116) & 0x2000000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 104));
      v214 = (char *)qword_1C01D01E0;
      v215 = v7 + 496;
      *(_DWORD *)(v7 + 116) |= 0x2000000u;
      v216 = (unsigned __int64)v213 << 6;
      *(_QWORD *)(v7 + 496) = 0LL;
      if ( *(_QWORD *)&v214[v216 + 8] )
      {
        **(_QWORD **)&v214[v216 + 16] = v215;
        v214 = (char *)qword_1C01D01E0;
      }
      else
      {
        *(_QWORD *)&v214[v216 + 8] = v215;
      }
      *(_QWORD *)&v214[v216 + 16] = v215;
      TcpScheduleFlushDelay(v213);
      goto LABEL_590;
    }
  }
LABEL_591:
  *(_DWORD *)(v7 + 588) &= ~0x800u;
  v221 = *(_DWORD *)(v7 + 108);
  switch ( v221 )
  {
    case 5:
      if ( dword_1C01C9064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (LODWORD(v210) = 4096, (*(_WORD *)(v7 + 586) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
          {
            v482[1] = 0LL;
            v424 = *(_DWORD *)(v7 + 128);
            v482[0] = v7;
            Template_qqqp(v210, DWORD2(v104), (unsigned int)v482, 5, 6, v424, v7);
          }
        }
      }
      *(_DWORD *)(v7 + 116) &= ~0x10000u;
      v222 = *(_DWORD *)(v7 + 588);
      *(_DWORD *)(v7 + 108) = 6;
      if ( (v222 & 2) != 0 )
      {
        v236 = *(_WORD *)(v7 + 120);
        if ( (v236 & 0x20) != 0 )
          *(_WORD *)(v7 + 120) = v236 & 0xFFDF;
      }
      else
      {
        if ( (*(_BYTE *)(v7 + 120) & 0x20) != 0 )
          TcpEndProbeTcbSend(v7);
        v223 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v225 = &TimerTable[51 * v223];
          v226 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v225[3] )
          {
            v225[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v223], MEMORY[0xFFFFF78000000008]);
            v225[3] = v226;
          }
          v224 = v225[2];
        }
        else
        {
          v224 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v227 = *(_QWORD *)(v7 + 56);
        v228 = 1000 * *(_DWORD *)(*(_QWORD *)(v7 + 16) + 180LL);
        v229 = v224 / 0x3E8;
        v230 = v228 + v229;
        if ( v228 + (_DWORD)v229 != *(_DWORD *)(v7 + 748) )
        {
          if ( !v230 )
            v230 = 1;
          *(_DWORD *)(v7 + 748) = v230;
          v231 = *(_DWORD *)(v7 + 744);
          if ( !v231 || v230 - v231 < 0 )
          {
            v232 = TcpGetAndWriteLockPartitionAtDpcLevel(v227, &v469);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v232 + 24)) )
              RtlResumeTimerWheel(*(_QWORD *)(v232 + 24), (unsigned int)v229);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v232 + 24), v7 + 728) )
              TcpPartitionUpdateNextExpirationTick(v232, *(unsigned int *)(v7 + 744));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v469);
          }
        }
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
        {
          v233 = 51LL * v223;
          v234 = TimerTable[v233 + 4];
          v235 = v234 ? v234 - 1 : 2;
          if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 586) & 0x1000) != 0) )
          {
            v483[1] = 0LL;
            v483[0] = v7;
            Template_pqqqxxii(
              51 * v223,
              51 * v223 + v235,
              (unsigned int)v483,
              v7,
              0,
              v228,
              v223,
              TimerTable[v233 + 3],
              TimerTable[v233 + 2],
              TimerTable[51 * v223 + 5 + v235],
              TimerTable[51 * v223 + 8 + v235]);
          }
        }
        v68 = v429[0];
      }
      TcpDisconnectTcbComplete((PKSPIN_LOCK)v7);
      if ( (*(_DWORD *)(v7 + 116) & 4) != 0 )
        break;
LABEL_704:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      *v432 = 20;
      return 0;
    case 8:
      *(_DWORD *)(v7 + 116) &= ~0x10000u;
      TcpCreateTimeWaitTcb(v7);
      TcpDisconnectTcbComplete((PKSPIN_LOCK)v7);
      goto LABEL_704;
    case 9:
      v239 = *(__int64 **)(v7 + 24);
      v240 = *(_WORD *)(v7 + 114);
      v241 = *(_WORD *)(v7 + 112);
      v454 = 10;
      v242 = *((_DWORD *)v239 + 2);
      v243 = v239[2];
      v244 = *v239;
      v245 = *(_QWORD *)(v7 + 16);
      v455 = 1;
      Argument2[0] = *(_WORD *)(v245 + 24);
      v246 = *(__int64 **)(v244 + 16);
      v456 = *v246;
      v457 = v243;
      v458 = v241;
      v459 = v240;
      LODWORD(v245) = *((_DWORD *)v246 + 2);
      v461 = v242;
      v247 = *(_QWORD *)(v244 + 8);
      v460 = v245;
      v462 = *(_DWORD *)(v247 + 8);
      ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
      if ( dword_1C01C9064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v249 = 4096, (*(_WORD *)(v7 + 586) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
          {
            v250 = *(_DWORD *)(v7 + 108);
            v484[1] = 0LL;
            v425 = *(_DWORD *)(v7 + 128);
            v484[0] = v7;
            Template_qqqp(v249, v248, (unsigned int)v484, v250, 0, v425, v7);
          }
        }
      }
      v251 = PartitionMask;
      v252 = *(_QWORD *)(v7 + 80);
      v253 = PartitionMask;
      *(_DWORD *)(v7 + 116) &= ~4u;
      *(_DWORD *)(v7 + 108) = 0;
      v254 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 128
                                                                * (unsigned __int64)(unsigned __int16)(v252 & v253));
      v255 = (PKSPIN_LOCK)*v254;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v254)->Flags, &v464);
      v256 = 0;
      if ( *((int *)v255 + 2) >= 0 )
      {
        v257 = v255 + 8;
        do
        {
          while ( *v257 )
            ;
          ++v256;
          v257 += 16;
        }
        while ( v256 <= *((_DWORD *)v255 + 2) );
      }
      if ( v251 != PartitionMask )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v464);
          v258 = PartitionMask;
          v254 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                           + 128 * (unsigned __int64)(unsigned __int16)(v252 & PartitionMask));
          RtlAcquireScalableWriteLockAtDpcLevel(*v254, &v464);
        }
        while ( v258 != PartitionMask );
      }
      RtlRemoveEntryHashTable(v254[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v7 + 64), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v464);
      v259 = PartitionMask;
      v260 = *(_QWORD *)(v7 + 56);
      v261 = (PKSPIN_LOCK *)((char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(v260 & PartitionMask));
      v262 = *v261;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*v261, &v465);
      v263 = 0;
      if ( *((int *)v262 + 2) >= 0 )
      {
        v264 = v262 + 8;
        do
        {
          while ( *v264 )
            ;
          ++v263;
          v264 += 16;
        }
        while ( v263 <= *((_DWORD *)v262 + 2) );
      }
      if ( v259 != PartitionMask )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v465);
          v265 = PartitionMask;
          v261 = (PKSPIN_LOCK *)((char *)PartitionTable
                               + 128 * (unsigned __int64)(unsigned __int16)(v260 & PartitionMask));
          RtlAcquireScalableWriteLockAtDpcLevel(*v261, &v465);
        }
        while ( v265 != PartitionMask );
      }
      *(_DWORD *)(v7 + 116) &= ~4u;
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v261[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v7 + 40), 0LL);
      v267 = *(_DWORD *)(v7 + 588);
      if ( (v267 & 0x20) != 0 )
      {
        LOBYTE(v266) = (*(_BYTE *)(v7 + 122) & 0x1E) == 2;
        TcpDropSynRcvdFromPartition(v261, ((unsigned __int8)v267 >> 6) & 1, v266);
      }
      v268 = *(_QWORD *)(v7 + 640);
      if ( v268 )
      {
        if ( (*(_DWORD *)(v268 + 32) & 4) != 0 )
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v268 + 320) + 24LL) + 36LL));
        if ( (unsigned int)AleNotifyEndpointDeactivate(v268, v7, 3) != 259 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v268, &v471);
          while ( *(_DWORD *)(v268 + 8) )
            ;
          v443 = (volatile signed __int32 *)(v268 + 104);
          do
          {
            v269 = *v443;
            if ( (*v443 & 1) == 0 )
              goto LABEL_673;
          }
          while ( v269 != _InterlockedCompareExchange(v443, v269 & 0xFFFFFFFE, v269) );
          if ( (v269 & 0xFFFFFFFC) == 0 )
            (*((void (__fastcall **)(_QWORD))v443 + 2))(*((_QWORD *)v443 + 1));
LABEL_673:
          KeReleaseInStackQueuedSpinLock(&v471);
        }
      }
      v270 = TcpCompartmentSet;
      v271 = **(_DWORD **)(v7 + 720);
      if ( v271 == 1 )
      {
        CompartmentUnderLock = TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v270, v271, 0LL);
        RtlReleaseScalableReadLock(v270, v448, v436);
      }
      v273 = __ROR2__(*(_WORD *)(v7 + 112), 8);
      v274 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 156LL);
      v275 = __ROR2__(v274, 8);
      if ( v275 && v273 >= v275 && v273 <= (unsigned __int16)(v275 + HIWORD(v274) - 1) )
      {
        INETADDR_SETSOCKADDR(
          *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 24LL),
          (unsigned int)&v474,
          *(_QWORD *)(*(_QWORD *)(v7 + 24) + 16LL),
          0,
          *(_WORD *)(v7 + 114));
        INETADDR_SETSOCKADDR(
          *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 24LL),
          (unsigned int)&v473,
          **(_QWORD **)(**(_QWORD **)(v7 + 24) + 16LL),
          0,
          *(_WORD *)(v7 + 112));
        ConnectionTuple = TcpFindConnectionTuple(v261, v472, *(_QWORD *)(v7 + 56));
        v277 = KfRaiseIrql(2u);
        if ( dword_1C01C9064 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 586) & 0x1000) != 0)
          && (dword_1C01CFF38 & 0x20) != 0 )
        {
          v278 = *(_WORD *)(ConnectionTuple + 52);
          v485[0] = v7;
          v485[1] = 0LL;
          SOCKADDR_SIZE(v278);
          v280 = SOCKADDR_SIZE(*v279);
          Template_pqbqbqq(
            v281,
            (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
            (unsigned int)v485,
            v7,
            v280,
            v284,
            v282,
            v283,
            0,
            0);
        }
        KeLowerIrql(v277);
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)v261[1] + 4,
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
          0LL);
        v285 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v285 >= *(_DWORD *)TcpConnectionTuplePool )
          v285 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
        v286 = *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v285);
        if ( !*(_BYTE *)(v286 + 112) )
          PplpLazyInitializeLookasideList(
            TcpConnectionTuplePool,
            *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v285));
        ++*(_DWORD *)(v286 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v286) < *(_WORD *)(v286 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v286, (PSLIST_ENTRY)ConnectionTuple);
        }
        else
        {
          ++*(_DWORD *)(v286 + 32);
          (*(void (__fastcall **)(__int64, __int64))(v286 + 56))(ConnectionTuple, v286);
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v465);
      v287 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
      --*(_DWORD *)(v287 + *(_QWORD *)(*(_QWORD *)(v7 + 16) + 128LL) + 52);
      v288 = *(_QWORD *)(v7 + 472);
      *(_QWORD *)(v7 + 472) = 0LL;
      *(_DWORD *)(v288 + 20) = 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v288 + 16), 0xFFFFFFFF) == 1 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        if ( dword_1C01C9064 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 586) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
        {
          v289 = 23;
          v290 = (*(_DWORD *)(v7 + 116) >> 4) & 1;
          if ( v290 )
            v291 = 23;
          else
            v291 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
          v292 = v290 != 0;
          if ( !v290 )
            v289 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
          v293 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 24LL),
                   ((*(_DWORD *)(v7 + 116) >> 4) & 1) != 0,
                   1,
                   *(_QWORD *)(*(_QWORD *)(v7 + 24) + 16LL),
                   *(_DWORD *)(*(_QWORD *)(v7 + 24) + 8LL),
                   *(_WORD *)(v7 + 114));
          v499[0] = v7;
          v499[1] = 0LL;
          v294 = SOCKADDR_SIZE(v291);
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(v7 + 16),
            v292,
            **(_QWORD **)(v7 + 24),
            *(unsigned __int16 *)(v7 + 112));
          v295 = SOCKADDR_SIZE(v289);
          Template_qbqbqqqpx(
            v297,
            (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
            (unsigned int)v499,
            v295,
            v296,
            v294,
            v293,
            0,
            0,
            0,
            v7,
            0);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v288)(
          *(_QWORD *)(v288 + 8),
          *(unsigned int *)(v288 + 20),
          *(_QWORD *)(v288 + 24));
        FsbFree(v288);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
      }
      goto LABEL_704;
  }
LABEL_627:
  v162 = v438;
LABEL_628:
  if ( (v68 & 0x20) != 0 && *(char *)(v7 + 576) >= 0 )
  {
    v237 = *(_WORD *)(v7 + 120);
    if ( (v237 & 1) == 0 && (unsigned int)(*(_DWORD *)(v7 + 108) - 4) <= 2 )
    {
      v238 = *((_DWORD *)v162 + 8) - (*(_BYTE *)(v7 + 577) & 1) + (unsigned __int16)__ROR2__(*(_WORD *)(v446 + 18), 8);
      if ( (v237 & 0x100) != 0 )
      {
        if ( v238 - *(_DWORD *)(v7 + 324) > 0 )
        {
          if ( (*(_BYTE *)(v7 + 577) & 2) != 0 )
          {
            *(_DWORD *)(v7 + 324) = v238;
          }
          else if ( (*(_DWORD *)(v7 + 116) & 0x10000000) == 0 )
          {
            *(_DWORD *)(v7 + 324) = v238;
            *(_DWORD *)(v7 + 320) = v238 - 1;
          }
        }
      }
      else
      {
        v298 = *(_DWORD *)(v7 + 316) + TcpExpectedReceiveNext(v7);
        if ( v238 - v298 > 0 )
        {
          if ( !TcpSelectUrgentTcbDelivery(v7) && !TcpAllocateUrgentTcbDelivery(v299) )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
            *v432 = 24;
            return 0;
          }
          *(_WORD *)(v7 + 120) |= 0x100u;
          v17 = (*(_BYTE *)(v7 + 577) & 2) == 0;
          *(_DWORD *)(v7 + 324) = v238;
          if ( v17 )
            *(_DWORD *)(v7 + 320) = v238 - 1;
          else
            *(_DWORD *)(v7 + 320) = v298;
          if ( v298 == *(_DWORD *)(v7 + 320) )
          {
            *(_DWORD *)(v7 + 116) |= 0x10000000u;
            TcpSwitchTcbInput(v7);
          }
          TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)v7);
          if ( (*(_DWORD *)(v7 + 116) & 4) == 0 )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
            *v432 = 25;
            return 0;
          }
        }
      }
    }
  }
  v67 = v430;
  if ( !v430 )
  {
    if ( (*(_BYTE *)(v7 + 120) & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(v7 + 680) + 48LL) > v430 )
    {
      TcpTcbHeaderSend((PKSPIN_LOCK)v7);
      return 0;
    }
    goto LABEL_34;
  }
  if ( (*(_BYTE *)(v7 + 120) & 0x10) != 0 )
  {
    v300 = *(_QWORD *)(v439 + 8);
    if ( v300 )
      v301 = *(_DWORD *)(*(_QWORD *)(v300 + 8) + 24LL);
    else
      v301 = 0;
    v302 = *(_QWORD *)(v7 + 680);
    v303 = *(_QWORD *)(v302 + 8);
    if ( v303 )
    {
      if ( (v304 = v301 + v434, v305 = *(_DWORD *)(v303 + 20) + *(_DWORD *)(v303 + 24), (*(_BYTE *)(v303 + 16) & 1) != 0)
        && v304 - v305 > 0
        || (v68 & 1) != 0 && v304 - v305 < 0 )
      {
        TcpTcbReassemblyEmptyList(v7);
        if ( dword_1C01C9064 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v307 = 4096LL, (*(_WORD *)(v7 + 586) & 0x1000) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
            {
              v487[0] = v7;
              v487[1] = 0LL;
              Template_pqqzq(v307, &TCP_FLUSH_REASSEMBLY, v487, v7, *(_DWORD *)(v7 + 124), 0, L"Reassembly conflict", 0);
            }
          }
        }
        TcpTcbReassemblyClearDsack(v7, v306, v308, v309);
        TcpTcbHeaderSend((PKSPIN_LOCK)v7);
        *v432 = 21;
        return 0;
      }
    }
    v440 = *(_DWORD *)(v302 + 24);
  }
  v310 = *(_QWORD **)(v7 + 448);
  if ( v310 )
    *((_QWORD *)&v69 + 1) = v310[4] + v310[9] + v310[10] - v310[11];
  else
    *((_QWORD *)&v69 + 1) = 0LL;
  v33 = v434;
  v70 = *(_DWORD *)(v7 + 316)
      + DWORD2(v69)
      + *(_DWORD *)(v7 + 376)
      + *(_DWORD *)(v7 + 416)
      + *(_DWORD *)(v7 + 424)
      - *(_DWORD *)(v7 + 432);
LABEL_738:
  if ( *(int *)(v7 + 108) < 4 )
  {
LABEL_788:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
    *v432 = 22;
    return 0;
  }
  while ( 1 )
  {
    if ( *(int *)(v7 + 108) > 6 )
      goto LABEL_788;
    v311 = v438;
    v312 = *(_DWORD *)(v7 + 588);
    v313 = *((_BYTE *)v438 + 50);
    if ( (v312 & 0x8000) != 0 )
    {
      if ( v68 < 0 )
        *(_DWORD *)(v7 + 588) = v312 & 0xFFFEFFFF;
      if ( v313 )
      {
        v314 = *(_BYTE *)(v7 + 575);
        *(_DWORD *)(v7 + 588) |= 0x10000u;
        if ( (v314 & 7) == 3 )
          *(_DWORD *)(v7 + 220) += v67;
      }
    }
    if ( (*(_BYTE *)(v7 + 575) & 7) == 3 )
    {
      if ( (*((_QWORD *)&v69 + 1) = *(unsigned int *)(v7 + 588), (v315 = (*(_DWORD *)(v7 + 588) >> 18) & 1) == 0)
        && *((_BYTE *)v311 + 50)
        || v315 && !*((_BYTE *)v311 + 50) )
      {
        v433 = 1;
        *(_DWORD *)(v7 + 588) = DWORD2(v69) ^ (DWORD2(v69) ^ ((v315 == 0) << 18)) & 0x40000;
      }
    }
    if ( (int)(v33 - v70) >= 0 )
    {
      if ( v33 != v70 )
      {
        TcpTcbReassemblyInsertSegment(v7, *(_QWORD *)(v439 + 8), v33, (unsigned __int8)v68);
        TcpTcbHeaderSend((PKSPIN_LOCK)v7);
        return 0;
      }
    }
    else
    {
      v67 += v33 - v70;
      if ( v67 <= 0 )
      {
        v332 = v68 & 1;
        if ( v430 != v332 )
          TcpTcbReassemblySetDsack(v7, v33, v430 - v332);
        TcpTcbHeaderSend((PKSPIN_LOCK)v7);
        *v432 = 16;
        return 0;
      }
      TcpTcbReassemblySetDsack(v7, v33, v70 - v33);
      NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(v439 + 8) + 8LL), v70 - v33);
      v33 = v70;
    }
    if ( (*(_DWORD *)(v7 + 588) & 0x80u) == 0 && (int)(v67 + v33 - *(_DWORD *)(v7 + 328)) > 0 )
    {
      v316 = *(_QWORD *)(v7 + 24);
      v317 = *(_QWORD *)(v7 + 656);
      *(_DWORD *)(v7 + 328) = *(_DWORD *)(v7 + 316) + *(_DWORD *)(v7 + 332);
      if ( v316 && v317 )
      {
        v69 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
        v318 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( *(_DWORD *)(v316 + 32) == (_DWORD)v318 && *(_DWORD *)(v317 + 24) == (_DWORD)v318 )
          goto LABEL_768;
        v68 = v429[0];
      }
      *(_DWORD *)(v7 + 116) |= 0x80000u;
      v317 = (unsigned int)*v55;
      if ( (*(_DWORD *)(v7 + 116) & 0x2000000) != 0 )
      {
LABEL_769:
        if ( (*(_DWORD *)(v7 + 588) & 0x70000000u) < 0x70000000 )
          *(_DWORD *)(v7 + 588) ^= (*(_DWORD *)(v7 + 588) ^ ((*(_DWORD *)(v7 + 588) & 0xF0000000) + 0x10000000)) & 0x70000000;
        if ( *(_BYTE *)(*(_QWORD *)(v7 + 16) + 160LL) == 2 )
        {
          if ( (unsigned __int8)OlmIsFirstRcvRoundComplete(v7, *((_QWORD *)&v69 + 1), v317) )
          {
            if ( ((*(_DWORD *)(v7 + 508) + (*(_DWORD *)(v7 + 504) >> 3)) & 0xFFFFFC00) <= 0x5000 )
              OlmSetConnectionOffloadCandidate();
          }
          else
          {
            OlmSetFirstRcvRoundComplete();
          }
        }
        goto LABEL_776;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 104));
      v319 = (char *)qword_1C01D01E0;
      v320 = v7 + 496;
      *(_DWORD *)(v7 + 116) |= 0x2000000u;
      v321 = (unsigned __int64)(unsigned int)v317 << 6;
      *(_QWORD *)(v7 + 496) = 0LL;
      if ( *(_QWORD *)&v319[v321 + 8] )
      {
        **(_QWORD **)&v319[v321 + 16] = v320;
        v319 = (char *)qword_1C01D01E0;
      }
      else
      {
        *(_QWORD *)&v319[v321 + 8] = v320;
      }
      *(_QWORD *)&v319[v321 + 16] = v320;
      TcpScheduleFlushDelay(v317);
LABEL_768:
      v68 = v429[0];
      goto LABEL_769;
    }
LABEL_776:
    v322 = 0;
    v323 = *(_QWORD **)(v439 + 8);
    *(_QWORD *)(v439 + 8) = 0LL;
    v17 = (*(_BYTE *)(v7 + 121) & 1) == 0;
    v441 = v323;
    v442 = v323;
    if ( v17 )
    {
      if ( v323 )
        v340 = *(_DWORD *)(v323[1] + 24LL);
      else
        v340 = 0;
      LODWORD(v329) = TcpTcbReassemblyRetrieveSegments(v7, (__int64 *)&v442, &v441, v33, v33 + v67, v429) + v340;
      if ( (_DWORD)v329 )
      {
        if ( (*(_DWORD *)(v7 + 588) & 0x1000) != 0 )
        {
          v428[0] = v55[1];
          v427[0] = *v55;
          TcpInspectReceive(
            (volatile signed __int32 *)v7,
            (PKSPIN_LOCK)(v7 + 344),
            v442,
            v441,
            (unsigned int)v329,
            *(_QWORD *)v427,
            *(_QWORD *)v428);
          v328 = v429[0];
          if ( (v429[0] & 1) != 0 )
          {
            *(_WORD *)(v7 + 120) |= 8u;
            if ( (*(_DWORD *)(v7 + 116) & 0x400) != 0 )
              goto LABEL_794;
            goto LABEL_819;
          }
          goto LABEL_801;
        }
        v328 = v429[0];
        if ( (v429[0] & 1) != 0 )
          *(_WORD *)(v7 + 120) |= 8u;
        TcpDeliverReceive((PKSPIN_LOCK)v7, (unsigned int)v329, *v55, v55[1]);
        goto LABEL_794;
      }
      v341 = (__int64)v442;
      if ( v442 )
      {
        v342 = v441;
        *v441 = 0LL;
        v343 = *v55;
        v344 = (unsigned __int64)(unsigned int)*v55 << 6;
        v345 = (char *)qword_1C01D01E0 + v344;
        if ( *(_QWORD *)((char *)qword_1C01D01E0 + v344 + 40) )
        {
          **((_QWORD **)v345 + 6) = v341;
          v345 = (char *)qword_1C01D01E0 + v344;
        }
        else
        {
          *((_QWORD *)v345 + 5) = v341;
        }
        v17 = *(_DWORD *)v345 == 0;
        *((_QWORD *)v345 + 6) = v342;
        if ( v17 )
        {
          v346 = TcpQueryMicrosecondCount(v343, 0LL);
          TcpDeferExecution(v346 / 0x3E8, v343);
        }
      }
      v328 = v429[0];
      if ( (v429[0] & 1) == 0 )
        goto LABEL_801;
      *(_WORD *)(v7 + 120) |= 8u;
      v347 = *(_DWORD *)(v7 + 588);
      if ( (v347 & 0x1000) != 0 )
      {
LABEL_819:
        TcpInspectFin((volatile signed __int32 *)v7);
        goto LABEL_794;
      }
      v348 = *(_QWORD **)(v7 + 448);
      if ( v348 )
        v349 = v348[4] + v348[9] + v348[10];
      else
        v349 = 0LL;
      if ( v349 + *(_QWORD *)(v7 + 376) + *(_QWORD *)(v7 + 416) + *(_QWORD *)(v7 + 424) )
        goto LABEL_794;
      if ( (*(_DWORD *)(v7 + 116) & 0x80u) == 0 )
        TcpAcceptFin(v7, ((unsigned __int8)v347 >> 1) & 1, 0LL);
      if ( (*(_BYTE *)(v7 + 120) & 2) != 0 )
        goto LABEL_794;
      v350 = *(_QWORD *)(v7 + 448);
      v351 = v350 ? *(_QWORD *)(v350 + 24) : 0LL;
      if ( *(_QWORD *)(v7 + 368) + v351 )
        goto LABEL_794;
      v352 = *(_DWORD *)(v7 + 116);
      if ( (v352 & 0x100) != 0 || (v352 & 0x800000) != 0 )
        goto LABEL_794;
      if ( *(_QWORD *)(v7 + 352) || v350 && *(_QWORD *)(v350 + 8) )
        TcpFlushRequestReceive((KSPIN_LOCK *)v7, 0);
      v353 = *(_DWORD *)(v7 + 116);
      if ( (v353 & 0x100) != 0 )
      {
LABEL_794:
        if ( (v328 & 1) != 0 && (*(_BYTE *)(v7 + 120) & 0x10) != 0 )
        {
          TcpTcbReassemblyEmptyList(v7);
          if ( dword_1C01C9064 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 586) & 0x1000) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
          {
            v489[0] = v7;
            v489[1] = 0LL;
            Template_pqqzq(v335, &TCP_FLUSH_REASSEMBLY, v489, v7, *(_DWORD *)(v7 + 124), 0, L"FIN received", 0);
          }
        }
LABEL_801:
        if ( (*(_DWORD *)(v7 + 116) & 4) == 0 )
          goto LABEL_946;
        v336 = *(_QWORD **)(v7 + 448);
        v337 = v336 ? v336[4] + v336[9] + v336[10] : 0LL;
        if ( v337 + *(_QWORD *)(v7 + 376) + *(_QWORD *)(v7 + 416) + *(_QWORD *)(v7 + 424) )
          goto LABEL_946;
        if ( v440 && (_DWORD)v329
          || (*(_BYTE *)(v7 + 120) & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(v7 + 680) + 48LL)
          || v433 )
        {
          TcpTcbHeaderSend((PKSPIN_LOCK)v7);
          return 1;
        }
        v364 = *((unsigned __int16 *)v438 + 26);
        v365 = *v435;
        v440 = v435[1];
        v434 = v365;
        if ( !v364 )
          goto LABEL_946;
        while ( 1 )
        {
          --v364;
          v17 = (*(_BYTE *)(v7 + 168))++ == 0xFF;
          v366 = *(_BYTE *)(v7 + 168);
          if ( v17 )
          {
            *(_BYTE *)(v7 + 168) = -1;
          }
          else
          {
            if ( v366 == *(_BYTE *)(v7 + 571) )
            {
              v410 = *(_DWORD *)(v7 + 116);
              *(_WORD *)(v7 + 586) |= 4u;
              v410 |= 0x8000u;
              *(_DWORD *)(v7 + 116) = v410;
              if ( (v410 & 0x2000000) == 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v7 + 104));
                v411 = (char *)qword_1C01D01E0;
                v412 = v7 + 496;
                *(_DWORD *)(v7 + 116) |= 0x2000000u;
                v413 = (unsigned __int64)v365 << 6;
                *(_QWORD *)(v7 + 496) = 0LL;
                v414 = &v411[v413];
                if ( *(_QWORD *)&v411[v413 + 8] )
                {
                  **((_QWORD **)v414 + 2) = v412;
                  v414 = (char *)qword_1C01D01E0 + v413;
                }
                else
                {
                  *((_QWORD *)v414 + 1) = v412;
                }
                v17 = *(_DWORD *)v414 == 0;
                *((_QWORD *)v414 + 2) = v412;
                if ( v17 )
                {
                  v415 = TcpQueryMicrosecondCount(v365, 0LL);
                  TcpDeferExecution(v415 / 0x3E8, v365);
                }
              }
              if ( v364 )
              {
                v416 = *(unsigned __int8 *)(v7 + 168);
                if ( (unsigned int)(v416 + v364) <= 0xFF )
                  *(_BYTE *)(v7 + 168) = v416 + v364;
                else
                  *(_BYTE *)(v7 + 168) = -1;
              }
              goto LABEL_946;
            }
            if ( v366 == 1 )
            {
              v367 = TcpComputeDelAckTimeoutTcb(v7);
              v369 = *(_QWORD *)(v7 + 56);
              v370 = v367;
              v437 = v367;
              v372 = v367 + v371;
              if ( v367 + v371 != *(_DWORD *)(v7 + 756) )
              {
                if ( !v372 )
                  v372 = 1;
                *(_DWORD *)(v7 + 756) = v372;
                v373 = *(_DWORD *)(v7 + 744);
                if ( !v373 || v372 - v373 < 0 )
                {
                  v374 = PartitionMask;
                  v375 = v369;
                  v376 = (char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(v369 & PartitionMask);
                  v377 = *(PKSPIN_LOCK *)v376;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v376, &v463);
                  v378 = 0;
                  if ( *((int *)v377 + 2) >= 0 )
                  {
                    v379 = v377 + 8;
                    do
                    {
                      while ( *v379 )
                        ;
                      ++v378;
                      v379 += 16;
                    }
                    while ( v378 <= *((_DWORD *)v377 + 2) );
                  }
                  if ( v374 != PartitionMask )
                  {
                    do
                    {
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v463);
                      v380 = PartitionMask;
                      v376 = (char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(v375 & PartitionMask);
                      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v376, &v463);
                    }
                    while ( v380 != PartitionMask );
                  }
                  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v376 + 3)) )
                    RtlResumeTimerWheel(*((_QWORD *)v376 + 3), v440);
                  if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v376 + 3), v7 + 728) )
                  {
                    v381 = *(int *)(v7 + 744);
                    v382 = *((_DWORD *)v376 + 28);
                    if ( (_DWORD)v381 )
                    {
                      if ( !v382 || (int)v381 - v382 < 0 )
                      {
                        *((_DWORD *)v376 + 28) = v381;
                        v383 = (v376 - (_BYTE *)PartitionTable) >> 7;
                        v384 = &TimerTable[51 * ((unsigned int)v383 % KeQueryActiveProcessorCountEx(0xFFFFu))];
                        KeAcquireSpinLockAtDpcLevel(v384);
                        if ( (v384[1] & 8) == 0 )
                          goto LABEL_935;
                        v385 = *((_DWORD *)v384 + 87);
                        v386 = 0;
                        if ( !v385 || (int)v381 - v385 < 0 )
                        {
                          *((_DWORD *)v384 + 87) = v381;
                          v386 = 1;
                        }
                        v387 = HIDWORD(KeGetPcr()[1].LockArray);
                        if ( (TcpStartedModules & 0x100) != 0 )
                        {
                          v389 = &TimerTable[51 * v387];
                          v390 = MEMORY[0xFFFFF78000000008];
                          if ( MEMORY[0xFFFFF78000000008] != v389[3] )
                          {
                            v389[2] = TcpConvertPerformanceCounterToMicroseconds(
                                        &TimerTable[51 * v387],
                                        MEMORY[0xFFFFF78000000008]);
                            v389[3] = v390;
                          }
                          v388 = v389[2];
                        }
                        else
                        {
                          v388 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                        }
                        v391 = v388 / 0x3E8;
                        if ( v386 )
                        {
LABEL_908:
                          v392 = *((_WORD *)v384 + 4);
                          if ( (v392 & 2) != 0 )
                            goto LABEL_935;
                          if ( (v392 & 4) != 0 )
                          {
                            v403 = WPP_GLOBAL_Control;
                            if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
                              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                            {
                              goto LABEL_935;
                            }
                            v404 = (char *)v384
                                 - (char *)TimerTable
                                 + ((unsigned __int128)(((char *)v384 - (char *)TimerTable)
                                                      * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                            v405 = 11LL;
                          }
                          else
                          {
                            QuadPart = 0LL;
                            *((_WORD *)v384 + 4) = v392 | 4;
                            v393 = v391 + 10;
                            if ( (_DWORD)v391 == -10 )
                              v393 = 1;
                            *((_DWORD *)v384 + 87) = v393;
                            v394 = v384[18];
                            if ( v393 )
                            {
                              v396 = *((_WORD *)v384 + 4);
                              if ( (v396 & 1) != 0 )
                                *((_WORD *)v384 + 4) = v396 & 0xFFFE;
                              v397 = v393 - v391;
                              if ( v397 <= 0 )
                                QuadPart = 1LL;
                              else
                                QuadPart = 10000LL * v397;
                              v398 = QuadPart + MEMORY[0xFFFFF78000000008];
                              v399.QuadPart = -QuadPart;
                              QuadPart = v399.QuadPart;
                              v384[20] = v399.QuadPart;
                              v384[18] = v398;
                              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                              v17 = (v384[1] & 8) == 0;
                              v384[19] = UnbiasedInterruptTime;
                              v401 = 1;
                              if ( v17 )
                                v401 = 100;
                              KeSetTimerEx((PKTIMER)(v384 + 31), v399, v401, (PKDPC)(v384 + 23));
                            }
                            else
                            {
                              v395 = *((_WORD *)v384 + 4);
                              if ( (v395 & 1) == 0 )
                              {
                                *((_WORD *)v384 + 4) = v395 | 1;
                                KeCancelTimer((PKTIMER)(v384 + 31));
                              }
                            }
                            if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x40000) != 0 )
                            {
                              v402 = HIDWORD(KeGetPcr()[1].LockArray);
                              Template_qqqqqxxiq(
                                v402,
                                ((char *)v384 - (char *)TimerTable) / 408,
                                (*((unsigned __int8 *)v384 + 8) >> 3) & 1,
                                1,
                                v402,
                                ((char *)v384 - (char *)TimerTable) / 408,
                                v391,
                                *((_DWORD *)v384 + 87),
                                v394,
                                v384[18],
                                QuadPart,
                                (v384[1] & 8) != 0);
                            }
                            v403 = WPP_GLOBAL_Control;
                            if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
                              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                            {
                              goto LABEL_935;
                            }
                            v404 = (char *)v384
                                 - (char *)TimerTable
                                 + ((unsigned __int128)(((char *)v384 - (char *)TimerTable)
                                                      * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                            v405 = 10LL;
                          }
                          WPP_SF_Dd(
                            *((_QWORD *)v403 + 3),
                            v405,
                            &WPP_046415e8c8fa3cce7bf9b4c561aa9268_Traceguids,
                            ((unsigned __int64)v404 >> 63) + (v404 >> 8),
                            v391);
                          goto LABEL_935;
                        }
                        if ( 10000 * (v381 - (unsigned int)v391) < (__int64)(v384[19]
                                                                           - v384[20]
                                                                           - KeQueryUnbiasedInterruptTime()) )
                        {
                          ++*((_DWORD *)v384 + 42);
                          goto LABEL_908;
                        }
LABEL_935:
                        KeReleaseSpinLockFromDpcLevel(v384);
                      }
                    }
                  }
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v463);
                  v368 = TimerTable;
                  v370 = v437;
                  v365 = v434;
                }
              }
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
              {
                v406 = 51LL * v365;
                v407 = v368[v406 + 4];
                v408 = v407 ? v407 - 1 : 2;
                if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 586) & 0x1000) != 0) )
                {
                  v490[1] = 0LL;
                  v490[0] = v7;
                  Template_pqqqxxii(
                    51 * v365,
                    51 * v365 + v408,
                    (unsigned int)v490,
                    v7,
                    2,
                    v370,
                    v365,
                    v368[v406 + 3],
                    v368[v406 + 2],
                    v368[51 * v365 + 5 + v408],
                    v368[51 * v365 + 8 + v408]);
                }
              }
            }
          }
          if ( !v364 )
            goto LABEL_946;
        }
      }
      *(_DWORD *)(v7 + 116) = v353 | 0x100;
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v488[0] = v7;
        v488[1] = 0LL;
        Template_ppppqpqqqq(
          v7 + 344,
          (unsigned int)&TCP_DELIVERY_FIN,
          (unsigned int)v488,
          v7,
          v7 + 88,
          0,
          0,
          0,
          0,
          0,
          0,
          0,
          *(_DWORD *)(v7 + 316));
      }
      *(_DWORD *)(v7 + 116) |= 0x800000u;
      *(_QWORD *)(v7 + 344) = &v500;
      v354 = *(__int64 **)(v7 + 672);
      v500 = 0;
      if ( v354 )
      {
        v355 = *((_DWORD *)v354 + 20);
        if ( (v355 & 2) == 0 )
        {
          v356 = *((_DWORD *)v354 + 4);
          v357 = v355 | 0x20;
          *((_DWORD *)v354 + 20) = v357;
          v358 = v356 - 1;
          if ( v358 )
          {
            if ( v358 == 1 && (v357 & 0x10) != 0 && !v354[14] )
            {
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v354[7] + 24));
              v359 = (__int64 *)*v354;
              v360 = (__int64 **)v354[1];
              if ( *(__int64 **)(*v354 + 8) != v354 || *v360 != v354 )
                __fastfail(3u);
              *v360 = v359;
              v359[1] = (__int64)v360;
              --*(_DWORD *)(v354[13] + 16);
              v361 = v354[7];
              v354[13] = 0LL;
              ++*(_DWORD *)(v361 + 344);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v354[7] + 24));
              *((_DWORD *)v354 + 4) = 3;
              *((_DWORD *)v354 + 39) = 0;
              TcpInitiateUpload((PKSPIN_LOCK)v7);
              goto LABEL_857;
            }
          }
          else if ( (v357 & 0x10) != 0 && !v354[14] )
          {
            *((_DWORD *)v354 + 20) = v357 | 4;
          }
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v7, 2u);
LABEL_857:
      v362 = *(_QWORD *)(v7 + 88);
      v363 = *(_QWORD *)(v7 + 96);
      v449 = 2;
      (*(void (__fastcall **)(__int64, int *))(v362 + 8))(v363, &v449);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
      TcpLeaveTcbDelivery((PKSPIN_LOCK)v7);
      if ( (*(_DWORD *)(v7 + 116) & 4) == 0 && (*(_BYTE *)(v7 + 120) & 2) == 0 )
        TcpShutdownTcb((unsigned __int16 *)v7, 0, 0);
      goto LABEL_794;
    }
    v324 = TcpCanonicalizeUrgentTcbDatagram(
             v7,
             (unsigned int)&v442,
             (unsigned int)&v441,
             v67 - (v68 & 1u),
             v33,
             (__int64)v429);
    v328 = v429[0];
    v329 = v324;
    if ( (v429[0] & 1) != 0 )
      break;
    if ( !v324 )
    {
      v333 = (__int64)v442;
      if ( v442 )
      {
        v334 = v441;
        *v441 = 0LL;
        TcpNetBufferListChainDelay(v333, (__int64)v334, *v55);
      }
      goto LABEL_794;
    }
    if ( (*(_DWORD *)(v7 + 116) & 0x10000000) != 0 )
    {
      v322 = 1;
      v330 = (KSPIN_LOCK *)TcpSelectUrgentTcbDelivery(v7);
    }
    else
    {
      v330 = (KSPIN_LOCK *)(v7 + 344);
    }
    v428[0] = v55[1];
    v426[0] = *v55;
    if ( (*(_DWORD *)(v7 + 588) & 0x1000) != 0 )
      TcpInspectReceive((volatile signed __int32 *)v7, v330, v442, v441, v329, *(_QWORD *)v426, *(_QWORD *)v428);
    else
      TcpDeliverReceive((PKSPIN_LOCK)v7, v329, v426[0], v428[0]);
    v331 = *(_DWORD *)(v7 + 116);
    if ( (v331 & 4) == 0 || ((v331 & 0x10000000) != 0) == v322 )
      goto LABEL_794;
    LODWORD(v69) = *(_DWORD *)(v7 + 316) + TcpExpectedReceiveNext(v7);
    v68 = 0;
    v67 = 0;
    v429[0] = 0;
    v49 = *(_DWORD *)(v7 + 108) < 4;
    v70 = v69;
    v33 = v69;
    v430 = 0;
    if ( v49 )
      goto LABEL_788;
  }
  TcpTcbReassemblyClearDsack(v7, v325, v326, v327);
  v338 = (__int64)v442;
  if ( v442 )
  {
    v339 = v441;
    *v441 = 0LL;
    TcpNetBufferListChainDelay(v338, (__int64)v339, *v55);
  }
LABEL_946:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
  return 1;
}
