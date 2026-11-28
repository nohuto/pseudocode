/*
 * XREFs of TcpTcbCarefulDatagram @ 0x1C0068EE0
 * Callers:
 *     TcpTcbReceive @ 0x1C0024D80 (TcpTcbReceive.c)
 * Callees:
 *     TcpFlushRequestReceive @ 0x1C0001008 (TcpFlushRequestReceive.c)
 *     TcpInspectReceive @ 0x1C0001048 (TcpInspectReceive.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C00011BC (TcpTcbSignalNotificationChannelEvent.c)
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpInspectFin @ 0x1C00014EC (TcpInspectFin.c)
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x1C000223C (TcpCreateTimeWaitTcb.c)
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpDeliverReceive @ 0x1C0027D50 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0028A60 (TcpLeaveTcbDelivery.c)
 *     TcpCcmNotifyEvent @ 0x1C0028BF0 (TcpCcmNotifyEvent.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C003FEB0 (TcpApplySynOptionsToTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0053D90 (TcpCreateAndConnectTcbComplete.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     TcpNetBufferListChainDelay @ 0x1C00605DC (TcpNetBufferListChainDelay.c)
 *     TcpScheduleFlushDelay @ 0x1C0060614 (TcpScheduleFlushDelay.c)
 *     TcpAbortTcbDelivery @ 0x1C006066C (TcpAbortTcbDelivery.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbDelay @ 0x1C0063FE0 (TcpTcbDelay.c)
 *     TcpValidateSynOptions @ 0x1C00651A4 (TcpValidateSynOptions.c)
 *     TcpBwManageTrackedData @ 0x1C0065C70 (TcpBwManageTrackedData.c)
 *     TcpEnqueueTcbSack @ 0x1C006679C (TcpEnqueueTcbSack.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C006704C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     AleNotifyEndpointDeactivate @ 0x1C006862C (AleNotifyEndpointDeactivate.c)
 *     TcpTcbSetReassembly @ 0x1C00688B8 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C00689F4 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00772D0 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C00787F8 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0078BFC (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpDisconnectTcbComplete @ 0x1C0078C60 (TcpDisconnectTcbComplete.c)
 *     TcpTcbChangeFastopenState @ 0x1C0078D64 (TcpTcbChangeFastopenState.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     TcpExpectedReceiveNext @ 0x1C007A3CC (TcpExpectedReceiveNext.c)
 *     InetGetCompartmentUnderLock @ 0x1C0082E60 (InetGetCompartmentUnderLock.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0094DBC (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0096E48 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C00A91E8 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C00A92F0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00AC298 (TcpBeginTcbRcvWndTuning.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF340 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpUpdateTcbSend @ 0x1C00AFD00 (TcpUpdateTcbSend.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00B0188 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00B7614 (TcpTcbReassemblySetDsack.c)
 *     TcpResetSend @ 0x1C00B80C8 (TcpResetSend.c)
 *     TcpDeferExecution @ 0x1C00BAB94 (TcpDeferExecution.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00BC4EC (TcpShutdownLoopbackTcb.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00BDBC4 (TcpTryToStartSynOrRstValidation.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C00BE344 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     Template_qqqqqxxiq @ 0x1C00BE610 (Template_qqqqqxxiq.c)
 *     Template_pqqqxxii @ 0x1C00C0758 (Template_pqqqxxii.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_pqbqbqq @ 0x1C0119228 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C0119628 (NlppIsReachabilityInformationCurrent.c)
 *     TcpBeginProbeTcbSend @ 0x1C0119690 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C0119A08 (TcpContinueProbeTcbSend.c)
 *     TcpEndProbeTcbSend @ 0x1C0119AE8 (TcpEndProbeTcbSend.c)
 *     Template_pqqqqqqq @ 0x1C011B074 (Template_pqqqqqqq.c)
 *     Template_pqqzq @ 0x1C011B3B0 (Template_pqqzq.c)
 *     WPP_SF_qd @ 0x1C011B66C (WPP_SF_qd.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C011D33C (TcpDropSynRcvdFromPartition.c)
 *     TcpFindConnectionTuple @ 0x1C011D434 (TcpFindConnectionTuple.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C011F948 (TcpSetFastopenPathInfoTcb.c)
 *     Template_ppppqpqqqq @ 0x1C01217C4 (Template_ppppqpqqqq.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 *     Template_qqqp @ 0x1C0122610 (Template_qqqp.c)
 *     Template_qqqqqq @ 0x1C01226A4 (Template_qqqqqq.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C0122820 (TcpAllocateUrgentTcbDelivery.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C0123458 (TcpSelectUrgentTcbDelivery.c)
 *     TcpSignalUrgentTcbDelivery @ 0x1C0123478 (TcpSignalUrgentTcbDelivery.c)
 *     OlmIsFirstRcvRoundComplete @ 0x1C0124D8C (OlmIsFirstRcvRoundComplete.c)
 *     OlmSetConnectionOffloadCandidate @ 0x1C0125FA0 (OlmSetConnectionOffloadCandidate.c)
 *     OlmSetFirstRcvRoundComplete @ 0x1C0125FC4 (OlmSetFirstRcvRoundComplete.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C012C67C (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012C6BC (TcpTcbReassemblyEmptyList.c)
 *     TcpInitiateUpload @ 0x1C012D690 (TcpInitiateUpload.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012FED4 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpSwitchTcbInput @ 0x1C0131228 (TcpSwitchTcbInput.c)
 *     TcpComputeBacklogTcbSend @ 0x1C0132B90 (TcpComputeBacklogTcbSend.c)
 *     Template_qqqqq @ 0x1C0132C54 (Template_qqqqq.c)
 */

