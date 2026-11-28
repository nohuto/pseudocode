/*
 * XREFs of TcpTcbCarefulDatagram @ 0x1C005E0E0
 * Callers:
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 * Callees:
 *     TcpInspectFin @ 0x1C0003B20 (TcpInspectFin.c)
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0029308 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0029B4C (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateTimeWaitTcb @ 0x1C002B7FC (TcpCreateTimeWaitTcb.c)
 *     TcpAcceptFin @ 0x1C002C2D0 (TcpAcceptFin.c)
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002DCB0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C002DDA4 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002DFE8 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpCleanupTcb @ 0x1C002E948 (TcpCleanupTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002E98C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeBacklogTcbSend @ 0x1C002EA28 (TcpComputeBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C002EB78 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002EE28 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpFlushRequestReceive @ 0x1C0030A20 (TcpFlushRequestReceive.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0037578 (AleNotifyEndpointDeactivate.c)
 *     TcpTcbHeaderSend @ 0x1C004E2F0 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 *     TcpCcmNotifyEvent @ 0x1C00530E0 (TcpCcmNotifyEvent.c)
 *     TcpDeliverReceive @ 0x1C0058100 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 *     TcpBwManageTrackedData @ 0x1C005B360 (TcpBwManageTrackedData.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C005D070 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbSetReassembly @ 0x1C005DCA8 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C005DDE4 (TcpTcbReassemblyInsertSegment.c)
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     TcpApplySynOptionsToTcb @ 0x1C008492C (TcpApplySynOptionsToTcb.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     TcpBeginProbeTcbSend @ 0x1C0093728 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C00937F0 (TcpContinueProbeTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C00938F0 (TcpEnqueueTcbSack.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C009D36C (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C009E058 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpEndProbeTcbSend @ 0x1C009E16C (TcpEndProbeTcbSend.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C009E1F0 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpUpdateTcbSend @ 0x1C009E254 (TcpUpdateTcbSend.c)
 *     TcpDisconnectTcbComplete @ 0x1C009EA08 (TcpDisconnectTcbComplete.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C009F0F0 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpInspectReceive @ 0x1C009FC60 (TcpInspectReceive.c)
 *     TcpNetBufferListChainDelay @ 0x1C009FFA0 (TcpNetBufferListChainDelay.c)
 *     TcpScheduleFlushDelay @ 0x1C009FFE4 (TcpScheduleFlushDelay.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00A170C (TcpBeginTcbRcvWndTuning.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C00A1C48 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     TcpResetSend @ 0x1C00A6460 (TcpResetSend.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00A8168 (TcpTcbReassemblySetDsack.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00AA420 (TcpTcbReassemblyEmptyList.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00AA59C (TcpTryToStartSynOrRstValidation.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C00AB0F4 (TcpTcbReassemblyAllocateState.c)
 *     TcpDeferExecution @ 0x1C00AB2E4 (TcpDeferExecution.c)
 *     InetGetCompartmentUnderLock @ 0x1C00B4B48 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     McTemplateK0pqbqbqq @ 0x1C011DDF0 (McTemplateK0pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqqqqq @ 0x1C0120304 (McTemplateK0pqqqqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0120628 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0pqqzq @ 0x1C0120700 (McTemplateK0pqqzq.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C0120A2C (NlppIsReachabilityInformationCurrent.c)
 *     TcpTcbChangeFastopenState @ 0x1C0121AB8 (TcpTcbChangeFastopenState.c)
 *     WPP_SF_qd @ 0x1C0121DEC (WPP_SF_qd.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01220B0 (McTemplateK0ppppqpqqqq.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     McTemplateK0qqqp @ 0x1C0122F54 (McTemplateK0qqqp.c)
 *     McTemplateK0qqqqqq @ 0x1C0122FEC (McTemplateK0qqqqqq.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C0124800 (TcpDropSynRcvdFromPartition.c)
 *     TcpFindConnectionTuple @ 0x1C01248F8 (TcpFindConnectionTuple.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C0126ED4 (TcpSetFastopenPathInfoTcb.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C012775C (TcpAllocateUrgentTcbDelivery.c)
 *     TcpExpectedReceiveNext @ 0x1C0127B60 (TcpExpectedReceiveNext.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C0128644 (TcpSelectUrgentTcbDelivery.c)
 *     TcpSignalUrgentTcbDelivery @ 0x1C0128698 (TcpSignalUrgentTcbDelivery.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C0129474 (McTemplateK0qqqqqxxiq.c)
 *     OlmIsFirstRcvRoundComplete @ 0x1C012BCCC (OlmIsFirstRcvRoundComplete.c)
 *     OlmSetConnectionOffloadCandidate @ 0x1C012CF5C (OlmSetConnectionOffloadCandidate.c)
 *     OlmSetFirstRcvRoundComplete @ 0x1C012CF80 (OlmSetFirstRcvRoundComplete.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C0132DC8 (TcpTcbReassemblyClearDsack.c)
 *     TcpInitiateUpload @ 0x1C0133D9C (TcpInitiateUpload.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C01366B0 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpSwitchTcbInput @ 0x1C0137A94 (TcpSwitchTcbInput.c)
 *     McTemplateK0qqqqq @ 0x1C0139614 (McTemplateK0qqqqq.c)
 */