char __fastcall TcpTcbCarefulDatagram(
        __int64 a1,
        unsigned __int64 a2,
        __int64 *a3,
        volatile signed __int32 *a4,
        unsigned int *a5,
        _DWORD *a6)
{
  __int64 *v6; // r11
  bool v7; // zf
  volatile signed __int32 *v8; // r12
  LARGE_INTEGER v9; // r9
  int v10; // ebx
  char v11; // di
  unsigned __int64 v12; // rsi
  unsigned int v13; // r14d
  unsigned int v14; // r10d
  unsigned int v15; // r15d
  unsigned int v16; // r13d
  __int64 v17; // rax
  __int64 v18; // r8
  char v19; // bl
  int v20; // eax
  ADDRESS_FAMILY v21; // r14
  int v22; // ecx
  ADDRESS_FAMILY v23; // bx
  bool v24; // r15
  __int64 v25; // rdi
  int v26; // ebx
  UCHAR v27; // al
  int v28; // ecx
  __int64 v29; // r8
  int v30; // r8d
  __int64 v31; // rdx
  __int16 v32; // cx
  int v33; // edx
  int v34; // ecx
  int v35; // ecx
  __int16 v36; // ax
  int v37; // eax
  int v38; // edx
  unsigned int v39; // eax
  unsigned int *v40; // rcx
  unsigned int *v41; // r15
  int v42; // ecx
  unsigned int v43; // ebx
  unsigned int v44; // r9d
  int v45; // r8d
  unsigned int v46; // ebx
  char *v47; // rcx
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // r8
  char *v50; // rcx
  unsigned __int64 v51; // rax
  unsigned __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  volatile signed __int32 *v55; // rdx
  volatile signed __int32 *v56; // rcx
  unsigned int v57; // r12d
  char v58; // di
  __int64 v59; // rdx
  int v60; // r14d
  int v61; // eax
  char v62; // di
  __int16 v63; // cx
  int v64; // ecx
  unsigned __int64 v65; // rcx
  unsigned __int64 v66; // rdx
  char v67; // al
  signed __int64 v68; // r8
  signed __int64 v69; // r8
  __int64 v70; // r8
  __int64 v71; // rdx
  int v72; // ecx
  int v73; // edx
  int v74; // ecx
  __int64 v75; // rdx
  __int64 v76; // rcx
  int v77; // ebx
  int v78; // r15d
  unsigned int v79; // r14d
  char v80; // r15
  _QWORD *PoolWithTagPriority; // rax
  __int64 v82; // r8
  unsigned int v83; // ecx
  int v84; // eax
  int v85; // r9d
  int v86; // edx
  ULONG v87; // r14d
  unsigned int v88; // eax
  struct _NET_BUFFER *v89; // rcx
  ULONG v90; // edx
  __int64 v91; // rdx
  int v92; // ecx
  __int64 v93; // r15
  unsigned int v94; // ecx
  int v95; // eax
  __int64 v96; // rcx
  int v97; // ecx
  ADDRESS_FAMILY v98; // r14
  ADDRESS_FAMILY v99; // bx
  bool v100; // r15
  __int64 v101; // rdi
  int v102; // ebx
  UCHAR v103; // al
  int v104; // ecx
  __int64 v105; // r8
  int v106; // eax
  char v107; // al
  char *v108; // rax
  char v109; // cl
  ADDRESS_FAMILY v110; // r14
  int v111; // ecx
  ADDRESS_FAMILY v112; // bx
  bool v113; // r15
  __int64 v114; // rdi
  int v115; // ebx
  UCHAR v116; // al
  __int64 v117; // r8
  char v118; // di
  unsigned __int64 v119; // rcx
  LARGE_INTEGER v120; // r15
  unsigned int v121; // r14d
  int v122; // r12d
  int v123; // edx
  int v124; // eax
  __int64 v125; // rbx
  KSPIN_LOCK *v126; // r8
  __int16 v127; // dx
  unsigned __int16 v128; // dx
  __int64 v129; // r8
  PVOID v130; // rcx
  unsigned __int64 v131; // rdx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v133; // r15d
  unsigned int LockArray_high; // ecx
  __int64 v135; // r14
  KSPIN_LOCK v136; // rbx
  KSPIN_LOCK v137; // rbx
  KSPIN_LOCK *v138; // rdi
  unsigned int *v139; // rdi
  KSPIN_LOCK v140; // rax
  KSPIN_LOCK v141; // rbx
  KSPIN_LOCK *v142; // rdi
  LARGE_INTEGER v143; // rax
  LARGE_INTEGER v144; // r8
  unsigned __int16 v145; // dx
  unsigned __int64 v146; // rcx
  unsigned __int16 v147; // ax
  unsigned __int16 v148; // ax
  __int16 v149; // r8
  unsigned int v150; // ecx
  int v151; // r10d
  unsigned int v152; // r8d
  int v153; // edx
  __int64 v154; // r8
  int v155; // ecx
  unsigned __int128 v156; // rax
  unsigned int *v157; // rcx
  unsigned int v158; // edx
  unsigned int v159; // eax
  bool v160; // cc
  int v161; // eax
  unsigned __int64 v162; // rdx
  __int64 v163; // rcx
  __int64 v164; // rax
  __int64 v165; // rcx
  unsigned int v166; // r14d
  unsigned int v167; // r15d
  unsigned __int64 v168; // r8
  int v169; // ecx
  __int64 *v170; // r14
  volatile signed __int32 *v171; // rdx
  volatile signed __int32 *v172; // rcx
  unsigned int v173; // edx
  unsigned int v174; // eax
  unsigned int *v175; // rcx
  char v176; // r9
  unsigned int v177; // ebx
  unsigned __int8 v178; // al
  unsigned int v179; // r8d
  unsigned int v180; // ecx
  unsigned int v181; // r9d
  __int64 v182; // rdx
  unsigned int v183; // r10d
  unsigned __int64 v184; // rax
  unsigned int v185; // ecx
  unsigned int v186; // r8d
  int v187; // eax
  int v188; // ecx
  char v189; // r10
  _QWORD *v190; // r8
  unsigned int v191; // r15d
  char v192; // al
  int v193; // ecx
  int v194; // ecx
  int v195; // ecx
  unsigned int v196; // eax
  bool v197; // bl
  unsigned int v198; // eax
  unsigned int *v199; // rcx
  unsigned int v200; // ebx
  char *v201; // rcx
  unsigned __int64 v202; // rax
  unsigned __int64 v203; // rcx
  char *v204; // rax
  unsigned __int64 v205; // rcx
  unsigned __int64 v206; // rdx
  int v207; // eax
  int v208; // eax
  unsigned int v209; // r15d
  unsigned __int64 v210; // rbx
  KSPIN_LOCK *v211; // rdi
  KSPIN_LOCK v212; // rbx
  __int64 v213; // rcx
  int v214; // r12d
  unsigned __int64 v215; // rbx
  __int64 v216; // rdi
  __int64 v217; // r9
  __int16 v218; // ax
  __int64 v219; // r15
  ADDRESS_FAMILY v220; // r14
  int v221; // ecx
  ADDRESS_FAMILY v222; // bx
  bool v223; // r12
  __int64 v224; // rdi
  int v225; // ebx
  UCHAR v226; // al
  __int64 v227; // rdx
  int v228; // ecx
  int v229; // ebx
  __int64 *v230; // rcx
  __int16 v231; // r10
  __int16 v232; // r9
  int v233; // eax
  __int64 v234; // r8
  __int64 v235; // r11
  __int64 v236; // rcx
  __int64 *v237; // rdx
  __int64 v238; // rax
  int v239; // edx
  int v240; // ecx
  int v241; // r9d
  __int16 v242; // r15
  __int64 v243; // r14
  __int16 v244; // ax
  PRTL_DYNAMIC_HASH_TABLE *v245; // rdi
  PKSPIN_LOCK v246; // rbx
  int v247; // edx
  _DWORD *v248; // rcx
  __int16 v249; // bx
  __int16 v250; // r15
  __int64 v251; // r14
  PRTL_DYNAMIC_HASH_TABLE *v252; // rdi
  PKSPIN_LOCK v253; // rbx
  int v254; // edx
  _DWORD *v255; // rcx
  __int16 v256; // bx
  int v257; // edx
  __int16 v258; // ax
  unsigned __int8 v259; // cl
  __int64 v260; // rbx
  signed __int32 v261; // ecx
  PKSPIN_LOCK v262; // rbx
  unsigned int v263; // r14d
  __int64 CompartmentUnderLock; // r14
  unsigned __int16 v265; // dx
  int v266; // eax
  unsigned __int16 v267; // cx
  __int64 ConnectionTuple; // r14
  KIRQL v269; // bl
  ADDRESS_FAMILY v270; // cx
  ADDRESS_FAMILY *v271; // r10
  UCHAR v272; // al
  int v273; // ecx
  int v274; // r8d
  __int64 v275; // r9
  __int64 v276; // r10
  __int64 v277; // rax
  __int64 v278; // rbx
  unsigned __int64 v279; // rdx
  __int64 v280; // r15
  ADDRESS_FAMILY v281; // r14
  int v282; // ecx
  ADDRESS_FAMILY v283; // bx
  bool v284; // r12
  __int64 v285; // rdi
  int v286; // ebx
  UCHAR v287; // al
  __int64 v288; // rdx
  int v289; // ecx
  char v290; // r9
  int v291; // r14d
  unsigned __int64 v292; // rax
  __int64 v293; // rax
  int v294; // ecx
  __int64 v295; // r8
  __int64 v296; // rax
  int v297; // edx
  int v298; // ecx
  __int64 v299; // rdx
  __int64 v300; // rcx
  __int64 v301; // r8
  __int64 v302; // r9
  __int64 v303; // rdx
  _QWORD *v304; // rcx
  __int64 *v305; // r8
  int v306; // eax
  char v307; // cl
  char v308; // al
  int v309; // ecx
  int v310; // eax
  unsigned int v311; // r15d
  __int64 v312; // r15
  __int64 v313; // r9
  __int64 v314; // r8
  unsigned __int64 v315; // rcx
  unsigned int *v316; // rax
  __int64 v317; // rcx
  _QWORD *v318; // rcx
  char v319; // bl
  unsigned int v320; // eax
  unsigned __int64 v321; // rdx
  __int64 v322; // r8
  __int64 v323; // r9
  __int64 v324; // rdi
  KSPIN_LOCK *v325; // rdx
  int v326; // ecx
  unsigned int v327; // eax
  unsigned int v328; // r12d
  _QWORD *v329; // rcx
  unsigned int *v330; // rbx
  _QWORD *v331; // rdx
  _QWORD *v332; // rcx
  _QWORD *v333; // rdx
  unsigned int *v334; // rax
  int v335; // edi
  _QWORD *v336; // r8
  _QWORD *v337; // r9
  unsigned int *v338; // rax
  unsigned int v339; // ebx
  char *v340; // rcx
  unsigned __int64 v341; // rax
  __int64 v342; // rcx
  _QWORD *v343; // rax
  __int64 v344; // rcx
  _QWORD *v345; // rax
  __int64 v346; // rcx
  int v347; // eax
  int v348; // ebx
  int v349; // r8d
  int v350; // ecx
  int v351; // ecx
  unsigned int v352; // ebx
  char *v353; // rcx
  unsigned __int64 v354; // r8
  char *v355; // rcx
  unsigned __int64 v356; // rax
  __int64 v357; // rcx
  int v358; // eax
  int v359; // eax
  __int64 *v360; // rbx
  int v361; // ecx
  int v362; // edx
  int v363; // ecx
  int v364; // edx
  __int64 *v365; // rcx
  __int64 **v366; // rax
  __int64 v367; // rax
  __int64 v368; // rax
  __int64 v369; // rcx
  unsigned int v370; // ecx
  unsigned int v371; // ebx
  int v372; // r13d
  PKSPIN_LOCK v373; // r8
  char v374; // al
  unsigned int v375; // r10d
  __int64 v376; // rdx
  int v377; // eax
  int v378; // ecx
  __int16 v379; // r12
  __int16 v380; // r14
  char *v381; // rdi
  PKSPIN_LOCK v382; // rbx
  int v383; // edx
  _DWORD *v384; // rcx
  __int16 v385; // bx
  __int64 v386; // r15
  int v387; // ecx
  __int64 v388; // rbx
  KSPIN_LOCK *v389; // r14
  int v390; // ecx
  char v391; // r12
  unsigned int v392; // ecx
  unsigned __int64 v393; // rbx
  KSPIN_LOCK *v394; // rdi
  KSPIN_LOCK v395; // rbx
  unsigned __int64 v396; // rbx
  __int16 v397; // ax
  int v398; // eax
  KSPIN_LOCK v399; // r15
  int v400; // eax
  __int16 v401; // ax
  __int16 v402; // cx
  int v403; // eax
  __int64 v404; // rax
  LARGE_INTEGER v405; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v407; // r8d
  int v408; // ecx
  PDEVICE_OBJECT v409; // rcx
  __int64 v410; // r9
  __int64 v411; // rdx
  __int64 v412; // r9
  __int16 v413; // dx
  unsigned __int16 v414; // dx
  int v416; // eax
  char *v417; // rax
  unsigned __int64 v418; // rdx
  unsigned __int64 v419; // r8
  char *v420; // rcx
  unsigned __int64 v421; // rax
  int v422; // ecx
  __int64 v423; // rdx
  __int64 v424; // [rsp+20h] [rbp-E0h]
  __int64 v425; // [rsp+20h] [rbp-E0h]
  int v426[2]; // [rsp+28h] [rbp-D8h]
  int v427; // [rsp+28h] [rbp-D8h]
  int v428; // [rsp+28h] [rbp-D8h]
  int v429; // [rsp+28h] [rbp-D8h]
  int v430; // [rsp+28h] [rbp-D8h]
  int v431; // [rsp+28h] [rbp-D8h]
  int v432[2]; // [rsp+28h] [rbp-D8h]
  int v433[2]; // [rsp+28h] [rbp-D8h]
  int v434; // [rsp+28h] [rbp-D8h]
  int v435; // [rsp+28h] [rbp-D8h]
  int v436[2]; // [rsp+30h] [rbp-D0h]
  char v437[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v438; // [rsp+78h] [rbp-88h]
  unsigned int v439; // [rsp+80h] [rbp-80h]
  _DWORD *v440; // [rsp+88h] [rbp-78h]
  char v441; // [rsp+90h] [rbp-70h]
  unsigned int v442; // [rsp+94h] [rbp-6Ch]
  unsigned __int8 v443; // [rsp+98h] [rbp-68h]
  __int64 v444; // [rsp+A0h] [rbp-60h]
  unsigned int v445; // [rsp+A8h] [rbp-58h]
  __int64 *v446; // [rsp+B0h] [rbp-50h]
  unsigned int v447; // [rsp+B8h] [rbp-48h]
  volatile signed __int32 *v448; // [rsp+C0h] [rbp-40h]
  _QWORD *v449; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD *v450; // [rsp+D0h] [rbp-30h] BYREF
  volatile signed __int32 *v451; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v452; // [rsp+E0h] [rbp-20h]
  __int64 v453; // [rsp+E8h] [rbp-18h]
  volatile signed __int32 *v454; // [rsp+F0h] [rbp-10h] BYREF
  __int64 QuadPart; // [rsp+F8h] [rbp-8h]
  _DWORD v456[2]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v457; // [rsp+108h] [rbp+8h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+110h] [rbp+10h] BYREF
  __int16 Argument2[2]; // [rsp+118h] [rbp+18h] BYREF
  int v460; // [rsp+11Ch] [rbp+1Ch]
  int v461; // [rsp+120h] [rbp+20h]
  __int64 v462; // [rsp+128h] [rbp+28h]
  __int64 v463; // [rsp+130h] [rbp+30h]
  __int16 v464; // [rsp+138h] [rbp+38h]
  __int16 v465; // [rsp+13Ah] [rbp+3Ah]
  int v466; // [rsp+13Ch] [rbp+3Ch]
  int v467; // [rsp+140h] [rbp+40h]
  int v468; // [rsp+144h] [rbp+44h]
  struct _KLOCK_QUEUE_HANDLE v469; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v470; // [rsp+160h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v471; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v472[4]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v473; // [rsp+1B0h] [rbp+B0h]
  struct _KLOCK_QUEUE_HANDLE v474; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v475; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1E8h] [rbp+E8h] BYREF
  char v477[24]; // [rsp+200h] [rbp+100h] BYREF
  char v478[28]; // [rsp+218h] [rbp+118h] BYREF
  char v479[28]; // [rsp+234h] [rbp+134h] BYREF
  _QWORD v480[2]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v481[2]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v482[2]; // [rsp+270h] [rbp+170h] BYREF
  _QWORD v483[2]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v484[2]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v485[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v486[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v487[2]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _QWORD v488[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _QWORD v489[2]; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int128 v490; // [rsp+2F0h] [rbp+1F0h] BYREF
  _QWORD v491[2]; // [rsp+300h] [rbp+200h] BYREF
  _QWORD v492[2]; // [rsp+310h] [rbp+210h] BYREF
  _QWORD v493[2]; // [rsp+320h] [rbp+220h] BYREF
  _QWORD v494[2]; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v495[2]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v496[2]; // [rsp+350h] [rbp+250h] BYREF
  _QWORD v497[2]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v498[2]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v499[2]; // [rsp+380h] [rbp+280h] BYREF
  _QWORD v500[2]; // [rsp+390h] [rbp+290h] BYREF
  _QWORD v501[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _QWORD v502[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _QWORD v503[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _QWORD v504[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  char v505; // [rsp+3E0h] [rbp+2E0h] BYREF

  v6 = a3;
  v448 = a4;
  v446 = a3;
  v7 = *(_DWORD *)(a2 + 108) == 2;
  v8 = a4;
  v9.QuadPart = (LONGLONG)a5;
  v10 = a1;
  v11 = *((_BYTE *)a3 + 48);
  v12 = a2;
  v13 = *((_DWORD *)a3 + 9);
  v14 = *((_DWORD *)a3 + 11);
  v15 = *((_DWORD *)a3 + 10);
  v16 = *((_DWORD *)a3 + 8);
  v441 = 0;
  v17 = *a3;
  v18 = a3[3];
  v452 = a1;
  v437[0] = v11;
  v457 = a2;
  v438 = a5;
  v440 = a6;
  v447 = 0;
  v444 = v17;
  v453 = v18;
  v442 = v13;
  v439 = v14;
  v445 = v15;
  if ( !v7 )
  {
    if ( !*((_BYTE *)v6 + 49) )
    {
      v65 = v18 + 20;
      v66 = v18 + 4 * (*(unsigned __int8 *)(v18 + 12) >> 4);
      if ( 4 * (*(unsigned __int8 *)(v18 + 12) >> 4) == 32LL )
      {
        if ( *(_DWORD *)v65 == TcpCanonicalOptTs0 )
        {
          v6[1] = v18 + 22;
          v6[2] = 0LL;
          goto LABEL_145;
        }
        if ( *(_WORD *)v65 == TcpCanonicalOptTs1 && *(_WORD *)(v18 + 30) == 257 )
        {
          v6[1] = v65;
          v6[2] = 0LL;
          goto LABEL_145;
        }
      }
      v6[1] = 0LL;
      v6[2] = 0LL;
      while ( v65 < v66 )
      {
        v67 = *(_BYTE *)v65;
        if ( *(_BYTE *)v65 == 1 )
        {
          ++v65;
        }
        else
        {
          switch ( v67 )
          {
            case 0:
              goto LABEL_145;
            case 5:
              if ( v66 - v65 < 2 )
                goto LABEL_145;
              v69 = *(unsigned __int8 *)(v65 + 1);
              if ( (__int64)(v66 - v65) < v69 || (unsigned __int8)v69 < 2u || (((_BYTE)v69 - 2) & 7) != 0 )
                goto LABEL_145;
              v6[2] = v65;
              v65 += *(unsigned __int8 *)(v65 + 1);
              break;
            case 8:
              if ( v66 - v65 < 0xA || *(_BYTE *)(v65 + 1) != 10 )
                goto LABEL_145;
              v6[1] = v65;
              v65 += 10LL;
              break;
            default:
              if ( v66 - v65 < 2 )
                goto LABEL_145;
              v68 = *(unsigned __int8 *)(v65 + 1);
              if ( (__int64)(v66 - v65) < v68 || (unsigned __int8)v68 < 2u )
                goto LABEL_145;
              v65 += v68;
              break;
          }
        }
      }
    }
LABEL_145:
    v70 = *(unsigned __int8 *)(v12 + 601);
    if ( (v70 & 0x10) != 0 && (v11 & 4) == 0 )
    {
      v71 = v6[1];
      if ( v71 )
      {
        if ( a5[1] - *(_DWORD *)(v12 + 540) <= 0x7B98A000
          && (int)(_byteswap_ulong(*(_DWORD *)(v71 + 2)) - *((_DWORD *)v6 + 14) - *(_DWORD *)(v12 + 536)) < 0 )
        {
          LOBYTE(v71) = 16;
          TcpTcbHeaderSend((KSPIN_LOCK *)v12, v71, 2u);
          *v440 = 13;
          return 0;
        }
      }
    }
    if ( (v11 & 0x12) != 0 && *(_DWORD *)(v12 + 108) == 3 )
    {
      if ( (v11 & 0x17) == 2 )
      {
        v72 = *(_DWORD *)(v12 + 344);
        if ( (int)(v16 - v72 + 1) < 0 || (int)(v16 - *(_DWORD *)(v12 + 360) - v72) > 0 )
        {
          TcpUpdateTcbSend(v12, *(unsigned int *)(v12 + 124));
          if ( TcpTcbSend((KSPIN_LOCK *)v12, 2u, *v438, v438[1]) )
          {
            if ( (*(_DWORD *)(v12 + 116) & 0x2000) != 0 )
              TcpTcbDelay(v12, *v438);
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          }
          *v440 = 15;
          return 0;
        }
        if ( v16 == v72 - 1 )
          goto LABEL_157;
      }
      else
      {
        v73 = *(_DWORD *)(v12 + 344);
        if ( (int)(v16 - v73 + 1) < 0 || (int)(v16 - *(_DWORD *)(v12 + 360) - v73) > 0 )
        {
LABEL_157:
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C01E4DF0);
          *v440 = 14;
          return 0;
        }
        if ( (v11 & 0x12) == 0x12
          && ((int)(v13 - *(_DWORD *)(v12 + 124)) <= 0
           || (int)(v13 - *(_DWORD *)(v12 + 132)) > 0
           || (*(_DWORD *)(v12 + 116) & 1) == 0) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C01E4DF0);
          if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x2000) != 0 )
            Template_qqqqqq(
              v74,
              (unsigned int)&TCP_LAND_ATTACK_SEGMENT_DROP,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              0,
              0,
              0,
              0,
              xmmword_1C01E4DF0,
              0);
          *v440 = 14;
          return 0;
        }
      }
    }
    if ( !*(_DWORD *)(v12 + 360) )
    {
      v91 = *(unsigned int *)(v12 + 344);
      if ( v16 != (_DWORD)v91 )
      {
        if ( (v11 & 4) == 0 || v16 - 1 != (_DWORD)v91 )
        {
          if ( (v11 & 4) != 0 )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          }
          else
          {
            LOBYTE(v91) = 16;
            TcpTcbHeaderSend((KSPIN_LOCK *)v12, v91, 2u);
          }
          *v440 = 18;
          return 0;
        }
        v16 = *(_DWORD *)(v12 + 344);
      }
      if ( !v14 )
        goto LABEL_242;
      v95 = *(_DWORD *)(v12 + 612);
      if ( (v95 & 0x4000) != 0 && *((_BYTE *)v6 + 50) )
        *(_DWORD *)(v12 + 612) = v95 | 0x8000;
      v11 &= 0xFCu;
      v439 = 0;
      v437[0] = v11;
      if ( (v11 & 4) != 0 )
        goto LABEL_242;
      *(_DWORD *)(v12 + 116) |= 0x8000u;
      TcpTcbDelay(v12, *a5);
LABEL_241:
      v9.QuadPart = (LONGLONG)v438;
      v6 = v446;
LABEL_242:
      v93 = v444;
LABEL_243:
      if ( (*(_BYTE *)(v12 + 601) & 0x10) != 0 )
      {
        v96 = v6[1];
        if ( v96 )
        {
          if ( (int)(v16 - *(_DWORD *)(v12 + 552)) <= 0 )
          {
            *(_DWORD *)(v12 + 536) = _byteswap_ulong(*(_DWORD *)(v96 + 2));
            *(_DWORD *)(v12 + 540) = *(_DWORD *)(v9.QuadPart + 4);
          }
        }
      }
      if ( (v11 & 4) != 0 )
      {
        if ( v16 == *(_DWORD *)(v12 + 344) )
        {
          if ( dword_1C01DE0A4 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 610) & 0x200) != 0)
            && (dword_1C01E4FD4 & 0x2000) != 0 )
          {
            v97 = (*(_DWORD *)(v12 + 116) >> 4) & 1;
            v98 = 23;
            if ( v97 )
              v99 = 23;
            else
              v99 = *(_WORD *)(*(_QWORD *)(v12 + 16) + 24LL);
            v100 = v97 != 0;
            if ( !v97 )
              v98 = *(_WORD *)(*(_QWORD *)(v12 + 16) + 24LL);
            v101 = InetFormatSockAddrAtDispatchLevel(
                     *(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 24LL),
                     ((*(_DWORD *)(v12 + 116) >> 4) & 1) != 0,
                     1,
                     *(_QWORD *)(*(_QWORD *)(v12 + 24) + 16LL),
                     *(_DWORD *)(*(_QWORD *)(v12 + 24) + 8LL),
                     *(_WORD *)(v12 + 114));
            v496[0] = v12;
            v496[1] = 0LL;
            v102 = SOCKADDR_SIZE(v99);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v12 + 16),
              v100,
              **(_QWORD **)(v12 + 24),
              *(unsigned __int16 *)(v12 + 112));
            v103 = SOCKADDR_SIZE(v98);
            Template_pqbqbqq(
              v104,
              (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
              (unsigned int)v496,
              v12,
              v103,
              v105,
              v102,
              v101,
              0,
              0);
          }
          *(_DWORD *)(v12 + 116) |= 0x200u;
          v106 = *(_DWORD *)(v12 + 116);
          if ( (v106 & 0x1800000) != 0 )
          {
            if ( (v106 & 0x800000) != 0 )
              v108 = *(char **)(v12 + 376);
            else
              v108 = **(char ***)(v12 + 480);
            v109 = *v108;
            if ( (*v108 & 2) == 0 )
            {
              *((_DWORD *)v108 + 2) = -1073741299;
              *v108 = v109 | 2;
            }
          }
          else
          {
            if ( (*(_BYTE *)(v12 + 610) & 2) != 0 )
              v107 = TcpShutdownLoopbackTcb((PKSPIN_LOCK)v12);
            else
              v107 = TcpShutdownTcb((unsigned __int16 *)v12, -1073741299, 1LL);
            if ( v107 )
              TcpDereferenceTcb(v12);
          }
        }
        else if ( (*(_BYTE *)(v12 + 120) & 1) == 0 && (*(_DWORD *)(v12 + 612) & 0x400) == 0 )
        {
          TcpTryToStartSynOrRstValidation(v12, *(unsigned int *)v9.QuadPart, *(unsigned int *)(v9.QuadPart + 4));
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
        *v440 = 10;
        return 0;
      }
      if ( (v11 & 2) != 0 )
      {
        if ( v16 == *(_DWORD *)(v12 + 344) )
        {
          if ( dword_1C01DE0A4 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 610) & 0x200) != 0)
            && (dword_1C01E4FD4 & 0x2000) != 0 )
          {
            v110 = 23;
            v111 = (*(_DWORD *)(v12 + 116) >> 4) & 1;
            if ( v111 )
              v112 = 23;
            else
              v112 = *(_WORD *)(*(_QWORD *)(v12 + 16) + 24LL);
            v113 = v111 != 0;
            if ( !v111 )
              v110 = *(_WORD *)(*(_QWORD *)(v12 + 16) + 24LL);
            v114 = InetFormatSockAddrAtDispatchLevel(
                     *(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 24LL),
                     ((*(_DWORD *)(v12 + 116) >> 4) & 1) != 0,
                     1,
                     *(_QWORD *)(*(_QWORD *)(v12 + 24) + 16LL),
                     *(_DWORD *)(*(_QWORD *)(v12 + 24) + 8LL),
                     *(_WORD *)(v12 + 114));
            v491[0] = v12;
            v491[1] = 0LL;
            v115 = SOCKADDR_SIZE(v112);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v12 + 16),
              v113,
              **(_QWORD **)(v12 + 24),
              *(unsigned __int16 *)(v12 + 112));
            v116 = SOCKADDR_SIZE(v110);
            Template_pqbqbqq(
              *(_DWORD *)(v12 + 108),
              (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_SYN,
              (unsigned int)v491,
              v12,
              v116,
              v117,
              v115,
              v114,
              *(_DWORD *)(v12 + 108),
              0);
          }
          *(_DWORD *)(v12 + 116) |= 0x200u;
          TcpAbortTcbDelivery((_DWORD *)v12, -1073741299);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          TcpResetSend(
            v453,
            v452,
            *(_QWORD *)(v444 + 32),
            *(_QWORD *)(v444 + 24),
            *(_DWORD *)(v444 + 20),
            *(_BYTE *)(v444 + 16) & 1);
          *v440 = 11;
        }
        else
        {
          if ( (*(_BYTE *)(v12 + 120) & 1) == 0 )
            TcpTryToStartSynOrRstValidation(v12, *(unsigned int *)v9.QuadPart, *(unsigned int *)(v9.QuadPart + 4));
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          *v440 = 11;
        }
        return 0;
      }
      v118 = v11 & 0x10;
      if ( !v118 )
        goto LABEL_973;
      v70 = *(unsigned int *)(v12 + 132);
      v119 = 0x1C0000000uLL;
      if ( v13 != (_DWORD)v70 )
      {
        if ( !*(_QWORD *)(v12 + 280) && (TcpThFlags[*(int *)(v12 + 108)] & 3) == 0 )
        {
          v91 = 3000LL;
          if ( (unsigned int)(2 * (*(_DWORD *)(v12 + 528) >> 13)) > 0xBB8 )
            v91 = (unsigned int)(2 * (*(_DWORD *)(v12 + 528) >> 13));
          LODWORD(v119) = *(_DWORD *)(v9.QuadPart + 4) - *(_DWORD *)(v12 + 296);
          if ( (unsigned int)v119 >= (unsigned int)v91 )
            goto LABEL_973;
        }
        if ( (int)(v13 - v70) > 0 || (int)(v13 + 2 * *(_DWORD *)(v12 + 152) - *(_DWORD *)(v12 + 124)) < 0 )
        {
LABEL_973:
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TcpTcbReassemblyClearDsack)(
            v12,
            v91,
            v70,
            (LARGE_INTEGER)v9.QuadPart);
          if ( *(_DWORD *)(v12 + 108) == 3 && v118 )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
            TcpResetSend(
              v453,
              v10,
              *(_QWORD *)(v93 + 32),
              *(_QWORD *)(v93 + 24),
              *(_DWORD *)(v93 + 20),
              *(_BYTE *)(v93 + 16) & 1);
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          }
          goto LABEL_977;
        }
      }
      v120.QuadPart = *(unsigned int *)v9.QuadPart;
      v121 = *(_DWORD *)(v9.QuadPart + 4);
      if ( (*(_BYTE *)(v12 + 602) & 8) != 0 )
      {
        v122 = *(_DWORD *)(v12 + 572);
        *(_BYTE *)(v12 + 562) = 0;
        v119 = *(_QWORD *)(v12 + 56);
        v123 = v122 + v121;
        if ( v122 + v121 != *(_DWORD *)(v12 + 828) )
        {
          if ( !v123 )
            v123 = 1;
          *(_DWORD *)(v12 + 828) = v123;
          v124 = *(_DWORD *)(v12 + 808);
          if ( !v124 || v123 - v124 < 0 )
          {
            v125 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TcpGetAndWriteLockPartitionAtDpcLevel)(
                     v119,
                     &LockHandle,
                     1LL,
                     (LARGE_INTEGER)v9.QuadPart);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v125 + 24)) )
              RtlResumeTimerWheel(*(_QWORD *)(v125 + 24), v121);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v125 + 24), v12 + 792) )
              TcpPartitionUpdateNextExpirationTick(v125, *(unsigned int *)(v12 + 808));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
        }
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
        {
          v9 = v120;
          v126 = &TimerTable[51 * v120.QuadPart];
          v127 = *((_WORD *)v126 + 16);
          v128 = v127 ? v127 - 1 : 2;
          if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 610) & 0x200) != 0) )
          {
            v497[1] = 0LL;
            v497[0] = v12;
            Template_pqqqxxii(
              (_DWORD)TimerTable,
              51 * v120.LowPart + v128,
              (unsigned int)v497,
              v12,
              4,
              v122,
              v120.QuadPart,
              v126[3],
              v126[2],
              TimerTable[51 * v120.QuadPart + 5 + v128],
              TimerTable[51 * v120.QuadPart + 8 + v128]);
          }
        }
        if ( (*(_DWORD *)(v12 + 612) & 0x80u) == 0 )
        {
          v9 = *(LARGE_INTEGER *)(v12 + 24);
          v129 = *(_QWORD *)(v12 + 680);
          if ( !v9.QuadPart
            || !v129
            || (v119 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v9.QuadPart + 32) != (_DWORD)v119)
            || *(_DWORD *)(v129 + 24) != (_DWORD)v119 )
          {
            *(_DWORD *)(v12 + 116) |= 0x80000u;
            if ( (*(_DWORD *)(v12 + 116) & 0x2000000) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v12 + 104));
              v130 = qword_1C01E5298;
              v131 = v12 + 520;
              *(_DWORD *)(v12 + 116) |= 0x2000000u;
              v119 = (unsigned __int64)v130 + 64 * v120.QuadPart;
              *(_QWORD *)(v12 + 520) = 0LL;
              if ( *(_QWORD *)(v119 + 8) )
              {
                **(_QWORD **)(v119 + 16) = v131;
                v119 = (unsigned __int64)qword_1C01E5298 + 64 * v120.QuadPart;
              }
              else
              {
                *(_QWORD *)(v119 + 8) = v131;
              }
              v7 = *(_DWORD *)v119 == 0;
              *(_QWORD *)(v119 + 16) = v131;
              if ( v7 )
              {
                MicrosecondCount = TcpQueryMicrosecondCount(v120.LowPart, 0);
                TcpDeferExecution(MicrosecondCount / 0x3E8, v120.LowPart);
              }
            }
          }
        }
        v8 = v448;
      }
      else if ( (*(_DWORD *)(v12 + 612) & 0x400) != 0 )
      {
        TcpStopTimerTcbAndTraceInternal(v12, 4LL, 4LL);
      }
      *(_DWORD *)(v12 + 612) &= ~0x400u;
      if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 610) & 0x200) != 0) )
      {
        v133 = v439;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          v502[1] = 0LL;
          v502[0] = v12;
          Template_pqq(v119, (unsigned int)&TCP_DATA_TRANSFER_RECEIVE, (unsigned int)v502, v12, v439);
        }
      }
      else
      {
        v133 = v439;
      }
      if ( (*(_BYTE *)(v12 + 585) & 1) != 0 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v135 = *(_QWORD *)(*(_QWORD *)(v12 + 688) + 64LL);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v137 = MEMORY[0xFFFFF78000000008];
          v138 = &TimerTable[51 * LockArray_high];
          if ( MEMORY[0xFFFFF78000000008] != v138[3] )
          {
            v138[2] = TcpConvertPerformanceCounterToMicroseconds(
                        (__int64)&TimerTable[51 * LockArray_high],
                        MEMORY[0xFFFFF78000000008]);
            v138[3] = v137;
          }
          v136 = v138[2];
        }
        else
        {
          LODWORD(v136) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          LODWORD(v424) = v133;
          WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 29LL, &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, v12);
        }
        TcpBwManageTrackedData(v12, (unsigned int *)v135, v136);
        if ( (*(_BYTE *)(v12 + 585) & 1) != 0 )
          *(_DWORD *)(*(_QWORD *)(v135 + 32) + 4LL * *(unsigned __int8 *)(v135 + 17)) += v133;
      }
      v139 = v438;
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v141 = MEMORY[0xFFFFF78000000008];
        v142 = &TimerTable[51 * *v438];
        if ( MEMORY[0xFFFFF78000000008] != v142[3] )
        {
          v143 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v9 = PerformanceFrequency;
          v144 = v143;
          v145 = *((_WORD *)v142 + 16);
          v146 = (((1000000 * HIDWORD(v143.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + 1000000LL * v143.LowPart)
               / PerformanceFrequency.QuadPart
               + ((1000000 * HIDWORD(v143.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
          v147 = 2;
          if ( v145 )
            v147 = v145 - 1;
          if ( (__int64)(v142[v147 + 5] - v144.QuadPart) <= 0 )
            v142[v145 + 5] = v144.QuadPart;
          else
            v142[v145 + 5] = v142[v147 + 5];
          if ( (__int64)(v142[v147 + 11] - v146) <= 0 )
          {
            v142[v145 + 11] = v146;
          }
          else
          {
            v142[v145 + 11] = v142[v147 + 11];
            v146 = v142[v147 + 11];
          }
          v142[v145 + 8] = v9.QuadPart;
          v142[v145 + 14] = v141;
          v148 = *((_WORD *)v142 + 16) + 1;
          v142[2] = v146;
          v142[3] = v141;
          *((_WORD *)v142 + 16) = v148 % 3;
        }
        v140 = v142[2];
        v139 = v438;
      }
      else
      {
        LODWORD(v140) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v149 = *(_WORD *)(v12 + 584);
      if ( (v149 & 0x200) == 0 )
      {
        v9.QuadPart = *(unsigned __int8 *)(v12 + 601);
        LOBYTE(v9.LowPart) = (v9.LowPart & 2) != 0;
        if ( !LOBYTE(v9.LowPart) || (*(_BYTE *)(v12 + 604) & 0x20) != 0 )
        {
          v150 = *(_DWORD *)(v12 + 368);
          if ( ((unsigned int)v140 >= v150 || v150 - (unsigned int)v140 > 0x7FFFFFFF)
            && (unsigned int)(*(_DWORD *)(v12 + 108) - 4) <= 2 )
          {
            if ( TcpRcvWndGlobals )
            {
              v151 = *(_DWORD *)(v12 + 568);
              if ( (0xFFFF << *(_BYTE *)(v12 + 609)) - v151 >= *(_DWORD *)(v12 + 164) )
              {
                if ( (v149 & 0x40) == 0 || (v152 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 688) + 48LL) + 4LL)) == 0 )
                  v152 = *(_DWORD *)(v12 + 528);
                v153 = *(_DWORD *)(v12 + 364);
                v154 = v152 >> 3;
                if ( v153 && *(_DWORD *)(v12 + 344) - v153 > 0 )
                {
                  *(_QWORD *)(v12 + 364) = 0LL;
                  TcpBeginTcbRcvWndTuning(v12, (unsigned int)v140, v154);
                }
                else if ( (unsigned int)v154 < 0x3E8 )
                {
                  if ( (*(_BYTE *)(v12 + 123) & 1) == 0 && !LOBYTE(v9.LowPart) && (*(_DWORD *)(v12 + 612) & 1) != 0 )
                    TcpIncreaseRttRestrictedTcbRcvWnd(v12);
                }
                else
                {
                  *(_DWORD *)(v12 + 364) = *(_DWORD *)(v12 + 344) + ((unsigned int)(3 * v151) >> 2);
                  *(_DWORD *)(v12 + 368) = v154 + v140;
                }
              }
            }
          }
        }
      }
      v155 = *(_DWORD *)(v12 + 108);
      *((_QWORD *)&v156 + 1) = 4096LL;
      if ( v155 == 3 )
      {
        if ( (int)(v442 - *(_DWORD *)(v12 + 124)) <= 0 || (int)(v442 - *(_DWORD *)(v12 + 132)) > 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          TcpResetSend(
            v453,
            v452,
            *(_QWORD *)(v444 + 32),
            *(_QWORD *)(v444 + 24),
            *(_DWORD *)(v444 + 20),
            *(_BYTE *)(v444 + 16) & 1);
LABEL_977:
          *v440 = 8;
          return 0;
        }
        TcpDequeueTcbSend(v12, v442, v446[1], &v454, &v451, *v139, v139[1]);
        v158 = v445;
        v159 = *(_DWORD *)(v12 + 152);
        v160 = v445 <= v159;
        *(_DWORD *)(v12 + 148) = v445;
        if ( !v160 )
          v159 = v158;
        *(_DWORD *)(v12 + 140) = v16;
        v7 = (*(_BYTE *)(v12 + 584) & 0x10) == 0;
        *(_DWORD *)(v12 + 152) = v159;
        if ( !v7 )
        {
          v157 = *(unsigned int **)(*(_QWORD *)(v12 + 688) + 32LL);
          if ( *v157 > v158 )
            *v157 = v158;
        }
        if ( *(_QWORD *)(v12 + 280) )
        {
          *(_DWORD *)(v12 + 116) |= 0x10000u;
          TcpTcbDelay(v12, *v139);
        }
        if ( (*(_DWORD *)(v12 + 612) & 0x2000) != 0 )
          TcpTryToIncreaseBacklogTcbSend(v12, *v139);
        if ( dword_1C01DE0A4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 610) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
        {
          v503[1] = 0LL;
          v429 = *(_DWORD *)(v12 + 128);
          v503[0] = v12;
          Template_qqqp((_DWORD)v157, v158, (unsigned int)v503, 3, 4, v429, v12);
        }
        v161 = *(_DWORD *)(v12 + 612);
        *(_DWORD *)(v12 + 108) = 4;
        if ( (v161 & 0x4000) != 0 )
          *(_DWORD *)(v12 + 612) = v161 & 0xFFFE7FFF;
        if ( (*(_BYTE *)(v12 + 120) & 1) != 0 )
        {
          v162 = (unsigned __int64)*v139 << 7;
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 128LL) + v162 + 16);
          v163 = *(_QWORD *)(v12 + 16);
          if ( *(_BYTE *)(v163 + 162) )
          {
            v164 = *(_QWORD *)(v163 + 128);
            if ( (*(_DWORD *)(v12 + 612) & 0x4000) != 0 )
              ++*(_DWORD *)(v164 + v162 + 112);
            else
              ++*(_DWORD *)(v164 + v162 + 116);
          }
          if ( (*(_DWORD *)(v12 + 116) & 1) != 0 )
            TcpCreateAndConnectTcbComplete((unsigned int *)v12, 0);
          else
            TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)v12);
        }
        *((_QWORD *)&v156 + 1) = v454;
        if ( v454 != v451 )
        {
          do
          {
            v165 = *((_QWORD *)&v156 + 1);
            *((_QWORD *)&v156 + 1) = **((_QWORD **)&v156 + 1);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v165 + 60), 0xFFFFFFFF) == 1 )
            {
              **(_QWORD **)v8 = v165;
              *(_QWORD *)v8 = **(_QWORD **)v8;
            }
          }
          while ( *((volatile signed __int32 **)&v156 + 1) != v451 );
          v12 = v457;
        }
        **(_QWORD **)v8 = 0LL;
        if ( (*(_DWORD *)(v12 + 116) & 4) == 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          *v440 = 19;
          return 0;
        }
        goto LABEL_606;
      }
      v166 = v442;
      v167 = *(_DWORD *)(v12 + 124);
      v168 = v442 - v167;
      if ( (int)(v442 - v167) > 0 && (int)(v442 - *(_DWORD *)(v12 + 132)) <= 0 )
      {
        v58 = v437[0];
        if ( (*(_DWORD *)(v12 + 612) & 0x4000) != 0 && (v437[0] & 0x40) != 0 && (int)(v442 - *(_DWORD *)(v12 + 620)) > 0 )
        {
          TcpCcmNotifyEvent(v12, 6u, v168, v167, v424, 0);
          if ( dword_1C01DE0A4 == 1 )
          {
            if ( !TcpipTraceFiltersExist || (v169 = 512, (*(_WORD *)(v12 + 610) & 0x200) != 0) )
            {
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
              {
                v480[0] = v12;
                v480[1] = 0LL;
                Template_pqqqqqqq(
                  v169,
                  (unsigned int)&TCP_DATA_TRANSFER_ECN,
                  (unsigned int)v480,
                  v12,
                  *(_DWORD *)(v12 + 192),
                  *(_DWORD *)(v12 + 196),
                  *(_DWORD *)(v12 + 124),
                  *(_DWORD *)(v12 + 164),
                  v442,
                  0,
                  0);
              }
            }
          }
        }
        v170 = v446;
        TcpDequeueTcbSend(v12, v442, v446[1], &v454, &v451, *v438, v438[1]);
        v171 = v454;
        if ( v454 != v451 )
        {
          do
          {
            v172 = v171;
            v171 = *(volatile signed __int32 **)v171;
            if ( _InterlockedExchangeAdd(v172 + 15, 0xFFFFFFFF) == 1 )
            {
              **(_QWORD **)v8 = v172;
              *(_QWORD *)v8 = **(_QWORD **)v8;
            }
          }
          while ( v171 != v451 );
          v58 = v437[0];
        }
        v173 = v445;
        **(_QWORD **)v8 = 0LL;
        v174 = *(_DWORD *)(v12 + 152);
        *(_DWORD *)(v12 + 148) = v173;
        if ( v173 > v174 )
          v174 = v173;
        *(_DWORD *)(v12 + 140) = v16;
        v7 = (*(_BYTE *)(v12 + 584) & 0x10) == 0;
        *(_DWORD *)(v12 + 152) = v174;
        if ( !v7 )
        {
          v175 = *(unsigned int **)(*(_QWORD *)(v12 + 688) + 32LL);
          if ( *v175 > v173 )
            *v175 = v173;
        }
        if ( (*(_DWORD *)(v12 + 612) & 0x2000) != 0 )
        {
          v176 = 0;
          v177 = *v438;
          if ( SystemHasMemoryAvailable )
          {
            v178 = *(_BYTE *)(v12 + 598);
            if ( v178 )
            {
              v179 = *(_DWORD *)(v12 + 156);
              v180 = *(_DWORD *)(v12 + 148) & ~((v178 << 10) - 1);
              if ( *(_QWORD *)(v12 + 280) < (unsigned __int64)v179 >> 1 )
                goto LABEL_463;
              v181 = *(_DWORD *)(v12 + 192);
              v182 = v178 >> 2;
              if ( v181 < (unsigned int)v182 + v179
                && (v181 >= *(_DWORD *)(v12 + 196) || v181 < v179 - (unsigned int)v182) )
              {
                goto LABEL_463;
              }
              if ( v179 >= v180 )
                goto LABEL_463;
              *(_DWORD *)(v12 + 156) = v180;
              goto LABEL_457;
            }
            if ( *(_BYTE *)(v12 + 161) < 0xFu )
            {
              v183 = *(_DWORD *)(v12 + 148);
              while ( 1 )
              {
                v182 = *(unsigned __int8 *)(v12 + 161);
                v184 = (unsigned int)TcpBackLogRange[v182];
                if ( v183 < (unsigned int)v184 )
                  break;
                if ( *(_QWORD *)(v12 + 280) < v184 >> 1 )
                  break;
                v185 = TcpBackLogRange[v182];
                v186 = *(_DWORD *)(v12 + 192);
                if ( v186 < v185 + (v185 >> 2) && (v186 >= *(_DWORD *)(v12 + 196) || v186 < v185 - (v185 >> 2)) )
                  break;
                LOBYTE(v182) = v182 + 1;
                v176 = 1;
                *(_BYTE *)(v12 + 161) = v182;
                if ( (unsigned __int8)v182 >= 0xFu )
                  goto LABEL_457;
              }
              if ( v176 )
              {
LABEL_457:
                if ( dword_1C01DE0A4 == 1
                  && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 610) & 0x200) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
                {
                  v481[0] = v12;
                  v481[1] = 0LL;
                  v187 = TcpComputeBacklogTcbSend(v12, v182);
                  Template_qqqqq(
                    v188,
                    (unsigned int)&TCP_TCB_CHANGE_ISB,
                    (unsigned int)v481,
                    v187,
                    *(_DWORD *)(v12 + 192),
                    v189,
                    *(_DWORD *)(v12 + 280),
                    *(_DWORD *)(v12 + 196));
                }
                *(_DWORD *)(v12 + 116) |= 0x40000u;
                TcpTcbDelay(v12, v177);
              }
            }
          }
        }
LABEL_463:
        if ( (*(_BYTE *)(v12 + 601) & 4) != 0 && v170[2] )
        {
          v190 = v170 + 1;
          v166 = v442;
          TcpEnqueueTcbSack(v12, v442, v190);
        }
        else
        {
          v166 = v442;
        }
        if ( !TcpTcbProcessCarefulCumulativeAcknowledgement(v12, v166, v167, v439) )
          return 0;
        goto LABEL_525;
      }
      if ( (int)(v442 - *(_DWORD *)(v12 + 132)) > 0 )
      {
        if ( v155 == 6 && (*(_WORD *)(v12 + 122) & 0x1000) == 0 )
          TcpStartTimerTcbAndTraceInternal(v12, 0, 1000 * *(_DWORD *)(*(_QWORD *)(v12 + 16) + 180LL), v139[1], *v139, 0);
        BYTE8(v156) = 16;
        TcpTcbHeaderSend((KSPIN_LOCK *)v12, *((__int64 *)&v156 + 1), 2u);
        goto LABEL_977;
      }
      if ( v155 == 6 )
      {
        if ( (*(_WORD *)(v12 + 122) & 0x1000) == 0 )
          TcpStartTimerTcbAndTraceInternal(v12, 0, 1000 * *(_DWORD *)(*(_QWORD *)(v12 + 16) + 180LL), v139[1], *v139, 0);
        goto LABEL_544;
      }
      if ( v442 != v167 )
      {
        if ( (*(_BYTE *)(v12 + 601) & 4) != 0 && v446[2] )
          TcpEnqueueTcbSack(v12, v442, v446 + 1);
        if ( (*(_DWORD *)(v12 + 116) & 0x8000000) == 0 )
        {
          *(_BYTE *)(v12 + 160) = 0;
          *(_WORD *)(v12 + 120) &= ~0x80u;
        }
        goto LABEL_544;
      }
      if ( (*(_BYTE *)(v12 + 601) & 4) != 0 && v446[2] )
        TcpEnqueueTcbSack(v12, v442, v446 + 1);
      v191 = v445;
      if ( !v439 )
      {
        if ( v445 )
        {
          if ( v445 == *(_DWORD *)(v12 + 148) )
          {
            v9.QuadPart = *(unsigned int *)(v12 + 124);
            if ( (signed __int32)(v9.LowPart - *(_DWORD *)(v12 + 132)) < 0 )
            {
              v7 = (*(_BYTE *)(v12 + 160))++ == 0xFF;
              v192 = *(_BYTE *)(v12 + 160);
              if ( v7 )
                v192 = 4;
              *(_WORD *)(v12 + 120) |= 0x80u;
              ++*(_DWORD *)(v12 + 772);
              *(_BYTE *)(v12 + 160) = v192;
              if ( (*(_DWORD *)(v12 + 612) & 0x4000) != 0
                && (v437[0] & 0x40) != 0
                && (int)(v166 - *(_DWORD *)(v12 + 620)) > 0 )
              {
                TcpCcmNotifyEvent(v12, 6u, v166 - v9.LowPart, v9.LowPart, v424, 0);
                if ( dword_1C01DE0A4 == 1 )
                {
                  if ( !TcpipTraceFiltersExist || (v193 = 512, (*(_WORD *)(v12 + 610) & 0x200) != 0) )
                  {
                    if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
                    {
                      v482[0] = v12;
                      v482[1] = 0LL;
                      Template_pqqqqqqq(
                        v193,
                        (unsigned int)&TCP_DATA_TRANSFER_ECN,
                        (unsigned int)v482,
                        v12,
                        *(_DWORD *)(v12 + 192),
                        *(_DWORD *)(v12 + 196),
                        *(_DWORD *)(v12 + 124),
                        *(_DWORD *)(v12 + 164),
                        v166,
                        0,
                        0);
                    }
                  }
                }
              }
              TcpTcbProcessDuplicateAcknowledgement((PKSPIN_LOCK)v12);
              return 0;
            }
          }
        }
      }
      if ( (*(_DWORD *)(v12 + 116) & 0x8000000) == 0 )
      {
        *(_BYTE *)(v12 + 160) = 0;
        *(_WORD *)(v12 + 120) &= ~0x80u;
      }
      *((_QWORD *)&v156 + 1) = *(unsigned __int16 *)(v12 + 120);
      if ( (WORD4(v156) & 0x600) != 0 )
        TcpTerminateSpuriousRtoDetection(v12, (DWORD2(v156) >> 9) & 3);
      v58 = v437[0];
      if ( (*(_DWORD *)(v12 + 612) & 0x4000) != 0 && (v437[0] & 0x40) != 0 && (int)(v166 - *(_DWORD *)(v12 + 620)) > 0 )
      {
        TcpCcmNotifyEvent(v12, 6u, v166 - *(_DWORD *)(v12 + 124), *(_DWORD *)(v12 + 124), v424, 0);
        if ( dword_1C01DE0A4 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v194 = 512, (*(_WORD *)(v12 + 610) & 0x200) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
            {
              v483[0] = v12;
              v483[1] = 0LL;
              Template_pqqqqqqq(
                v194,
                (unsigned int)&TCP_DATA_TRANSFER_ECN,
                (unsigned int)v483,
                v12,
                *(_DWORD *)(v12 + 192),
                *(_DWORD *)(v12 + 196),
                *(_DWORD *)(v12 + 124),
                *(_DWORD *)(v12 + 164),
                v166,
                0,
                0);
            }
          }
        }
      }
      v195 = *(_DWORD *)(v12 + 140);
      if ( (int)(v16 - v195) <= 0 )
      {
        if ( v16 != v195 )
          goto LABEL_514;
        v196 = *(_DWORD *)(v12 + 148);
        if ( v191 != v196 )
        {
          v197 = v191 > v196;
          *(_DWORD *)(v12 + 140) = v195 - 1;
          if ( v191 > v196 )
            goto LABEL_516;
LABEL_521:
          if ( (*(_DWORD *)(v12 + 612) & 0x2000) != 0 )
          {
            if ( !v197 )
              goto LABEL_545;
            TcpTryToIncreaseBacklogTcbSend(v12, *v438);
          }
          if ( !v197 )
            goto LABEL_545;
LABEL_525:
          if ( !*(_QWORD *)(v12 + 280) && (TcpThFlags[*(int *)(v12 + 108)] & 3) == 0 )
            goto LABEL_545;
          if ( !*(_DWORD *)(v12 + 148) )
          {
            if ( (*(_BYTE *)(v12 + 120) & 0x20) != 0 )
              TcpContinueProbeTcbSend(v12);
            else
              TcpBeginProbeTcbSend(v12, *((_QWORD *)&v156 + 1), v168);
            goto LABEL_545;
          }
          if ( (*(_BYTE *)(v12 + 120) & 0x20) != 0 )
            TcpEndProbeTcbSend(v12);
          *(_DWORD *)(v12 + 116) |= 0x10000u;
          v200 = *v438;
          if ( (*(_DWORD *)(v12 + 116) & 0x2000000) != 0 )
          {
LABEL_545:
            if ( (*(_BYTE *)(v12 + 120) & 4) == 0 )
              goto LABEL_607;
            LODWORD(v203) = *(_DWORD *)(v12 + 132);
            if ( v166 != (_DWORD)v203 )
              goto LABEL_607;
            if ( (*(_DWORD *)(v12 + 612) & 0x80u) != 0 )
            {
LABEL_559:
              *(_DWORD *)(v12 + 612) &= ~0x800u;
              v207 = *(_DWORD *)(v12 + 108);
              switch ( v207 )
              {
                case 5:
                  if ( dword_1C01DE0A4 == 1 )
                  {
                    if ( !TcpipTraceFiltersExist || (LODWORD(v203) = 512, (*(_WORD *)(v12 + 610) & 0x200) != 0) )
                    {
                      if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
                      {
                        v484[1] = 0LL;
                        v430 = *(_DWORD *)(v12 + 128);
                        v484[0] = v12;
                        Template_qqqp(v203, DWORD2(v156), (unsigned int)v484, 5, 6, v430, v12);
                      }
                    }
                  }
                  *(_DWORD *)(v12 + 116) &= ~0x10000u;
                  v208 = *(_DWORD *)(v12 + 612);
                  *(_DWORD *)(v12 + 108) = 6;
                  if ( (v208 & 2) != 0 )
                  {
                    v218 = *(_WORD *)(v12 + 120);
                    if ( (v218 & 0x20) != 0 )
                      *(_WORD *)(v12 + 120) = v218 & 0xFFDF;
                  }
                  else
                  {
                    if ( (*(_BYTE *)(v12 + 120) & 0x20) != 0 )
                      TcpEndProbeTcbSend(v12);
                    v209 = HIDWORD(KeGetPcr()[1].LockArray);
                    if ( (TcpStartedModules & 0x100) != 0 )
                    {
                      v211 = &TimerTable[51 * v209];
                      v212 = MEMORY[0xFFFFF78000000008];
                      if ( MEMORY[0xFFFFF78000000008] != v211[3] )
                      {
                        v211[2] = TcpConvertPerformanceCounterToMicroseconds(
                                    (__int64)&TimerTable[51 * v209],
                                    MEMORY[0xFFFFF78000000008]);
                        v211[3] = v212;
                      }
                      v210 = v211[2];
                    }
                    else
                    {
                      v210 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                    }
                    v213 = *(_QWORD *)(v12 + 56);
                    *((_QWORD *)&v156 + 1) = (v210 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                    v214 = 1000 * *(_DWORD *)(*(_QWORD *)(v12 + 16) + 180LL);
                    v215 = v210 / 0x3E8;
                    LODWORD(v156) = v214 + v215;
                    if ( v214 + (_DWORD)v215 != *(_DWORD *)(v12 + 812) )
                    {
                      if ( !(_DWORD)v156 )
                        LODWORD(v156) = 1;
                      *(_DWORD *)(v12 + 812) = v156;
                      *((_QWORD *)&v156 + 1) = *(unsigned int *)(v12 + 808);
                      if ( !DWORD2(v156) || (int)v156 - DWORD2(v156) < 0 )
                      {
                        v216 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TcpGetAndWriteLockPartitionAtDpcLevel)(
                                 v213,
                                 &v475,
                                 v168,
                                 (LARGE_INTEGER)v9.QuadPart);
                        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v216 + 24)) )
                          RtlResumeTimerWheel(*(_QWORD *)(v216 + 24), (unsigned int)v215);
                        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v216 + 24), v12 + 792) )
                          TcpPartitionUpdateNextExpirationTick(v216, *(unsigned int *)(v12 + 808));
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v475);
                      }
                    }
                    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                    {
                      v217 = 51LL * v209;
                      *((_QWORD *)&v156 + 1) = LOWORD(TimerTable[v217 + 4]);
                      if ( WORD4(v156) )
                        --WORD4(v156);
                      else
                        *((_QWORD *)&v156 + 1) = 2LL;
                      if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 610) & 0x200) != 0) )
                      {
                        v485[1] = 0LL;
                        v485[0] = v12;
                        Template_pqqqxxii(
                          51 * v209,
                          51 * v209 + WORD4(v156),
                          (unsigned int)v485,
                          v12,
                          0,
                          v214,
                          v209,
                          TimerTable[v217 + 3],
                          TimerTable[v217 + 2],
                          TimerTable[51 * v209 + 5 + WORD4(v156)],
                          TimerTable[51 * v209 + 8 + WORD4(v156)]);
                      }
                    }
                  }
                  v219 = *(_QWORD *)(v12 + 504);
                  *(_QWORD *)(v12 + 504) = 0LL;
                  *(_DWORD *)(v219 + 20) = 0;
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v219 + 16), 0xFFFFFFFF) == 1 )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
                    if ( dword_1C01DE0A4 == 1
                      && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 610) & 0x200) != 0)
                      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
                    {
                      v220 = 23;
                      v221 = (*(_DWORD *)(v12 + 116) >> 4) & 1;
                      if ( v221 )
                        v222 = 23;
                      else
                        v222 = *(_WORD *)(*(_QWORD *)(v12 + 16) + 24LL);
                      v223 = v221 != 0;
                      if ( !v221 )
                        v220 = *(_WORD *)(*(_QWORD *)(v12 + 16) + 24LL);
                      v224 = InetFormatSockAddrAtDispatchLevel(
                               *(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 24LL),
                               ((*(_DWORD *)(v12 + 116) >> 4) & 1) != 0,
                               1,
                               *(_QWORD *)(*(_QWORD *)(v12 + 24) + 16LL),
                               *(_DWORD *)(*(_QWORD *)(v12 + 24) + 8LL),
                               *(_WORD *)(v12 + 114));
                      v486[0] = v12;
                      v486[1] = 0LL;
                      v225 = SOCKADDR_SIZE(v222);
                      InetFormatLocalSockAddrAtDispatchLevel(
                        *(_QWORD *)(v12 + 16),
                        v223,
                        **(_QWORD **)(v12 + 24),
                        *(unsigned __int16 *)(v12 + 112));
                      v226 = SOCKADDR_SIZE(v220);
                      Template_qbqbqqqp(
                        v228,
                        (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
                        (unsigned int)v486,
                        v226,
                        v227,
                        v225,
                        v224,
                        0,
                        0,
                        0,
                        v12);
                    }
                    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v219)(
                      *(_QWORD *)(v219 + 8),
                      *(unsigned int *)(v219 + 20),
                      *(_QWORD *)(v219 + 24));
                    FsbFree(v219);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v12);
                  }
                  if ( (*(_DWORD *)(v12 + 116) & 4) != 0 )
                  {
LABEL_606:
                    v58 = v437[0];
                    goto LABEL_607;
                  }
                  break;
                case 8:
                  *(_DWORD *)(v12 + 116) &= ~0x10000u;
                  TcpCreateTimeWaitTcb(v12, SDWORD2(v156));
                  TcpDisconnectTcbComplete((PKSPIN_LOCK)v12);
                  break;
                case 9:
                  v230 = *(__int64 **)(v12 + 24);
                  v231 = *(_WORD *)(v12 + 114);
                  v232 = *(_WORD *)(v12 + 112);
                  v460 = 10;
                  v233 = *((_DWORD *)v230 + 2);
                  v234 = v230[2];
                  v235 = *v230;
                  v236 = *(_QWORD *)(v12 + 16);
                  v461 = 1;
                  Argument2[0] = *(_WORD *)(v236 + 24);
                  v237 = *(__int64 **)(v235 + 16);
                  v462 = *v237;
                  v463 = v234;
                  v464 = v232;
                  v465 = v231;
                  LODWORD(v236) = *((_DWORD *)v237 + 2);
                  v467 = v233;
                  v238 = *(_QWORD *)(v235 + 8);
                  v466 = v236;
                  v468 = *(_DWORD *)(v238 + 8);
                  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
                  if ( dword_1C01DE0A4 == 1 )
                  {
                    if ( !TcpipTraceFiltersExist || (v240 = 512, (*(_WORD *)(v12 + 610) & 0x200) != 0) )
                    {
                      if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
                      {
                        v241 = *(_DWORD *)(v12 + 108);
                        v487[1] = 0LL;
                        v431 = *(_DWORD *)(v12 + 128);
                        v487[0] = v12;
                        Template_qqqp(v240, v239, (unsigned int)v487, v241, 0, v431, v12);
                      }
                    }
                  }
                  v242 = PartitionMask;
                  v243 = *(_QWORD *)(v12 + 80);
                  v244 = PartitionMask;
                  *(_DWORD *)(v12 + 116) &= ~4u;
                  *(_DWORD *)(v12 + 108) = 0;
                  v245 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v243 & v244));
                  v246 = (PKSPIN_LOCK)*v245;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v245)->Flags, &v470);
                  v247 = 0;
                  if ( *((int *)v246 + 2) >= 0 )
                  {
                    v248 = v246 + 8;
                    do
                    {
                      while ( *v248 )
                        ;
                      ++v247;
                      v248 += 16;
                    }
                    while ( v247 <= *((_DWORD *)v246 + 2) );
                  }
                  if ( v242 != PartitionMask )
                  {
                    do
                    {
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v470);
                      v249 = PartitionMask;
                      v245 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                       + 152 * (unsigned __int16)(v243 & PartitionMask));
                      RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v245, &v470);
                    }
                    while ( v249 != PartitionMask );
                  }
                  RtlRemoveEntryHashTable(v245[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v12 + 64), 0LL);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v470);
                  v250 = PartitionMask;
                  v251 = *(_QWORD *)(v12 + 56);
                  v252 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                   + 152 * (unsigned __int16)(v251 & PartitionMask));
                  v253 = (PKSPIN_LOCK)*v252;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v252)->Flags, &v471);
                  v254 = 0;
                  if ( *((int *)v253 + 2) >= 0 )
                  {
                    v255 = v253 + 8;
                    do
                    {
                      while ( *v255 )
                        ;
                      ++v254;
                      v255 += 16;
                    }
                    while ( v254 <= *((_DWORD *)v253 + 2) );
                  }
                  if ( v250 != PartitionMask )
                  {
                    do
                    {
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v471);
                      v256 = PartitionMask;
                      v252 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                       + 152 * (unsigned __int16)(v251 & PartitionMask));
                      RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v252, &v471);
                    }
                    while ( v256 != PartitionMask );
                  }
                  *(_DWORD *)(v12 + 116) &= ~4u;
                  RtlRemoveEntryHashTable(v252[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v12 + 40), 0LL);
                  v257 = *(_DWORD *)(v12 + 612);
                  if ( (v257 & 0x20) != 0 )
                  {
                    v258 = (*(_WORD *)(v12 + 122) >> 1) & 0x1F;
                    if ( v258 == 1 || (v259 = 0, (unsigned __int16)(v258 - 12) <= 1u) )
                      v259 = 1;
                    TcpDropSynRcvdFromPartition(v252, ((unsigned __int8)v257 >> 6) & 1, v259);
                  }
                  v260 = *(_QWORD *)(v12 + 664);
                  if ( v260 )
                  {
                    if ( (*(_DWORD *)(v260 + 32) & 4) != 0 )
                      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v260 + 320) + 24LL)
                                                                      + 36LL));
                    if ( (unsigned int)AleNotifyEndpointDeactivate(v260, v12, 3) != 259 )
                    {
                      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v260, &v474);
                      while ( *(_DWORD *)(v260 + 8) )
                        ;
                      v448 = (volatile signed __int32 *)(v260 + 104);
                      do
                      {
                        v261 = *v448;
                        if ( (*v448 & 1) == 0 )
                          goto LABEL_655;
                      }
                      while ( v261 != _InterlockedCompareExchange(v448, v261 & 0xFFFFFFFE, v261) );
                      if ( (v261 & 0xFFFFFFFC) == 0 )
                        (*((void (__fastcall **)(_QWORD))v448 + 2))(*((_QWORD *)v448 + 1));