char __fastcall TcpTcbCarefulDatagram(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        volatile signed __int32 *a4,
        unsigned int *a5,
        _DWORD *a6)
{
  unsigned int *v6; // r10
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // r12d
  int v11; // ebx
  bool v12; // zf
  unsigned __int8 v14; // di
  __int64 v15; // r8
  unsigned int v16; // r11d
  unsigned int v17; // r15d
  unsigned int v18; // r13d
  __int64 v19; // r9
  char v20; // bl
  int v22; // eax
  ADDRESS_FAMILY v23; // r14
  int v24; // r15d
  ADDRESS_FAMILY v25; // bx
  __int64 v26; // rdi
  int v27; // ebx
  UCHAR v28; // al
  __int64 v29; // r8
  KSPIN_LOCK *v30; // rcx
  _BYTE *v31; // rdx
  unsigned __int64 v32; // r8
  _BYTE *v33; // r10
  __int64 v34; // rcx
  int v35; // r9d
  __int16 v36; // cx
  int v37; // edx
  int v38; // eax
  int v39; // ecx
  unsigned int v40; // eax
  int v41; // ebx
  int v42; // edx
  unsigned int v43; // eax
  unsigned int *v44; // rcx
  unsigned int *v45; // r15
  unsigned int v46; // ebx
  unsigned int v47; // r9d
  int v48; // r8d
  unsigned int v49; // ebx
  char *v50; // rcx
  __int64 v51; // rdx
  unsigned __int64 v52; // r8
  char *v53; // rcx
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rax
  volatile signed __int32 *v58; // rdx
  volatile signed __int32 *v59; // rcx
  int v60; // r15d
  char v61; // di
  int v62; // r14d
  int v63; // eax
  char v64; // di
  unsigned int v65; // eax
  char *v66; // rcx
  unsigned __int64 v67; // r8
  __int64 v68; // rbx
  char v69; // al
  __int64 v70; // rdx
  signed __int64 v71; // rdx
  __int64 v72; // r8
  __int64 v73; // rdx
  __int64 v74; // r14
  int v75; // ecx
  int v76; // edx
  _QWORD *v77; // rdx
  __int64 v78; // rcx
  int v79; // ebx
  int v80; // r15d
  unsigned int v81; // r14d
  char v82; // r15
  _QWORD *PoolWithTagPriority; // rax
  __int64 v84; // r8
  unsigned int v85; // ecx
  int v86; // eax
  int v87; // r9d
  int v88; // edx
  ULONG v89; // r14d
  __int64 v90; // rdx
  int v91; // eax
  int v92; // r8d
  int v93; // ecx
  struct _NET_BUFFER *v94; // rcx
  ULONG v95; // edx
  __int64 v96; // rdx
  int v97; // ecx
  __int64 v98; // r14
  unsigned int v99; // ecx
  unsigned int v100; // eax
  int v101; // eax
  __int64 v102; // rcx
  ADDRESS_FAMILY v103; // r14
  int v104; // r15d
  ADDRESS_FAMILY v105; // bx
  __int64 v106; // rdi
  int v107; // ebx
  UCHAR v108; // al
  __int64 v109; // r8
  int v110; // eax
  char v111; // al
  char **v112; // rcx
  char *v113; // rcx
  char v114; // al
  ADDRESS_FAMILY v115; // r14
  int v116; // r15d
  ADDRESS_FAMILY v117; // bx
  __int64 v118; // rdi
  int v119; // ebx
  UCHAR v120; // al
  __int64 v121; // r8
  char v122; // di
  unsigned int v124; // eax
  __int64 v125; // r15
  unsigned int v126; // r14d
  int v127; // r12d
  __int64 v128; // rcx
  int v129; // edx
  int v130; // eax
  PKSPIN_LOCK *v131; // rbx
  __int16 v132; // dx
  unsigned __int16 v133; // dx
  __int64 v134; // r9
  __int64 v135; // r8
  unsigned __int64 v136; // rcx
  char *v137; // rcx
  __int64 v138; // rdx
  char *v139; // rcx
  unsigned __int64 v140; // rax
  unsigned int v141; // r15d
  unsigned int LockArray_high; // ecx
  __int64 v143; // r14
  KSPIN_LOCK v144; // rbx
  KSPIN_LOCK *v145; // rdi
  KSPIN_LOCK v146; // rbx
  unsigned int *v147; // rdi
  KSPIN_LOCK v148; // rax
  KSPIN_LOCK v149; // rbx
  KSPIN_LOCK *v150; // rdi
  LARGE_INTEGER v151; // rax
  LARGE_INTEGER v152; // r9
  LARGE_INTEGER v153; // r8
  unsigned __int16 v154; // dx
  unsigned __int64 v155; // rcx
  unsigned __int16 v156; // ax
  unsigned __int16 v157; // ax
  __int16 v158; // r8
  unsigned int v159; // ecx
  int v161; // r9d
  unsigned int v162; // r8d
  int v163; // edx
  __int64 v164; // r8
  int v165; // ecx
  unsigned __int128 v166; // rax
  unsigned int v167; // edx
  unsigned int v168; // eax
  bool v169; // cc
  unsigned int *v170; // rcx
  int v171; // eax
  unsigned __int64 v172; // rdx
  __int64 v173; // rcx
  __int64 v174; // rax
  volatile signed __int32 *v175; // r8
  __int64 v176; // rcx
  int v177; // ebx
  int v178; // r15d
  __int64 v179; // r14
  volatile signed __int32 *v180; // rdx
  volatile signed __int32 *v181; // r8
  volatile signed __int32 *v182; // rcx
  unsigned int v183; // edx
  unsigned int v184; // eax
  unsigned int *v185; // rcx
  char v186; // r10
  unsigned int v187; // ebx
  unsigned __int8 v188; // al
  unsigned int v189; // r8d
  unsigned int v190; // ecx
  unsigned int v191; // r9d
  int v192; // edx
  unsigned int v193; // r11d
  __int64 v194; // rdx
  unsigned int v195; // ecx
  unsigned int v196; // r9d
  unsigned __int8 v197; // dl
  int v198; // eax
  char v199; // r11
  unsigned int *v200; // r14
  char v201; // bl
  unsigned int v202; // r14d
  int v203; // r9d
  char v204; // al
  unsigned int v205; // edx
  unsigned int v206; // ecx
  bool v207; // bl
  unsigned int v208; // eax
  unsigned int *v209; // rcx
  int v211; // ecx
  __int64 v212; // r9
  __int64 v213; // r8
  unsigned __int64 v214; // rcx
  __int64 v215; // r8
  char *v216; // rax
  __int64 v217; // rcx
  unsigned __int64 v218; // rdx
  unsigned int v219; // ebx
  char *v220; // rcx
  unsigned __int64 v221; // r8
  char *v222; // rcx
  unsigned __int64 v223; // rax
  int v224; // eax
  int v225; // eax
  unsigned int v226; // r15d
  unsigned __int64 v227; // rbx
  KSPIN_LOCK *v228; // rdi
  KSPIN_LOCK v229; // rbx
  __int64 v230; // rcx
  int v231; // r12d
  unsigned __int64 v232; // rbx
  PKSPIN_LOCK *v233; // rdi
  __int64 v234; // r9
  __int16 v235; // ax
  __int64 v236; // r15
  ADDRESS_FAMILY v237; // r14
  int v238; // r12d
  ADDRESS_FAMILY v239; // bx
  __int64 v240; // rdi
  int v241; // ebx
  UCHAR v242; // al
  __int64 v243; // rdx
  int v244; // ebx
  bool v245; // al
  __int64 *v246; // rcx
  __int16 v247; // r10
  __int16 v248; // r9
  int v249; // eax
  __int64 v250; // r8
  __int64 v251; // r11
  __int64 v252; // rcx
  __int64 *v253; // rdx
  __int64 v254; // rax
  int v255; // edx
  int v256; // r9d
  __int64 v257; // r14
  __int16 v258; // r15
  PRTL_DYNAMIC_HASH_TABLE *v259; // rdi
  PKSPIN_LOCK v260; // rbx
  int v261; // edx
  _DWORD *v262; // rcx
  __int16 v263; // bx
  __int64 v264; // r14
  __int16 v265; // r15
  PRTL_DYNAMIC_HASH_TABLE *v266; // rdi
  PKSPIN_LOCK v267; // rbx
  int v268; // edx
  _DWORD *v269; // rcx
  __int16 v270; // bx
  __int64 v271; // r8
  __int16 v272; // ax
  __int64 v273; // rbx
  signed __int32 v274; // ecx
  PVOID v275; // rbx
  unsigned int v276; // r14d
  __int64 CompartmentUnderLock; // r14
  unsigned __int16 v278; // dx
  int v279; // eax
  unsigned __int16 v280; // cx
  __int64 ConnectionTuple; // r14
  KIRQL v282; // bl
  ADDRESS_FAMILY v283; // cx
  ADDRESS_FAMILY *v284; // r10
  UCHAR v285; // al
  int v286; // r8d
  __int64 v287; // r9
  __int64 v288; // r10
  unsigned int v289; // r8d
  __int64 v290; // r9
  __int64 v291; // rax
  __int64 v292; // rbx
  unsigned __int64 v293; // rdx
  __int64 v294; // r15
  int v295; // r12d
  ADDRESS_FAMILY v296; // r14
  ADDRESS_FAMILY v297; // bx
  __int64 v298; // rdi
  int v299; // ebx
  UCHAR v300; // al
  __int64 v301; // rdx
  __int64 v302; // rcx
  char v303; // r9
  int v304; // r14d
  __int64 v305; // rax
  __int64 v306; // rax
  int v307; // ecx
  __int64 v308; // r8
  __int64 v309; // rax
  int v310; // ecx
  int v311; // edx
  __int64 v312; // rdx
  __int64 v313; // r8
  __int64 v314; // r9
  __int64 v315; // rdx
  _QWORD *v316; // rcx
  __int64 v317; // rdx
  __int64 v318; // rdx
  int v319; // eax
  char v320; // cl
  char v321; // al
  unsigned int v322; // ecx
  bool v323; // al
  __int64 v324; // r9
  __int64 v325; // r8
  unsigned __int64 v326; // rcx
  unsigned int *v327; // rax
  __int64 v328; // rcx
  _QWORD *v329; // rcx
  unsigned int v330; // eax
  unsigned __int64 v331; // rdx
  __int64 v332; // r8
  __int64 v333; // r9
  __int64 v334; // r14
  KSPIN_LOCK *v335; // rdx
  int v336; // ebx
  unsigned int v337; // eax
  int v338; // eax
  _QWORD *v339; // rcx
  unsigned int *v340; // rbx
  _QWORD *v341; // rdx
  _QWORD *v342; // rcx
  _QWORD *v343; // rdx
  unsigned int *v344; // rax
  int v345; // r14d
  _QWORD *v346; // r8
  _QWORD *v347; // r9
  unsigned int *v348; // rax
  unsigned int v349; // ebx
  char *v350; // rcx
  unsigned __int64 v351; // rax
  __int64 v352; // rdi
  int v353; // r15d
  int v354; // ebx
  _QWORD *v355; // rax
  __int64 v356; // rcx
  __int64 v357; // rdx
  __int64 v358; // rcx
  int v359; // eax
  int v361; // eax
  __int64 *v362; // rbx
  int v363; // ecx
  int v364; // edx
  int v365; // ecx
  int v366; // edx
  __int64 *v367; // rcx
  __int64 **v368; // rax
  __int64 v369; // rax
  __int64 v370; // rax
  __int64 v371; // rcx
  _QWORD *v372; // rax
  __int64 v373; // rcx
  int v374; // eax
  int v375; // ebx
  int v376; // r8d
  unsigned int v377; // ebx
  char *v378; // rcx
  unsigned __int64 v379; // r8
  char *v380; // rcx
  unsigned __int64 v381; // rax
  __int64 v382; // rcx
  int v383; // eax
  int v385; // eax
  __int64 *v386; // rbx
  int v387; // ecx
  int v388; // edx
  int v389; // ecx
  int v390; // edx
  __int64 *v391; // rcx
  __int64 **v392; // rax
  __int64 v393; // rax
  __int64 v394; // rax
  __int64 v395; // rcx
  _QWORD *v396; // rax
  __int64 v397; // rcx
  bool v398; // al
  unsigned int v399; // ecx
  unsigned int v400; // ebx
  int v401; // r13d
  char v402; // al
  unsigned int v403; // r10d
  __int64 v404; // rdx
  int v405; // eax
  int v406; // ecx
  __int16 v407; // r12
  __int16 v408; // r14
  char *v409; // rdi
  PKSPIN_LOCK v410; // rbx
  int v411; // edx
  _DWORD *v412; // rcx
  __int16 v413; // bx
  __int64 v414; // r15
  int v415; // ecx
  __int64 v416; // rbx
  KSPIN_LOCK *v417; // r14
  int v418; // ecx
  char v419; // r12
  unsigned int v420; // ecx
  unsigned __int64 v421; // rbx
  KSPIN_LOCK *v422; // rdi
  KSPIN_LOCK v423; // rbx
  unsigned __int64 v424; // rbx
  __int16 v425; // ax
  int v426; // eax
  KSPIN_LOCK v427; // r15
  int v428; // eax
  __int16 v429; // ax
  __int16 v430; // cx
  int v431; // eax
  __int64 v432; // rax
  LARGE_INTEGER v433; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v435; // r8d
  PDEVICE_OBJECT v436; // rcx
  __int64 v437; // r9
  __int64 v438; // rdx
  __int64 v439; // r9
  __int16 v440; // dx
  unsigned __int16 v441; // dx
  int v443; // eax
  char *v444; // rax
  __int64 v445; // rdx
  unsigned __int64 v446; // r8
  char *v447; // rcx
  unsigned __int64 v448; // rax
  int v449; // ecx
  __int64 v450; // rdx
  __int64 v451; // [rsp+20h] [rbp-E0h]
  int v452[2]; // [rsp+28h] [rbp-D8h]
  int v453; // [rsp+28h] [rbp-D8h]
  int v454; // [rsp+28h] [rbp-D8h]
  int v455; // [rsp+28h] [rbp-D8h]
  int v456; // [rsp+28h] [rbp-D8h]
  int v457; // [rsp+28h] [rbp-D8h]
  int v458; // [rsp+28h] [rbp-D8h]
  int v459; // [rsp+28h] [rbp-D8h]
  __int64 v460; // [rsp+38h] [rbp-C8h]
  char v461[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v462; // [rsp+78h] [rbp-88h]
  unsigned int v463; // [rsp+80h] [rbp-80h]
  unsigned int v464; // [rsp+84h] [rbp-7Ch]
  _DWORD *v465; // [rsp+88h] [rbp-78h]
  char v466; // [rsp+90h] [rbp-70h]
  __int64 v467; // [rsp+98h] [rbp-68h]
  KIRQL v468[4]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v469; // [rsp+A4h] [rbp-5Ch]
  __int64 v470; // [rsp+A8h] [rbp-58h]
  unsigned int v471; // [rsp+B0h] [rbp-50h]
  _QWORD *v472; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD *v473; // [rsp+C0h] [rbp-40h] BYREF
  volatile signed __int32 *v474; // [rsp+C8h] [rbp-38h]
  __int64 v475; // [rsp+D0h] [rbp-30h]
  __int64 v476; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v477; // [rsp+E0h] [rbp-20h]
  volatile signed __int32 *v478; // [rsp+E8h] [rbp-18h] BYREF
  __int64 QuadPart; // [rsp+F0h] [rbp-10h]
  int v480; // [rsp+F8h] [rbp-8h] BYREF
  int v481; // [rsp+FCh] [rbp-4h] BYREF
  unsigned int v482; // [rsp+100h] [rbp+0h] BYREF
  __int64 v483; // [rsp+108h] [rbp+8h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+110h] [rbp+10h] BYREF
  __int128 v485; // [rsp+118h] [rbp+18h] BYREF
  __int128 v486; // [rsp+128h] [rbp+28h]
  _BYTE *v487; // [rsp+138h] [rbp+38h]
  __int16 Argument2[2]; // [rsp+140h] [rbp+40h] BYREF
  int v489; // [rsp+144h] [rbp+44h]
  int v490; // [rsp+148h] [rbp+48h]
  __int64 v491; // [rsp+150h] [rbp+50h]
  __int64 v492; // [rsp+158h] [rbp+58h]
  __int16 v493; // [rsp+160h] [rbp+60h]
  __int16 v494; // [rsp+162h] [rbp+62h]
  int v495; // [rsp+164h] [rbp+64h]
  int v496; // [rsp+168h] [rbp+68h]
  int v497; // [rsp+16Ch] [rbp+6Ch]
  struct _KLOCK_QUEUE_HANDLE v498; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v499; // [rsp+188h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v500; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v501; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v502; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1E8h] [rbp+E8h] BYREF
  char v504[24]; // [rsp+200h] [rbp+100h] BYREF
  char v505[28]; // [rsp+218h] [rbp+118h] BYREF
  char v506[28]; // [rsp+234h] [rbp+134h] BYREF
  _QWORD v507[2]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v508[2]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v509[2]; // [rsp+270h] [rbp+170h] BYREF
  _QWORD v510[2]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v511[2]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v512[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v513[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v514[2]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _QWORD v515[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _QWORD v516[2]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _QWORD v517[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _QWORD v518[2]; // [rsp+300h] [rbp+200h] BYREF
  _QWORD v519[2]; // [rsp+310h] [rbp+210h] BYREF
  _QWORD v520[2]; // [rsp+320h] [rbp+220h] BYREF
  _QWORD v521[2]; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v522[2]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v523[2]; // [rsp+350h] [rbp+250h] BYREF
  _QWORD v524[2]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v525[2]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v526[2]; // [rsp+380h] [rbp+280h] BYREF
  _QWORD v527[2]; // [rsp+390h] [rbp+290h] BYREF
  _QWORD v528[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _QWORD v529[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _QWORD v530[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _QWORD v531[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  _QWORD v532[2]; // [rsp+3E0h] [rbp+2E0h] BYREF
  _QWORD v533[2]; // [rsp+3F0h] [rbp+2F0h] BYREF
  char v534; // [rsp+400h] [rbp+300h] BYREF
  char v535; // [rsp+410h] [rbp+310h] BYREF

  v6 = a5;
  v7 = a2;
  v483 = a2;
  v8 = a3;
  v466 = 0;
  v9 = *(_QWORD *)a3;
  v10 = 0;
  v467 = a3;
  v11 = a1;
  v12 = *(_DWORD *)(v7 + 108) == 2;
  v14 = *(_BYTE *)(a3 + 48);
  v15 = *(_QWORD *)(a3 + 24);
  v16 = *(_DWORD *)(v8 + 44);
  v17 = *(_DWORD *)(v8 + 40);
  v18 = *(_DWORD *)(v8 + 32);
  v475 = a1;
  v474 = a4;
  v19 = *(unsigned int *)(v8 + 36);
  v461[0] = v14;
  v462 = a5;
  v465 = a6;
  v471 = 0;
  v470 = v9;
  v477 = v15;
  v464 = v19;
  v463 = v16;
  v469 = v17;
  if ( v12 )
  {
    v20 = v14 & 0x10;
    if ( (v14 & 0x10) != 0 && ((int)v19 - *(_DWORD *)(v7 + 124) <= 0 || (int)v19 - *(_DWORD *)(v7 + 132) > 0) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      if ( (v14 & 4) == 0 )
        TcpResetSend(
          v477,
          v475,
          *(_QWORD *)(v470 + 32),
          *(_QWORD *)(v470 + 24),
          *(_DWORD *)(v470 + 20),
          *(_BYTE *)(v470 + 16) & 1);
      goto LABEL_1091;
    }
    if ( (v14 & 4) != 0 )
    {
      if ( !v20 )
      {
        *a6 = 8;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        return 0;
      }
      if ( (*(_BYTE *)(v7 + 603) & 0x10) != 0 || *(_BYTE *)(v7 + 560) == *(_BYTE *)(v7 + 597) )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
          && (dword_1C01F6F34 & 0x2000) != 0 )
        {
          v23 = 23;
          v24 = (*(_DWORD *)(v7 + 116) >> 4) & 1;
          if ( v24 )
            v25 = 23;
          else
            v25 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
          if ( !v24 )
            v23 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
          v26 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 24LL),
                  ((*(_DWORD *)(v7 + 116) >> 4) & 1) != 0,
                  1,
                  *(_QWORD *)(*(_QWORD *)(v7 + 24) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(v7 + 24) + 8LL),
                  *(_WORD *)(v7 + 114));
          v531[0] = v7;
          v531[1] = 0LL;
          v27 = SOCKADDR_SIZE(v25);
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(v7 + 16),
            (unsigned __int8)v24,
            **(_QWORD **)(v7 + 24),
            *(unsigned __int16 *)(v7 + 112));
          v28 = SOCKADDR_SIZE(v23);
          McTemplateK0pqbqbqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_RCVD_RST,
            (unsigned int)v531,
            v7,
            v28,
            v29,
            v27,
            v26,
            0,
            0);
        }
        *(_DWORD *)(v7 + 116) |= 0x200u;
        TcpAbortTcbDelivery(v7, -1073741258);
      }
      else
      {
        if ( (unsigned __int16)(((*(_WORD *)(v7 + 122) >> 1) & 0x1F) - 4) <= 1u )
        {
          TcpTcbChangeFastopenState(v7, 18LL);
          v6 = v462;
          ++*(_DWORD *)(((unsigned __int64)*v462 << 7) + *(_QWORD *)(*(_QWORD *)(v7 + 16) + 128LL) + 88);
        }
        v22 = *(_DWORD *)(v7 + 612);
        if ( (v22 & 0x4000) != 0 )
          *(_DWORD *)(v7 + 612) = v22 & 0xFFFE3FFF;
        TcpStartTimerTcbAndTraceInternal(v7, 0, 500, v6[1], *v6, 0);
      }
      *v465 = 10;
      goto LABEL_32;
    }
    if ( (v14 & 2) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      *v465 = 9;
      return 0;
    }
    v31 = (_BYTE *)(v15 + 20);
    v32 = 4 * (*(unsigned __int8 *)(v15 + 12) >> 4) + v15;
    v487 = 0LL;
    v33 = 0LL;
    v485 = 0LL;
    v486 = 0LL;
    if ( (unsigned __int64)v31 < v32 )
    {
      while ( *v31 == 1 )
      {
        v34 = 1LL;
LABEL_59:
        v31 += v34;
        if ( (unsigned __int64)v31 >= v32 )
          goto LABEL_60;
      }
      switch ( *v31 )
      {
        case 0:
          break;
        case 2:
          if ( v32 - (unsigned __int64)v31 >= 4 && v31[1] == 4 )
          {
            *(_QWORD *)&v485 = v31;
            v34 = 4LL;
            goto LABEL_59;
          }
          break;
        case 3:
          if ( v32 - (unsigned __int64)v31 >= 3 && v31[1] == 3 )
          {
            *((_QWORD *)&v485 + 1) = v31;
            v34 = 3LL;
            goto LABEL_59;
          }
          break;
        case 4:
          if ( v32 - (unsigned __int64)v31 >= 2 && v31[1] == 2 )
          {
            *(_QWORD *)&v486 = v31;
            v34 = 2LL;
            goto LABEL_59;
          }
          break;
        case 8:
          if ( v32 - (unsigned __int64)v31 >= 0xA && v31[1] == 10 )
          {
            *((_QWORD *)&v486 + 1) = v31;
            v34 = 10LL;
            goto LABEL_59;
          }
          break;
        case 0x22:
          v35 = (unsigned __int8)v31[1];
          if ( v32 - (unsigned __int64)v31 >= (unsigned int)(v35 + 2) && (unsigned __int8)(v35 - 2) <= 0x10u )
          {
            v34 = (unsigned __int8)v35;
            v33 = v31;
            goto LABEL_59;
          }
          break;
        default:
          if ( v32 - (unsigned __int64)v31 >= 2 )
          {
            v34 = (unsigned __int8)v31[1];
            if ( (__int64)(v32 - (_QWORD)v31) >= v34 && (unsigned __int8)v34 >= 2u )
              goto LABEL_59;
          }
          break;
      }
LABEL_60:
      v7 = v483;
      LODWORD(v19) = v464;
      v487 = v33;
    }
    if ( v20 && v33 && v33[1] == 2 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      TcpResetSend(
        v477,
        v475,
        *(_QWORD *)(v470 + 32),
        *(_QWORD *)(v470 + 24),
        *(_DWORD *)(v470 + 20),
        *(_BYTE *)(v470 + 16) & 1);
      *v465 = 29;
      return 0;
    }
    ++v18;
    v36 = (*(_WORD *)(v7 + 122) >> 1) & 0x1F;
    *(_DWORD *)(v7 + 344) = v18;
    *(_DWORD *)(v7 + 356) = v18;
    if ( v36 == 5 && v20 && (_DWORD)v19 == *(_DWORD *)(v7 + 124) + 1 )
    {
      if ( !v33 )
      {
        TcpTcbChangeFastopenState(v7, 15LL);
        ++*(_DWORD *)(((unsigned __int64)*v462 << 7) + *(_QWORD *)(*(_QWORD *)(v7 + 16) + 128LL) + 88);
        TcpSetFastopenPathInfoTcb(v7, 0LL, 0LL);
      }
      TcpUpdateTcbSend(v7, *(unsigned int *)(v7 + 124));
    }
    else if ( v36 == 4 && !v33 )
    {
      TcpTcbChangeFastopenState(v7, 20LL);
    }
    LOBYTE(v32) = 1;
    TcpApplySynOptionsToTcb(v7, (unsigned int)&v485, v32, v14, 0LL, 0, *v462);
    if ( !v20 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
      {
        v528[1] = 0LL;
        v454 = *(_DWORD *)(v7 + 128);
        v528[0] = v7;
        McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v37, (unsigned int)v528, 2, 3, v454, v7);
      }
      v63 = *(_DWORD *)(v7 + 612);
      v64 = v14 & 0xC0;
      *(_DWORD *)(v7 + 108) = 3;
      if ( (v63 & 0x4000) != 0 && v64 == -64 )
        v10 = 0x4000;
      v65 = v10 | v63 & 0xFFFFBFFF;
      *(_DWORD *)(v7 + 612) = v65;
      if ( (v65 & 0x4000) != 0 )
        *(_DWORD *)(v7 + 612) = v65 & 0xFFFE7FFF | 0x8000;
      TcpUpdateTcbSend(v7, *(unsigned int *)(v7 + 124));
      if ( TcpTcbSend((PKSPIN_LOCK)v7, 2u, *v462, v462[1]) )
      {
        if ( (*(_DWORD *)(v7 + 116) & 0x2000) != 0 )
          TcpTcbDelay(v7, *v462);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      }
      *v465 = 12;
      return 0;
    }
    v38 = *(_DWORD *)(v7 + 612);
    if ( (v38 & 0x4000) == 0 || (v39 = 0x4000, (v14 & 0xC0) != 0x40) )
      v39 = 0;
    v40 = v39 | v38 & 0xFFFFBFFF;
    *(_DWORD *)(v7 + 612) = v40;
    if ( (v40 & 0x4000) != 0 )
      *(_DWORD *)(v7 + 612) = v40 & 0xFFFE7FFF;
    v41 = v464;
    if ( (*(_BYTE *)(v7 + 122) & 0x3E) == 0xA && (int)(v464 - *(_DWORD *)(v7 + 124) - 1) > 0 )
    {
      TcpTcbChangeFastopenState(v7, 7LL);
      ++*(_DWORD *)(((unsigned __int64)*v462 << 7) + *(_QWORD *)(*(_QWORD *)(v7 + 16) + 128LL) + 80);
    }
    TcpDequeueTcbSend((int *)v7, v41, *((__int64 *)&v486 + 1), &v478, &v476, *v462, v462[1]);
    v43 = *(_DWORD *)(v7 + 152);
    *(_DWORD *)(v7 + 148) = v17;
    if ( v17 > v43 )
      v43 = v17;
    *(_DWORD *)(v7 + 140) = v18;
    v12 = (*(_BYTE *)(v7 + 584) & 0x10) == 0;
    *(_DWORD *)(v7 + 152) = v43;
    if ( !v12 )
    {
      v44 = *(unsigned int **)(*(_QWORD *)(v7 + 688) + 32LL);
      if ( *v44 > v17 )
        *v44 = v17;
    }
    v45 = v462;
    if ( (*(_DWORD *)(v7 + 612) & 0x2000) != 0 )
      TcpTryToIncreaseBacklogTcbSend(v7, *v462);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      v530[1] = 0LL;
      v453 = *(_DWORD *)(v7 + 128);
      v530[0] = v7;
      McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v42, (unsigned int)v530, 2, 4, v453, v7);
    }
    v12 = (*(_BYTE *)(v7 + 602) & 8) == 0;
    *(_DWORD *)(v7 + 108) = 4;
    v46 = *v45;
    v47 = v45[1];
    if ( v12 )
    {
      if ( (*(_DWORD *)(v7 + 612) & 0x400) != 0 )
        TcpStopTimerTcbAndTraceInternal(v7, 4LL, 4LL);
    }
    else
    {
      v48 = *(_DWORD *)(v7 + 572);
      *(_BYTE *)(v7 + 562) = 0;
      TcpStartTimerTcbAndTraceInternal(v7, 4, v48, v47, v46, 4);
      if ( (*(_DWORD *)(v7 + 612) & 0x80u) == 0
        && !(unsigned __int8)NlppIsReachabilityInformationCurrent(*(_QWORD *)(v7 + 24), *(_QWORD *)(v7 + 680)) )
      {
        *(_DWORD *)(v7 + 116) |= 0x80000u;
        TcpTcbDelay(v7, v46);
      }
    }
    *(_DWORD *)(v7 + 612) &= ~0x400u;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v452[0] = v18;
      v529[1] = 0LL;
      v529[0] = v7;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
        (unsigned int)v529,
        v7,
        v463,
        *(_QWORD *)v452);
    }
    if ( *(_QWORD *)(v7 + 288) )
    {
      *(_WORD *)(v7 + 610) |= 0x1000u;
      *(_DWORD *)(v7 + 116) |= 0x10000u;
    }
    else
    {
      *(_DWORD *)(v7 + 116) |= 0x8000u;
    }
    v49 = *v45;
    if ( (*(_DWORD *)(v7 + 116) & 0x2000000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 104));
      v50 = (char *)qword_1C01F7420;
      v51 = v7 + 520;
      *(_DWORD *)(v7 + 116) |= 0x2000000u;
      v52 = (unsigned __int64)v49 << 6;
      v53 = &v50[v52];
      *(_QWORD *)(v7 + 520) = 0LL;
      if ( *((_QWORD *)v53 + 1) )
      {
        **((_QWORD **)v53 + 2) = v51;
        v53 = (char *)qword_1C01F7420 + v52;
      }
      else
      {
        *((_QWORD *)v53 + 1) = v51;
      }
      *((_QWORD *)v53 + 2) = v51;
      if ( !*(_DWORD *)v53 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v49, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v49);
      }
      v14 = v461[0];
    }
    v55 = (unsigned __int64)*v45 << 7;
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 128LL) + v55 + 16);
    v56 = *(_QWORD *)(v7 + 16);
    if ( *(_BYTE *)(v56 + 162) )
    {
      v57 = *(_QWORD *)(v56 + 128);
      if ( (*(_DWORD *)(v7 + 612) & 0x4000) != 0 )
        ++*(_DWORD *)(v57 + v55 + 112);
      else
        ++*(_DWORD *)(v57 + v55 + 116);
    }
    if ( (*(_DWORD *)(v7 + 116) & 1) != 0 )
      TcpCreateAndConnectTcbComplete((unsigned int *)v7, 0);
    else
      TcpCreateAndAcceptTcbComplete((unsigned __int8 *)v7, (__int64)v45, 0LL);
    v58 = v478;
    if ( v478 != (volatile signed __int32 *)v476 )
    {
      do
      {
        v59 = v58;
        v58 = *(volatile signed __int32 **)v58;
        if ( _InterlockedExchangeAdd(v59 + 15, 0xFFFFFFFF) == 1 )
        {
          **(_QWORD **)a4 = v59;
          *(_QWORD *)a4 = **(_QWORD **)a4;
        }
      }
      while ( v58 != (volatile signed __int32 *)v476 );
      v14 = v461[0];
      v7 = v483;
    }
    **(_QWORD **)a4 = 0LL;
    if ( (*(_DWORD *)(v7 + 116) & 4) == 0 || (v12 = v463 == 1, v60 = v463 - 1, --v463, v12) )
    {
LABEL_32:
      v30 = (KSPIN_LOCK *)v7;
LABEL_33:
      KeReleaseSpinLockFromDpcLevel(v30);
      return 0;
    }
    v61 = v14 & 0xFD;
    v461[0] = v61;
    v62 = *(_DWORD *)(v7 + 344) + TcpExpectedReceiveNext(v7);
    goto LABEL_775;
  }
  if ( !*(_BYTE *)(v8 + 49) )
  {
    v66 = (char *)(v15 + 20);
    v67 = 4 * (*(unsigned __int8 *)(v15 + 12) >> 4) + v15;
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = 0LL;
    if ( (unsigned __int64)v66 < v67 )
    {
      v68 = v8;
      while ( 1 )
      {
        v69 = *v66;
        if ( *v66 == 1 )
        {
          v70 = 1LL;
        }
        else
        {
          switch ( v69 )
          {
            case 0:
              goto LABEL_167;
            case 5:
              if ( v67 - (unsigned __int64)v66 < 2
                || (v71 = (unsigned __int8)v66[1], (__int64)(v67 - (_QWORD)v66) < v71)
                || (unsigned __int8)v71 < 2u
                || (((_BYTE)v71 - 2) & 7) != 0 )
              {
LABEL_167:
                v11 = v475;
                v8 = v467;
                goto LABEL_168;
              }
              *(_QWORD *)(v68 + 16) = v66;
              v70 = (unsigned __int8)v66[1];
              break;
            case 8:
              if ( v67 - (unsigned __int64)v66 < 0xA || v66[1] != 10 )
                goto LABEL_167;
              *(_QWORD *)(v68 + 8) = v66;
              v70 = 10LL;
              break;
            default:
              if ( v67 - (unsigned __int64)v66 < 2 )
                goto LABEL_167;
              v70 = (unsigned __int8)v66[1];
              if ( (__int64)(v67 - (_QWORD)v66) < v70 || (unsigned __int8)v70 < 2u )
                goto LABEL_167;
              break;
          }
        }
        v66 += v70;
        if ( (unsigned __int64)v66 >= v67 )
          goto LABEL_167;
      }
    }
  }
LABEL_168:
  v72 = *(unsigned __int8 *)(v7 + 601);
  if ( (v72 & 0x10) != 0 && (v14 & 4) == 0 && (v73 = *(_QWORD *)(v8 + 8)) != 0 )
  {
    v74 = v467;
    if ( a5[1] - *(_DWORD *)(v7 + 540) <= 0x7B98A000
      && (int)(_byteswap_ulong(*(_DWORD *)(v73 + 2)) - *(_DWORD *)(v467 + 56) - *(_DWORD *)(v7 + 536)) < 0 )
    {
      LOBYTE(v73) = 16;
      TcpTcbHeaderSend((KSPIN_LOCK *)v7, v73, 2u);
      *v465 = 13;
      return 0;
    }
  }
  else
  {
    v74 = v467;
  }
  if ( (v14 & 0x12) != 0 && *(_DWORD *)(v7 + 108) == 3 )
  {
    if ( (v14 & 0x17) == 2 )
    {
      v75 = *(_DWORD *)(v7 + 344);
      if ( (int)(v18 - v75 + 1) < 0 || (int)(v18 - *(_DWORD *)(v7 + 360) - v75) > 0 )
      {
        TcpUpdateTcbSend(v7, *(unsigned int *)(v7 + 124));
        if ( TcpTcbSend((PKSPIN_LOCK)v7, 2u, *v462, v462[1]) )
        {
          if ( (*(_DWORD *)(v7 + 116) & 0x2000) != 0 )
            TcpTcbDelay(v7, *v462);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        }
        *v465 = 15;
        return 0;
      }
      if ( v18 == v75 - 1 )
        goto LABEL_181;
    }
    else
    {
      v76 = *(_DWORD *)(v7 + 344);
      if ( (int)(v18 - v76 + 1) < 0 || (int)(v18 - *(_DWORD *)(v7 + 360) - v76) > 0 )
      {
LABEL_181:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C01F6D50);
        *v465 = 14;
        return 0;
      }
      if ( (v14 & 0x12) == 0x12
        && ((int)v19 - *(_DWORD *)(v7 + 124) <= 0
         || (int)v19 - *(_DWORD *)(v7 + 132) > 0
         || (*(_DWORD *)(v7 + 116) & 1) == 0) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C01F6D50);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (Microsoft_Windows_TCPIPEnableBits & 0x2000) != 0 )
        {
          McTemplateK0qqqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LAND_ATTACK_SEGMENT_DROP,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            0,
            0,
            0,
            0,
            xmmword_1C01F6D50,
            0);
        }
        *v465 = 14;
        return 0;
      }
    }
  }
  if ( !*(_DWORD *)(v7 + 360) )
  {
    v96 = *(unsigned int *)(v7 + 344);
    if ( v18 != (_DWORD)v96 )
    {
      if ( (v14 & 4) == 0 || v18 - 1 != (_DWORD)v96 )
      {
        if ( (v14 & 4) != 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        }
        else
        {
          LOBYTE(v96) = 16;
          TcpTcbHeaderSend((KSPIN_LOCK *)v7, v96, 2u);
        }
        *v465 = 18;
        return 0;
      }
      v18 = *(_DWORD *)(v7 + 344);
    }
    if ( !v16 )
      goto LABEL_279;
    v101 = *(_DWORD *)(v7 + 612);
    if ( (v101 & 0x4000) != 0 && *(_BYTE *)(v74 + 50) )
      *(_DWORD *)(v7 + 612) = v101 | 0x8000;
    v14 &= 0xFCu;
    v463 = 0;
    v461[0] = v14;
    if ( (v14 & 4) != 0 )
      goto LABEL_279;
    *(_DWORD *)(v7 + 116) |= 0x8000u;
    TcpTcbDelay(v7, *a5);
LABEL_278:
    v19 = v464;
    v6 = v462;
LABEL_279:
    v98 = v470;
    goto LABEL_280;
  }
  v77 = *(_QWORD **)(v7 + 480);
  if ( v77 )
    v78 = v77[4] + v77[9] + v77[10] - v77[11];
  else
    LODWORD(v78) = 0;
  v79 = v78
      + *(_DWORD *)(v7 + 344)
      + *(_DWORD *)(v7 + 408)
      + *(_DWORD *)(v7 + 448)
      + *(_DWORD *)(v7 + 456)
      - *(_DWORD *)(v7 + 464);
  v80 = v18 - v79;
  if ( (int)(v18 - v79) < 0 )
  {
    if ( (int)(v80 + v16) <= 0 )
    {
      v81 = v16 - (v14 & 1);
      v82 = v14 & 0x30;
      if ( (v14 & 0x30) != 0 && (int)v19 - *(_DWORD *)(v7 + 124) > 0 && (int)v19 - *(_DWORD *)(v7 + 132) <= 0 )
      {
        if ( v81 )
        {
          TcpTcbReassemblySetDsack(v7);
          v16 = 0;
          v463 = 0;
        }
        v14 &= 0x30u;
        v461[0] = v82;
LABEL_249:
        v18 = v79;
        goto LABEL_250;
      }
      if ( (v14 & 4) != 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        *v465 = 17;
        return 0;
      }
      if ( v81 && (v72 & 4) != 0 )
      {
        if ( *(_QWORD *)(v7 + 704) )
          goto LABEL_215;
        PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x38uLL, 0x41526354u, LowPoolPriority);
        *(_QWORD *)(v7 + 704) = PoolWithTagPriority;
        if ( PoolWithTagPriority )
        {
          *PoolWithTagPriority = 0LL;
          PoolWithTagPriority[1] = 0LL;
          PoolWithTagPriority[2] = 0LL;
          PoolWithTagPriority[3] = 0LL;
          PoolWithTagPriority[4] = 0LL;
          PoolWithTagPriority[5] = 0LL;
          PoolWithTagPriority[6] = 0LL;
LABEL_215:
          v84 = *(_QWORD *)(v7 + 704);
          v85 = v81 + v18;
          v86 = *(_DWORD *)(v84 + 48);
          v87 = *(_DWORD *)(v84 + 44);
          v88 = v86 + v87;
          if ( v86 )
          {
            if ( (int)(v18 - v87) >= 0 )
            {
              if ( (int)(v18 - v88) <= 0 && (int)(v85 - v88) > 0 )
                *(_DWORD *)(v84 + 48) = v85 - v87;
              goto LABEL_224;
            }
            if ( (int)(v85 - v87) < 0 )
            {
LABEL_224:
              TcpTcbSetReassembly(v7, 1);
              goto LABEL_225;
            }
            if ( (int)(v85 - v88) <= 0 )
            {
              *(_DWORD *)(v84 + 44) = v18;
              *(_DWORD *)(*(_QWORD *)(v7 + 704) + 48LL) = v88 - v18;
              goto LABEL_224;
            }
          }
          *(_DWORD *)(v84 + 44) = v18;
          *(_DWORD *)(*(_QWORD *)(v7 + 704) + 48LL) = v81;
          goto LABEL_224;
        }
      }
LABEL_225:
      LOBYTE(v77) = 16;
      TcpTcbHeaderSend((KSPIN_LOCK *)v7, (__int64)v77, 2u);
      *v465 = 17;
      return 0;
    }
    v89 = v79 - v18;
    if ( (v72 & 4) == 0 )
    {
LABEL_241:
      if ( (v14 & 2) != 0 )
      {
        --v16;
        v14 &= ~2u;
        v461[0] = v14;
      }
      v12 = v80 + v16 == 0;
      v16 += v80;
      v463 = v16;
      if ( v12 )
      {
        v14 &= ~1u;
        v461[0] = v14;
      }
      else
      {
        v94 = *(struct _NET_BUFFER **)(*(_QWORD *)(v470 + 8) + 8LL);
        if ( v89 )
        {
          v95 = v89 + v94->CurrentMdlOffset;
          if ( v95 >= *(_DWORD *)(v94->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v94, v89, 0, 0LL);
            v16 = v463;
          }
          else
          {
            v94->DataOffset += v89;
            v94->DataLength -= v89;
            v94->CurrentMdlOffset = v95;
          }
        }
      }
      goto LABEL_249;
    }
    if ( !*(_QWORD *)(v7 + 704) && (unsigned int)TcpTcbReassemblyAllocateState(v7) )
    {
LABEL_240:
      v16 = v463;
      goto LABEL_241;
    }
    v90 = *(_QWORD *)(v7 + 704);
    v91 = *(_DWORD *)(v90 + 48);
    v92 = *(_DWORD *)(v90 + 44);
    v93 = v91 + v92;
    if ( v91 )
    {
      if ( (int)(v18 - v92) >= 0 )
      {
        if ( (int)(v18 - v93) <= 0 && v79 - v93 > 0 )
          *(_DWORD *)(v90 + 48) = v79 - v92;
        goto LABEL_239;
      }
      if ( v79 - v92 < 0 )
      {
LABEL_239:
        TcpTcbSetReassembly(v7, 1);
        goto LABEL_240;
      }
      if ( v79 - v93 <= 0 )
      {
        *(_DWORD *)(v90 + 44) = v18;
        *(_DWORD *)(*(_QWORD *)(v7 + 704) + 48LL) = v93 - v18;
        goto LABEL_239;
      }
    }
    *(_DWORD *)(v90 + 44) = v18;
    *(_DWORD *)(*(_QWORD *)(v7 + 704) + 48LL) = v89;
    goto LABEL_239;
  }