LABEL_655:
                      KeReleaseInStackQueuedSpinLock(&v474);
                    }
                  }
                  v262 = TcpCompartmentSet;
                  v263 = **(_DWORD **)(v12 + 744);
                  if ( v263 == 1 )
                  {
                    CompartmentUnderLock = TcpCompartmentSet[41];
                  }
                  else
                  {
                    RtlAcquireScalableReadLock(TcpCompartmentSet);
                    CompartmentUnderLock = InetGetCompartmentUnderLock(v262, v263, 0LL);
                    RtlReleaseScalableReadLock(v262, v456[1], v443);
                  }
                  v265 = __ROR2__(*(_WORD *)(v12 + 112), 8);
                  v266 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 156LL);
                  v267 = __ROR2__(v266, 8);
                  if ( v267 && v265 >= v267 && v265 <= (unsigned __int16)(v267 + HIWORD(v266) - 1) )
                  {
                    INETADDR_SETSOCKADDR(
                      *(_WORD *)(*(_QWORD *)(v12 + 16) + 24LL),
                      (__int64)v479,
                      *(__int128 **)(*(_QWORD *)(v12 + 24) + 16LL),
                      0,
                      *(_WORD *)(v12 + 114));
                    INETADDR_SETSOCKADDR(
                      *(_WORD *)(*(_QWORD *)(v12 + 16) + 24LL),
                      (__int64)v478,
                      **(__int128 ***)(**(_QWORD **)(v12 + 24) + 16LL),
                      0,
                      *(_WORD *)(v12 + 112));
                    ConnectionTuple = TcpFindConnectionTuple(v252, v477, *(_QWORD *)(v12 + 56));
                    v269 = KfRaiseIrql(2u);
                    if ( dword_1C01DE0A4 == 1
                      && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 610) & 0x200) != 0)
                      && (dword_1C01E4FD8 & 0x20) != 0 )
                    {
                      v270 = *(_WORD *)(ConnectionTuple + 52);
                      v488[0] = v12;
                      v488[1] = 0LL;
                      SOCKADDR_SIZE(v270);
                      v272 = SOCKADDR_SIZE(*v271);
                      Template_pqbqbqq(
                        v273,
                        (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
                        (unsigned int)v488,
                        v12,
                        v272,
                        v276,
                        v274,
                        v275,
                        0,
                        0);
                    }
                    KeLowerIrql(v269);
                    RtlRemoveEntryHashTable(v252[1] + 4, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple, 0LL);
                    v277 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
                    if ( (unsigned int)v277 >= *(_DWORD *)TcpConnectionTuplePool )
                      v277 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
                    v278 = *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v277);
                    if ( !*(_BYTE *)(v278 + 112) )
                      PplpLazyInitializeLookasideList(
                        (__int64)TcpConnectionTuplePool,
                        *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v277));
                    ++*(_DWORD *)(v278 + 28);
                    if ( ExQueryDepthSList((PSLIST_HEADER)v278) < *(_WORD *)(v278 + 16) )
                    {
                      ExpInterlockedPushEntrySList((PSLIST_HEADER)v278, (PSLIST_ENTRY)ConnectionTuple);
                    }
                    else
                    {
                      ++*(_DWORD *)(v278 + 32);
                      (*(void (__fastcall **)(__int64, __int64))(v278 + 56))(ConnectionTuple, v278);
                    }
                  }
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v471);
                  v279 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
                  --*(_DWORD *)(v279 + *(_QWORD *)(*(_QWORD *)(v12 + 16) + 128LL) + 52);
                  v280 = *(_QWORD *)(v12 + 504);
                  *(_QWORD *)(v12 + 504) = 0LL;
                  *(_DWORD *)(v280 + 20) = 0;
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v280 + 16), 0xFFFFFFFF) == 1 )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
                    if ( dword_1C01DE0A4 == 1
                      && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 610) & 0x200) != 0)
                      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
                    {
                      v281 = 23;
                      v282 = (*(_DWORD *)(v12 + 116) >> 4) & 1;
                      if ( v282 )
                        v283 = 23;
                      else
                        v283 = *(_WORD *)(*(_QWORD *)(v12 + 16) + 24LL);
                      v284 = v282 != 0;
                      if ( !v282 )
                        v281 = *(_WORD *)(*(_QWORD *)(v12 + 16) + 24LL);
                      v285 = InetFormatSockAddrAtDispatchLevel(
                               *(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 24LL),
                               ((*(_DWORD *)(v12 + 116) >> 4) & 1) != 0,
                               1,
                               *(_QWORD *)(*(_QWORD *)(v12 + 24) + 16LL),
                               *(_DWORD *)(*(_QWORD *)(v12 + 24) + 8LL),
                               *(_WORD *)(v12 + 114));
                      v489[0] = v12;
                      v489[1] = 0LL;
                      v286 = SOCKADDR_SIZE(v283);
                      InetFormatLocalSockAddrAtDispatchLevel(
                        *(_QWORD *)(v12 + 16),
                        v284,
                        **(_QWORD **)(v12 + 24),
                        *(unsigned __int16 *)(v12 + 112));
                      v287 = SOCKADDR_SIZE(v281);
                      Template_qbqbqqqp(
                        v289,
                        (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
                        (unsigned int)v489,
                        v287,
                        v288,
                        v286,
                        v285,
                        0,
                        0,
                        0,
                        v12);
                    }
                    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v280)(
                      *(_QWORD *)(v280 + 8),
                      *(unsigned int *)(v280 + 20),
                      *(_QWORD *)(v280 + 24));
                    FsbFree(v280);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v12);
                  }
                  break;
                default:
LABEL_607:
                  if ( (v58 & 0x20) != 0 && *(char *)(v12 + 601) >= 0 )
                  {
                    *((_QWORD *)&v156 + 1) = *(unsigned __int16 *)(v12 + 120);
                    if ( (BYTE8(v156) & 1) == 0 && (unsigned int)(*(_DWORD *)(v12 + 108) - 4) <= 2 )
                    {
                      v229 = *((_DWORD *)v446 + 8)
                           - (*(_BYTE *)(v12 + 602) & 1)
                           + (unsigned __int16)__ROR2__(*(_WORD *)(v453 + 18), 8);
                      if ( (WORD4(v156) & 0x100) != 0 )
                      {
                        if ( v229 - *(_DWORD *)(v12 + 352) > 0 )
                        {
                          if ( (*(_BYTE *)(v12 + 602) & 2) != 0 )
                          {
                            *(_DWORD *)(v12 + 352) = v229;
                          }
                          else if ( (*(_DWORD *)(v12 + 116) & 0x10000000) == 0 )
                          {
                            *(_DWORD *)(v12 + 352) = v229;
                            *(_DWORD *)(v12 + 348) = v229 - 1;
                          }
                        }
                      }
                      else
                      {
                        v291 = *(_DWORD *)(v12 + 344) + TcpExpectedReceiveNext(v12);
                        if ( v229 - v291 > 0 )
                        {
                          v292 = v12 + 376;
                          if ( (v290 & 0x10) == 0 )
                            v292 = *(_QWORD *)(v12 + 480);
                          if ( !v292 && !TcpAllocateUrgentTcbDelivery(v12) )
                          {
                            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
                            *v440 = 24;
                            return 0;
                          }
                          *(_WORD *)(v12 + 120) |= 0x100u;
                          v7 = (*(_BYTE *)(v12 + 602) & 2) == 0;
                          *(_DWORD *)(v12 + 352) = v229;
                          if ( v7 )
                            *(_DWORD *)(v12 + 348) = v229 - 1;
                          else
                            *(_DWORD *)(v12 + 348) = v291;
                          if ( v291 == *(_DWORD *)(v12 + 348) )
                          {
                            *(_DWORD *)(v12 + 116) |= 0x10000000u;
                            TcpSwitchTcbInput(v12);
                          }
                          TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)v12);
                          if ( (*(_DWORD *)(v12 + 116) & 4) == 0 )
                          {
                            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
                            *v440 = 25;
                            return 0;
                          }
                        }
                      }
                    }
                  }
                  v57 = v439;
                  if ( !v439 )
                  {
                    if ( (*(_BYTE *)(v12 + 120) & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(v12 + 704) + 48LL) > v439 )
                    {
                      BYTE8(v156) = 16;
                      TcpTcbHeaderSend((KSPIN_LOCK *)v12, *((__int64 *)&v156 + 1), 2u);
                      return 0;
                    }
                    goto LABEL_29;
                  }
                  if ( (*(_BYTE *)(v12 + 120) & 0x10) != 0 )
                  {
                    v293 = *(_QWORD *)(v444 + 8);
                    if ( v293 )
                      v294 = *(_DWORD *)(*(_QWORD *)(v293 + 8) + 24LL);
                    else
                      v294 = 0;
                    v295 = *(_QWORD *)(v12 + 704);
                    v296 = *(_QWORD *)(v295 + 8);
                    if ( v296 )
                    {
                      if ( (v297 = v294 + v16,
                            v298 = *(_DWORD *)(v296 + 20) + *(_DWORD *)(v296 + 24),
                            (*(_BYTE *)(v296 + 16) & 1) != 0)
                        && v297 - v298 > 0
                        || (v58 & 1) != 0 && v297 - v298 < 0 )
                      {
                        TcpTcbReassemblyEmptyList(v12);
                        if ( dword_1C01DE0A4 == 1 )
                        {
                          if ( !TcpipTraceFiltersExist || (v300 = 512LL, (*(_WORD *)(v12 + 610) & 0x200) != 0) )
                          {
                            if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
                            {
                              v490 = v12;
                              LODWORD(v424) = *(_DWORD *)(v12 + 124);
                              Template_pqqzq(
                                v300,
                                &TCP_FLUSH_REASSEMBLY,
                                &v490,
                                v12,
                                v424,
                                0,
                                L"Reassembly conflict",
                                0);
                            }
                          }
                        }
                        TcpTcbReassemblyClearDsack(v12, v299, v301, v302);
                        LOBYTE(v303) = 16;
                        TcpTcbHeaderSend((KSPIN_LOCK *)v12, v303, 2u);
                        *v440 = 21;
                        return 0;
                      }
                    }
                    v447 = *(_DWORD *)(v295 + 24);
                  }
                  v304 = *(_QWORD **)(v12 + 480);
                  if ( v304 )
                    v59 = v304[4] + v304[9] + v304[10] - v304[11];
                  else
                    v59 = 0LL;
                  v60 = v59
                      + *(_DWORD *)(v12 + 344)
                      + *(_DWORD *)(v12 + 408)
                      + *(_DWORD *)(v12 + 448)
                      + *(_DWORD *)(v12 + 456)
                      - *(_DWORD *)(v12 + 464);
                  goto LABEL_722;
              }
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
              *v440 = 20;
              return 0;
            }
            v9 = *(LARGE_INTEGER *)(v12 + 24);
            v168 = *(_QWORD *)(v12 + 680);
            *(_DWORD *)(v12 + 144) = v203;
            if ( v9.QuadPart && v168 )
            {
              v156 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
              v203 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
              if ( *(_DWORD *)(v9.QuadPart + 32) == (_DWORD)v203 && *(_DWORD *)(v168 + 24) == (_DWORD)v203 )
              {
LABEL_558:
                v58 = v437[0];
                goto LABEL_559;
              }
              v58 = v437[0];
            }
            *(_DWORD *)(v12 + 116) |= 0x80000u;
            LODWORD(v203) = (_DWORD)v438;
            v168 = *v438;
            if ( (*(_DWORD *)(v12 + 116) & 0x2000000) != 0 )
              goto LABEL_559;
            _InterlockedIncrement((volatile signed __int32 *)(v12 + 104));
            v204 = (char *)qword_1C01E5298;
            v205 = v12 + 520;
            *(_DWORD *)(v12 + 116) |= 0x2000000u;
            v206 = (unsigned __int64)(unsigned int)v168 << 6;
            *(_QWORD *)(v12 + 520) = 0LL;
            if ( *(_QWORD *)&v204[v206 + 8] )
            {
              **(_QWORD **)&v204[v206 + 16] = v205;
              v204 = (char *)qword_1C01E5298;
            }
            else
            {
              *(_QWORD *)&v204[v206 + 8] = v205;
            }
            *(_QWORD *)&v204[v206 + 16] = v205;
            TcpScheduleFlushDelay(v168);
            goto LABEL_558;
          }
          _InterlockedIncrement((volatile signed __int32 *)(v12 + 104));
          *(_QWORD *)&v156 = qword_1C01E5298;
          *((_QWORD *)&v156 + 1) = v12 + 520;
          *(_DWORD *)(v12 + 116) |= 0x2000000u;
          v168 = (unsigned __int64)v200 << 6;
          *(_QWORD *)(v12 + 520) = 0LL;
          v201 = (char *)(v156 + v168);
          if ( *(_QWORD *)(v156 + v168 + 8) )
          {
            **((_QWORD **)v201 + 2) = *((_QWORD *)&v156 + 1);
            v201 = (char *)qword_1C01E5298 + v168;
          }
          else
          {
            *((_QWORD *)v201 + 1) = *((_QWORD *)&v156 + 1);
          }
          v7 = *(_DWORD *)v201 == 0;
          *((_QWORD *)v201 + 2) = *((_QWORD *)&v156 + 1);
          if ( v7 )
          {
            v202 = TcpQueryMicrosecondCount(v200, 0);
            TcpDeferExecution(v202 / 0x3E8, v200);
            v58 = v437[0];
            goto LABEL_545;
          }