LABEL_250:
  v96 = (unsigned int)(*(_DWORD *)(v7 + 360) + *(_DWORD *)(v7 + 344));
  v97 = v18 - v96;
  if ( (int)(v18 - v96 + v16) <= 0 )
  {
LABEL_277:
    v11 = v475;
    goto LABEL_278;
  }
  if ( v97 > 0 )
  {
    if ( v18 != (_DWORD)v96 + 1 || v16 )
    {
      if ( (v14 & 4) != 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      }
      else
      {
        LOBYTE(v96) = 16;
        TcpTcbHeaderSend((KSPIN_LOCK *)v7, v96, 2u);
      }
      *v465 = 16;
      return 0;
    }
    goto LABEL_277;
  }
  if ( (v14 & 1) != 0 )
  {
    --v16;
    v14 &= ~1u;
    v461[0] = v14;
  }
  v98 = v470;
  v99 = v16 + v97;
  v463 = v16 - v99;
  v96 = *(_QWORD *)(*(_QWORD *)(v470 + 8) + 8LL);
  v100 = *(_DWORD *)(v96 + 24);
  if ( v99 > v100 )
  {
    v14 &= ~2u;
    v99 = *(_DWORD *)(v96 + 24);
    v461[0] = v14;
  }
  v11 = v475;
  v19 = v464;
  v6 = v462;
  *(_DWORD *)(v96 + 24) = v100 - v99;
  *(_DWORD *)(v96 + 88) += v99;
LABEL_280:
  if ( (*(_BYTE *)(v7 + 601) & 0x10) != 0 )
  {
    v102 = *(_QWORD *)(v467 + 8);
    if ( v102 )
    {
      if ( (int)(v18 - *(_DWORD *)(v7 + 552)) <= 0 )
      {
        *(_DWORD *)(v7 + 536) = _byteswap_ulong(*(_DWORD *)(v102 + 2));
        *(_DWORD *)(v7 + 540) = v6[1];
      }
    }
  }
  if ( (v14 & 4) != 0 )
  {
    if ( v18 == *(_DWORD *)(v7 + 344) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
        && (dword_1C01F6F34 & 0x2000) != 0 )
      {
        v103 = 23;
        v104 = (*(_DWORD *)(v7 + 116) >> 4) & 1;
        if ( v104 )
          v105 = 23;
        else
          v105 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
        if ( !v104 )
          v103 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
        v106 = InetFormatSockAddrAtDispatchLevel(
                 *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 24LL),
                 ((*(_DWORD *)(v7 + 116) >> 4) & 1) != 0,
                 1,
                 *(_QWORD *)(*(_QWORD *)(v7 + 24) + 16LL),
                 *(_DWORD *)(*(_QWORD *)(v7 + 24) + 8LL),
                 *(_WORD *)(v7 + 114));
        v527[0] = v7;
        v527[1] = 0LL;
        v107 = SOCKADDR_SIZE(v105);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v7 + 16),
          (unsigned __int8)v104,
          **(_QWORD **)(v7 + 24),
          *(unsigned __int16 *)(v7 + 112));
        v108 = SOCKADDR_SIZE(v103);
        McTemplateK0pqbqbqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
          (unsigned int)v527,
          v7,
          v108,
          v109,
          v107,
          v106,
          0,
          0);
      }
      v110 = *(_DWORD *)(v7 + 116) | 0x200;
      *(_DWORD *)(v7 + 116) = v110;
      if ( (v110 & 0x1800000) != 0 )
      {
        v112 = (char **)(v7 + 376);
        if ( (v110 & 0x800000) == 0 )
          v112 = *(char ***)(v7 + 480);
        v113 = *v112;
        v114 = *v113;
        if ( (*v113 & 2) == 0 )
        {
          *((_DWORD *)v113 + 2) = -1073741299;
          *v113 = v114 | 2;
        }
      }
      else
      {
        if ( (*(_BYTE *)(v7 + 610) & 2) != 0 )
          v111 = TcpShutdownLoopbackTcb((PKSPIN_LOCK)v7);
        else
          v111 = TcpShutdownTcb((_DWORD *)v7, 0xC000020D, 1);
        if ( v111 )
          TcpDereferenceTcb(v7);
      }
    }
    else if ( (*(_BYTE *)(v7 + 120) & 1) == 0 && (*(_DWORD *)(v7 + 612) & 0x400) == 0 )
    {
      TcpTryToStartSynOrRstValidation(v7, *v6, v6[1], v19);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
    *v465 = 10;
    return 0;
  }
  if ( (v14 & 2) != 0 )
  {
    if ( v18 == *(_DWORD *)(v7 + 344) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
        && (dword_1C01F6F34 & 0x2000) != 0 )
      {
        v115 = 23;
        v116 = (*(_DWORD *)(v7 + 116) >> 4) & 1;
        if ( v116 )
          v117 = 23;
        else
          v117 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
        if ( !v116 )
          v115 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
        v118 = InetFormatSockAddrAtDispatchLevel(
                 *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 24LL),
                 ((*(_DWORD *)(v7 + 116) >> 4) & 1) != 0,
                 1,
                 *(_QWORD *)(*(_QWORD *)(v7 + 24) + 16LL),
                 *(_DWORD *)(*(_QWORD *)(v7 + 24) + 8LL),
                 *(_WORD *)(v7 + 114));
        v525[0] = v7;
        v525[1] = 0LL;
        v119 = SOCKADDR_SIZE(v117);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v7 + 16),
          (unsigned __int8)v116,
          **(_QWORD **)(v7 + 24),
          *(unsigned __int16 *)(v7 + 112));
        v120 = SOCKADDR_SIZE(v115);
        McTemplateK0pqbqbqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_SYN,
          (unsigned int)v525,
          v7,
          v120,
          v121,
          v119,
          v118,
          *(_DWORD *)(v7 + 108),
          0);
      }
      *(_DWORD *)(v7 + 116) |= 0x200u;
      TcpAbortTcbDelivery(v7, -1073741299);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      TcpResetSend(
        v477,
        v475,
        *(_QWORD *)(v470 + 32),
        *(_QWORD *)(v470 + 24),
        *(_DWORD *)(v470 + 20),
        *(_BYTE *)(v470 + 16) & 1);
      *v465 = 11;
    }
    else
    {
      if ( (*(_BYTE *)(v7 + 120) & 1) == 0 )
        TcpTryToStartSynOrRstValidation(v7, *v6, v6[1], v19);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      *v465 = 11;
    }
    return 0;
  }
  v122 = v14 & 0x10;
  if ( !v122 )
    goto LABEL_1087;
  v72 = *(unsigned int *)(v7 + 132);
  if ( (_DWORD)v19 != (_DWORD)v72 )
  {
    if ( !*(_QWORD *)(v7 + 280) && (TcpThFlags[*(int *)(v7 + 108)] & 3) == 0 )
    {
      v96 = 3000LL;
      v124 = 2 * (*(_DWORD *)(v7 + 528) >> 13);
      if ( v124 > 0xBB8 )
        v96 = v124;
      if ( v6[1] - *(_DWORD *)(v7 + 296) >= (unsigned int)v96 )
        goto LABEL_1087;
    }
    if ( (int)v19 - (int)v72 > 0 || (int)v19 + 2 * *(_DWORD *)(v7 + 152) - *(_DWORD *)(v7 + 124) < 0 )
    {
LABEL_1087:
      TcpTcbReassemblyClearDsack(v7, v96, v72, v19);
      if ( *(_DWORD *)(v7 + 108) == 3 && v122 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        TcpResetSend(
          v477,
          v11,
          *(_QWORD *)(v98 + 32),
          *(_QWORD *)(v98 + 24),
          *(_DWORD *)(v98 + 20),
          *(_BYTE *)(v98 + 16) & 1);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      }
      goto LABEL_1091;
    }
  }
  v125 = *v6;
  v126 = v6[1];
  if ( (*(_BYTE *)(v7 + 602) & 8) != 0 )
  {
    v127 = *(_DWORD *)(v7 + 572);
    *(_BYTE *)(v7 + 562) = 0;
    v128 = *(_QWORD *)(v7 + 56);
    v129 = v127 + v126;
    if ( v127 + v126 != *(_DWORD *)(v7 + 828) )
    {
      if ( !v129 )
        v129 = 1;
      *(_DWORD *)(v7 + 828) = v129;
      v130 = *(_DWORD *)(v7 + 808);
      if ( !v130 || v129 - v130 < 0 )
      {
        v131 = TcpGetAndWriteLockPartitionAtDpcLevel(v128, &LockHandle);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v131[3]) )
          RtlResumeTimerWheel(v131[3], v126);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v131[3], v7 + 792) )
          TcpPartitionUpdateNextExpirationTick((__int64)v131, *(_DWORD *)(v7 + 808));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v132 = TimerTable[51 * v125 + 4];
      v133 = v132 ? v132 - 1 : 2;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0) )
      {
        v521[1] = 0LL;
        v521[0] = v7;
        McTemplateK0pqqqxxii(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v125 + v133,
          (unsigned int)v521,
          v7,
          4,
          v127,
          v125,
          TimerTable[51 * v125 + 3],
          TimerTable[51 * v125 + 2],
          TimerTable[51 * v125 + 5 + v133],
          TimerTable[51 * v125 + 8 + v133]);
      }
    }
    if ( (*(_DWORD *)(v7 + 612) & 0x80u) == 0 )
    {
      v134 = *(_QWORD *)(v7 + 24);
      v135 = *(_QWORD *)(v7 + 680);
      if ( !v134
        || !v135
        || (v136 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v134 + 32) != (_DWORD)v136)
        || *(_DWORD *)(v135 + 24) != (_DWORD)v136 )
      {
        *(_DWORD *)(v7 + 116) |= 0x80000u;
        if ( (*(_DWORD *)(v7 + 116) & 0x2000000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 104));
          v137 = (char *)qword_1C01F7420;
          v138 = v7 + 520;
          *(_DWORD *)(v7 + 116) |= 0x2000000u;
          v139 = &v137[64 * v125];
          *(_QWORD *)(v7 + 520) = 0LL;
          if ( *((_QWORD *)v139 + 1) )
          {
            **((_QWORD **)v139 + 2) = v138;
            v139 = (char *)qword_1C01F7420 + 64 * v125;
          }
          else
          {
            *((_QWORD *)v139 + 1) = v138;
          }
          v12 = *(_DWORD *)v139 == 0;
          *((_QWORD *)v139 + 2) = v138;
          if ( v12 )
          {
            v140 = TcpQueryMicrosecondCount(v125, 0);
            TcpDeferExecution(v140 / 0x3E8, (unsigned int)v125);
          }
        }
      }
    }
  }
  else if ( (*(_DWORD *)(v7 + 612) & 0x400) != 0 )
  {
    TcpStopTimerTcbAndTraceInternal(v7, 4LL, 4LL);
  }
  *(_DWORD *)(v7 + 612) &= ~0x400u;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0) )
  {
    v141 = v463;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v526[1] = 0LL;
      v526[0] = v7;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
        (unsigned int)v526,
        v7,
        v463);
    }
  }
  else
  {
    v141 = v463;
  }
  if ( (*(_WORD *)(v7 + 584) & 0x100) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v143 = *(_QWORD *)(*(_QWORD *)(v7 + 688) + 64LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v145 = &TimerTable[51 * LockArray_high];
      v146 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v145[3] )
      {
        v145[2] = TcpConvertPerformanceCounterToMicroseconds(
                    (__int64)&TimerTable[51 * LockArray_high],
                    MEMORY[0xFFFFF78000000008]);
        v145[3] = v146;
      }
      v144 = v145[2];
    }
    else
    {
      LODWORD(v144) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 29LL, &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, v7, v141);
    }
    TcpBwManageTrackedData(v7, (unsigned int *)v143, (unsigned int)v144);
    if ( (*(_WORD *)(v7 + 584) & 0x100) != 0 )
      *(_DWORD *)(*(_QWORD *)(v143 + 32) + 4LL * *(unsigned __int8 *)(v143 + 17)) += v141;
  }
  v147 = v462;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v149 = MEMORY[0xFFFFF78000000008];
    v150 = &TimerTable[51 * *v462];
    if ( MEMORY[0xFFFFF78000000008] != v150[3] )
    {
      v151 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v152 = PerformanceFrequency;
      v153 = v151;
      v154 = *((_WORD *)v150 + 16);
      v155 = (((1000000 * HIDWORD(v151.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + 1000000LL * v151.LowPart)
           / PerformanceFrequency.QuadPart
           + ((1000000 * HIDWORD(v151.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
      if ( v154 )
        v156 = v154 - 1;
      else
        v156 = 2;
      if ( (__int64)(v150[v156 + 5] - v153.QuadPart) <= 0 )
        v150[v154 + 5] = v153.QuadPart;
      else
        v150[v154 + 5] = v150[v156 + 5];
      if ( (__int64)(v150[v156 + 11] - v155) <= 0 )
      {
        v150[v154 + 11] = v155;
      }
      else
      {
        v150[v154 + 11] = v150[v156 + 11];
        v155 = v150[v156 + 11];
      }
      v150[v154 + 8] = v152.QuadPart;
      v150[v154 + 14] = v149;
      v157 = *((_WORD *)v150 + 16) + 1;
      v150[2] = v155;
      v150[3] = v149;
      *((_WORD *)v150 + 16) = v157 % 3u;
    }
    v148 = v150[2];
    v147 = v462;
  }
  else
  {
    LODWORD(v148) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v158 = *(_WORD *)(v7 + 584);
  if ( (v158 & 0x200) == 0 && ((*(_BYTE *)(v7 + 601) & 2) == 0 || (*(_BYTE *)(v7 + 604) & 0x40) != 0) )
  {
    v159 = *(_DWORD *)(v7 + 368);
    if ( ((unsigned int)v148 >= v159 || v159 - (unsigned int)v148 > 0x7FFFFFFF)
      && (unsigned int)(*(_DWORD *)(v7 + 108) - 4) <= 2 )
    {
      if ( TcpRcvWndGlobals )
      {
        v161 = *(_DWORD *)(v7 + 568);
        if ( (0xFFFF << *(_BYTE *)(v7 + 609)) - v161 >= *(_DWORD *)(v7 + 164) )
        {
          if ( (v158 & 0x40) == 0 || (v162 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 688) + 48LL) + 4LL)) == 0 )
            v162 = *(_DWORD *)(v7 + 528);
          v163 = *(_DWORD *)(v7 + 364);
          v164 = v162 >> 3;
          if ( v163 && *(_DWORD *)(v7 + 344) - v163 > 0 )
          {
            *(_QWORD *)(v7 + 364) = 0LL;
            TcpBeginTcbRcvWndTuning(v7, (unsigned int)v148, v164);
          }
          else if ( (unsigned int)v164 < 0x3E8 )
          {
            if ( (*(_WORD *)(v7 + 122) & 0x100) == 0
              && (*(_BYTE *)(v7 + 601) & 2) == 0
              && (*(_DWORD *)(v7 + 612) & 1) != 0 )
            {
              TcpIncreaseRttRestrictedTcbRcvWnd(v7);
            }
          }
          else
          {
            *(_DWORD *)(v7 + 364) = *(_DWORD *)(v7 + 344) + ((unsigned int)(3 * v161) >> 2);
            *(_DWORD *)(v7 + 368) = v164 + v148;
          }
        }
      }
    }
  }
  v165 = *(_DWORD *)(v7 + 108);
  *((_QWORD *)&v166 + 1) = 4096LL;
  if ( v165 == 3 )
  {
    if ( (int)(v464 - *(_DWORD *)(v7 + 124)) <= 0 || (int)(v464 - *(_DWORD *)(v7 + 132)) > 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      TcpResetSend(
        v477,
        v475,
        *(_QWORD *)(v470 + 32),
        *(_QWORD *)(v470 + 24),
        *(_DWORD *)(v470 + 20),
        *(_BYTE *)(v470 + 16) & 1);
LABEL_1091:
      *v465 = 8;
      return 0;
    }
    TcpDequeueTcbSend((int *)v7, v464, *(_QWORD *)(v467 + 8), &v478, &v476, *v147, v147[1]);
    v167 = v469;
    v168 = *(_DWORD *)(v7 + 152);
    v169 = v469 <= v168;
    *(_DWORD *)(v7 + 148) = v469;
    if ( !v169 )
      v168 = v167;
    *(_DWORD *)(v7 + 140) = v18;
    v12 = (*(_BYTE *)(v7 + 584) & 0x10) == 0;
    *(_DWORD *)(v7 + 152) = v168;
    if ( !v12 )
    {
      v170 = *(unsigned int **)(*(_QWORD *)(v7 + 688) + 32LL);
      if ( *v170 > v167 )
        *v170 = v167;
    }
    if ( *(_QWORD *)(v7 + 280) )
    {
      *(_DWORD *)(v7 + 116) |= 0x10000u;
      TcpTcbDelay(v7, *v147);
    }
    if ( (*(_DWORD *)(v7 + 612) & 0x2000) != 0 )
      TcpTryToIncreaseBacklogTcbSend(v7, *v147);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      v532[1] = 0LL;
      v455 = *(_DWORD *)(v7 + 128);
      v532[0] = v7;
      McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v167, (unsigned int)v532, 3, 4, v455, v7);
    }
    v171 = *(_DWORD *)(v7 + 612);
    *(_DWORD *)(v7 + 108) = 4;
    if ( (v171 & 0x4000) != 0 )
      *(_DWORD *)(v7 + 612) = v171 & 0xFFFE7FFF;
    if ( (*(_BYTE *)(v7 + 120) & 1) != 0 )
    {
      v172 = (unsigned __int64)*v147 << 7;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 128LL) + v172 + 16);
      v173 = *(_QWORD *)(v7 + 16);
      if ( *(_BYTE *)(v173 + 162) )
      {
        v174 = *(_QWORD *)(v173 + 128);
        if ( (*(_DWORD *)(v7 + 612) & 0x4000) != 0 )
          ++*(_DWORD *)(v174 + v172 + 112);
        else
          ++*(_DWORD *)(v174 + v172 + 116);
      }
      if ( (*(_DWORD *)(v7 + 116) & 1) != 0 )
        TcpCreateAndConnectTcbComplete((unsigned int *)v7, 0);
      else
        TcpCreateAndAcceptTcbComplete((unsigned __int8 *)v7, (__int64)v147, 0LL);
    }
    *((_QWORD *)&v166 + 1) = v478;
    v175 = v474;
    if ( v478 != (volatile signed __int32 *)v476 )
    {
      do
      {
        v176 = *((_QWORD *)&v166 + 1);
        *((_QWORD *)&v166 + 1) = **((_QWORD **)&v166 + 1);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v176 + 60), 0xFFFFFFFF) == 1 )
        {
          **(_QWORD **)v175 = v176;
          *(_QWORD *)v175 = **(_QWORD **)v175;
        }
      }
      while ( *((_QWORD *)&v166 + 1) != v476 );
      v7 = v483;
    }
    **(_QWORD **)v175 = 0LL;
    if ( (*(_DWORD *)(v7 + 116) & 4) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      *v465 = 19;
      return 0;
    }
    goto LABEL_655;
  }
  v177 = v464;
  v178 = *(_DWORD *)(v7 + 124);
  if ( (int)(v464 - v178) > 0 && (int)(v464 - *(_DWORD *)(v7 + 132)) <= 0 )
  {
    v61 = v461[0];
    if ( (*(_DWORD *)(v7 + 612) & 0x4000) != 0 && (v461[0] & 0x40) != 0 && (int)(v464 - *(_DWORD *)(v7 + 620)) > 0 )
    {
      TcpCcmNotifyEvent(v7, 6LL, v464 - v178, v178, v451, 0);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v507[0] = v7;
        v507[1] = 0LL;
        McTemplateK0pqqqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_ECN,
          (unsigned int)v507,
          v7,
          *(_DWORD *)(v7 + 192),
          *(_DWORD *)(v7 + 196),
          *(_DWORD *)(v7 + 124),
          *(_DWORD *)(v7 + 164),
          v464,
          0,
          0);
      }
    }
    v179 = v467;
    TcpDequeueTcbSend((int *)v7, v464, *(_QWORD *)(v467 + 8), &v478, &v476, *v462, v462[1]);
    v180 = v478;
    v181 = v474;
    if ( v478 != (volatile signed __int32 *)v476 )
    {
      do
      {
        v182 = v180;
        v180 = *(volatile signed __int32 **)v180;
        if ( _InterlockedExchangeAdd(v182 + 15, 0xFFFFFFFF) == 1 )
        {
          **(_QWORD **)v181 = v182;
          *(_QWORD *)v181 = **(_QWORD **)v181;
        }
      }
      while ( v180 != (volatile signed __int32 *)v476 );
      v61 = v461[0];
    }
    v183 = v469;
    **(_QWORD **)v181 = 0LL;
    v184 = *(_DWORD *)(v7 + 152);
    *(_DWORD *)(v7 + 148) = v183;
    if ( v183 > v184 )
      v184 = v183;
    *(_DWORD *)(v7 + 140) = v18;
    v12 = (*(_BYTE *)(v7 + 584) & 0x10) == 0;
    *(_DWORD *)(v7 + 152) = v184;
    if ( !v12 )
    {
      v185 = *(unsigned int **)(*(_QWORD *)(v7 + 688) + 32LL);
      if ( *v185 > v183 )
        *v185 = v183;
    }
    if ( (*(_DWORD *)(v7 + 612) & 0x2000) == 0 )
    {
LABEL_506:
      if ( (*(_BYTE *)(v7 + 601) & 4) != 0 && *(_QWORD *)(v179 + 16) )
        TcpEnqueueTcbSack((void *)v7);
      if ( !TcpTcbProcessCarefulCumulativeAcknowledgement(v7, v177, v178, v463) )
        return 0;
LABEL_568:
      if ( !*(_QWORD *)(v7 + 280) && (TcpThFlags[*(int *)(v7 + 108)] & 3) == 0 )
        goto LABEL_576;
      if ( !*(_DWORD *)(v7 + 148) )
      {
        if ( (*(_BYTE *)(v7 + 120) & 0x20) != 0 )
          TcpContinueProbeTcbSend(v7);
        else
          TcpBeginProbeTcbSend(v7, *((_QWORD *)&v166 + 1));
        goto LABEL_576;
      }
      if ( (*(_BYTE *)(v7 + 120) & 0x20) != 0 )
        TcpEndProbeTcbSend(v7);
      *(_DWORD *)(v7 + 116) |= 0x10000u;
      v200 = v462;
      v219 = *v462;
      if ( (*(_DWORD *)(v7 + 116) & 0x2000000) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 104));
        v220 = (char *)qword_1C01F7420;
        *((_QWORD *)&v166 + 1) = v7 + 520;
        *(_DWORD *)(v7 + 116) |= 0x2000000u;
        *(_QWORD *)(v7 + 520) = 0LL;
        v221 = (unsigned __int64)v219 << 6;
        v222 = &v220[v221];
        if ( *((_QWORD *)v222 + 1) )
        {
          **((_QWORD **)v222 + 2) = *((_QWORD *)&v166 + 1);
          v222 = (char *)qword_1C01F7420 + v221;
        }
        else
        {
          *((_QWORD *)v222 + 1) = *((_QWORD *)&v166 + 1);
        }
        *((_QWORD *)v222 + 2) = *((_QWORD *)&v166 + 1);
        if ( !*(_DWORD *)v222 )
        {
          v223 = TcpQueryMicrosecondCount(v219, 0);
          TcpDeferExecution(v223 / 0x3E8, v219);
          v61 = v461[0];
          goto LABEL_577;
        }
LABEL_604:
        v61 = v461[0];
        goto LABEL_577;
      }
      goto LABEL_577;
    }
    v186 = 0;
    v187 = *v462;
    if ( SystemHasMemoryAvailable )
    {
      v188 = *(_BYTE *)(v7 + 598);
      if ( !v188 )
      {
        if ( *(_BYTE *)(v7 + 161) >= 0xFu )
          goto LABEL_505;
        v193 = *(_DWORD *)(v7 + 148);
        while ( 1 )
        {
          v194 = *(unsigned __int8 *)(v7 + 161);
          v195 = TcpBackLogRange[v194];
          if ( v193 < v195 )
            break;
          if ( *(_QWORD *)(v7 + 280) < (unsigned __int64)v195 >> 1 )
            break;
          v196 = *(_DWORD *)(v7 + 192);
          if ( v196 < v195 + (v195 >> 2) && (v196 >= *(_DWORD *)(v7 + 196) || v196 < v195 - (v195 >> 2)) )
            break;
          v197 = v194 + 1;
          v186 = 1;
          *(_BYTE *)(v7 + 161) = v197;
          if ( v197 >= 0xFu )
            goto LABEL_499;
        }
        if ( !v186 )
          goto LABEL_505;
        goto LABEL_499;
      }
      v189 = *(_DWORD *)(v7 + 156);
      v190 = *(_DWORD *)(v7 + 148) & ~((v188 << 10) - 1);
      if ( *(_QWORD *)(v7 + 280) >= (unsigned __int64)v189 >> 1 )
      {
        v191 = *(_DWORD *)(v7 + 192);
        v192 = v188 >> 2;
        if ( (v191 >= v192 + v189 || v191 < *(_DWORD *)(v7 + 196) && v191 >= v189 - v192) && v189 < v190 )
        {
          *(_DWORD *)(v7 + 156) = v190;
LABEL_499:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
          {
            v508[0] = v7;
            v508[1] = 0LL;
            v198 = TcpComputeBacklogTcbSend(v7);
            LODWORD(v460) = *(_DWORD *)(v7 + 196);
            McTemplateK0qqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_CHANGE_ISB,
              (unsigned int)v508,
              v198,
              *(_DWORD *)(v7 + 192),
              v199,
              *(_DWORD *)(v7 + 280),
              v460);
          }
          *(_DWORD *)(v7 + 116) |= 0x40000u;
          TcpTcbDelay(v7, v187);
        }
      }
    }
LABEL_505:
    v177 = v464;
    goto LABEL_506;
  }
  if ( (int)(v464 - *(_DWORD *)(v7 + 132)) > 0 )
  {
    if ( v165 == 6 && (*(_WORD *)(v7 + 122) & 0x1000) == 0 )
      TcpStartTimerTcbAndTraceInternal(v7, 0, 1000 * *(_DWORD *)(*(_QWORD *)(v7 + 16) + 180LL), v147[1], *v147, 0);
    BYTE8(v166) = 16;
    TcpTcbHeaderSend((KSPIN_LOCK *)v7, *((__int64 *)&v166 + 1), 2u);
    goto LABEL_1091;
  }
  if ( v165 != 6 )
  {
    if ( v464 != v178 )
    {
      if ( (*(_BYTE *)(v7 + 601) & 4) != 0 && *(_QWORD *)(v467 + 16) )
        TcpEnqueueTcbSack((void *)v7);
      v200 = v462;
      v61 = v461[0];
      if ( (*(_DWORD *)(v7 + 116) & 0x8000000) == 0 )
      {
        *(_WORD *)(v7 + 120) &= ~0x80u;
        *(_BYTE *)(v7 + 160) = 0;
      }
      goto LABEL_577;
    }
    if ( (*(_BYTE *)(v7 + 601) & 4) != 0 && *(_QWORD *)(v467 + 16) )
      v201 = TcpEnqueueTcbSack((void *)v7);
    else
      v201 = 0;
    v202 = v469;
    if ( !v463 )
    {
      if ( v469 )
      {
        if ( v469 == *(_DWORD *)(v7 + 148) )
        {
          v203 = *(_DWORD *)(v7 + 124);
          if ( v203 - *(_DWORD *)(v7 + 132) < 0 )
          {
            v12 = (*(_BYTE *)(v7 + 160))++ == 0xFF;
            v204 = *(_BYTE *)(v7 + 160);
            if ( v12 )
              v204 = 4;
            ++*(_DWORD *)(v7 + 772);
            *(_BYTE *)(v7 + 160) = v204;
            *(_WORD *)(v7 + 120) |= 0x80u;
            if ( (*(_DWORD *)(v7 + 612) & 0x4000) != 0
              && (v461[0] & 0x40) != 0
              && (int)(v464 - *(_DWORD *)(v7 + 620)) > 0 )
            {
              TcpCcmNotifyEvent(v7, 6LL, v464 - v203, v203, v451, 0);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
              {
                v509[0] = v7;
                v509[1] = 0LL;
                McTemplateK0pqqqqqqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_DATA_TRANSFER_ECN,
                  (unsigned int)v509,
                  v7,
                  *(_DWORD *)(v7 + 192),
                  *(_DWORD *)(v7 + 196),
                  *(_DWORD *)(v7 + 124),
                  *(_DWORD *)(v7 + 164),
                  v464,
                  0,
                  0);
              }
            }
            TcpTcbProcessDuplicateAcknowledgement((unsigned __int16 *)v7, v201);
            return 0;
          }
        }
      }
    }
    if ( (*(_DWORD *)(v7 + 116) & 0x8000000) == 0 )
    {
      *(_BYTE *)(v7 + 160) = 0;
      *(_WORD *)(v7 + 120) &= ~0x80u;
    }
    v205 = *(unsigned __int16 *)(v7 + 120);
    if ( (v205 & 0x600) != 0 )
      TcpTerminateSpuriousRtoDetection(v7, (v205 >> 9) & 3);
    v61 = v461[0];
    if ( (*(_DWORD *)(v7 + 612) & 0x4000) != 0 && (v461[0] & 0x40) != 0 && (int)(v464 - *(_DWORD *)(v7 + 620)) > 0 )
    {
      TcpCcmNotifyEvent(v7, 6LL, v464 - *(_DWORD *)(v7 + 124), *(_DWORD *)(v7 + 124), v451, 0);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v510[0] = v7;
        v510[1] = 0LL;
        McTemplateK0pqqqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_ECN,
          (unsigned int)v510,
          v7,
          *(_DWORD *)(v7 + 192),
          *(_DWORD *)(v7 + 196),
          *(_DWORD *)(v7 + 124),
          *(_DWORD *)(v7 + 164),
          v464,
          0,
          0);
      }
    }
    *((_QWORD *)&v166 + 1) = *(unsigned int *)(v7 + 140);
    if ( (int)(v18 - DWORD2(v166)) <= 0 )
    {
      if ( v18 != DWORD2(v166) )
        goto LABEL_557;
      v206 = *(_DWORD *)(v7 + 148);
      if ( v202 != v206 )
      {
        v207 = v202 > v206;
        *(_DWORD *)(v7 + 140) = DWORD2(v166) - 1;
        if ( v202 <= v206 )
          goto LABEL_564;
        goto LABEL_559;
      }
      if ( v202 )
      {
LABEL_557:
        v207 = 0;
        goto LABEL_564;
      }
    }
    v207 = 1;
LABEL_559:
    v208 = *(_DWORD *)(v7 + 152);
    *(_DWORD *)(v7 + 148) = v202;
    if ( v202 > v208 )
      v208 = v202;
    *(_DWORD *)(v7 + 140) = v18;
    v12 = (*(_BYTE *)(v7 + 584) & 0x10) == 0;
    *(_DWORD *)(v7 + 152) = v208;
    if ( !v12 )
    {
      v209 = *(unsigned int **)(*(_QWORD *)(v7 + 688) + 32LL);
      if ( *v209 > v202 )
        *v209 = v202;
    }
LABEL_564:
    if ( (*(_DWORD *)(v7 + 612) & 0x2000) != 0 )
    {
      if ( !v207 )
        goto LABEL_576;
      TcpTryToIncreaseBacklogTcbSend(v7, *v462);
    }
    if ( v207 )
      goto LABEL_568;
LABEL_576:
    v200 = v462;
    goto LABEL_577;
  }
  if ( (*(_WORD *)(v7 + 122) & 0x1000) != 0 )
  {
    v200 = v462;
    goto LABEL_604;
  }
  TcpStartTimerTcbAndTraceInternal(v7, 0, 1000 * *(_DWORD *)(*(_QWORD *)(v7 + 16) + 180LL), v147[1], *v147, 0);
  v61 = v461[0];
  v200 = v462;
LABEL_577:
  if ( (*(_BYTE *)(v7 + 120) & 4) == 0 )
    goto LABEL_656;
  v211 = *(_DWORD *)(v7 + 132);
  if ( v464 != v211 )
    goto LABEL_656;
  if ( (*(_DWORD *)(v7 + 612) & 0x80u) == 0 )
  {
    v212 = *(_QWORD *)(v7 + 24);
    v213 = *(_QWORD *)(v7 + 680);
    *(_DWORD *)(v7 + 144) = v211;
    if ( v212 && v213 )
    {
      v166 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
      v214 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v212 + 32) == (_DWORD)v214 && *(_DWORD *)(v213 + 24) == (_DWORD)v214 )
      {
LABEL_607:
        v61 = v461[0];
        goto LABEL_608;
      }
      v61 = v461[0];
    }
    *(_DWORD *)(v7 + 116) |= 0x80000u;
    v215 = *v200;
    if ( (*(_DWORD *)(v7 + 116) & 0x2000000) != 0 )
      goto LABEL_608;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 104));
    v216 = (char *)qword_1C01F7420;
    v217 = v7 + 520;
    *(_DWORD *)(v7 + 116) |= 0x2000000u;
    v218 = (unsigned __int64)(unsigned int)v215 << 6;
    *(_QWORD *)(v7 + 520) = 0LL;
    if ( *(_QWORD *)&v216[v218 + 8] )
    {
      **(_QWORD **)&v216[v218 + 16] = v217;
      v216 = (char *)qword_1C01F7420;
    }
    else
    {
      *(_QWORD *)&v216[v218 + 8] = v217;
    }
    *(_QWORD *)&v216[v218 + 16] = v217;
    TcpScheduleFlushDelay((unsigned int)v215, v218, v215);
    goto LABEL_607;
  }