LABEL_544:
          v58 = v437[0];
          goto LABEL_545;
        }
        if ( v191 )
        {
LABEL_514:
          v197 = 0;
          goto LABEL_521;
        }
      }
      v197 = 1;
LABEL_516:
      v198 = *(_DWORD *)(v12 + 152);
      *(_DWORD *)(v12 + 148) = v191;
      if ( v191 > v198 )
        v198 = v191;
      *(_DWORD *)(v12 + 140) = v16;
      v7 = (*(_BYTE *)(v12 + 584) & 0x10) == 0;
      *(_DWORD *)(v12 + 152) = v198;
      if ( !v7 )
      {
        v199 = *(unsigned int **)(*(_QWORD *)(v12 + 688) + 32LL);
        if ( *v199 > v191 )
          *v199 = v191;
      }
      goto LABEL_521;
    }
    v75 = *(_QWORD *)(v12 + 480);
    if ( v75 )
      v76 = *(_QWORD *)(v75 + 32) + *(_QWORD *)(v75 + 72) + *(_QWORD *)(v75 + 80) - *(_QWORD *)(v75 + 88);
    else
      LODWORD(v76) = 0;
    v77 = *(_DWORD *)(v12 + 344)
        + v76
        + *(_DWORD *)(v12 + 408)
        + *(_DWORD *)(v12 + 448)
        + *(_DWORD *)(v12 + 456)
        - *(_DWORD *)(v12 + 464);
    v78 = v16 - v77;
    if ( (int)(v16 - v77) >= 0 )
    {
LABEL_213:
      v91 = (unsigned int)(*(_DWORD *)(v12 + 360) + *(_DWORD *)(v12 + 344));
      v92 = v16 - v91;
      if ( (int)(v16 - v91 + v14) > 0 )
      {
        if ( v92 <= 0 )
        {
          if ( (v11 & 1) != 0 )
          {
            --v14;
            v11 &= ~1u;
            v437[0] = v11;
          }
          v93 = v444;
          v94 = v14 + v92;
          v439 = v14 - v94;
          v91 = *(_QWORD *)(*(_QWORD *)(v444 + 8) + 8LL);
          if ( v94 > *(_DWORD *)(v91 + 24) )
          {
            v11 &= ~2u;
            v94 = *(_DWORD *)(v91 + 24);
            v437[0] = v11;
          }
          *(_DWORD *)(v91 + 24) -= v94;
          *(_DWORD *)(v91 + 88) += v94;
          v10 = v452;
          v9.QuadPart = (LONGLONG)v438;
          v6 = v446;
          goto LABEL_243;
        }
        if ( v16 != (_DWORD)v91 + 1 || v14 )
        {
          if ( (v11 & 4) != 0 )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          }
          else
          {
            LOBYTE(v91) = 16;
            TcpTcbHeaderSend((KSPIN_LOCK *)v12, v91, 2u);
          }
          *v440 = 16;
          return 0;
        }
      }
      v10 = v452;
      goto LABEL_241;
    }
    if ( (int)(v78 + v14) > 0 )
    {
      v87 = v77 - v16;
      TcpTcbReassemblySetDsack(v12, v16, v77 - v16);
      v88 = v439;
      if ( (v11 & 2) != 0 )
      {
        v88 = v439 - 1;
        v11 &= ~2u;
        v437[0] = v11;
      }
      v439 = v78 + v88;
      if ( v78 + v88 )
      {
        v89 = *(struct _NET_BUFFER **)(*(_QWORD *)(v444 + 8) + 8LL);
        if ( v87 )
        {
          v90 = v87 + v89->CurrentMdlOffset;
          if ( v90 >= *(_DWORD *)(v89->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v89, v87, 0, 0LL);
          }
          else
          {
            v89->DataOffset += v87;
            v89->DataLength -= v87;
            v89->CurrentMdlOffset = v90;
          }
        }
      }
      else
      {
        v11 &= ~1u;
        v437[0] = v11;
      }
      v14 = v439;
      goto LABEL_212;
    }
    v79 = v14 - (v11 & 1);
    v80 = v11 & 0x30;
    if ( (v11 & 0x30) != 0 )
    {
      v75 = v442;
      if ( (int)(v442 - *(_DWORD *)(v12 + 124)) > 0 && (int)(v442 - *(_DWORD *)(v12 + 132)) <= 0 )
      {
        if ( v79 )
        {
          TcpTcbReassemblySetDsack(v12, v16, v79);
          v14 = 0;
          v439 = 0;
        }
        v11 &= 0x30u;
        v437[0] = v80;
LABEL_212:
        v13 = v442;
        v16 = v77;
        goto LABEL_213;
      }
    }
    if ( (v11 & 4) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
      *v440 = 17;
      return 0;
    }
    if ( v79 && (v70 & 4) != 0 )
    {
      if ( *(_QWORD *)(v12 + 704) )
        goto LABEL_191;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x38uLL, 0x41526354u, LowPoolPriority);
      *(_QWORD *)(v12 + 704) = PoolWithTagPriority;
      if ( PoolWithTagPriority )
      {
        *PoolWithTagPriority = 0LL;
        PoolWithTagPriority[1] = 0LL;
        PoolWithTagPriority[2] = 0LL;
        PoolWithTagPriority[3] = 0LL;
        PoolWithTagPriority[4] = 0LL;
        PoolWithTagPriority[5] = 0LL;
        PoolWithTagPriority[6] = 0LL;
LABEL_191:
        v82 = *(_QWORD *)(v12 + 704);
        v83 = v79 + v16;
        v84 = *(_DWORD *)(v82 + 48);
        v85 = *(_DWORD *)(v82 + 44);
        v86 = v84 + v85;
        if ( v84 )
        {
          if ( (int)(v16 - v85) >= 0 )
          {
            if ( (int)(v16 - v86) <= 0 && (int)(v83 - v86) > 0 )
              *(_DWORD *)(v82 + 48) = v83 - v85;
            goto LABEL_200;
          }
          if ( (int)(v83 - v85) < 0 )
          {
LABEL_200:
            TcpTcbSetReassembly(v12, 1);
            goto LABEL_201;
          }
          if ( (int)(v83 - v86) <= 0 )
          {
            *(_DWORD *)(v82 + 44) = v16;
            *(_DWORD *)(*(_QWORD *)(v12 + 704) + 48LL) = v86 - v16;
            goto LABEL_200;
          }
        }
        *(_DWORD *)(v82 + 44) = v16;
        *(_DWORD *)(*(_QWORD *)(v12 + 704) + 48LL) = v79;
        goto LABEL_200;
      }
    }
LABEL_201:
    LOBYTE(v75) = 16;
    TcpTcbHeaderSend((KSPIN_LOCK *)v12, v75, 2u);
    *v440 = 17;
    return 0;
  }
  v19 = v11 & 0x10;
  if ( (v11 & 0x10) != 0 && ((int)(v13 - *(_DWORD *)(a2 + 124) - 1) < 0 || (int)(v13 - *(_DWORD *)(a2 + 132)) > 0) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    if ( (v11 & 4) == 0 )
      TcpResetSend(
        v453,
        v452,
        *(_QWORD *)(v444 + 32),
        *(_QWORD *)(v444 + 24),
        *(_DWORD *)(v444 + 20),
        *(_BYTE *)(v444 + 16) & 1);
    goto LABEL_977;
  }
  if ( (v11 & 4) != 0 )
  {
    if ( !v19 )
    {
      *a6 = 8;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      return 0;
    }
    if ( (*(_BYTE *)(a2 + 603) & 8) != 0 || *(_BYTE *)(a2 + 560) == *(_BYTE *)(a2 + 597) )
    {
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 610) & 0x200) != 0)
        && (dword_1C01E4FD4 & 0x2000) != 0 )
      {
        v21 = 23;
        v22 = (*(_DWORD *)(a2 + 116) >> 4) & 1;
        if ( v22 )
          v23 = 23;
        else
          v23 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
        v24 = v22 != 0;
        if ( !v22 )
          v21 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
        v25 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 24LL),
                v22 != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                *(_WORD *)(a2 + 114));
        v501[0] = v12;
        v501[1] = 0LL;
        v26 = SOCKADDR_SIZE(v23);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v12 + 16),
          v24,
          **(_QWORD **)(v12 + 24),
          *(unsigned __int16 *)(v12 + 112));
        v27 = SOCKADDR_SIZE(v21);
        Template_pqbqbqq(
          v28,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_RCVD_RST,
          (unsigned int)v501,
          v12,
          v27,
          v29,
          v26,
          v25,
          0,
          0);
      }
      *(_DWORD *)(v12 + 116) |= 0x200u;
      TcpAbortTcbDelivery((_DWORD *)v12, -1073741258);
    }
    else
    {
      if ( (unsigned __int16)(((*(_WORD *)(a2 + 122) >> 1) & 0x1F) - 4) <= 1u )
      {
        TcpTcbChangeFastopenState(a2, 18LL);
        v9.QuadPart = (LONGLONG)v438;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 128LL) + ((unsigned __int64)*v438 << 7) + 88);
      }
      v20 = *(_DWORD *)(v12 + 612);
      if ( (v20 & 0x4000) != 0 )
        *(_DWORD *)(v12 + 612) = v20 & 0xFFFE3FFF;
      TcpStartTimerTcbAndTraceInternal(v12, 0, 500, *(_DWORD *)(v9.QuadPart + 4), *(_DWORD *)v9.QuadPart, 0);
    }
    *v440 = 10;