LABEL_608:
  *(_DWORD *)(v7 + 612) &= ~0x800u;
  v224 = *(_DWORD *)(v7 + 108);
  switch ( v224 )
  {
    case 5:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
      {
        v511[1] = 0LL;
        v456 = *(_DWORD *)(v7 + 128);
        v511[0] = v7;
        McTemplateK0qqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          DWORD2(v166),
          (unsigned int)v511,
          5,
          6,
          v456,
          v7);
      }
      *(_DWORD *)(v7 + 116) &= ~0x10000u;
      v225 = *(_DWORD *)(v7 + 612);
      *(_DWORD *)(v7 + 108) = 6;
      if ( (v225 & 2) != 0 )
      {
        v235 = *(_WORD *)(v7 + 120);
        if ( (v235 & 0x20) != 0 )
          *(_WORD *)(v7 + 120) = v235 & 0xFFDF;
      }
      else
      {
        if ( (*(_BYTE *)(v7 + 120) & 0x20) != 0 )
          TcpEndProbeTcbSend(v7);
        v226 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v228 = &TimerTable[51 * v226];
          v229 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v228[3] )
          {
            v228[2] = TcpConvertPerformanceCounterToMicroseconds(
                        (__int64)&TimerTable[51 * v226],
                        MEMORY[0xFFFFF78000000008]);
            v228[3] = v229;
          }
          v227 = v228[2];
        }
        else
        {
          v227 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v230 = *(_QWORD *)(v7 + 56);
        *((_QWORD *)&v166 + 1) = (v227 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v231 = 1000 * *(_DWORD *)(*(_QWORD *)(v7 + 16) + 180LL);
        v232 = v227 / 0x3E8;
        LODWORD(v166) = v232 + v231;
        if ( (_DWORD)v232 + v231 != *(_DWORD *)(v7 + 812) )
        {
          if ( !(_DWORD)v166 )
            LODWORD(v166) = 1;
          *(_DWORD *)(v7 + 812) = v166;
          *((_QWORD *)&v166 + 1) = *(unsigned int *)(v7 + 808);
          if ( !DWORD2(v166) || (int)v166 - DWORD2(v166) < 0 )
          {
            v233 = TcpGetAndWriteLockPartitionAtDpcLevel(v230, &v502);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(v233[3]) )
              RtlResumeTimerWheel(v233[3], (unsigned int)v232);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v233[3], v7 + 792) )
              TcpPartitionUpdateNextExpirationTick((__int64)v233, *(_DWORD *)(v7 + 808));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v502);
          }
        }
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
        {
          v234 = 51LL * v226;
          *((_QWORD *)&v166 + 1) = LOWORD(TimerTable[v234 + 4]);
          if ( WORD4(v166) )
            --WORD4(v166);
          else
            *((_QWORD *)&v166 + 1) = 2LL;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0) )
          {
            v512[1] = 0LL;
            v512[0] = v7;
            McTemplateK0pqqqxxii(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v226 + WORD4(v166),
              (unsigned int)v512,
              v7,
              0,
              v231,
              v226,
              TimerTable[v234 + 3],
              TimerTable[v234 + 2],
              TimerTable[51 * v226 + 5 + WORD4(v166)],
              TimerTable[51 * v226 + 8 + WORD4(v166)]);
          }
        }
      }
      v236 = *(_QWORD *)(v7 + 504);
      *(_QWORD *)(v7 + 504) = 0LL;
      *(_DWORD *)(v236 + 20) = 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v236 + 16), 0xFFFFFFFF) == 1 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
        {
          v237 = 23;
          v238 = (*(_DWORD *)(v7 + 116) >> 4) & 1;
          if ( v238 )
            v239 = 23;
          else
            v239 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
          if ( !v238 )
            v237 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
          v240 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 24LL),
                   ((*(_DWORD *)(v7 + 116) >> 4) & 1) != 0,
                   1,
                   *(_QWORD *)(*(_QWORD *)(v7 + 24) + 16LL),
                   *(_DWORD *)(*(_QWORD *)(v7 + 24) + 8LL),
                   *(_WORD *)(v7 + 114));
          v513[0] = v7;
          v513[1] = 0LL;
          v241 = SOCKADDR_SIZE(v239);
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(v7 + 16),
            (unsigned __int8)v238,
            **(_QWORD **)(v7 + 24),
            *(unsigned __int16 *)(v7 + 112));
          v242 = SOCKADDR_SIZE(v237);
          McTemplateK0qbqbqqqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
            (unsigned int)v513,
            v242,
            v243,
            v241,
            v240,
            0,
            0,
            0,
            v7);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v236)(
          *(_QWORD *)(v236 + 8),
          *(unsigned int *)(v236 + 20),
          *(_QWORD *)(v236 + 24));
        FsbFree(v236);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
      }
      if ( (*(_DWORD *)(v7 + 116) & 4) != 0 )
      {
LABEL_655:
        v61 = v461[0];
        break;
      }
LABEL_736:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      *v465 = 20;
      return 0;
    case 8:
      *(_DWORD *)(v7 + 116) &= ~0x10000u;
      TcpCreateTimeWaitTcb(v7, SDWORD2(v166));
      TcpDisconnectTcbComplete((PKSPIN_LOCK)v7);
      goto LABEL_736;
    case 9:
      v246 = *(__int64 **)(v7 + 24);
      v247 = *(_WORD *)(v7 + 114);
      v248 = *(_WORD *)(v7 + 112);
      v489 = 10;
      v249 = *((_DWORD *)v246 + 2);
      v250 = v246[2];
      v251 = *v246;
      v252 = *(_QWORD *)(v7 + 16);
      v490 = 1;
      Argument2[0] = *(_WORD *)(v252 + 24);
      v253 = *(__int64 **)(v251 + 16);
      v491 = *v253;
      v492 = v250;
      v493 = v248;
      v494 = v247;
      LODWORD(v252) = *((_DWORD *)v253 + 2);
      v496 = v249;
      v254 = *(_QWORD *)(v251 + 8);
      v495 = v252;
      v497 = *(_DWORD *)(v254 + 8);
      ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
      {
        v256 = *(_DWORD *)(v7 + 108);
        v514[1] = 0LL;
        v457 = *(_DWORD *)(v7 + 128);
        v514[0] = v7;
        McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v255, (unsigned int)v514, v256, 0, v457, v7);
      }
      v257 = *(_QWORD *)(v7 + 80);
      v258 = PartitionMask;
      *(_DWORD *)(v7 + 116) &= ~4u;
      *(_DWORD *)(v7 + 108) = 0;
      v259 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v258 & v257));
      v260 = (PKSPIN_LOCK)*v259;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v259)->Flags, &v499);
      v261 = 0;
      if ( *((int *)v260 + 2) >= 0 )
      {
        v262 = v260 + 8;
        do
        {
          while ( *v262 )
            ;
          ++v261;
          v262 += 16;
        }
        while ( v261 <= *((_DWORD *)v260 + 2) );
      }
      if ( v258 != PartitionMask )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v499);
          v263 = PartitionMask;
          v259 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v257));
          RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v259, &v499);
        }
        while ( v263 != PartitionMask );
      }
      RtlRemoveEntryHashTable(v259[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v7 + 64), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v499);
      v264 = *(_QWORD *)(v7 + 56);
      v265 = PartitionMask;
      v266 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v264));
      v267 = (PKSPIN_LOCK)*v266;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v266)->Flags, &v500);
      v268 = 0;
      if ( *((int *)v267 + 2) >= 0 )
      {
        v269 = v267 + 8;
        do
        {
          while ( *v269 )
            ;
          ++v268;
          v269 += 16;
        }
        while ( v268 <= *((_DWORD *)v267 + 2) );
      }
      if ( v265 != PartitionMask )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v500);
          v270 = PartitionMask;
          v266 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v264));
          RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v266, &v500);
        }
        while ( v270 != PartitionMask );
      }
      *(_DWORD *)(v7 + 116) &= ~4u;
      RtlRemoveEntryHashTable(v266[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v7 + 40), 0LL);
      if ( (*(_DWORD *)(v7 + 612) & 0x20) != 0 )
      {
        v272 = (*(_WORD *)(v7 + 122) >> 1) & 0x1F;
        if ( v272 == 1 || (unsigned __int16)(v272 - 12) <= 1u )
          LOBYTE(v271) = 1;
        else
          v271 = 0LL;
        TcpDropSynRcvdFromPartition(v266, (*(_DWORD *)(v7 + 612) & 0x40) != 0, v271);
      }
      v273 = *(_QWORD *)(v7 + 664);
      if ( v273 )
      {
        if ( (*(_DWORD *)(v273 + 32) & 4) != 0 )
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v273 + 320) + 24LL) + 36LL));
        if ( (unsigned int)AleNotifyEndpointDeactivate(v273, v7, 3) != 259 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v273, &v501);
          while ( *(_DWORD *)(v273 + 8) )
            ;
          v474 = (volatile signed __int32 *)(v273 + 104);
          do
          {
            v274 = *v474;
            if ( (*v474 & 1) == 0 )
              goto LABEL_705;
          }
          while ( v274 != _InterlockedCompareExchange(v474, v274 & 0xFFFFFFFE, v274) );
          if ( (v274 & 0xFFFFFFFE) < 4 )
            (*((void (__fastcall **)(_QWORD))v474 + 2))(*((_QWORD *)v474 + 1));
LABEL_705:
          KeReleaseInStackQueuedSpinLock(&v501);
        }
      }
      v275 = TcpCompartmentSet;
      v276 = **(_DWORD **)(v7 + 744);
      if ( v276 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v482, v468);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v275, v276, 0LL);
        RtlReleaseScalableReadLock((__int64)v275, v482, v468[0]);
      }
      v278 = __ROR2__(*(_WORD *)(v7 + 112), 8);
      v279 = *(_DWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 156LL);
      v280 = __ROR2__(v279, 8);
      if ( v280 && v278 >= v280 && v278 <= (unsigned __int16)(v280 + HIWORD(v279) - 1) )
      {
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL),
          (__int64)v506,
          *(__int128 **)(*(_QWORD *)(v7 + 24) + 16LL),
          0,
          *(_WORD *)(v7 + 114));
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL),
          (__int64)v505,
          **(__int128 ***)(**(_QWORD **)(v7 + 24) + 16LL),
          0,
          *(_WORD *)(v7 + 112));
        ConnectionTuple = TcpFindConnectionTuple(v266, v504, *(_QWORD *)(v7 + 56));
        v282 = KfRaiseIrql(2u);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
          && (dword_1C01F6F38 & 0x20) != 0 )
        {
          v283 = *(_WORD *)(ConnectionTuple + 52);
          v515[0] = v7;
          v515[1] = 0LL;
          SOCKADDR_SIZE(v283);
          v285 = SOCKADDR_SIZE(*v284);
          McTemplateK0pqbqbqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
            (unsigned int)v515,
            v7,
            v285,
            v288,
            v286,
            v287,
            0,
            0);
        }
        KeLowerIrql(v282);
        RtlRemoveEntryHashTable(v266[1] + 4, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple, 0LL);
        v289 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v290 = *((_QWORD *)TcpConnectionTuplePool + 4);
        v291 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
        if ( v289 < *(_DWORD *)TcpConnectionTuplePool )
          v291 = v289;
        v292 = *(_QWORD *)(v290 + 8 * v291);
        if ( !*(_BYTE *)(v292 + 112) )
          PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v290 + 8 * v291));
        ++*(_DWORD *)(v292 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v292) < *(_WORD *)(v292 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v292, (PSLIST_ENTRY)ConnectionTuple);
        }
        else
        {
          ++*(_DWORD *)(v292 + 32);
          (*(void (__fastcall **)(__int64, __int64))(v292 + 56))(ConnectionTuple, v292);
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v500);
      v293 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
      --*(_DWORD *)(v293 + *(_QWORD *)(*(_QWORD *)(v7 + 16) + 128LL) + 52);
      v294 = *(_QWORD *)(v7 + 504);
      *(_QWORD *)(v7 + 504) = 0LL;
      *(_DWORD *)(v294 + 20) = 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v294 + 16), 0xFFFFFFFF) == 1 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
        {
          v295 = (*(_DWORD *)(v7 + 116) >> 4) & 1;
          v296 = 23;
          if ( v295 )
            v297 = 23;
          else
            v297 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
          if ( !v295 )
            v296 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
          v298 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 24LL),
                   ((*(_DWORD *)(v7 + 116) >> 4) & 1) != 0,
                   1,
                   *(_QWORD *)(*(_QWORD *)(v7 + 24) + 16LL),
                   *(_DWORD *)(*(_QWORD *)(v7 + 24) + 8LL),
                   *(_WORD *)(v7 + 114));
          v516[0] = v7;
          v516[1] = 0LL;
          v299 = SOCKADDR_SIZE(v297);
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(v7 + 16),
            (unsigned __int8)v295,
            **(_QWORD **)(v7 + 24),
            *(unsigned __int16 *)(v7 + 112));
          v300 = SOCKADDR_SIZE(v296);
          McTemplateK0qbqbqqqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
            (unsigned int)v516,
            v300,
            v301,
            v299,
            v298,
            0,
            0,
            0,
            v7);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v294)(
          *(_QWORD *)(v294 + 8),
          *(unsigned int *)(v294 + 20),
          *(_QWORD *)(v294 + 24));
        FsbFree(v294);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
      }
      goto LABEL_736;
  }
LABEL_656:
  if ( (v61 & 0x20) != 0 && *(char *)(v7 + 601) >= 0 )
  {
    *((_QWORD *)&v166 + 1) = *(unsigned __int16 *)(v7 + 120);
    if ( (BYTE8(v166) & 1) == 0 && (unsigned int)(*(_DWORD *)(v7 + 108) - 4) <= 2 )
    {
      v244 = *(_DWORD *)(v467 + 32) - (*(_BYTE *)(v7 + 602) & 1) + (unsigned __int16)__ROR2__(*(_WORD *)(v477 + 18), 8);
      if ( (WORD4(v166) & 0x100) != 0 )
      {
        if ( v244 - *(_DWORD *)(v7 + 352) > 0 )
        {
          if ( (*(_BYTE *)(v7 + 602) & 2) != 0 )
          {
            *(_DWORD *)(v7 + 352) = v244;
          }
          else if ( (*(_DWORD *)(v7 + 116) & 0x10000000) == 0 )
          {
            *(_DWORD *)(v7 + 352) = v244;
            *(_DWORD *)(v7 + 348) = v244 - 1;
          }
        }
      }
      else
      {
        v304 = TcpExpectedReceiveNext(v7) + *(_DWORD *)(v7 + 344);
        if ( v244 - v304 > 0 )
        {
          v305 = v7 + 376;
          if ( (v303 & 0x10) == 0 )
            v305 = *(_QWORD *)(v7 + 480);
          if ( !v305 && !TcpAllocateUrgentTcbDelivery(v302) )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
            *v465 = 24;
            return 0;
          }
          *(_WORD *)(v7 + 120) |= 0x100u;
          v12 = (*(_BYTE *)(v7 + 602) & 2) == 0;
          *(_DWORD *)(v7 + 352) = v244;
          if ( v12 )
            *(_DWORD *)(v7 + 348) = v244 - 1;
          else
            *(_DWORD *)(v7 + 348) = v304;
          if ( v304 == *(_DWORD *)(v7 + 348) )
          {
            *(_DWORD *)(v7 + 116) |= 0x10000000u;
            TcpSwitchTcbInput(v7);
          }
          TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)v7);
          if ( (*(_DWORD *)(v7 + 116) & 4) == 0 )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
            *v465 = 25;
            return 0;
          }
        }
      }
    }
  }
  v60 = v463;
  if ( !v463 )
  {
    v245 = (*(_BYTE *)(v7 + 120) & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(v7 + 704) + 48LL) > v463;
    v30 = (KSPIN_LOCK *)v7;
    if ( v245 )
    {
      BYTE8(v166) = 16;
      TcpTcbHeaderSend((KSPIN_LOCK *)v7, *((__int64 *)&v166 + 1), 2u);
      return 0;
    }
    goto LABEL_33;
  }
  if ( (*(_BYTE *)(v7 + 120) & 0x10) != 0 )
  {
    v306 = *(_QWORD *)(v470 + 8);
    if ( v306 )
      v307 = *(_DWORD *)(*(_QWORD *)(v306 + 8) + 24LL);
    else
      v307 = 0;
    v308 = *(_QWORD *)(v7 + 704);
    v309 = *(_QWORD *)(v308 + 8);
    if ( v309 )
    {
      if ( (v310 = v18 + v307, v311 = *(_DWORD *)(v309 + 20) + *(_DWORD *)(v309 + 24), (*(_BYTE *)(v309 + 16) & 1) != 0)
        && v310 - v311 > 0
        || (v61 & 1) != 0 && v310 - v311 < 0 )
      {
        TcpTcbReassemblyEmptyList(v7);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
        {
          v517[1] = 0LL;
          v517[0] = v7;
          McTemplateK0pqqzq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_FLUSH_REASSEMBLY,
            (unsigned int)v517,
            v7,
            *(_DWORD *)(v7 + 124),
            0,
            (__int64)L"Reassembly conflict",
            0);
        }
        TcpTcbReassemblyClearDsack(v7, v312, v313, v314);
        LOBYTE(v315) = 16;
        TcpTcbHeaderSend((KSPIN_LOCK *)v7, v315, 2u);
        *v465 = 21;
        return 0;
      }
    }
    v471 = *(_DWORD *)(v308 + 24);
  }
  v316 = *(_QWORD **)(v7 + 480);
  if ( v316 )
    v317 = v316[4] + v316[9] + v316[10] - v316[11];
  else
    LODWORD(v317) = 0;
  v62 = *(_DWORD *)(v7 + 344)
      + v317
      + *(_DWORD *)(v7 + 408)
      + *(_DWORD *)(v7 + 448)
      + *(_DWORD *)(v7 + 456)
      - *(_DWORD *)(v7 + 464);
LABEL_775:
  if ( *(int *)(v7 + 108) < 4 )
  {
LABEL_822:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
    *v465 = 22;
    return 0;
  }
  while ( 1 )
  {
    if ( *(int *)(v7 + 108) > 6 )
      goto LABEL_822;
    v318 = v467;
    v319 = *(_DWORD *)(v7 + 612);
    v320 = *(_BYTE *)(v467 + 50);
    if ( (v319 & 0x4000) != 0 )
    {
      if ( v61 < 0 )
        *(_DWORD *)(v7 + 612) = v319 & 0xFFFF7FFF;
      if ( v320 )
      {
        v321 = *(_BYTE *)(v7 + 600);
        *(_DWORD *)(v7 + 612) |= 0x8000u;
        if ( (v321 & 7) == 3 )
          *(_DWORD *)(v7 + 220) += v60;
      }
    }
    if ( (*(_BYTE *)(v7 + 600) & 7) == 3 )
    {
      if ( (v322 = *(_DWORD *)(v7 + 612), ((v322 >> 17) & 1) == 0) && *(_BYTE *)(v318 + 50)
        || ((v322 >> 17) & 1) != 0 && !*(_BYTE *)(v318 + 50) )
      {
        v466 = 1;
        *(_DWORD *)(v7 + 612) = v322 & 0xFFFDFFFF | (((v322 & 0x20000) == 0) << 17);
      }
    }
    if ( (int)(v18 - v62) >= 0 )
    {
      v323 = v18 == v62;
    }
    else
    {
      v60 += v18 - v62;
      if ( v60 <= 0 )
      {
        if ( v463 != (v61 & 1) )
          TcpTcbReassemblySetDsack(v7);
        LOBYTE(v318) = 16;
        TcpTcbHeaderSend((KSPIN_LOCK *)v7, v318, 2u);
        *v465 = 16;
        return 0;
      }
      TcpTcbReassemblySetDsack(v7);
      NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(v470 + 8) + 8LL), v62 - v18);
      v323 = 1;
      v18 = v62;
    }
    if ( !v323 )
    {
      TcpTcbReassemblyInsertSegment(v7, *(_QWORD *)(v470 + 8), v18, v61);
      LOBYTE(v450) = 16;
      TcpTcbHeaderSend((KSPIN_LOCK *)v7, v450, 2u);
      return 0;
    }
    if ( (*(_DWORD *)(v7 + 612) & 0x80u) == 0 && (int)(v60 + v18 - *(_DWORD *)(v7 + 356)) > 0 )
    {
      v324 = *(_QWORD *)(v7 + 24);
      v325 = *(_QWORD *)(v7 + 680);
      *(_DWORD *)(v7 + 356) = *(_DWORD *)(v7 + 344) + *(_DWORD *)(v7 + 360);
      if ( v324 && v325 )
      {
        v326 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( *(_DWORD *)(v324 + 32) == (_DWORD)v326 && *(_DWORD *)(v325 + 24) == (_DWORD)v326 )
        {
          v61 = v461[0];
LABEL_803:
          if ( (*(_DWORD *)(v7 + 612) & 0x7000000u) < 0x7000000 )
            *(_DWORD *)(v7 + 612) ^= (*(_DWORD *)(v7 + 612) ^ (*(_DWORD *)(v7 + 612) + 0x1000000)) & 0x7000000;
          if ( *(_BYTE *)(*(_QWORD *)(v7 + 16) + 160LL) == 2 )
          {
            if ( (unsigned __int8)OlmIsFirstRcvRoundComplete(v7) )
            {
              if ( ((*(_DWORD *)(v7 + 532) + (*(_DWORD *)(v7 + 528) >> 3)) & 0xFFFFFC00) <= 0x5000 )
                OlmSetConnectionOffloadCandidate(v328);
            }
            else
            {
              OlmSetFirstRcvRoundComplete();
            }
          }
          goto LABEL_810;
        }
        v61 = v461[0];
      }
      v327 = v462;
      *(_DWORD *)(v7 + 116) |= 0x80000u;
      TcpTcbDelay(v7, *v327);
      goto LABEL_803;
    }
LABEL_810:
    v329 = *(_QWORD **)(v470 + 8);
    *(_QWORD *)(v470 + 8) = 0LL;
    v472 = v329;
    v473 = v329;
    if ( (*(_WORD *)(v7 + 120) & 0x100) == 0 )
      break;
    v330 = TcpCanonicalizeUrgentTcbDatagram(
             v7,
             (unsigned int)&v473,
             (unsigned int)&v472,
             v60 - (v61 & 1u),
             v18,
             (__int64)v461);
    v334 = v330;
    if ( (v461[0] & 1) != 0 )
    {
      TcpTcbReassemblyClearDsack(v7, v331, v332, v333);
      v342 = v473;
      if ( v473 )
      {
        v343 = v472;
        v344 = v462;
        *v472 = 0LL;
        TcpNetBufferListChainDelay(v342, v343, *v344);
      }
      goto LABEL_1074;
    }
    if ( !v330 )
    {
      v339 = v473;
      v340 = v462;
      if ( v473 )
      {
        v341 = v472;
        *v472 = 0LL;
        TcpNetBufferListChainDelay(v339, v341, *v340);
      }
      goto LABEL_975;
    }
    if ( (*(_DWORD *)(v7 + 116) & 0x10000000) != 0 )
    {
      v335 = (KSPIN_LOCK *)TcpSelectUrgentTcbDelivery(v7);
      v336 = 1;
    }
    else
    {
      v335 = (KSPIN_LOCK *)(v7 + 376);
      v336 = 0;
    }
    if ( (*(_DWORD *)(v7 + 612) & 0x1000) != 0 )
      TcpInspectReceive((PKSPIN_LOCK)v7, v334, *v462, v462[1]);
    else
      TcpDeliverReceive((_DWORD *)v7, v335, v473, v472, v334, *v462, v462[1]);
    v337 = *(_DWORD *)(v7 + 116);
    if ( (v337 & 4) == 0 || ((v337 >> 28) & 1) == v336 )
      goto LABEL_974;
    v338 = TcpExpectedReceiveNext(v7);
    v61 = 0;
    v169 = *(_DWORD *)(v7 + 108) < 4;
    v62 = *(_DWORD *)(v7 + 344) + v338;
    v18 = v62;
    v461[0] = 0;
    v60 = 0;
    v463 = 0;
    if ( v169 )
      goto LABEL_822;
  }
  if ( v329 )
    v345 = *(_DWORD *)(v329[1] + 24LL);
  else
    v345 = 0;
  LODWORD(v334) = TcpTcbReassemblyRetrieveSegments(v7, (__int64 *)&v473, &v472, v18, v60 + v18, v461) + v345;
  if ( !(_DWORD)v334 )
  {
    v346 = v473;
    if ( v473 )
    {
      v347 = v472;
      v348 = v462;
      *v472 = 0LL;
      v349 = *v348;
      v331 = (unsigned __int64)*v348 << 6;
      v350 = (char *)qword_1C01F7420 + v331;
      if ( *(_QWORD *)((char *)qword_1C01F7420 + v331 + 40) )
      {
        **((_QWORD **)v350 + 6) = v346;
        v350 = (char *)qword_1C01F7420 + v331;
      }
      else
      {
        *((_QWORD *)v350 + 5) = v346;
      }
      v12 = *(_DWORD *)v350 == 0;
      *((_QWORD *)v350 + 6) = v347;
      if ( v12 )
      {
        v351 = TcpQueryMicrosecondCount(v349, 0);
        TcpDeferExecution(v351 / 0x3E8, v349);
      }
    }
    if ( (v461[0] & 1) == 0 )
      goto LABEL_974;
    *(_WORD *)(v7 + 120) |= 8u;
    v331 = *(unsigned int *)(v7 + 612);
    if ( (v331 & 0x1000) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 104));
      v352 = *(_QWORD *)(v7 + 664);
      v353 = 0;
      if ( (*(_DWORD *)(v352 + 32) & 0x200) != 0
        || (v353 = InitializeEndpointContextFromParentContext(*(_QWORD *)(v7 + 664)), v353 >= 0) )
      {
        v354 = WfpStreamInspectRemoteDisconnect(v352, 0LL);
      }
      else
      {
        v354 = 0;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
      {
        LODWORD(v460) = v353;
        v518[1] = 0LL;
        v518[0] = v7;
        McTemplateK0ppqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)v518,
          v7,
          v352,
          6,
          v354,
          v460);
      }
      if ( v354 == 1 )
      {
        if ( !*(_DWORD *)(v7 + 104) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 104), 0xFFFFFFFF) == 1 )
          TcpCleanupTcb(v7);
        v355 = *(_QWORD **)(v7 + 480);
        if ( v355 )
          v356 = v355[4] + v355[9] + v355[10];
        else
          v356 = 0LL;
        if ( !(v356 + *(_QWORD *)(v7 + 408) + *(_QWORD *)(v7 + 448) + *(_QWORD *)(v7 + 456)) )
        {
          if ( (*(_DWORD *)(v7 + 116) & 0x80u) == 0 )
          {
            v357 = *(_DWORD *)(v7 + 612) >> 1;
            LOBYTE(v357) = (*(_DWORD *)(v7 + 612) & 2) != 0;
            TcpAcceptFin((_DWORD *)v7, v357, 0LL);
          }
          if ( (*(_BYTE *)(v7 + 120) & 2) == 0 )
          {
            v331 = *(_QWORD *)(v7 + 480);
            v358 = v331 ? *(_QWORD *)(v331 + 24) : 0LL;
            if ( !(*(_QWORD *)(v7 + 400) + v358) )
            {
              v359 = *(_DWORD *)(v7 + 116);
              if ( (v359 & 0x100) == 0 && (v359 & 0x800000) == 0 )
              {
                if ( *(_QWORD *)(v7 + 384) || v331 && *(_QWORD *)(v331 + 8) )
                  TcpFlushRequestReceive((PKSPIN_LOCK)v7);
                v361 = *(_DWORD *)(v7 + 116);
                if ( (v361 & 0x100) == 0 )
                {
                  *(_DWORD *)(v7 + 116) = v361 | 0x100;
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                    && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
                    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
                  {
                    v519[0] = v7;
                    v519[1] = 0LL;
                    McTemplateK0ppppqpqqqq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_DELIVERY_FIN,
                      (unsigned int)v519,
                      v7,
                      v7 + 120,
                      0,
                      0,
                      0,
                      0,
                      0,
                      0,
                      0,
                      *(_DWORD *)(v7 + 344));
                  }
                  *(_DWORD *)(v7 + 116) |= 0x800000u;
                  *(_QWORD *)(v7 + 376) = &v534;
                  v362 = *(__int64 **)(v7 + 696);
                  v534 = 0;
                  if ( v362 )
                  {
                    v363 = *((_DWORD *)v362 + 20);
                    if ( (v363 & 2) == 0 )
                    {
                      v364 = *((_DWORD *)v362 + 4);
                      v365 = v363 | 0x20;
                      *((_DWORD *)v362 + 20) = v365;
                      v366 = v364 - 1;
                      if ( v366 )
                      {
                        if ( v366 == 1 && (v365 & 0x10) != 0 && !v362[14] )
                        {
                          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v362[7] + 24));
                          v367 = (__int64 *)*v362;
                          v368 = (__int64 **)v362[1];
                          if ( *(__int64 **)(*v362 + 8) != v362 || *v368 != v362 )
                            __fastfail(3u);
                          *v368 = v367;
                          v367[1] = (__int64)v368;
                          --*(_DWORD *)(v362[13] + 16);
                          v369 = v362[7];
                          v362[13] = 0LL;
                          ++*(_DWORD *)(v369 + 336);
                          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v362[7] + 24));
                          *((_DWORD *)v362 + 4) = 3;
                          *((_DWORD *)v362 + 39) = 0;
                          TcpInitiateUpload((PKSPIN_LOCK)v7);
                          goto LABEL_895;
                        }
                      }
                      else if ( (v365 & 0x10) != 0 && !v362[14] )
                      {
                        *((_DWORD *)v362 + 20) = v365 | 4;
                      }
                    }
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)v7, 2u);
LABEL_895:
                  v370 = *(_QWORD *)(v7 + 88);
                  v371 = *(_QWORD *)(v7 + 96);
                  v480 = 2;
                  (*(void (__fastcall **)(__int64, int *))(v370 + 8))(v371, &v480);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
                  TcpLeaveTcbDelivery((_DWORD *)v7, (KSPIN_LOCK *)(v7 + 376));
                  if ( (*(_DWORD *)(v7 + 116) & 4) == 0 && (*(_BYTE *)(v7 + 120) & 2) == 0 )
                  {
                    TcpShutdownTcb((_DWORD *)v7, 0, 0);
                    v340 = v462;
                    goto LABEL_975;
                  }
                }
              }
            }
          }
        }
      }
      else
      {
        if ( !v354 )
        {
          *(_DWORD *)(v7 + 116) |= 0x400u;
          TcpAbortTcbDelivery(v7, -1073741790);
          TcpDereferenceTcb(v7);
          v340 = v462;
          goto LABEL_975;
        }
        *(_DWORD *)(v7 + 116) |= 0x40u;
      }
      v340 = v462;
      goto LABEL_975;
    }
    v372 = *(_QWORD **)(v7 + 480);
    v373 = v372 ? v372[4] + v372[9] + v372[10] : 0LL;
    if ( v373 + *(_QWORD *)(v7 + 408) + *(_QWORD *)(v7 + 448) + *(_QWORD *)(v7 + 456) )
      goto LABEL_974;
    v374 = *(_DWORD *)(v7 + 116);
    if ( (v374 & 0x80u) == 0 )
    {
      v375 = ((unsigned __int8)v331 >> 1) & 1;
      *(_DWORD *)(v7 + 116) = v374 | 0x80;
      if ( (v331 & 2) == 0 )
        ++*(_DWORD *)(v7 + 344);
      if ( (*(_BYTE *)(v7 + 610) & 2) == 0 && *(_QWORD *)(v7 + 32) )
      {
        LOBYTE(v331) = 1;
        TcpTcbSignalNotificationChannelEvent(v7, v331, 0LL, 0LL);
        LOBYTE(v376) = 1;
        TcpScheduleNotificationChannelWorkItemTcb(v7, 0, v376, 0, 0LL);
      }
      switch ( *(_DWORD *)(v7 + 108) )
      {
        case 4:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
          {
            v533[1] = 0LL;
            v459 = *(_DWORD *)(v7 + 128);
            v533[0] = v7;
            McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v331, (unsigned int)v533, 4, 7, v459, v7);
          }
          *(_DWORD *)(v7 + 108) = 7;
          if ( !(_BYTE)v375 && (*(_BYTE *)(v7 + 603) & 0x20) == 0 )
          {
            *(_DWORD *)(v7 + 116) |= 0x8000u;
            v377 = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (*(_DWORD *)(v7 + 116) & 0x2000000) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v7 + 104));
              v378 = (char *)qword_1C01F7420;
              v331 = v7 + 520;
              *(_DWORD *)(v7 + 116) |= 0x2000000u;
              v379 = (unsigned __int64)v377 << 6;
              v380 = &v378[v379];
              *(_QWORD *)(v7 + 520) = 0LL;
              if ( *((_QWORD *)v380 + 1) )
              {
                **((_QWORD **)v380 + 2) = v331;
                v380 = (char *)qword_1C01F7420 + v379;
              }
              else
              {
                *((_QWORD *)v380 + 1) = v331;
              }
              v12 = *(_DWORD *)v380 == 0;
              *((_QWORD *)v380 + 2) = v331;
              if ( v12 )
              {
                v381 = TcpQueryMicrosecondCount(v377, 0);
                TcpDeferExecution(v381 / 0x3E8, v377);
              }
            }
          }
          break;
        case 5:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
          {
            v520[1] = 0LL;
            v458 = *(_DWORD *)(v7 + 128);
            v520[0] = v7;
            McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v331, (unsigned int)v520, 5, 8, v458, v7);
          }
          *(_DWORD *)(v7 + 108) = 8;
          if ( !(_BYTE)v375 )
          {
            *(_DWORD *)(v7 + 116) |= 0x8000u;
            TcpTcbDelay(v7, HIDWORD(KeGetPcr()[1].LockArray));
          }
          break;
        case 6:
          TcpCreateTimeWaitTcb(v7, v331);
          if ( !(_BYTE)v375 )
          {
            LOBYTE(v331) = 16;
            TcpTcbHeaderSend((KSPIN_LOCK *)v7, v331, 2u);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
          }
          break;
      }
    }
    if ( (*(_BYTE *)(v7 + 120) & 2) != 0 )
      goto LABEL_974;
    v331 = *(_QWORD *)(v7 + 480);
    v382 = v331 ? *(_QWORD *)(v331 + 24) : 0LL;
    if ( *(_QWORD *)(v7 + 400) + v382 )
      goto LABEL_974;
    v383 = *(_DWORD *)(v7 + 116);
    if ( (v383 & 0x100) != 0 || (v383 & 0x800000) != 0 )
      goto LABEL_974;
    if ( *(_QWORD *)(v7 + 384) || v331 && *(_QWORD *)(v331 + 8) )
      TcpFlushRequestReceive((PKSPIN_LOCK)v7);
    v385 = *(_DWORD *)(v7 + 116);
    if ( (v385 & 0x100) != 0 )
      goto LABEL_974;
    *(_DWORD *)(v7 + 116) = v385 | 0x100;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v522[0] = v7;
      v522[1] = 0LL;
      McTemplateK0ppppqpqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DELIVERY_FIN,
        (unsigned int)v522,
        v7,
        v7 + 120,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        *(_DWORD *)(v7 + 344));
    }
    *(_DWORD *)(v7 + 116) |= 0x800000u;
    *(_QWORD *)(v7 + 376) = &v535;
    v386 = *(__int64 **)(v7 + 696);
    v535 = 0;
    if ( v386 )
    {
      v387 = *((_DWORD *)v386 + 20);
      if ( (v387 & 2) == 0 )
      {
        v388 = *((_DWORD *)v386 + 4);
        v389 = v387 | 0x20;
        *((_DWORD *)v386 + 20) = v389;
        v390 = v388 - 1;
        if ( v390 )
        {
          if ( v390 == 1 && (v389 & 0x10) != 0 && !v386[14] )
          {
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v386[7] + 24));
            v391 = (__int64 *)*v386;
            v392 = (__int64 **)v386[1];
            if ( *(__int64 **)(*v386 + 8) != v386 || *v392 != v386 )
              __fastfail(3u);
            *v392 = v391;
            v391[1] = (__int64)v392;
            --*(_DWORD *)(v386[13] + 16);
            v393 = v386[7];
            v386[13] = 0LL;
            ++*(_DWORD *)(v393 + 336);
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v386[7] + 24));
            *((_DWORD *)v386 + 4) = 3;
            *((_DWORD *)v386 + 39) = 0;
            TcpInitiateUpload((PKSPIN_LOCK)v7);