LABEL_29:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
    return 0;
  }
  if ( (v11 & 2) == 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *v440 = 9;
    return 0;
  }
  TcpValidateSynOptions(v18, v472);
  v31 = v473;
  if ( v19 && v473 && *(_BYTE *)(v473 + 1) == 2 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
    TcpResetSend(
      v453,
      v452,
      *(_QWORD *)(v444 + 32),
      *(_QWORD *)(v444 + 24),
      *(_DWORD *)(v444 + 20),
      *(_BYTE *)(v444 + 16) & 1);
    *v440 = 29;
    return 0;
  }
  ++v16;
  v32 = (*(_WORD *)(v12 + 122) >> 1) & 0x1F;
  *(_DWORD *)(v12 + 344) = v16;
  *(_DWORD *)(v12 + 356) = v16;
  if ( v32 == 5 && v19 && v13 == *(_DWORD *)(v12 + 124) + 1 )
  {
    if ( !v31 )
    {
      TcpTcbChangeFastopenState(v12, 15LL);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 128LL) + ((unsigned __int64)*v438 << 7) + 88);
      TcpSetFastopenPathInfoTcb(v12, 0LL, 0LL);
    }
    TcpUpdateTcbSend(v12, *(unsigned int *)(v12 + 124));
  }
  else if ( v32 == 4 && !v31 )
  {
    TcpTcbChangeFastopenState(v12, 9LL);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 128LL) + ((unsigned __int64)*v438 << 7) + 88);
  }
  LOBYTE(v30) = 1;
  TcpApplySynOptionsToTcb(v12, v472, v30, v11, 0LL, 0, *v438);
  if ( !v19 )
  {
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v34 = 512, (*(_WORD *)(v12 + 610) & 0x200) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
        {
          v498[1] = 0LL;
          v428 = *(_DWORD *)(v12 + 128);
          v498[0] = v12;
          Template_qqqp(v34, v33, (unsigned int)v498, 2, 3, v428, v12);
        }
      }
    }
    v61 = *(_DWORD *)(v12 + 612);
    v62 = v11 & 0xC0;
    *(_DWORD *)(v12 + 108) = 3;
    v63 = (v61 & 0x4000) != 0 && v62 == -64;
    v64 = v61 ^ ((unsigned __int16)v61 ^ (unsigned __int16)(v63 << 14)) & 0x4000;
    *(_DWORD *)(v12 + 612) = v64;
    if ( (v64 & 0x4000) != 0 )
      *(_DWORD *)(v12 + 612) = v64 & 0xFFFE7FFF | 0x8000;
    TcpUpdateTcbSend(v12, *(unsigned int *)(v12 + 124));
    if ( TcpTcbSend((KSPIN_LOCK *)v12, 2u, *v438, v438[1]) )
    {
      if ( (*(_DWORD *)(v12 + 116) & 0x2000) != 0 )
        TcpTcbDelay(v12, *v438);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
    }
    *v440 = 12;
    return 0;
  }
  v35 = *(_DWORD *)(v12 + 612);
  v36 = (v35 & 0x4000) != 0 && (v11 & 0xC0) == 0x40;
  v37 = v35 ^ ((unsigned __int16)v35 ^ (unsigned __int16)(v36 << 14)) & 0x4000;
  *(_DWORD *)(v12 + 612) = v37;
  if ( (v37 & 0x4000) != 0 )
    *(_DWORD *)(v12 + 612) = v37 & 0xFFFE7FFF;
  if ( (*(_BYTE *)(v12 + 122) & 0x3E) == 0xA && (int)(v13 - *(_DWORD *)(v12 + 124) - 1) > 0 )
  {
    TcpTcbChangeFastopenState(v12, 7LL);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 128LL) + ((unsigned __int64)*v438 << 7) + 80);
  }
  TcpDequeueTcbSend(v12, v13, v472[3], &v454, &v451, *v438, v438[1]);
  v39 = *(_DWORD *)(v12 + 152);
  *(_DWORD *)(v12 + 148) = v15;
  if ( v15 > v39 )
    v39 = v15;
  *(_DWORD *)(v12 + 140) = v16;
  v7 = (*(_BYTE *)(v12 + 584) & 0x10) == 0;
  *(_DWORD *)(v12 + 152) = v39;
  if ( !v7 )
  {
    v40 = *(unsigned int **)(*(_QWORD *)(v12 + 688) + 32LL);
    if ( *v40 > v15 )
      *v40 = v15;
  }
  v41 = v438;
  if ( (*(_DWORD *)(v12 + 612) & 0x2000) != 0 )
    TcpTryToIncreaseBacklogTcbSend(v12, *v438);
  v42 = 512;
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v500[1] = 0LL;
    v427 = *(_DWORD *)(v12 + 128);
    v500[0] = v12;
    Template_qqqp(512, v38, (unsigned int)v500, 2, 4, v427, v12);
  }
  v7 = (*(_BYTE *)(v12 + 602) & 8) == 0;
  *(_DWORD *)(v12 + 108) = 4;
  v43 = *v41;
  v44 = v41[1];
  if ( v7 )
  {
    if ( (*(_DWORD *)(v12 + 612) & 0x400) != 0 )
      TcpStopTimerTcbAndTraceInternal(v12, 4LL, 4LL);
  }
  else
  {
    v45 = *(_DWORD *)(v12 + 572);
    *(_BYTE *)(v12 + 562) = 0;
    TcpStartTimerTcbAndTraceInternal(v12, 4, v45, v44, v43, 4);
    if ( (*(_DWORD *)(v12 + 612) & 0x80u) == 0
      && !(unsigned __int8)NlppIsReachabilityInformationCurrent(*(_QWORD *)(v12 + 24), *(_QWORD *)(v12 + 680)) )
    {
      *(_DWORD *)(v12 + 116) |= 0x80000u;
      TcpTcbDelay(v12, v43);
    }
  }
  *(_DWORD *)(v12 + 612) &= ~0x400u;
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v42 = 512, (*(_WORD *)(v12 + 610) & 0x200) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v426[0] = v16;
        v499[1] = 0LL;
        v499[0] = v12;
        Template_pqq(v42, (unsigned int)&TCP_DATA_TRANSFER_RECEIVE, (unsigned int)v499, v12, v439, *(_QWORD *)v426);
      }
    }
  }
  if ( *(_QWORD *)(v12 + 288) )
  {
    *(_WORD *)(v12 + 610) |= 0x1000u;
    *(_DWORD *)(v12 + 116) |= 0x10000u;
  }
  else
  {
    *(_DWORD *)(v12 + 116) |= 0x8000u;
  }
  v46 = *v41;
  if ( (*(_DWORD *)(v12 + 116) & 0x2000000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 104));
    v47 = (char *)qword_1C01E5298;
    v48 = v12 + 520;
    *(_DWORD *)(v12 + 116) |= 0x2000000u;
    v49 = (unsigned __int64)v46 << 6;
    v50 = &v47[v49];
    *(_QWORD *)(v12 + 520) = 0LL;
    if ( *((_QWORD *)v50 + 1) )
    {
      **((_QWORD **)v50 + 2) = v48;
      v50 = (char *)qword_1C01E5298 + v49;
    }
    else
    {
      *((_QWORD *)v50 + 1) = v48;
    }
    v7 = *(_DWORD *)v50 == 0;
    *((_QWORD *)v50 + 2) = v48;
    if ( v7 )
    {
      v51 = TcpQueryMicrosecondCount(v46, 0);
      TcpDeferExecution(v51 / 0x3E8, v46);
    }
    v11 = v437[0];
  }
  v52 = (unsigned __int64)*v41 << 7;
  ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 128LL) + v52 + 16);
  v53 = *(_QWORD *)(v12 + 16);
  if ( *(_BYTE *)(v53 + 162) )
  {
    v54 = *(_QWORD *)(v53 + 128);
    if ( (*(_DWORD *)(v12 + 612) & 0x4000) != 0 )
      ++*(_DWORD *)(v54 + v52 + 112);
    else
      ++*(_DWORD *)(v54 + v52 + 116);
  }
  if ( (*(_DWORD *)(v12 + 116) & 1) != 0 )
    TcpCreateAndConnectTcbComplete((unsigned int *)v12, 0);
  else
    TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)v12);
  v55 = v454;
  if ( v454 != v451 )
  {
    do
    {
      v56 = v55;
      v55 = *(volatile signed __int32 **)v55;
      if ( _InterlockedExchangeAdd(v56 + 15, 0xFFFFFFFF) == 1 )
      {
        **(_QWORD **)v8 = v56;
        *(_QWORD *)v8 = **(_QWORD **)v8;
      }
    }
    while ( v55 != v451 );
    v11 = v437[0];
    v12 = v457;
  }
  **(_QWORD **)v8 = 0LL;
  if ( (*(_DWORD *)(v12 + 116) & 4) == 0 )
    goto LABEL_29;
  v57 = v439 - 1;
  if ( v439 == 1 )
    goto LABEL_29;
  v58 = v11 & 0xFD;
  v437[0] = v58;
  v60 = *(_DWORD *)(v12 + 344) + TcpExpectedReceiveNext(v12);
LABEL_722:
  if ( *(int *)(v12 + 108) < 4 )
  {
LABEL_769:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
    *v440 = 22;
    return 0;
  }
  while ( 1 )
  {
    if ( *(int *)(v12 + 108) > 6 )
      goto LABEL_769;
    v305 = v446;
    v306 = *(_DWORD *)(v12 + 612);
    v307 = *((_BYTE *)v446 + 50);
    if ( (v306 & 0x4000) != 0 )
    {
      if ( v58 < 0 )
        *(_DWORD *)(v12 + 612) = v306 & 0xFFFF7FFF;
      if ( v307 )
      {
        v308 = *(_BYTE *)(v12 + 600);
        *(_DWORD *)(v12 + 612) |= 0x8000u;
        if ( (v308 & 7) == 3 )
          *(_DWORD *)(v12 + 220) += v57;
      }
    }
    if ( (*(_BYTE *)(v12 + 600) & 7) == 3 )
    {
      if ( (v59 = *(unsigned int *)(v12 + 612), (v309 = (*(_DWORD *)(v12 + 612) >> 17) & 1) == 0)
        && *((_BYTE *)v305 + 50)
        || v309 && !*((_BYTE *)v305 + 50) )
      {
        v441 = 1;
        *(_DWORD *)(v12 + 612) = v59 ^ (v59 ^ ((v309 == 0) << 17)) & 0x20000;
      }
    }
    v310 = v16 - v60;
    if ( (int)(v16 - v60) >= 0 )
    {
      if ( v16 != v60 )
      {
        TcpTcbReassemblyInsertSegment(v12, *(_QWORD *)(v444 + 8), v16, (unsigned __int8)v58);
        LOBYTE(v423) = 16;
        TcpTcbHeaderSend((KSPIN_LOCK *)v12, v423, 2u);
        return 0;
      }
      v312 = v444;
    }
    else
    {
      v311 = v310 + v57;
      if ( (int)(v310 + v57) <= 0 )
      {
        v328 = v57 - (v58 & 1);
        if ( v328 )
          TcpTcbReassemblySetDsack(v12, v16, v328);
        LOBYTE(v59) = 16;
        TcpTcbHeaderSend((KSPIN_LOCK *)v12, v59, 2u);
        *v440 = 16;
        return 0;
      }
      TcpTcbReassemblySetDsack(v12, v16, v60 - v16);
      v57 = v311;
      v312 = v444;
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v444 + 8) + 8LL), v60 - v16);
      v16 = v60;
    }
    if ( (*(_DWORD *)(v12 + 612) & 0x80u) == 0 && (int)(v57 + v16 - *(_DWORD *)(v12 + 356)) > 0 )
    {
      v313 = *(_QWORD *)(v12 + 24);
      v314 = *(_QWORD *)(v12 + 680);
      *(_DWORD *)(v12 + 356) = *(_DWORD *)(v12 + 344) + *(_DWORD *)(v12 + 360);
      if ( v313 && v314 )
      {
        v315 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( *(_DWORD *)(v313 + 32) == (_DWORD)v315 && *(_DWORD *)(v314 + 24) == (_DWORD)v315 )
        {
          v58 = v437[0];
LABEL_750:
          if ( (*(_DWORD *)(v12 + 612) & 0x7000000u) < 0x7000000 )
            *(_DWORD *)(v12 + 612) ^= (*(_DWORD *)(v12 + 612) ^ ((*(_DWORD *)(v12 + 612) & 0xFF000000) + 0x1000000)) & 0x7000000;
          if ( *(_BYTE *)(*(_QWORD *)(v12 + 16) + 160LL) == 2 )
          {
            if ( (unsigned __int8)OlmIsFirstRcvRoundComplete(v12) )
            {
              if ( ((*(_DWORD *)(v12 + 532) + (*(_DWORD *)(v12 + 528) >> 3)) & 0xFFFFFC00) <= 0x5000 )
                OlmSetConnectionOffloadCandidate(v317);
            }
            else
            {
              OlmSetFirstRcvRoundComplete();
            }
          }
          goto LABEL_757;
        }
        v58 = v437[0];
      }
      v316 = v438;
      *(_DWORD *)(v12 + 116) |= 0x80000u;
      TcpTcbDelay(v12, *v316);
      goto LABEL_750;
    }
LABEL_757:
    v318 = *(_QWORD **)(v312 + 8);
    v319 = 0;
    *(_QWORD *)(v312 + 8) = 0LL;
    v7 = (*(_BYTE *)(v12 + 121) & 1) == 0;
    v450 = v318;
    v449 = v318;
    if ( v7 )
      break;
    v320 = TcpCanonicalizeUrgentTcbDatagram(
             v12,
             (unsigned int)&v449,
             (unsigned int)&v450,
             v57 - (v58 & 1),
             v16,
             (__int64)v437);
    v324 = v320;
    if ( (v437[0] & 1) != 0 )
    {
      TcpTcbReassemblyClearDsack(v12, v321, v322, v323);
      v332 = v449;
      if ( v449 )
      {
        v333 = v450;
        v334 = v438;
        *v450 = 0LL;
        TcpNetBufferListChainDelay((__int64)v332, (__int64)v333, *v334);
      }
      goto LABEL_960;
    }
    if ( !v320 )
    {
      v329 = v449;
      v330 = v438;
      if ( v449 )
      {
        v331 = v450;
        *v450 = 0LL;
        TcpNetBufferListChainDelay((__int64)v329, (__int64)v331, *v330);
      }
      goto LABEL_792;
    }
    if ( (*(_DWORD *)(v12 + 116) & 0x10000000) != 0 )
    {
      v319 = 1;
      v325 = (KSPIN_LOCK *)TcpSelectUrgentTcbDelivery(v12);
    }
    else
    {
      v325 = (KSPIN_LOCK *)(v12 + 376);
    }
    if ( (*(_DWORD *)(v12 + 612) & 0x1000) != 0 )
    {
      v436[0] = v438[1];
      v432[0] = *v438;
      TcpInspectReceive((volatile signed __int32 *)v12, v325, v449, v450, v324, *(_QWORD *)v432, *(_QWORD *)v436);
    }
    else
    {
      TcpDeliverReceive((_DWORD *)v12, v325, v449, v450, v324, *v438, v438[1]);
    }
    v326 = *(_DWORD *)(v12 + 116);
    if ( (v326 & 4) == 0 || ((v326 & 0x10000000) != 0) == v319 )
      goto LABEL_875;
    v327 = *(_DWORD *)(v12 + 344) + TcpExpectedReceiveNext(v12);
    v58 = 0;
    v57 = 0;
    v437[0] = 0;
    v60 = v327;
    v16 = v327;
    if ( *(int *)(v12 + 108) < 4 )
      goto LABEL_769;
  }
  if ( v318 )
    v335 = *(_DWORD *)(v318[1] + 24LL);
  else
    v335 = 0;
  LODWORD(v324) = TcpTcbReassemblyRetrieveSegments(v12, (__int64 *)&v449, &v450, v16, v57 + v16, v437) + v335;
  if ( !(_DWORD)v324 )
  {
    v336 = v449;
    if ( v449 )
    {
      v337 = v450;
      v338 = v438;
      *v450 = 0LL;
      v339 = *v338;
      v321 = (unsigned __int64)*v338 << 6;
      v340 = (char *)qword_1C01E5298 + v321;
      if ( *(_QWORD *)((char *)qword_1C01E5298 + v321 + 40) )
      {
        **((_QWORD **)v340 + 6) = v336;
        v340 = (char *)qword_1C01E5298 + v321;
      }
      else
      {
        *((_QWORD *)v340 + 5) = v336;
      }
      v7 = *(_DWORD *)v340 == 0;
      *((_QWORD *)v340 + 6) = v337;
      if ( v7 )
      {
        v341 = TcpQueryMicrosecondCount(v339, 0);
        TcpDeferExecution(v341 / 0x3E8, v339);
      }
    }
    if ( (v437[0] & 1) != 0 )
    {
      *(_WORD *)(v12 + 120) |= 8u;
      v321 = *(unsigned int *)(v12 + 612);
      if ( (v321 & 0x1000) != 0 )
      {
        TcpInspectFin(v12);
LABEL_791:
        v330 = v438;
        goto LABEL_792;
      }
      v345 = *(_QWORD **)(v12 + 480);
      v346 = v345 ? v345[4] + v345[9] + v345[10] : 0LL;
      if ( !(v346 + *(_QWORD *)(v12 + 408) + *(_QWORD *)(v12 + 448) + *(_QWORD *)(v12 + 456)) )
      {
        v347 = *(_DWORD *)(v12 + 116);
        if ( (v347 & 0x80u) == 0 )
        {
          v348 = ((unsigned __int8)v321 >> 1) & 1;
          *(_DWORD *)(v12 + 116) = v347 | 0x80;
          if ( (v321 & 2) == 0 )
            ++*(_DWORD *)(v12 + 344);
          if ( (*(_BYTE *)(v12 + 610) & 2) == 0 && *(_QWORD *)(v12 + 32) )
          {
            TcpTcbSignalNotificationChannelEvent(v12, 1u, 0, 0);
            LOBYTE(v349) = 1;
            TcpScheduleNotificationChannelWorkItemTcb(v12, 0, v349, 0, 0LL);
          }
          v350 = *(_DWORD *)(v12 + 108) - 4;
          if ( *(_DWORD *)(v12 + 108) == 4 )
          {
            if ( dword_1C01DE0A4 == 1 )
            {
              if ( !TcpipTraceFiltersExist || (v350 = 512, (*(_WORD *)(v12 + 610) & 0x200) != 0) )
              {
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
                {
                  v492[1] = 0LL;
                  v435 = *(_DWORD *)(v12 + 128);
                  v492[0] = v12;
                  Template_qqqp(v350, v321, (unsigned int)v492, 4, 7, v435, v12);
                }
              }
            }
            *(_DWORD *)(v12 + 108) = 7;
            if ( !(_BYTE)v348 && (*(_BYTE *)(v12 + 603) & 0x10) == 0 )
            {
              *(_DWORD *)(v12 + 116) |= 0x8000u;
              v352 = HIDWORD(KeGetPcr()[1].LockArray);
              if ( (*(_DWORD *)(v12 + 116) & 0x2000000) == 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v12 + 104));
                v353 = (char *)qword_1C01E5298;
                v321 = v12 + 520;
                *(_DWORD *)(v12 + 116) |= 0x2000000u;
                v354 = (unsigned __int64)v352 << 6;
                v355 = &v353[v354];
                *(_QWORD *)(v12 + 520) = 0LL;
                if ( *((_QWORD *)v355 + 1) )
                {
                  **((_QWORD **)v355 + 2) = v321;
                  v355 = (char *)qword_1C01E5298 + v354;
                }
                else
                {
                  *((_QWORD *)v355 + 1) = v321;
                }
                v7 = *(_DWORD *)v355 == 0;
                *((_QWORD *)v355 + 2) = v321;
                if ( v7 )
                {
                  v356 = TcpQueryMicrosecondCount(v352, 0);
                  TcpDeferExecution(v356 / 0x3E8, v352);
                }
              }
            }
          }
          else
          {
            v351 = *(_DWORD *)(v12 + 108) - 5;
            if ( *(_DWORD *)(v12 + 108) == 5 )
            {
              if ( dword_1C01DE0A4 == 1 )
              {
                if ( !TcpipTraceFiltersExist || (v351 = 512, (*(_WORD *)(v12 + 610) & 0x200) != 0) )
                {
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
                  {
                    v504[1] = 0LL;
                    v434 = *(_DWORD *)(v12 + 128);
                    v504[0] = v12;
                    Template_qqqp(v351, v321, (unsigned int)v504, 5, 8, v434, v12);
                  }
                }
              }
              *(_DWORD *)(v12 + 108) = 8;
              if ( !(_BYTE)v348 )
              {
                *(_DWORD *)(v12 + 116) |= 0x8000u;
                TcpTcbDelay(v12, HIDWORD(KeGetPcr()[1].LockArray));
              }
            }
            else if ( *(_DWORD *)(v12 + 108) == 6 )
            {
              TcpCreateTimeWaitTcb(v12, v321);
              if ( !(_BYTE)v348 )
              {
                LOBYTE(v321) = 16;
                TcpTcbHeaderSend((KSPIN_LOCK *)v12, v321, 2u);
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v12);
              }
            }
          }
        }
        if ( (*(_BYTE *)(v12 + 120) & 2) != 0 )
          goto LABEL_791;
        v321 = *(_QWORD *)(v12 + 480);
        v357 = v321 ? *(_QWORD *)(v321 + 24) : 0LL;
        if ( *(_QWORD *)(v12 + 400) + v357 )
          goto LABEL_791;
        v358 = *(_DWORD *)(v12 + 116);
        if ( (v358 & 0x100) != 0 || (v358 & 0x800000) != 0 )
          goto LABEL_791;
        if ( *(_QWORD *)(v12 + 384) || v321 && *(_QWORD *)(v321 + 8) )
          TcpFlushRequestReceive((PKSPIN_LOCK)v12);
        v359 = *(_DWORD *)(v12 + 116);
        if ( (v359 & 0x100) != 0 )
          goto LABEL_791;
        *(_DWORD *)(v12 + 116) = v359 | 0x100;
        if ( dword_1C01DE0A4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 610) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          v493[0] = v12;
          v493[1] = 0LL;
          Template_ppppqpqqqq(
            v12 + 376,
            (unsigned int)&TCP_DELIVERY_FIN,
            (unsigned int)v493,
            v12,
            v12 + 120,
            0,
            0,
            0,
            0,
            0,
            0,
            0,
            *(_DWORD *)(v12 + 344));
        }
        *(_DWORD *)(v12 + 116) |= 0x800000u;
        *(_QWORD *)(v12 + 376) = &v505;
        v360 = *(__int64 **)(v12 + 696);
        v505 = 0;
        if ( v360 )
        {
          v361 = *((_DWORD *)v360 + 20);
          if ( (v361 & 2) == 0 )
          {
            v362 = *((_DWORD *)v360 + 4);
            v363 = v361 | 0x20;
            *((_DWORD *)v360 + 20) = v363;
            v364 = v362 - 1;
            if ( v364 )
            {
              if ( v364 == 1 && (v363 & 0x10) != 0 && !v360[14] )
              {
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v360[7] + 24));
                v365 = (__int64 *)*v360;
                v366 = (__int64 **)v360[1];
                if ( *(__int64 **)(*v360 + 8) != v360 || *v366 != v360 )
                  __fastfail(3u);
                *v366 = v365;
                v365[1] = (__int64)v366;
                --*(_DWORD *)(v360[13] + 16);
                v367 = v360[7];
                v360[13] = 0LL;
                ++*(_DWORD *)(v367 + 336);
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v360[7] + 24));
                *((_DWORD *)v360 + 4) = 3;
                *((_DWORD *)v360 + 39) = 0;
                TcpInitiateUpload((PKSPIN_LOCK)v12);
                goto LABEL_868;
              }
            }
            else if ( (v363 & 0x10) != 0 && !v360[14] )
            {
              *((_DWORD *)v360 + 20) = v363 | 4;
            }
          }
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v12, 2u);
LABEL_868:
        v368 = *(_QWORD *)(v12 + 88);
        v369 = *(_QWORD *)(v12 + 96);
        v456[0] = 2;
        (*(void (__fastcall **)(__int64, _DWORD *))(v368 + 8))(v369, v456);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v12);
        TcpLeaveTcbDelivery((unsigned __int8 *)v12, (KSPIN_LOCK *)(v12 + 376));
        if ( (*(_DWORD *)(v12 + 116) & 4) == 0 && (*(_BYTE *)(v12 + 120) & 2) == 0 )
        {
          TcpShutdownTcb((unsigned __int16 *)v12, 0, 0LL);
          goto LABEL_791;
        }
      }
    }