LABEL_971:
            v394 = *(_QWORD *)(v7 + 88);
            v395 = *(_QWORD *)(v7 + 96);
            v481 = 2;
            (*(void (__fastcall **)(__int64, int *))(v394 + 8))(v395, &v481);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
            TcpLeaveTcbDelivery((_DWORD *)v7, (KSPIN_LOCK *)(v7 + 376));
            if ( (*(_DWORD *)(v7 + 116) & 4) == 0 && (*(_BYTE *)(v7 + 120) & 2) == 0 )
              TcpShutdownTcb((_DWORD *)v7, 0, 0);
LABEL_974:
            v340 = v462;
            goto LABEL_975;
          }
        }
        else if ( (v389 & 0x10) != 0 && !v386[14] )
        {
          *((_DWORD *)v386 + 20) = v389 | 4;
        }
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v7, 2u);
    goto LABEL_971;
  }
  if ( (*(_DWORD *)(v7 + 612) & 0x1000) != 0 )
  {
    v340 = v462;
    TcpInspectReceive((PKSPIN_LOCK)v7, (unsigned int)v334, *v462, v462[1]);
    if ( (v461[0] & 1) != 0 )
    {
      *(_WORD *)(v7 + 120) |= 8u;
      if ( (*(_DWORD *)(v7 + 116) & 0x400) == 0 )
        TcpInspectFin(v7);
    }
  }
  else
  {
    if ( (v461[0] & 1) != 0 )
      *(_WORD *)(v7 + 120) |= 8u;
    v340 = v462;
    TcpDeliverReceive((_DWORD *)v7, (KSPIN_LOCK *)(v7 + 376), v473, v472, (unsigned int)v334, *v462, v462[1]);
  }
LABEL_975:
  if ( (v461[0] & 1) != 0 && (*(_BYTE *)(v7 + 120) & 0x10) != 0 )
  {
    TcpTcbReassemblyEmptyList(v7);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v523[1] = 0LL;
      v523[0] = v7;
      McTemplateK0pqqzq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_FLUSH_REASSEMBLY,
        (unsigned int)v523,
        v7,
        *(_DWORD *)(v7 + 124),
        0,
        (__int64)L"FIN received",
        0);
    }
  }
  if ( (*(_DWORD *)(v7 + 116) & 4) == 0
    || ((v396 = *(_QWORD **)(v7 + 480)) == 0LL ? (v397 = 0LL) : (v397 = v396[4] + v396[9] + v396[10]),
        v397 + *(_QWORD *)(v7 + 408) + *(_QWORD *)(v7 + 448) + *(_QWORD *)(v7 + 456)) )
  {
LABEL_1074:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
    return 1;
  }
  else
  {
    if ( !v471 || !(_DWORD)v334 )
    {
      v398 = (*(_BYTE *)(v7 + 120) & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(v7 + 704) + 48LL);
      if ( !v398 && !v466 )
      {
        v399 = v340[1];
        v400 = *v340;
        v471 = v399;
        v463 = v400;
        v401 = *(unsigned __int16 *)(v467 + 52);
        if ( !*(_WORD *)(v467 + 52) )
          goto LABEL_1074;
        while ( 2 )
        {
          --v401;
          v12 = (*(_BYTE *)(v7 + 168))++ == 0xFF;
          v402 = *(_BYTE *)(v7 + 168);
          if ( v12 )
          {
            *(_BYTE *)(v7 + 168) = -1;
            goto LABEL_1073;
          }
          if ( v402 == *(_BYTE *)(v7 + 595) )
          {
            v443 = *(_DWORD *)(v7 + 116) | 0x8000;
            *(_DWORD *)(v7 + 116) = v443;
            if ( (v443 & 0x2000000) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v7 + 104));
              v444 = (char *)qword_1C01F7420;
              v445 = v7 + 520;
              *(_DWORD *)(v7 + 116) |= 0x2000000u;
              v446 = (unsigned __int64)v400 << 6;
              *(_QWORD *)(v7 + 520) = 0LL;
              v447 = &v444[v446];
              if ( *(_QWORD *)&v444[v446 + 8] )
              {
                **((_QWORD **)v447 + 2) = v445;
                v447 = (char *)qword_1C01F7420 + v446;
              }
              else
              {
                *((_QWORD *)v447 + 1) = v445;
              }
              v12 = *(_DWORD *)v447 == 0;
              *((_QWORD *)v447 + 2) = v445;
              if ( v12 )
              {
                v448 = TcpQueryMicrosecondCount(v400, 0);
                TcpDeferExecution(v448 / 0x3E8, v400);
              }
            }
            if ( v401 )
            {
              v449 = *(unsigned __int8 *)(v7 + 168);
              if ( (unsigned int)(v449 + v401) <= 0xFF )
                *(_BYTE *)(v7 + 168) = v401 + v449;
              else
                *(_BYTE *)(v7 + 168) = -1;
            }
            goto LABEL_1074;
          }
          if ( v402 != 1 )
            goto LABEL_1073;
          v403 = *(unsigned __int16 *)(v7 + 592);
          v404 = *(_QWORD *)(v7 + 56);
          v469 = v403;
          v405 = v403 + v399;
          if ( v403 + v399 != *(_DWORD *)(v7 + 820) )
          {
            if ( !v405 )
              v405 = 1;
            *(_DWORD *)(v7 + 820) = v405;
            v406 = *(_DWORD *)(v7 + 808);
            if ( !v406 || v405 - v406 < 0 )
            {
              v407 = PartitionMask;
              v408 = v404;
              v409 = (char *)PartitionTable + 152 * (unsigned __int16)(v404 & PartitionMask);
              v410 = *(PKSPIN_LOCK *)v409;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v409, &v498);
              v411 = 0;
              if ( *((int *)v410 + 2) >= 0 )
              {
                v412 = v410 + 8;
                do
                {
                  while ( *v412 )
                    ;
                  ++v411;
                  v412 += 16;
                }
                while ( v411 <= *((_DWORD *)v410 + 2) );
              }
              if ( v407 != PartitionMask )
              {
                do
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v498);
                  v413 = PartitionMask;
                  v409 = (char *)PartitionTable + 152 * (unsigned __int16)(v408 & PartitionMask);
                  RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v409, &v498);
                }
                while ( v413 != PartitionMask );
              }
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v409 + 3)) )
                RtlResumeTimerWheel(*((_QWORD *)v409 + 3), v471);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v409 + 3), v7 + 792) )
              {
                v414 = *(int *)(v7 + 808);
                v415 = *((_DWORD *)v409 + 34);
                if ( (_DWORD)v414 )
                {
                  if ( !v415 || (int)v414 - v415 < 0 )
                  {
                    *((_DWORD *)v409 + 34) = v414;
                    v416 = (v409 - (_BYTE *)PartitionTable) / 152;
                    v417 = &TimerTable[51 * ((unsigned int)v416 % KeQueryActiveProcessorCountEx(0xFFFFu))];
                    KeAcquireSpinLockAtDpcLevel(v417);
                    if ( (v417[1] & 8) == 0 )
                      goto LABEL_1063;
                    v418 = *((_DWORD *)v417 + 87);
                    v419 = 0;
                    if ( !v418 || (int)v414 - v418 < 0 )
                    {
                      *((_DWORD *)v417 + 87) = v414;
                      v419 = 1;
                    }
                    v420 = HIDWORD(KeGetPcr()[1].LockArray);
                    if ( (TcpStartedModules & 0x100) != 0 )
                    {
                      v422 = &TimerTable[51 * v420];
                      v423 = MEMORY[0xFFFFF78000000008];
                      if ( MEMORY[0xFFFFF78000000008] != v422[3] )
                      {
                        v422[2] = TcpConvertPerformanceCounterToMicroseconds(
                                    (__int64)&TimerTable[51 * v420],
                                    MEMORY[0xFFFFF78000000008]);
                        v422[3] = v423;
                      }
                      v421 = v422[2];
                    }
                    else
                    {
                      v421 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                    }
                    v424 = v421 / 0x3E8;
                    if ( v419 )
                    {
LABEL_1036:
                      v425 = *((_WORD *)v417 + 4);
                      if ( (v425 & 2) != 0 )
                        goto LABEL_1063;
                      if ( (v425 & 4) != 0 )
                      {
                        v436 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                        {
                          goto LABEL_1063;
                        }
                        v437 = (char *)v417
                             - (char *)TimerTable
                             + ((unsigned __int128)(((char *)v417 - (char *)TimerTable)
                                                  * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                        v438 = 11LL;
                      }
                      else
                      {
                        *((_WORD *)v417 + 4) = v425 | 4;
                        v426 = v424 + 10;
                        if ( (_DWORD)v424 == -10 )
                          v426 = 1;
                        *((_DWORD *)v417 + 87) = v426;
                        v427 = v417[18];
                        QuadPart = 0LL;
                        v428 = *((_DWORD *)v417 + 87);
                        if ( v428 )
                        {
                          v430 = *((_WORD *)v417 + 4);
                          if ( (v430 & 1) != 0 )
                            *((_WORD *)v417 + 4) = v430 & 0xFFFE;
                          v431 = v428 - v424;
                          if ( v431 <= 0 )
                            QuadPart = 1LL;
                          else
                            QuadPart = 10000LL * v431;
                          v432 = QuadPart + MEMORY[0xFFFFF78000000008];
                          v433.QuadPart = -QuadPart;
                          QuadPart = v433.QuadPart;
                          v417[20] = v433.QuadPart;
                          v417[18] = v432;
                          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                          v12 = (v417[1] & 8) == 0;
                          v417[19] = UnbiasedInterruptTime;
                          v435 = 1;
                          if ( v12 )
                            v435 = 100;
                          KeSetTimerEx((PKTIMER)(v417 + 31), v433, v435, (PKDPC)(v417 + 23));
                        }
                        else
                        {
                          v429 = *((_WORD *)v417 + 4);
                          if ( (v429 & 1) == 0 )
                          {
                            *((_WORD *)v417 + 4) = v429 | 1;
                            KeCancelTimer((PKTIMER)(v417 + 31));
                          }
                        }
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x40000) != 0 )
                          McTemplateK0qqqqqxxiq(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            ((char *)v417 - (char *)TimerTable) / 408,
                            (*((unsigned __int16 *)v417 + 4) >> 3) & 1,
                            1,
                            HIDWORD(KeGetPcr()[1].LockArray),
                            ((char *)v417 - (char *)TimerTable) / 408,
                            v424,
                            *((_DWORD *)v417 + 87),
                            v427,
                            v417[18],
                            QuadPart,
                            (v417[1] & 8) != 0);
                        v436 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                        {
                          goto LABEL_1063;
                        }
                        v437 = (char *)v417
                             - (char *)TimerTable
                             + ((unsigned __int128)(((char *)v417 - (char *)TimerTable)
                                                  * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                        v438 = 10LL;
                      }
                      WPP_SF_Dd(
                        *((_QWORD *)v436 + 3),
                        v438,
                        &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
                        ((unsigned __int64)v437 >> 63) + (v437 >> 8),
                        v424);
                      goto LABEL_1063;
                    }
                    if ( 10000 * (v414 - (unsigned int)v424) < (__int64)(v417[19]
                                                                       - v417[20]
                                                                       - KeQueryUnbiasedInterruptTime()) )
                    {
                      ++*((_DWORD *)v417 + 42);
                      goto LABEL_1036;
                    }
LABEL_1063:
                    KeReleaseSpinLockFromDpcLevel(v417);
                  }
                }
              }
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v498);
              LOBYTE(v403) = v469;
              v400 = v463;
            }
          }
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
          {
            v439 = 51LL * v400;
            v440 = TimerTable[v439 + 4];
            v441 = v440 ? v440 - 1 : 2;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 610) & 0x200) != 0) )
            {
              v524[0] = v7;
              v524[1] = 0LL;
              McTemplateK0pqqqxxii(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                51 * v400 + v441,
                (unsigned int)v524,
                v7,
                2,
                v403,
                v400,
                TimerTable[v439 + 3],
                TimerTable[v439 + 2],
                TimerTable[51 * v400 + 5 + v441],
                TimerTable[51 * v400 + 8 + v441]);
            }
          }
LABEL_1073:
          v399 = v471;
          if ( !v401 )
            goto LABEL_1074;
          continue;
        }
      }
    }
    LOBYTE(v331) = 16;
    TcpTcbHeaderSend((KSPIN_LOCK *)v7, v331, 2u);
    return 1;
  }
}