LABEL_875:
    v330 = v438;
    goto LABEL_792;
  }
  if ( (*(_DWORD *)(v12 + 612) & 0x1000) != 0 )
  {
    v330 = v438;
    v436[0] = v438[1];
    v433[0] = *v438;
    TcpInspectReceive(
      (volatile signed __int32 *)v12,
      (PKSPIN_LOCK)(v12 + 376),
      v449,
      v450,
      (unsigned int)v324,
      *(_QWORD *)v433,
      *(_QWORD *)v436);
    if ( (v437[0] & 1) != 0 )
    {
      *(_WORD *)(v12 + 120) |= 8u;
      if ( (*(_DWORD *)(v12 + 116) & 0x400) == 0 )
        TcpInspectFin(v12);
    }
  }
  else
  {
    if ( (v437[0] & 1) != 0 )
      *(_WORD *)(v12 + 120) |= 8u;
    v330 = v438;
    TcpDeliverReceive((_DWORD *)v12, (KSPIN_LOCK *)(v12 + 376), v449, v450, (unsigned int)v324, *v438, v438[1]);
  }
LABEL_792:
  if ( (v437[0] & 1) != 0 && (*(_BYTE *)(v12 + 120) & 0x10) != 0 )
  {
    TcpTcbReassemblyEmptyList(v12);
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v342 = 512LL, (*(_WORD *)(v12 + 610) & 0x200) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
        {
          v494[1] = 0LL;
          v494[0] = v12;
          LODWORD(v425) = *(_DWORD *)(v12 + 124);
          Template_pqqzq(v342, &TCP_FLUSH_REASSEMBLY, v494, v12, v425, 0, L"FIN received", 0);
        }
      }
    }
  }
  if ( (*(_DWORD *)(v12 + 116) & 4) == 0
    || ((v343 = *(_QWORD **)(v12 + 480)) == 0LL ? (v344 = 0LL) : (v344 = v343[4] + v343[9] + v343[10]),
        v344 + *(_QWORD *)(v12 + 408) + *(_QWORD *)(v12 + 448) + *(_QWORD *)(v12 + 456)) )
  {
LABEL_960:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
    return 1;
  }
  else
  {
    if ( (!v447 || !(_DWORD)v324)
      && ((*(_BYTE *)(v12 + 120) & 0x10) == 0 || !*(_DWORD *)(*(_QWORD *)(v12 + 704) + 48LL))
      && !v441 )
    {
      v370 = v330[1];
      v371 = *v330;
      v447 = v370;
      v442 = v371;
      v372 = *((unsigned __int16 *)v446 + 26);
      if ( !*((_WORD *)v446 + 26) )
        goto LABEL_960;
      v373 = TimerTable;
      while ( 2 )
      {
        --v372;
        v7 = (*(_BYTE *)(v12 + 168))++ == 0xFF;
        v374 = *(_BYTE *)(v12 + 168);
        if ( v7 )
        {
          *(_BYTE *)(v12 + 168) = -1;
          goto LABEL_959;
        }
        if ( v374 == *(_BYTE *)(v12 + 595) )
        {
          v416 = *(_DWORD *)(v12 + 116) | 0x8000;
          *(_DWORD *)(v12 + 116) = v416;
          if ( (v416 & 0x2000000) == 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v12 + 104));
            v417 = (char *)qword_1C01E5298;
            v418 = v12 + 520;
            *(_DWORD *)(v12 + 116) |= 0x2000000u;
            v419 = (unsigned __int64)v371 << 6;
            *(_QWORD *)(v12 + 520) = 0LL;
            v420 = &v417[v419];
            if ( *(_QWORD *)&v417[v419 + 8] )
            {
              **((_QWORD **)v420 + 2) = v418;
              v420 = (char *)qword_1C01E5298 + v419;
            }
            else
            {
              *((_QWORD *)v420 + 1) = v418;
            }
            v7 = *(_DWORD *)v420 == 0;
            *((_QWORD *)v420 + 2) = v418;
            if ( v7 )
            {
              v421 = TcpQueryMicrosecondCount(v371, 0);
              TcpDeferExecution(v421 / 0x3E8, v371);
            }
          }
          if ( v372 )
          {
            v422 = *(unsigned __int8 *)(v12 + 168);
            if ( (unsigned int)(v422 + v372) <= 0xFF )
              *(_BYTE *)(v12 + 168) = v422 + v372;
            else
              *(_BYTE *)(v12 + 168) = -1;
          }
          goto LABEL_960;
        }
        if ( v374 != 1 )
          goto LABEL_959;
        v375 = *(unsigned __int16 *)(v12 + 592);
        v376 = *(_QWORD *)(v12 + 56);
        v445 = v375;
        v377 = v375 + v370;
        if ( v375 + v370 != *(_DWORD *)(v12 + 820) )
        {
          if ( !v377 )
            v377 = 1;
          *(_DWORD *)(v12 + 820) = v377;
          v378 = *(_DWORD *)(v12 + 808);
          if ( !v378 || v377 - v378 < 0 )
          {
            v379 = PartitionMask;
            v380 = v376;
            v381 = (char *)PartitionTable + 152 * (unsigned __int16)(v376 & PartitionMask);
            v382 = *(PKSPIN_LOCK *)v381;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v381, &v469);
            v383 = 0;
            if ( *((int *)v382 + 2) >= 0 )
            {
              v384 = v382 + 8;
              do
              {
                while ( *v384 )
                  ;
                ++v383;
                v384 += 16;
              }
              while ( v383 <= *((_DWORD *)v382 + 2) );
            }
            if ( v379 != PartitionMask )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v469);
                v385 = PartitionMask;
                v381 = (char *)PartitionTable + 152 * (unsigned __int16)(v380 & PartitionMask);
                RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v381, &v469);
              }
              while ( v385 != PartitionMask );
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v381 + 3)) )
              RtlResumeTimerWheel(*((_QWORD *)v381 + 3), v447);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v381 + 3), v12 + 792) )
            {
              v386 = *(int *)(v12 + 808);
              v387 = *((_DWORD *)v381 + 34);
              if ( (_DWORD)v386 )
              {
                if ( !v387 || (int)v386 - v387 < 0 )
                {
                  *((_DWORD *)v381 + 34) = v386;
                  v388 = (v381 - (_BYTE *)PartitionTable) / 152;
                  v389 = &TimerTable[51 * ((unsigned int)v388 % KeQueryActiveProcessorCountEx(0xFFFFu))];
                  KeAcquireSpinLockAtDpcLevel(v389);
                  if ( (v389[1] & 8) == 0 )
                    goto LABEL_949;
                  v390 = *((_DWORD *)v389 + 87);
                  v391 = 0;
                  if ( !v390 || (int)v386 - v390 < 0 )
                  {
                    *((_DWORD *)v389 + 87) = v386;
                    v391 = 1;
                  }
                  v392 = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v394 = &TimerTable[51 * v392];
                    v395 = MEMORY[0xFFFFF78000000008];
                    if ( MEMORY[0xFFFFF78000000008] != v394[3] )
                    {
                      v394[2] = TcpConvertPerformanceCounterToMicroseconds(
                                  (__int64)&TimerTable[51 * v392],
                                  MEMORY[0xFFFFF78000000008]);
                      v394[3] = v395;
                    }
                    v393 = v394[2];
                  }
                  else
                  {
                    v393 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v396 = v393 / 0x3E8;
                  if ( v391 )
                  {
LABEL_922:
                    v397 = *((_WORD *)v389 + 4);
                    if ( (v397 & 2) != 0 )
                      goto LABEL_949;
                    if ( (v397 & 4) != 0 )
                    {
                      v409 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_949;
                      }
                      v410 = (char *)v389
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v389 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v411 = 11LL;
                    }
                    else
                    {
                      *((_WORD *)v389 + 4) = v397 | 4;
                      v398 = v396 + 10;
                      if ( (_DWORD)v396 == -10 )
                        v398 = 1;
                      *((_DWORD *)v389 + 87) = v398;
                      v399 = v389[18];
                      QuadPart = 0LL;
                      v400 = *((_DWORD *)v389 + 87);
                      if ( v400 )
                      {
                        v402 = *((_WORD *)v389 + 4);
                        if ( (v402 & 1) != 0 )
                          *((_WORD *)v389 + 4) = v402 & 0xFFFE;
                        v403 = v400 - v396;
                        if ( v403 <= 0 )
                          QuadPart = 1LL;
                        else
                          QuadPart = 10000LL * v403;
                        v404 = QuadPart + MEMORY[0xFFFFF78000000008];
                        v405.QuadPart = -QuadPart;
                        QuadPart = v405.QuadPart;
                        v389[20] = v405.QuadPart;
                        v389[18] = v404;
                        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                        v7 = (v389[1] & 8) == 0;
                        v389[19] = UnbiasedInterruptTime;
                        v407 = 1;
                        if ( v7 )
                          v407 = 100;
                        KeSetTimerEx((PKTIMER)(v389 + 31), v405, v407, (PKDPC)(v389 + 23));
                      }
                      else
                      {
                        v401 = *((_WORD *)v389 + 4);
                        if ( (v401 & 1) == 0 )
                        {
                          *((_WORD *)v389 + 4) = v401 | 1;
                          KeCancelTimer((PKTIMER)(v389 + 31));
                        }
                      }
                      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x40000) != 0 )
                      {
                        v408 = HIDWORD(KeGetPcr()[1].LockArray);
                        Template_qqqqqxxiq(
                          v408,
                          ((char *)v389 - (char *)TimerTable) / 408,
                          (*((unsigned __int8 *)v389 + 8) >> 3) & 1,
                          1,
                          v408,
                          ((char *)v389 - (char *)TimerTable) / 408,
                          v396,
                          *((_DWORD *)v389 + 87),
                          v399,
                          v389[18],
                          QuadPart,
                          (v389[1] & 8) != 0);
                      }
                      v409 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_949;
                      }
                      v410 = (char *)v389
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v389 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v411 = 10LL;
                    }
                    WPP_SF_Dd(
                      *((_QWORD *)v409 + 3),
                      v411,
                      &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
                      ((unsigned __int64)v410 >> 63) + (v410 >> 8),
                      v396);
                    goto LABEL_949;
                  }
                  if ( 10000 * (v386 - (unsigned int)v396) < (__int64)(v389[19]
                                                                     - v389[20]
                                                                     - KeQueryUnbiasedInterruptTime()) )
                  {
                    ++*((_DWORD *)v389 + 42);
                    goto LABEL_922;
                  }
LABEL_949:
                  KeReleaseSpinLockFromDpcLevel(v389);
                }
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v469);
            v373 = TimerTable;
            LOBYTE(v375) = v445;
            v371 = v442;
          }
        }
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
        {
          v412 = 51LL * v371;
          v413 = v373[v412 + 4];
          v414 = v413 ? v413 - 1 : 2;
          if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 610) & 0x200) != 0) )
          {
            v495[0] = v12;
            v495[1] = 0LL;
            Template_pqqqxxii(
              51 * v371,
              51 * v371 + v414,
              (unsigned int)v495,
              v12,
              2,
              v375,
              v371,
              v373[v412 + 3],
              v373[v412 + 2],
              v373[51 * v371 + 5 + v414],
              v373[51 * v371 + 8 + v414]);
            v373 = TimerTable;
          }
        }
LABEL_959:
        v370 = v447;
        if ( !v372 )
          goto LABEL_960;
        continue;
      }
    }
    LOBYTE(v321) = 16;
    TcpTcbHeaderSend((KSPIN_LOCK *)v12, v321, 2u);
    return 1;
  }
}
