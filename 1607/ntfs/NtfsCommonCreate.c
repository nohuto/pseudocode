/*
 * XREFs of NtfsCommonCreate @ 0x1C00CA680
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsCommonCreateCallout @ 0x1C00CA320 (NtfsCommonCreateCallout.c)
 *     NtfsNetworkOpenCreate @ 0x1C010B2B0 (NtfsNetworkOpenCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C000612C (NtfsTelemetryGuard.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsFindRollbackStructByType @ 0x1C000E4F0 (NtfsFindRollbackStructByType.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsSetCcbAccessFlags @ 0x1C000F740 (NtfsSetCcbAccessFlags.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C000F9D4 (NtfsRemoveFromFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001AAD0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C001C690 (NtfsFillNetworkOpenInfo.c)
 *     NtfsPostRequest @ 0x1C001F1DC (NtfsPostRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     TxfGetWriteLockTransaction @ 0x1C0035F10 (TxfGetWriteLockTransaction.c)
 *     WPP_SF_qqqqqZDDDD @ 0x1C0036544 (WPP_SF_qqqqqZDDDD.c)
 *     WPP_SF_qqqqq_HEX_DDDD @ 0x1C00366B0 (WPP_SF_qqqqq_HEX_DDDD.c)
 *     WPP_SF_qDdqZ @ 0x1C003CAAC (WPP_SF_qDdqZ.c)
 *     NtfsPrivilegeCheck @ 0x1C00409BC (NtfsPrivilegeCheck.c)
 *     NtfsFindIndexEntry @ 0x1C00B3DD0 (NtfsFindIndexEntry.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsAccessCheck @ 0x1C00BDF70 (NtfsAccessCheck.c)
 *     NtfsOpenSubdirectory @ 0x1C00C2250 (NtfsOpenSubdirectory.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsReleaseSharedResources @ 0x1C00C7DB0 (NtfsReleaseSharedResources.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsFindStartingNode @ 0x1C00CDB30 (NtfsFindStartingNode.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C00D6F40 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D7DA0 (NtfsUpdateNormalizedName.c)
 *     NtfsOpenFcbById @ 0x1C00D8228 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     NtfsInsertNameLink @ 0x1C00D9FC8 (NtfsInsertNameLink.c)
 *     NtfsExpandHashTable @ 0x1C00DAECC (NtfsExpandHashTable.c)
 *     NtfsEffectiveMode @ 0x1C00DB900 (NtfsEffectiveMode.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     TxfGetCurrentFileInfo @ 0x1C00DEA6C (TxfGetCurrentFileInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupIndexContext @ 0x1C00EB078 (NtfsCleanupIndexContext.c)
 *     NtfsAddScbToFspClose @ 0x1C00EFFC8 (NtfsAddScbToFspClose.c)
 *     NtfsReportDirNotify @ 0x1C00F68E8 (NtfsReportDirNotify.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCompleteLargeAllocation @ 0x1C0101F88 (NtfsCompleteLargeAllocation.c)
 *     NtfsTelemetryCreateFile @ 0x1C010350C (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryNamedStreams @ 0x1C0108DA0 (NtfsTelemetryNamedStreams.c)
 *     NtfsGetReparsePointValue @ 0x1C010946C (NtfsGetReparsePointValue.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C0109A78 (NtfsLookupOpenReparseEcp.c)
 *     TxfUseCurrentFileInfo @ 0x1C0109B38 (TxfUseCurrentFileInfo.c)
 *     NtfsFspCloseInternal @ 0x1C010A3CC (NtfsFspCloseInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsLookupObjectId @ 0x1C0116B40 (NtfsLookupObjectId.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C01452DC (TxfCheckOpenThroughDeletedComponent.c)
 *     TxfCheckPathComponent @ 0x1C014A45C (TxfCheckPathComponent.c)
 *     NtfsCompleteCreateRequest @ 0x1C018A6B0 (NtfsCompleteCreateRequest.c)
 *     NtfsTelemetryTxf @ 0x1C01C6308 (NtfsTelemetryTxf.c)
 *     TxfGetTransFileInfo @ 0x1C01CD044 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsCommonCreate(__int64 a1, _IRP *Irp, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  unsigned int v5; // r13d
  __int64 v6; // r15
  __int64 v7; // r12
  void *v8; // rcx
  __int16 *v9; // rax
  unsigned __int16 v10; // dx
  __int16 v11; // cx
  __int64 v12; // r9
  __int64 v13; // rdx
  int NewFile; // ebx
  __int64 v15; // r8
  KPROCESSOR_MODE v16; // al
  __int64 v18; // r11
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  int v22; // eax
  __int128 v23; // xmm0
  __int64 v24; // r8
  int v25; // eax
  unsigned int v26; // eax
  void *v27; // rcx
  int *v28; // r14
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // r8
  __int64 *v32; // r13
  unsigned __int8 v33; // dl
  int v34; // ecx
  unsigned int v35; // eax
  int v36; // edx
  __int64 v37; // rdx
  int v38; // r9d
  __int64 v39; // r12
  __int64 v40; // rcx
  __int64 v41; // rax
  __int16 *v42; // rdx
  __int64 v43; // rax
  __int16 v44; // cx
  __int64 *v45; // r9
  __int64 v46; // r9
  __int64 *v47; // r9
  int v48; // eax
  _WORD *v49; // rdx
  __int64 v50; // rdx
  unsigned __int16 v51; // bx
  _WORD *v52; // rax
  unsigned __int16 v53; // cx
  int StartingNode; // eax
  _UNICODE_STRING v55; // xmm6
  __int64 v56; // rbx
  int v57; // ecx
  char v58; // bl
  unsigned int v59; // eax
  __int64 v60; // rdx
  int v61; // eax
  int v62; // ecx
  __int64 v63; // r8
  __int16 v64; // ax
  __int16 v65; // dx
  __int16 v66; // cx
  int ReparsePointValue; // eax
  PSLIST_ENTRY Scb; // rax
  __int64 v69; // rdx
  int v70; // r12d
  _DWORD *v71; // r13
  _QWORD *PoolWithTag; // rax
  _QWORD *v73; // rbx
  __int64 v74; // r8
  __int64 v75; // rdx
  int v76; // ecx
  unsigned int v77; // r12d
  __int64 v78; // rbx
  unsigned int v79; // r12d
  _QWORD *v80; // r8
  _QWORD *v81; // r10
  char v82; // r10
  char v83; // bl
  unsigned int v84; // r11d
  unsigned int v85; // r9d
  PSLIST_ENTRY v86; // rbx
  char v87; // r13
  unsigned int v88; // ebx
  unsigned int v89; // eax
  unsigned int v90; // ebx
  _WORD *v91; // r12
  PWCH v92; // rbx
  char IndexEntry; // r12
  __int64 v94; // rdx
  __int64 v95; // r12
  int v96; // eax
  __int64 *v97; // rbx
  int v98; // eax
  USHORT Length; // dx
  int v100; // eax
  __int64 v101; // rax
  int v102; // ecx
  size_t v103; // r8
  const void *v104; // rdx
  PWCH Buffer; // rcx
  __int64 v106; // rbx
  int v107; // ecx
  unsigned int CurrentFileInfo; // eax
  __int64 v109; // rdx
  unsigned __int16 *v110; // rbx
  int v111; // eax
  PSLIST_ENTRY v112; // r14
  __int64 v113; // r12
  int v114; // edx
  __int64 v115; // rbx
  void *v116; // rcx
  _OWORD *v117; // rcx
  PSLIST_ENTRY v118; // r14
  PSLIST_ENTRY v119; // rbx
  _SLIST_ENTRY *v120; // rcx
  struct _ERESOURCE *v121; // rcx
  unsigned int i; // ebx
  unsigned __int64 v123; // r15
  void *v124; // rcx
  _SLIST_ENTRY *v125; // rcx
  void *v126; // rcx
  void *v127; // rcx
  __int64 v128; // rax
  int v129; // ebx
  int v130; // eax
  __int64 v131; // r12
  PRTL_SPLAY_LINKS v132; // rax
  __int64 v133; // rbx
  unsigned __int16 *j; // rbx
  unsigned __int16 *v135; // rdx
  unsigned __int16 v136; // ax
  bool v137; // cc
  unsigned __int16 v138; // cx
  unsigned int v139; // r14d
  unsigned int v140; // eax
  unsigned __int16 v141; // cx
  __int64 v142; // rax
  _RTL_SPLAY_LINKS *v143; // rcx
  _RTL_SPLAY_LINKS *v144; // rax
  __int64 v145; // rax
  signed __int32 v146; // edx
  __int64 v147; // r13
  __int64 v148; // rdx
  _QWORD *v149; // r14
  _QWORD *v150; // r14
  __int64 v151; // rcx
  _QWORD *v152; // rax
  __int64 v153; // rax
  unsigned int v154; // ecx
  __int64 v155; // rdx
  _QWORD *v156; // rcx
  int v157; // eax
  _QWORD *RollbackStructByType; // r13
  __int64 v159; // rdx
  __int64 v160; // r14
  __int64 v161; // rax
  PSLIST_ENTRY v162; // r14
  PSLIST_ENTRY v163; // r14
  _SLIST_ENTRY *Next; // rcx
  struct _ERESOURCE *v165; // rcx
  PSLIST_ENTRY v166; // r14
  unsigned __int64 v167; // r12
  void *v168; // rcx
  _SLIST_ENTRY *v169; // rcx
  PSLIST_ENTRY v170; // r14
  _SLIST_ENTRY *v171; // rcx
  PSLIST_ENTRY v172; // r14
  void *v173; // rcx
  PSLIST_ENTRY v174; // r14
  void *v175; // rcx
  _DWORD *v176; // r13
  __int64 v177; // rax
  __int64 v178; // rdx
  __int64 v179; // rdx
  __int64 v180; // rcx
  __int64 *v181; // r14
  __int64 v182; // rax
  char v183; // al
  __int64 v184; // r15
  _QWORD *v185; // r9
  __int64 v186; // r12
  int v187; // r10d
  __int64 v188; // rcx
  __int64 v189; // rdx
  __int64 v190; // rax
  _WORD *v191; // r8
  int v192; // ecx
  int v193; // ecx
  __int64 v194; // rax
  int v195; // r9d
  __int64 v196; // rdx
  __int64 v197; // rax
  bool v198; // zf
  __int64 v199; // rdx
  int v200; // ecx
  __int64 v201; // rdx
  int v202; // eax
  const void *v203; // rdx
  __int64 v204; // r14
  void *v205; // rcx
  void *v206; // rcx
  unsigned __int16 *v207; // r14
  void *v208; // rcx
  struct _KTRANSACTION *v209; // rcx
  _FILE_OBJECT *v210; // r13
  NTSTATUS v211; // r12d
  __int64 v212; // r14
  PVOID TransactionObject; // r15
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v215; // r12
  __int64 v216; // rax
  __int64 v217; // rcx
  __int64 v218; // rcx
  __int64 v219; // rax
  __int64 v220; // rax
  int v221; // eax
  BOOL v222; // eax
  _IRP *v223; // rdx
  unsigned __int8 v224; // r9
  bool v225; // sf
  int Timeout; // [rsp+20h] [rbp-218h]
  int PostIrpRoutine; // [rsp+28h] [rbp-210h]
  int v228; // [rsp+70h] [rbp-1C8h]
  unsigned __int8 v229; // [rsp+74h] [rbp-1C4h]
  __int64 v230; // [rsp+78h] [rbp-1C0h] BYREF
  char v231; // [rsp+80h] [rbp-1B8h]
  char v232; // [rsp+81h] [rbp-1B7h]
  char v233; // [rsp+82h] [rbp-1B6h]
  __int64 v234; // [rsp+88h] [rbp-1B0h]
  PSLIST_ENTRY ListEntry; // [rsp+90h] [rbp-1A8h] BYREF
  char v236; // [rsp+98h] [rbp-1A0h]
  char v237; // [rsp+99h] [rbp-19Fh]
  char v238; // [rsp+9Ah] [rbp-19Eh]
  unsigned __int8 v239; // [rsp+9Bh] [rbp-19Dh]
  char v240[4]; // [rsp+9Ch] [rbp-19Ch] BYREF
  int v241; // [rsp+A0h] [rbp-198h]
  __int64 v242; // [rsp+A8h] [rbp-190h]
  __int64 v243; // [rsp+B0h] [rbp-188h]
  __int64 v244; // [rsp+B8h] [rbp-180h]
  __int64 v245; // [rsp+C0h] [rbp-178h]
  __int64 v246; // [rsp+C8h] [rbp-170h] BYREF
  _UNICODE_STRING FirstName; // [rsp+D0h] [rbp-168h] BYREF
  PVOID Bcb; // [rsp+E0h] [rbp-158h] BYREF
  PVOID P; // [rsp+E8h] [rbp-150h]
  __int64 v250; // [rsp+F0h] [rbp-148h] BYREF
  unsigned __int16 *v251; // [rsp+F8h] [rbp-140h]
  int v252; // [rsp+100h] [rbp-138h]
  bool v253; // [rsp+104h] [rbp-134h]
  char v254; // [rsp+105h] [rbp-133h]
  __int16 v255; // [rsp+108h] [rbp-130h]
  unsigned int v256; // [rsp+10Ch] [rbp-12Ch]
  int v257[4]; // [rsp+110h] [rbp-128h] BYREF
  _UNICODE_STRING RemainingName; // [rsp+120h] [rbp-118h] BYREF
  __int64 *v259; // [rsp+130h] [rbp-108h] BYREF
  int v260; // [rsp+138h] [rbp-100h] BYREF
  int v261; // [rsp+13Ch] [rbp-FCh] BYREF
  PSLIST_ENTRY v262; // [rsp+140h] [rbp-F8h]
  _QWORD *v263; // [rsp+148h] [rbp-F0h]
  unsigned __int64 HighLimit; // [rsp+150h] [rbp-E8h] BYREF
  unsigned int v265; // [rsp+158h] [rbp-E0h]
  int v266; // [rsp+15Ch] [rbp-DCh] BYREF
  unsigned int v267; // [rsp+160h] [rbp-D8h]
  int v268; // [rsp+164h] [rbp-D4h] BYREF
  PECP_LIST EcpList; // [rsp+168h] [rbp-D0h] BYREF
  _WORD v270[8]; // [rsp+170h] [rbp-C8h] BYREF
  int v271; // [rsp+180h] [rbp-B8h]
  unsigned __int64 LowLimit; // [rsp+190h] [rbp-A8h] BYREF
  int v273; // [rsp+198h] [rbp-A0h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine[2]; // [rsp+1A0h] [rbp-98h] BYREF
  __int64 v275; // [rsp+1B0h] [rbp-88h]
  _UNICODE_STRING v276; // [rsp+1C0h] [rbp-78h]
  UNICODE_STRING Path; // [rsp+1D0h] [rbp-68h] BYREF
  __int64 v278; // [rsp+240h] [rbp+8h]
  PIRP v279; // [rsp+248h] [rbp+10h]
  __int64 v280; // [rsp+250h] [rbp+18h]

  v280 = a3;
  v279 = Irp;
  v278 = a1;
  v3 = a3;
  v4 = a1;
  v5 = 0;
  v241 = 0;
  v257[0] = 0;
  v250 = 0LL;
  LODWORD(v6) = 0;
  v230 = 0LL;
  v262 = 0LL;
  LODWORD(HighLimit) = 0;
  v255 = 0;
  P = 0LL;
  v259 = 0LL;
  Bcb = 0LL;
  ListEntry = 0LL;
  v232 = 0;
  v244 = a3;
  v243 = a3 + 16;
  v251 = (unsigned __int16 *)(a3 + 32);
  EcpList = 0LL;
  v7 = *(_QWORD *)(a1 + 64);
  v242 = v7;
  v245 = v7;
  *(_QWORD *)(a3 + 48) = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 48LL);
  *(_DWORD *)(a3 + 56) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 60) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 20LL);
  *(_DWORD *)(a3 + 64) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 80) = 0;
  *(_QWORD *)(a3 + 144) = 0LL;
  if ( !*((_BYTE *)Irp + 64) && IoGetIrpExtraCreateParameter(Irp, &EcpList) >= 0 && EcpList )
  {
    if ( FsRtlFindExtraCreateParameter(EcpList, &ECP_TYPE_CLFS_CREATE_CONTAINER, 0LL, 0LL) >= 0 )
      *(_DWORD *)(v4 + 396) |= 0x100000u;
    FsRtlFindExtraCreateParameter(EcpList, &GUID_ECP_ATOMIC_CREATE, (PVOID *)(v3 + 216), 0LL);
    v8 = *(void **)(v3 + 216);
    if ( v8 )
    {
      FsRtlAcknowledgeEcp(v8);
      v9 = *(__int16 **)(v3 + 216);
      v10 = *v9;
      if ( (unsigned __int16)*v9 < 6u
        || (v11 = v9[1], (v11 & 2) != 0) && v10 < 0x10u
        || (v11 & 4) != 0 && (v10 < 0x18u || (v12 = *((_QWORD *)v9 + 2), v12 < 0) || v12 > *(_QWORD *)(v7 + 7800))
        || (v11 & 8) != 0
        && (v10 < 0x20u || (v13 = *((_QWORD *)v9 + 3), v13 < 0) || (v11 & 4) == 0 || v13 > *((_QWORD *)v9 + 2)) )
      {
        NewFile = -1073741811;
        NtfsCompleteCreateRequest(v4, v3, v279, 3221225485LL);
        if ( NtfsStatusDebugFlags )
        {
          v15 = 657609LL;
          goto LABEL_714;
        }
        return (unsigned int)NewFile;
      }
      if ( (v11 & 0x100) == 0 && (v11 & 0xF0) != 0 )
      {
        NewFile = -1073741637;
        NtfsCompleteCreateRequest(v4, v3, v279, 3221225659LL);
        if ( NtfsStatusDebugFlags )
        {
          v15 = 657625LL;
LABEL_714:
          NtfsStatusTraceAndDebugInternal(0LL, NewFile, v15);
          return (unsigned int)NewFile;
        }
        return (unsigned int)NewFile;
      }
      if ( (v11 & 8) != 0 && *((__int64 *)v9 + 3) > 0 && (v11 & 1) == 0 )
      {
        v16 = NtfsEffectiveMode(v279);
        if ( !NtfsPrivilegeCheck(
                28,
                (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 32LL),
                v16) )
        {
          NtfsCompleteCreateRequest(v4, v3, v279, 3221225569LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000061, 657641LL);
          return 3221225569LL;
        }
      }
    }
  }
  v18 = *(_QWORD *)(v3 + 176);
  if ( (*(_DWORD *)(v18 + 16) & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*(_DWORD *)(v4 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qqqqq_HEX_DDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        *(unsigned __int16 *)(v18 + 26),
        *(unsigned __int16 *)(v18 + 24),
        v279,
        v4,
        v7,
        *(_QWORD *)(v3 + 48),
        *(_QWORD *)(*(_QWORD *)(v3 + 48) + 64LL),
        *(_QWORD *)(v3 + 48) + 88LL,
        *(_DWORD *)(v18 + 16),
        *(unsigned __int16 *)(v18 + 24),
        *(unsigned __int16 *)(v18 + 26),
        *(_DWORD *)(v18 + 32));
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*(_DWORD *)(v4 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qqqqqZDDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(unsigned __int16 *)(v18 + 26),
      *(unsigned __int16 *)(v18 + 24),
      v279,
      v4,
      v7,
      *(_QWORD *)(v3 + 48),
      *(_QWORD *)(*(_QWORD *)(v3 + 48) + 64LL),
      *(_QWORD *)(v3 + 48) + 88LL,
      *(_DWORD *)(v18 + 16),
      *(unsigned __int16 *)(v18 + 24),
      *(unsigned __int16 *)(v18 + 26),
      *(_DWORD *)(v18 + 32));
  }
  v19 = *(_QWORD *)(v3 + 176);
  if ( (*(_BYTE *)(v19 + 16) & 0x41) == 0x41 || (v20 = *((_QWORD *)v279 + 11), v20 > *(_QWORD *)(v7 + 7800)) || v20 < 0 )
  {
    NewFile = -1073741811;
    NtfsCompleteCreateRequest(v4, v3, v279, 3221225485LL);
    if ( NtfsStatusDebugFlags )
    {
      v15 = 657701LL;
      goto LABEL_714;
    }
    return (unsigned int)NewFile;
  }
  v21 = 0x4000LL;
  if ( (*(_DWORD *)(v7 + 24) & 0x40000) != 0 )
  {
    if ( (*(_WORD *)(v19 + 24) & 0x4000) != 0 )
    {
      NtfsCompleteCreateRequest(v4, v3, v279, 3221226650LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 657713LL);
      return 3221226650LL;
    }
  }
  else if ( (*(_WORD *)(v19 + 24) & 0x4000) != 0 )
  {
    *(_DWORD *)(v19 + 16) |= 0x8000u;
  }
  v22 = *(_DWORD *)(v4 + 8);
  if ( (v22 & 1) == 0 )
    return NtfsPostRequest((_DWORD *)v4, (__int64)v279, 1, 0);
  if ( (v22 & 0x200000) != 0 )
  {
    KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
    *(_DWORD *)(v4 + 8) &= ~0x200000u;
  }
  if ( !*((_BYTE *)v279 + 68) )
  {
    v270[0] = 0;
    *(_QWORD *)(v4 + 168) = v3;
    if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0 )
      *(_DWORD *)(v4 + 8) |= 0x100u;
    v23 = *(_OWORD *)(*(_QWORD *)(v3 + 48) + 88LL);
    *(_OWORD *)v3 = v23;
    *(_OWORD *)v243 = v23;
    *((_QWORD *)v251 + 1) = 0LL;
    if ( *(_DWORD *)(v7 + 8364) + *(_DWORD *)(v7 + 8368) > (unsigned int)NtfsThrottleCreates )
      NtfsFspCloseInternal(v7, 0LL, 0LL);
    if ( (*(_DWORD *)(v4 + 8) & 0x100) != 0 )
    {
      LOBYTE(v21) = 1;
      NtfsAcquireExclusiveVcb(v4, v7, v21);
    }
    else
    {
      while ( 1 )
      {
        v25 = *(_DWORD *)(v4 + 256);
        if ( !v25 )
          break;
        v26 = v25 - 1;
        *(_DWORD *)(v4 + 256) = v26;
        v27 = *(void **)(v4 + 16 * (v26 + 17LL));
        if ( v27 )
        {
          CcUnpinData(v27);
          *(_QWORD *)(16 * (*(unsigned int *)(v4 + 256) + 17LL) + v4) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v7 + 2184), *(_BYTE *)(v4 + 8) & 1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v278, 0xC00000D8, 1901494LL);
        NtfsRaiseStatusInternal(v278, -1073741608, 0, 0, 1901494LL);
      }
    }
    v28 = (int *)(v3 + 160);
    *(_DWORD *)(v3 + 160) |= 0x800u;
    v29 = *(_DWORD *)(v7 + 4);
    if ( (v29 & 0x802) != 0 )
    {
      if ( (v29 & 0x800) != 0 && (*(_DWORD *)(v4 + 8) & 0x100) == 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v7 + 2184));
        *v28 &= ~0x800u;
        *(_DWORD *)(v4 + 8) |= 0x100u;
        LOBYTE(v30) = 1;
        NtfsAcquireExclusiveVcb(v4, v7, v30);
        *v28 |= 0x800u;
      }
      NewFile = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 657879LL);
      v228 = -1073741790;
      v3 = v280;
      if ( (*(_DWORD *)(v7 + 4) & 0x800000) == 0 || !*(_QWORD *)(*(_QWORD *)(v280 + 48) + 64LL) )
      {
        v234 = 512LL;
        v4 = v278;
        LODWORD(v6) = v230;
        goto LABEL_476;
      }
      NewFile = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 657883LL);
      v234 = 512LL;
      goto LABEL_86;
    }
    if ( (v29 & 0x20) != 0 )
    {
      NewFile = -1073741431;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_92:
        v234 = 512LL;
LABEL_86:
        v228 = NewFile;
        v3 = v280;
        v4 = v278;
        LODWORD(v6) = v230;
        goto LABEL_483;
      }
      v31 = 657894LL;
LABEL_91:
      NtfsStatusTraceAndDebugInternal(0LL, NewFile, v31);
      goto LABEL_92;
    }
    v32 = (__int64 *)(v3 + 176);
    if ( *(char *)(*(_QWORD *)(v3 + 176) + 2LL) >= 0 )
      *v28 = *(_DWORD *)(v3 + 160) | 0x20;
    if ( (*(_DWORD *)(*v32 + 16) & 0x2000) != 0 )
      *v28 |= 0x40u;
    v24 = *v32;
    v33 = *(_BYTE *)(*v32 + 19);
    v229 = v33;
    v34 = *(_DWORD *)(v7 + 4);
    if ( (v34 & 0x2000000) != 0 && v33 <= 5u )
    {
      v35 = v33;
      v36 = 53;
      if ( _bittest(&v36, v35) )
      {
        NewFile = -1073741662;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_92;
        v31 = 657931LL;
        goto LABEL_91;
      }
    }
    if ( *(_QWORD *)(v3 + 216) )
    {
      if ( v229 == 1 )
      {
        NewFile = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_92;
        v31 = 657947LL;
        goto LABEL_91;
      }
      if ( v229 != 2 )
      {
        NewFile = -1073741637;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_92;
        v31 = 657952LL;
        goto LABEL_91;
      }
    }
    if ( (v34 & 1) == 0 || !(v253 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 240) + 16LL) + 48LL) & 2) == 0) )
    {
      *(_DWORD *)(v4 + 4) |= 0x200000u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v278, 0xC00000D8, 657972LL);
      NtfsRaiseStatusInternal(v278, -1073741608, 0, 0, 657972LL);
    }
    v37 = v229;
    if ( (v229 & 0xFA) == 0 && v229 != 1
      || (*(_DWORD *)(v24 + 16) & 8) != 0
      || (v38 = *(_DWORD *)(v4 + 396), (v38 & 0x10000) != 0)
      || *(_QWORD *)(v3 + 184)
      && ((v37 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL) + 16LL) | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL) + 24LL)),
           (v37 & 0x2000000) != 0)
       || (v38 & 6) != 0
       || (v37 & 0x10D0116) != 0) )
    {
      *(_DWORD *)(v4 + 4) |= 0x10000u;
    }
    if ( (*(_BYTE *)(*v32 + 2) & 2) != 0 && (*(_QWORD *)(v7 + 8344) != v7 + 8344 || *(_QWORD *)(v7 + 8376) != v7 + 8376) )
    {
      LOBYTE(v37) = 1;
      NtfsFspCloseInternal(v7, v37, 0LL);
    }
    v39 = v3 + 48;
    v40 = *(_QWORD *)(v3 + 48);
    v41 = *(_QWORD *)(v40 + 64);
    v42 = (__int16 *)v244;
    if ( v41 )
    {
      *(_QWORD *)(v40 + 16) = *(_QWORD *)(v41 + 16);
      if ( *v42 && **((_WORD **)v42 + 1) == 58 && (unsigned __int8)(v229 - 2) <= 1u )
        *(_DWORD *)(v4 + 4) |= 0x10000u;
      v43 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v39 + 64LL) + 32LL);
      if ( v43 && (*(_DWORD *)(v43 + 8) & 0x10) != 0 )
        *v28 |= 0x400000u;
    }
    if ( (*v28 & 0x40) != 0 )
    {
      v44 = *v42;
      v24 = 65533LL;
      if ( ((*v42 - 8) & 0xFFFD) != 0 )
      {
        if ( ((v44 - 16) & 0xFFFD) != 0 )
        {
          NewFile = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_92;
          v31 = 658136LL;
          goto LABEL_91;
        }
        if ( v44 == 16 )
        {
          v45 = *(__int64 **)(*(_QWORD *)v39 + 96LL);
          if ( !v45[1] )
          {
            v46 = *v45;
LABEL_152:
            v246 = v46;
LABEL_153:
            *(_QWORD *)(*(_QWORD *)v39 + 96LL) = 0LL;
            *(_WORD *)(*(_QWORD *)v39 + 88LL) = 0;
            v48 = NtfsOpenFcbById(v4, (__int64)&NtfsEmptyString, 0, v3);
            NewFile = v48;
            v228 = v48;
            if ( v48 != 259 && v48 != 871 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v32 + 8) + 8LL) + 12LL) & 1) != 0 )
                *v28 &= ~0x10u;
              else
                *v28 |= 0x10u;
              v49 = (_WORD *)v244;
              *(_QWORD *)(*(_QWORD *)v39 + 96LL) = *(_QWORD *)(v244 + 8);
              *(_WORD *)(*(_QWORD *)v39 + 88LL) = *v49;
            }
            v234 = 512LL;
            v5 = 0;
            goto LABEL_476;
          }
        }
        if ( v44 != 18 || (v47 = *(__int64 **)(*(_QWORD *)v39 + 96LL), *(__int64 *)((char *)v47 + 10)) )
        {
          if ( !*(_QWORD *)(v242 + 160) )
          {
            NewFile = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_92;
            v31 = 658131LL;
            goto LABEL_91;
          }
          if ( (int)NtfsLookupObjectId(v4) < 0 )
          {
            NewFile = -1073741772;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_92;
            v31 = 658122LL;
            goto LABEL_91;
          }
          _InterlockedIncrement((volatile signed __int32 *)(v242 + 8672));
          v3 = v280;
          v4 = v278;
          LODWORD(v6) = v230;
          goto LABEL_153;
        }
      }
      else
      {
        v47 = *(__int64 **)(*(_QWORD *)v39 + 96LL);
        if ( v44 == 8 )
        {
          v46 = *v47;
          goto LABEL_152;
        }
      }
      v46 = *(__int64 *)((char *)v47 + 2);
      goto LABEL_152;
    }
    v50 = *(_QWORD *)v39;
    v51 = *(_WORD *)(*(_QWORD *)v39 + 88LL);
    if ( v51 > 2u )
    {
      v52 = *(_WORD **)(v50 + 96);
      if ( v52[1] == 92 && *v52 == 92 )
      {
        *(_WORD *)(v50 + 88) = v51 - 2;
        memmove(
          *(void **)(*(_QWORD *)v39 + 96LL),
          (const void *)(*(_QWORD *)(*(_QWORD *)v39 + 96LL) + 2LL),
          *(unsigned __int16 *)(*(_QWORD *)v39 + 88LL));
        v50 = *(_QWORD *)v39;
        v51 = *(_WORD *)(*(_QWORD *)v39 + 88LL);
        if ( v51 > 2u && *(_WORD *)(*(_QWORD *)(v50 + 96) + 2LL) == 92 )
        {
          NewFile = -1073741773;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_92;
          v31 = 658206LL;
          goto LABEL_91;
        }
      }
    }
    if ( v51 )
    {
      if ( *(_QWORD *)(v50 + 64) && **(_WORD **)(v50 + 96) == 92 )
      {
        NewFile = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_92;
        v31 = 658222LL;
        goto LABEL_91;
      }
      if ( *(_WORD *)(*(_QWORD *)(v50 + 96) + 2 * ((unsigned __int64)v51 >> 1) - 2) == 92 && v51 > 2u )
      {
        *v28 |= 8u;
        *(_WORD *)(*(_QWORD *)v39 + 88LL) -= 2;
        v53 = *(_WORD *)(*(_QWORD *)v39 + 88LL);
        if ( v53 )
        {
          if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v39 + 96LL) + 2 * ((unsigned __int64)v53 >> 1) - 2) == 92 )
          {
            NewFile = -1073741773;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_92;
            v31 = 658244LL;
            goto LABEL_91;
          }
        }
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v32 + 8) + 8LL) + 12LL) & 1) != 0 )
      *v28 &= ~0x10u;
    else
      *v28 |= 0x10u;
    StartingNode = NtfsFindStartingNode(
                     v4,
                     (_DWORD)v279,
                     (unsigned int)&RemainingName,
                     (unsigned int)v270,
                     (__int64)v257,
                     (__int64)&v230,
                     (__int64)&v250,
                     v3);
    NewFile = StartingNode;
    v228 = StartingNode;
    if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 )
    {
      v234 = 512LL;
      LODWORD(v6) = v230;
      v5 = 0;
      goto LABEL_476;
    }
    if ( !RemainingName.Length )
    {
      v234 = 512LL;
      LODWORD(v6) = v230;
      v5 = 0;
      goto LABEL_476;
    }
    v241 = StartingNode;
    *v28 |= 0x2000u;
    v234 = 512LL;
    v6 = v230;
    v55 = v276;
LABEL_187:
    while ( 2 )
    {
      if ( (*v28 & 0x80000) == 0 )
      {
        if ( (*v28 & 0x200) == 0
          || ((v56 = *(_QWORD *)(v3 + 112), !*(_QWORD *)(v56 + 296))
           || (unsigned int)TxfUseCurrentFileInfo(v4, *(_QWORD *)(v3 + 112), 1LL, *(_QWORD *)(v3 + 184), Timeout)
            ? (v57 = *(_DWORD *)(v56 + 160), v261 = v57, v268 = *(_DWORD *)(v56 + 164))
            : (TxfGetTransFileInfo(v56, &v261, &v268), v57 = v261),
              v271 = v57,
              (v57 & 0x400) == 0) )
        {
LABEL_232:
          if ( (*(_DWORD *)(*(_QWORD *)(v3 + 112) + 160LL) & 0x10000000) == 0 )
          {
            NewFile = -1073741766;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 658590LL);
            v228 = -1073741766;
            v3 = v280;
            v4 = v278;
            LODWORD(v6) = v230;
            v5 = 0;
            goto LABEL_476;
          }
          Path = RemainingName;
          FsRtlDissectName(&Path, &FirstName, &RemainingName);
          if ( RemainingName.Length && *RemainingName.Buffer == 92 )
          {
            NewFile = -1073741773;
            v228 = -1073741773;
            v5 = 0;
            goto LABEL_476;
          }
          v5 = 0;
          if ( FirstName.Length > 0x1FEu )
          {
            if ( RemainingName.Length )
            {
              NewFile = -1073741766;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 658619LL);
              v228 = -1073741766;
              v3 = v280;
              v4 = v278;
              LODWORD(v6) = v230;
            }
            else
            {
              NewFile = -1073741773;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 658615LL);
              v228 = -1073741773;
              v3 = v280;
              v4 = v278;
              LODWORD(v6) = v230;
            }
            goto LABEL_476;
          }
          if ( FirstName.Length == 2 && *FirstName.Buffer == 46 )
          {
            if ( RemainingName.Length )
            {
              NewFile = -1073741766;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 658633LL);
              v228 = -1073741766;
              v3 = v280;
              v4 = v278;
              LODWORD(v6) = v230;
            }
            else
            {
              NewFile = -1073741773;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 658641LL);
              v228 = -1073741773;
              v3 = v280;
              v4 = v278;
              LODWORD(v6) = v230;
            }
            goto LABEL_476;
          }
          Scb = NtfsCreateScb(v4, *(_QWORD *)(v3 + 112), 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
          v262 = Scb;
          v69 = *(_QWORD *)(v3 + 144);
          if ( v69 && !*((_WORD *)&Scb[39].Next + 4) && *(_WORD *)(v69 + 632) )
            NtfsUpdateNormalizedName(v4, 0, PostIrpRoutine);
          if ( v6 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v6 + 40) + 4LL) & 0x20100) == 0 && (*v28 & 0x200000) == 0 )
            {
              v70 = *(_DWORD *)(v3 + 100);
              if ( v70 )
              {
                if ( !RemainingName.Length
                  && (*(_DWORD *)(v6 + 4) & 0x20) == 0
                  && (*v28 & 1) == 0
                  && (*(_BYTE *)(*(_QWORD *)(v6 + 208) + 65LL) & 3) != 2 )
                {
                  v256 = *(_DWORD *)(v3 + 96);
                  v71 = (_DWORD *)(v242 + 4984);
                  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x3066744Eu);
                  v73 = PoolWithTag;
                  v263 = PoolWithTag;
                  if ( PoolWithTag )
                  {
                    v74 = v256;
                    *((_DWORD *)PoolWithTag + 4) = v256;
                    *((_DWORD *)PoolWithTag + 5) = v70;
                    PoolWithTag[1] = v6;
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
                    {
                      v75 = *((unsigned int *)WPP_GLOBAL_Control + 11);
                      if ( (v75 & 2) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
                      {
                        Timeout = v74;
                        WPP_SF_qDdqZ(*((_QWORD *)WPP_GLOBAL_Control + 3), v75, v74, v71);
                      }
                    }
                    ExAcquirePushLockSharedEx(v71 + 4, 0LL);
                    if ( v71[2] == 1 )
                    {
                      ExReleasePushLockEx(v71 + 4, 0LL);
                      ExAcquirePushLockExclusiveEx(v71 + 4, 0LL);
                      if ( v71[2] == 1 )
                        NtfsExpandHashTable(v71);
                    }
                    v76 = *((_DWORD *)v73 + 4);
                    v77 = v76 & (*v71 - 1);
                    if ( v77 < v71[1] )
                      v77 = v76 & (2 * *v71 - 1);
                    v78 = v77 >> 10;
                    v79 = v77 & 0x3FF;
                    ExAcquirePushLockExclusiveEx(*(_QWORD *)&v71[2 * v78 + 6] + 8LL + 16LL * v79, 0LL);
                    v80 = &v71[2 * v78 + 6];
                    v81 = v263;
                    *v263 = *(_QWORD *)(*v80 + 16LL * v79);
                    *(_QWORD *)(*v80 + 16LL * v79) = v81;
                    ExReleasePushLockEx(*(_QWORD *)&v71[2 * v78 + 6] + 8LL + 16LL * v79, 0LL);
                    ExReleasePushLockEx(v71 + 4, 0LL);
                    *(_DWORD *)(v6 + 200) = v256;
                    *(_DWORD *)(v6 + 4) |= 0x20u;
                  }
                  v5 = 0;
                }
              }
            }
          }
          if ( *(_QWORD *)(v3 + 144) )
            *v28 &= ~0x400u;
          if ( (*v28 & 0x2000) == 0 )
          {
            NtfsReleaseFcbWithPaging(v4, *(_QWORD *)(*(_QWORD *)(v3 + 144) + 168LL));
            *(_QWORD *)(v3 + 144) = 0LL;
          }
          if ( (*v28 & 0x10) != 0 )
            NtfsAccessCheck(v4, v3, *(_QWORD **)(v3 + 112), 0LL, (__int64)v279, 32, 1);
          v82 = 1;
          v237 = 1;
          v83 = 1;
          v231 = 1;
          if ( !FirstName.Length || (FirstName.Length & 1) != 0 )
          {
            v231 = 0;
LABEL_468:
            NewFile = -1073741773;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 658759LL);
            v228 = -1073741773;
            v3 = v280;
            v4 = v278;
            LODWORD(v6) = v230;
LABEL_476:
            if ( !NewFile )
            {
              if ( v241 <= 0 || (NewFile = 0, v241 == 264) )
                NewFile = v241;
              v228 = NewFile;
            }
            if ( NewFile == 259 || NewFile == 871 )
            {
              v4 = 0LL;
              v278 = 0LL;
              v279 = 0LL;
              v3 = 0LL;
              v280 = 0LL;
LABEL_523:
              if ( Bcb )
                CcUnpinData(Bcb);
              v162 = ListEntry;
              if ( ListEntry )
              {
                if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
                {
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v4 + 64) + 624LL));
                  *((_WORD *)&v162[20].Next + 5) &= ~1u;
                }
                v163 = ListEntry;
                if ( ListEntry[22].Next )
                {
                  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v4 + 64) + 624LL));
                  --*((_DWORD *)&v163[22].Next[1].Next + 3);
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v4 + 64) + 624LL));
                  Next = v163[22].Next;
                  if ( LOWORD(Next->Next) == 1794 )
                    v165 = (struct _ERESOURCE *)&Next[6].Next[4];
                  else
                    v165 = (struct _ERESOURCE *)*((_QWORD *)&Next->Next + 1);
                  ExReleaseResourceLite(v165);
                  v163[22].Next = 0LL;
                }
                v166 = ListEntry;
                if ( *((_WORD *)&ListEntry[20].Next + 4) )
                {
                  do
                  {
                    v167 = (unsigned __int64)v5 << 6;
                    v168 = *(_SLIST_ENTRY **)((char *)&v166[6].Next->Next + v167);
                    if ( v168 )
                    {
                      CcUnpinData(v168);
                      *(_SLIST_ENTRY **)((char *)&v166[6].Next->Next + v167) = 0LL;
                    }
                    ++v5;
                  }
                  while ( v5 < *((unsigned __int16 *)&v166[20].Next + 4) );
                }
                v169 = ListEntry[6].Next;
                if ( v169 != &ListEntry[7] )
                  ExFreePoolWithTag(v169, 0);
                v170 = ListEntry;
                v171 = ListEntry[1].Next;
                if ( v171 )
                {
                  CcUnpinData(v171);
                  v170[1].Next = 0LL;
                }
                v172 = ListEntry;
                v173 = (void *)*((_QWORD *)&ListEntry[2].Next + 1);
                if ( v173 )
                {
                  CcUnpinData(v173);
                  *((_QWORD *)&v172[2].Next + 1) = 0LL;
                }
                v174 = ListEntry;
                v175 = (void *)*((_QWORD *)&ListEntry[4].Next + 1);
                if ( v175 )
                {
                  CcUnpinData(v175);
                  *((_QWORD *)&v174[4].Next + 1) = 0LL;
                }
                ++dword_1C007E3DC;
                if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < (unsigned __int16)word_1C007E3D0 )
                {
                  ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, ListEntry);
                }
                else
                {
                  ++dword_1C007E3E0;
                  ((void (__fastcall *)(PSLIST_ENTRY))qword_1C007E3F8)(ListEntry);
                }
              }
              if ( P )
                ExFreePoolWithTag(P, 0);
              if ( NewFile == 259 )
                return (unsigned int)NewFile;
              if ( NewFile != 871 )
              {
                v176 = (_DWORD *)(v3 + 160);
                if ( (*(_DWORD *)(v3 + 160) & 0x400) != 0 )
                {
                  v177 = *(_QWORD *)(v3 + 144);
                  if ( !v177 || (v178 = *(_QWORD *)(v177 + 168), v178 == *(_QWORD *)(v3 + 112)) )
                  {
                    v179 = *(_QWORD *)(v3 + 112);
                    if ( v179 )
                    {
                      NtfsReleaseFcbWithPaging(v4, v179);
                      *(_QWORD *)(v3 + 112) = 0LL;
                    }
                  }
                  else
                  {
                    NtfsReleaseFcbWithPaging(v4, v178);
                  }
                }
                if ( NewFile < 0 || NewFile == 260 )
                {
                  v198 = !EvaluateCurrentState((_DWORD **)&g_Feature_3931535674_63097828_FeatureDescriptorDetails);
                  v197 = *(_QWORD *)(v3 + 176);
                  if ( v198 )
                    v198 = (*(_DWORD *)(v197 + 16) & 0x10000) == 0;
                  else
                    v198 = (*(_DWORD *)(v197 + 16) & 0x110000) == 0;
                  if ( !v198 && NewFile != -1073739511 )
                  {
                    v199 = *(_QWORD *)(v3 + 120);
                    if ( v199 )
                    {
                      if ( (v200 = *(_DWORD *)(v199 + 240), v200 == 128) && *(_WORD *)v199 == 1797
                        || v200 == 160
                        && *(_WORD *)(v199 + 248) == 8
                        && **(_QWORD **)(v199 + 256) == *(_QWORD *)L"$I30"
                        && (unsigned __int16)(*(_WORD *)v199 - 1795) <= 1u )
                      {
                        FsRtlCheckOplockEx((POPLOCK)(v199 + 88), *(PIRP *)(v4 + 72), 4u, 0LL, 0LL, 0LL);
                      }
                    }
                  }
                  if ( (*v176 & 0x100) != 0 && *(_QWORD *)(v3 + 120) && *(_QWORD *)(v3 + 128) )
                    NtfsBackoutFailedOpensPriv(v4, *(_QWORD *)(*(_QWORD *)(v3 + 176) + 48LL), *(_QWORD *)(v3 + 112));
                  v201 = *(_QWORD *)(v3 + 112);
                  if ( v201 )
                  {
                    v202 = *(_DWORD *)(v201 + 8);
                    if ( v202 == 6 || !v202 )
                    {
                      NtfsReleaseFcb(v4, v201);
                    }
                    else
                    {
                      if ( *(_QWORD *)(v3 + 120) )
                        v201 = *(_QWORD *)(v3 + 120);
                      NtfsTeardownStructures(v4, v201, v250, *(_DWORD *)(v4 + 20) != 0, v240);
                    }
                  }
                  if ( NewFile == -1073741432 || NewFile == -1073741608 || NewFile == 260 )
                  {
                    v203 = (const void *)*((_QWORD *)v251 + 1);
                    v204 = v244;
                    v205 = *(void **)(v244 + 8);
                    if ( v203 != v205 && v203 && *v251 )
                      memmove(v205, v203, v251[1]);
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 16LL) = *(_DWORD *)(v3 + 56);
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 20LL) = *(_DWORD *)(v3 + 60);
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 16LL) = *(_DWORD *)(v3 + 64);
                  }
                  else
                  {
                    v204 = v244;
                  }
                  v206 = *(void **)(v243 + 8);
                  if ( v206 && *(void **)(v204 + 8) != v206 )
                  {
                    ExFreePoolWithTag(v206, 0);
                    *(_QWORD *)(v243 + 8) = 0LL;
                  }
                  *(_OWORD *)(*(_QWORD *)(v3 + 48) + 88LL) = *(_OWORD *)v204;
                  *(_DWORD *)(v4 + 4) &= ~1u;
                }
                else
                {
                  v180 = *(_QWORD *)(v244 + 8);
                  if ( v180 && v180 != *(_QWORD *)(v243 + 8) && v180 != *(_QWORD *)(*(_QWORD *)(v3 + 48) + 96LL) )
                    ExFreePoolWithTag((PVOID)v180, 0);
                  v181 = (__int64 *)(v3 + 120);
                  v182 = *(_QWORD *)(v3 + 120);
                  if ( *(_WORD *)(v182 + 248) && *(_DWORD *)(v182 + 240) == 128 )
                  {
                    v183 = NtfsTelemetryGuard(0x200u);
                    v184 = v242;
                    if ( v183 )
                      NtfsTelemetryNamedStreams(v242, *(_QWORD *)(*v181 + 32));
                  }
                  else
                  {
                    v184 = v242;
                  }
                  if ( dword_1C0078020 > 5u )
                  {
                    IoGetStackLimits(&LowLimit, &HighLimit);
                    v180 = 512LL;
                    if ( (unsigned __int64)&HighLimit - LowLimit >= 0x200 )
                    {
                      NtfsTelemetryCreateFile(v184, v3, v229);
                    }
                    else
                    {
                      _InterlockedIncrement(&dword_1C0079264);
                      v3 = v280;
                      v4 = v278;
                      NewFile = v228;
                    }
                  }
                  else
                  {
                    _InterlockedIncrement(&TelemetryGlobalData);
                    v3 = v280;
                    v4 = v278;
                    NewFile = v228;
                  }
                  v185 = *(_QWORD **)(v3 + 152);
                  if ( v185 )
                  {
                    NtfsFillNetworkOpenInfo(v4, v3, 0LL, v185, *v181, 0LL);
                    v196 = *v181;
                    if ( !*(_DWORD *)(*v181 + 192) && !*(_DWORD *)(*(_QWORD *)(v196 + 168) + 244LL) )
                    {
                      LOBYTE(v195) = 1;
                      if ( !(unsigned __int8)NtfsAddScbToFspClose(v4, v196, 1, v195, 0LL) )
                        NtfsTeardownStructures(v4, *(_QWORD *)(v3 + 112), v250, *(_DWORD *)(v4 + 20) != 0, 0LL);
                    }
                    *((_QWORD *)v279 + 7) = 56LL;
                    NewFile = v228;
                    if ( NtfsStatusDebugFlags && v228 )
                      NtfsStatusTraceAndDebugInternal(0LL, v228, 659914LL);
                    *((_DWORD *)v279 + 12) = v228;
                    v3 = v280;
                    v4 = v278;
                    LODWORD(v6) = v230;
                  }
                  else
                  {
                    v186 = v3 + 128;
                    v6 = *(_QWORD *)(*(_QWORD *)(v3 + 128) + 72LL);
                    v230 = v6;
                    v245 = v3 + 176;
                    if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0 )
                    {
                      LOBYTE(v24) = 1;
                      NtfsDeleteInternalAttributeStream(v180, *v181, v24);
                    }
                    v243 = v4 + 4;
                    if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
                    {
                      v180 = *(unsigned int *)(*(_QWORD *)v186 + 4LL);
                      if ( (v180 & 2) != 0 )
                      {
                        if ( v6 )
                        {
                          v180 = 0xFFFFLL;
                          --*(_WORD *)(*(_QWORD *)(v3 + 112) + 172LL);
                          *(_DWORD *)(v6 + 4) |= 1u;
                          if ( (*(_BYTE *)(*(_QWORD *)(v6 + 208) + 65LL) & 3) != 0 )
                            *(_DWORD *)(*(_QWORD *)(v6 + 40) + 4LL) |= 0x20u;
                        }
                      }
                      else
                      {
                        _InterlockedOr((volatile signed __int32 *)(*v181 + 184), 2u);
                        v3 = v280;
                        v4 = v278;
                        NewFile = v228;
                        LODWORD(v6) = v230;
                      }
                    }
                    if ( (*v176 & 0x20) != 0 )
                    {
                      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v186 + 4LL), 1u);
                      v3 = v280;
                      v4 = v278;
                      NewFile = v228;
                      LODWORD(v6) = v230;
                    }
                    if ( (*v176 & 0x10) != 0 )
                    {
                      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v186 + 4LL), 0x80u);
                      v3 = v280;
                      v4 = v278;
                      NewFile = v228;
                      LODWORD(v6) = v230;
                    }
                    NtfsSetCcbAccessFlags(v180, (__int64)v279, v3);
                    v187 = v242;
                    if ( (*(_DWORD *)(*(_QWORD *)v245 + 16LL) & 0x1000) != 0
                      && (*(_BYTE *)(*(_QWORD *)v186 + 4LL) & 0xA) != 0xA )
                    {
                      v188 = *(_QWORD *)(v3 + 112);
                      if ( v188 != *(_QWORD *)(*(_QWORD *)(v242 + 136) + 168LL)
                        && v188 != *(_QWORD *)(*(_QWORD *)(v242 + 152) + 168LL)
                        && v188 != *(_QWORD *)(*(_QWORD *)(v242 + 160) + 168LL) )
                      {
                        *v176 |= 4u;
                        if ( (*(_DWORD *)v243 & 1) == 0 )
                        {
                          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v186 + 4LL), 0x40000u);
                          v3 = v280;
                          v4 = v278;
                          NewFile = v228;
                          LODWORD(v6) = v230;
                        }
                      }
                    }
                    v189 = *(_QWORD *)v186;
                    if ( (*(_DWORD *)(*(_QWORD *)v186 + 4LL) & 8) == 0 )
                    {
                      v190 = *v181;
                      v191 = (_WORD *)(*v181 + 248);
                      if ( *v191 )
                      {
                        if ( *(_DWORD *)(v190 + 240) == 128 )
                        {
                          v192 = *(_DWORD *)(v190 + 496);
                          if ( (v192 & 0x1A00) != 0 )
                          {
                            if ( (v192 & 0x200) != 0 )
                            {
                              v193 = 6;
                            }
                            else
                            {
                              v194 = 0LL;
                              if ( (v192 & 0x800) != 0 )
                                v194 = 1024LL;
                              v234 = v194;
                              if ( (v192 & 0x1000) != 0 )
                              {
                                LODWORD(v194) = v194 | 0x800;
                                v234 = v194;
                              }
                              v193 = 8;
                            }
                            NtfsReportDirNotify(
                              v4,
                              *(_QWORD *)(v189 + 72),
                              v187,
                              v189 + 16,
                              *(unsigned __int16 *)(v189 + 32),
                              (__int64)v191,
                              v234,
                              v193,
                              0LL);
                          }
                        }
                      }
                    }
                    *(_DWORD *)(*v181 + 496) &= 0xFFFFE1FF;
                  }
                }
                v207 = v251;
                v208 = (void *)*((_QWORD *)v251 + 1);
                if ( v208 != *(void **)(v244 + 8) && v208 )
                {
                  ExFreePoolWithTag(v208, 0);
                  *((_QWORD *)v207 + 1) = 0LL;
                }
                if ( (*v176 & 0x800) != 0 && (*(_DWORD *)(v4 + 12) & 0x20) == 0 )
                  ExReleaseResourceLite((PERESOURCE)(v242 + 2184));
              }
              if ( NewFile == 259 || NewFile == 871 )
                return (unsigned int)NewFile;
              if ( NewFile < 0 )
              {
                v209 = *(struct _KTRANSACTION **)(v3 + 184);
                if ( v209 )
                {
                  if ( !TmIsTransactionActive(v209) )
                  {
                    NewFile = -1072103421;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 660119LL);
                    v228 = -1072103421;
                    v3 = v280;
                    v4 = v278;
                    LODWORD(v6) = v230;
                  }
                }
              }
              if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
              {
                if ( NewFile < 0 )
                  goto LABEL_695;
                NewFile = NtfsCompleteLargeAllocation(
                            v4,
                            (_DWORD)v279,
                            v6,
                            *(_QWORD *)(v3 + 120),
                            *(_QWORD *)(v3 + 128),
                            *(_DWORD *)(v3 + 160));
                v228 = NewFile;
                if ( !NewFile )
                {
                  if ( v241 > 0 && v241 != 264 )
                  {
                    NewFile = 0;
                    v228 = 0;
                    goto LABEL_674;
                  }
                  NewFile = v241;
                  v228 = v241;
                }
              }
              if ( NewFile < 0 )
                goto LABEL_695;
LABEL_674:
              v210 = *(_FILE_OBJECT **)(*(_QWORD *)(v3 + 176) + 48LL);
              if ( !*((_QWORD *)v210 + 5) )
                goto LABEL_695;
              v211 = 0;
              v212 = *((_QWORD *)v210 + 3);
              TransactionObject = 0LL;
              TransactionParameterBlock = IoGetTransactionParameterBlock(v210);
              if ( TransactionParameterBlock )
                TransactionObject = TransactionParameterBlock->TransactionObject;
              if ( TransactionObject )
              {
                if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(v212)
                  || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v212 + 512) + 64LL) + 144LL) >= 2u )
                {
                  goto LABEL_695;
                }
              }
              else
              {
                v215 = 0LL;
                v216 = *(_QWORD *)(v212 + 512);
                if ( v216 )
                {
                  v217 = *(_QWORD *)(v216 + 64);
                  if ( *(_QWORD *)(v217 + 24) )
                  {
                    ExAcquireResourceSharedLite(*(PERESOURCE *)(v217 + 136), 1u);
                    v218 = *(_QWORD *)(*(_QWORD *)(v212 + 512) + 64LL);
                    v219 = *(_QWORD *)(v218 + 24);
                    if ( v219 )
                      v215 = *(_QWORD *)(v219 + 232);
                    ExReleaseResourceLite(*(PERESOURCE *)(v218 + 136));
                  }
                }
                if ( v215 || (*(_DWORD *)(*(_QWORD *)(v212 + 272) + 68LL) & 2) == 0 )
                {
LABEL_695:
                  if ( (*(_DWORD *)(v4 + 8) & 2) == 0 && !*(_QWORD *)(v3 + 152) )
                  {
                    v221 = *(_DWORD *)(v4 + 12);
                    if ( (v221 & 1) != 0 )
                    {
                      *(_DWORD *)(v4 + 12) = v221 | 2;
                      return (unsigned int)NewFile;
                    }
                    NewFile = v228;
                    if ( NtfsStatusDebugFlags && v228 )
                      NtfsStatusTraceAndDebugInternal(v278, v228, 676669LL);
                    v222 = v228 >= 0;
                    v223 = v279;
                    v224 = v279 != 0LL;
LABEL_708:
                    NtfsExtendedCompleteRequestInternal(v278, v223, NewFile, v224, v222);
                    return (unsigned int)NewFile;
                  }
                  NewFile = v228;
                  if ( NtfsStatusDebugFlags )
                  {
                    v225 = v228 < 0;
                    if ( !v228 )
                    {
LABEL_707:
                      v222 = !v225;
                      v224 = 1;
                      v223 = 0LL;
                      goto LABEL_708;
                    }
                    NtfsStatusTraceAndDebugInternal(v278, v228, 676646LL);
                  }
                  v225 = v228 < 0;
                  goto LABEL_707;
                }
                v211 = 0;
              }
              if ( **((_QWORD **)v210 + 5) )
                v211 = FsRtlChangeBackingFileObject(0LL, v210, ChangeDataControlArea, 0);
              if ( v211 >= 0 )
              {
                v220 = *(_QWORD *)(v212 + 272);
                if ( TransactionObject )
                  *(_DWORD *)(v220 + 68) |= 2u;
                else
                  *(_DWORD *)(v220 + 68) &= ~2u;
              }
              goto LABEL_695;
            }
LABEL_483:
            *(_DWORD *)(v3 + 160) |= 0x100u;
            v145 = *(_QWORD *)(v4 + 104);
            v146 = *(_DWORD *)(v145 + 16);
            if ( v146 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v278, v146, 659481LL);
              NtfsRaiseStatusInternal(v278, *(_DWORD *)(*(_QWORD *)(v4 + 104) + 16LL), 0, 0, 659481LL);
            }
            if ( NewFile < 0 && *(_DWORD *)(v145 + 20) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v278, v228, 659481LL);
              NtfsRaiseStatusInternal(v278, v228, 0, 0, 659481LL);
            }
            v147 = *(_QWORD *)(v4 + 64);
            if ( (*(_DWORD *)(v4 + 12) & 0x80000) == 0 )
            {
              if ( *(_QWORD *)(v4 + 216) )
                NtfsWriteUsnJournalChanges(v4);
              NtfsCommitCurrentTransaction(v4);
              while ( 1 )
              {
                v149 = (_QWORD *)(v4 + 128);
                if ( (_QWORD *)*v149 == v149 )
                  break;
                v150 = (_QWORD *)(*v149 - 16LL);
                NtfsAcquireExclusiveScbEx((_QWORD *)v4, v150[4], 1);
                v151 = *v150;
                v152 = (_QWORD *)v150[1];
                if ( *(_QWORD **)(*v150 + 8LL) != v150 || (_QWORD *)*v152 != v150 )
                  __fastfail(3u);
                *v152 = v151;
                *(_QWORD *)(v151 + 8) = v152;
                v153 = v150[4];
                v154 = *(_DWORD *)(v153 + 596);
                if ( *(_DWORD *)(v153 + 592) > v154 )
                  *(_DWORD *)(v153 + 592) = v154;
                *(_DWORD *)(v150[4] + 596LL) = -1;
                NtfsReleaseFcb(v4, *(_QWORD *)(v150[4] + 168LL));
                v155 = v150[2];
                v156 = (_QWORD *)v150[3];
                if ( *(_QWORD **)(v155 + 8) != v150 + 2 || (_QWORD *)*v156 != v150 + 2 )
                  __fastfail(3u);
                *v156 = v155;
                *(_QWORD *)(v155 + 8) = v156;
                if ( *((_DWORD *)v150 + 10) == 32 )
                  ExFreeToNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v150);
                else
                  ExFreePoolWithTag(v150, 0);
              }
              *(_QWORD *)(v4 + 144) = 0LL;
              if ( !*(_DWORD *)(v147 + 4800) )
              {
                v157 = *(_DWORD *)(v4 + 4);
                if ( (v157 & 0x2000) != 0 )
                {
                  *(_DWORD *)(v4 + 4) = v157 & 0xFFFFDFFF;
                  NtfsReleaseFcb(v4, *(_QWORD *)(*(_QWORD *)(v147 + 40) + 168LL));
                }
              }
              *(_DWORD *)(v4 + 4) &= ~0x2000u;
              RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(v4 + 240), v148, 0LL);
              v159 = 0x7FFFFFFFFFFFFFFFLL;
              while ( RollbackStructByType )
              {
                v160 = RollbackStructByType[10];
                if ( v160 )
                {
                  RollbackStructByType[3] = *(_QWORD *)(v160 + 24);
                  v161 = *(_QWORD *)(v160 + 176);
                  if ( v160 == *(_QWORD *)(v161 + 48) || v160 == *(_QWORD *)(v161 + 200) )
                  {
                    FsRtlTruncateLargeMcb((PLARGE_MCB)(v160 + 600), 0LL);
                    FsRtlTruncateLargeMcb((PLARGE_MCB)(v160 + 632), 0LL);
                    v159 = 0x7FFFFFFFFFFFFFFFLL;
                  }
                  RollbackStructByType[4] = *(_QWORD *)(v160 + 32);
                  RollbackStructByType[5] = *(_QWORD *)(v160 + 40);
                  RollbackStructByType[6] = *(_QWORD *)(v160 + 448);
                  RollbackStructByType[7] = *(_QWORD *)(v160 + 456);
                  if ( (*(_DWORD *)(*(_QWORD *)(v160 + 168) + 4LL) & 4) != 0 )
                  {
                    RollbackStructByType[8] = v159;
                    RollbackStructByType[9] = 0LL;
                  }
                  *((_DWORD *)RollbackStructByType + 22) = *(_DWORD *)(v160 + 184) & 0x208;
                }
                RollbackStructByType = NtfsFindRollbackStructByType(
                                         (_QWORD **)(v4 + 240),
                                         v159,
                                         (__int64)RollbackStructByType);
              }
            }
            v5 = 0;
            goto LABEL_523;
          }
          v84 = FirstName.Length >> 1;
          v85 = 0;
          v267 = 0;
          while ( v85 < v84 )
          {
            v24 = (unsigned __int16)FirstName.Buffer[v85];
            LOWORD(v256) = v24;
            if ( (unsigned __int16)v24 <= 0xFFu
              && (v24 & 0x80u) == 0LL
              && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)v24) & 4) == 0
              || (_WORD)v24 == 58
              || (_WORD)v24 == 92 )
            {
              v83 = 0;
              v231 = 0;
              break;
            }
            if ( (_WORD)v24 != 46 )
              v82 = 0;
            v237 = v82;
            v267 = ++v85;
          }
          if ( v82 && v84 - 1 <= 1 )
          {
            v83 = 0;
            v231 = 0;
          }
          if ( !v83 )
            goto LABEL_468;
          if ( !ListEntry )
          {
            ++dword_1C007E3D4;
            v86 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
            if ( !v86 )
            {
              ++dword_1C007E3D8;
              v86 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C007E3F0)(
                                    (unsigned int)dword_1C007E3E4,
                                    (unsigned int)dword_1C007E3EC,
                                    (unsigned int)dword_1C007E3E8);
            }
            ListEntry = v86;
            memset(v86, 0, 0x170uLL);
            v86[6].Next = v86 + 7;
            *((_WORD *)&v86[20].Next + 4) = 3;
          }
          v28 = (int *)(v3 + 160);
          v87 = (*(_BYTE *)(v3 + 160) & 0x20) != 0;
          v254 = v87;
          v88 = FirstName.Length + 66;
          LODWORD(v263) = v88;
          if ( v88 > (unsigned __int16)HighLimit )
          {
            if ( v88 > 0xFFFF )
            {
              v238 = 0;
              goto LABEL_320;
            }
            if ( P )
            {
              ExFreePoolWithTag(P, 0);
              P = 0LL;
            }
            v89 = 2 * v88;
            v90 = 0xFFFF;
            if ( v89 < 0xFFFF )
              v90 = v89;
            LODWORD(HighLimit) = v90;
            LODWORD(v263) = v90;
            P = ExAllocatePoolWithTag((POOL_TYPE)17, v90, 0x4146744Eu);
            v255 = v90;
          }
          v91 = P;
          *(_QWORD *)P = *(_QWORD *)(*((_QWORD *)&v262[10].Next + 1) + 8LL);
          v91[32] = (unsigned __int8)(*(_DWORD *)&FirstName.Length >> 1);
          v92 = v91 + 33;
          memmove(v91 + 33, FirstName.Buffer, FirstName.Length);
          IndexEntry = NtfsFindIndexEntry(
                         v4,
                         (__int64)v262,
                         (int)v91,
                         v87,
                         (__int64)CompletionRoutine,
                         &Bcb,
                         &v259,
                         ListEntry);
          if ( v87 && v92 != FirstName.Buffer )
            memmove(v92, FirstName.Buffer, FirstName.Length);
          v238 = IndexEntry;
          if ( IndexEntry )
          {
            *v28 |= 0x4000u;
LABEL_321:
            if ( *(_DWORD *)(v4 + 20) )
            {
              NtfsCheckpointCurrentTransaction(v4);
              if ( *(_QWORD *)(v4 + 32) )
                NtfsReleaseSharedResources(v4, v94, v24);
            }
            *v28 &= ~0x100000u;
            v95 = (__int64)v262;
            v5 = 0;
            if ( v262[32].Next
              && (Timeout = *v28 & 0x4000,
                  v96 = TxfCheckPathComponent(v4, v3, v262, &FirstName),
                  NewFile = v96,
                  (v228 = v96) != 0) )
            {
              if ( v96 != -1 )
                goto LABEL_476;
              if ( v232 )
                *v28 |= 0x400000u;
              *v28 |= 0x4000u;
              HIDWORD(CompletionRoutine[0]) = 0;
              NtfsRemoveFromFileRecordCache(v4);
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              v97 = 0LL;
              v259 = 0LL;
              NtfsReleaseFcbWithPaging(v4, *(_QWORD *)(v3 + 112));
              *(_QWORD *)(v3 + 112) = 0LL;
              v95 = 0LL;
              v262 = 0LL;
              *v28 &= ~0x400u;
              v98 = *v28 | 0x100000;
              *v28 = v98;
              Length = RemainingName.Length;
              if ( !RemainingName.Length )
              {
                *v28 = v98 | 0x40;
                v100 = NtfsOpenFcbById(v4, (__int64)v270, 0, v3);
                NewFile = v100;
                v228 = v100;
                if ( v100 != 259 && v100 != 871 )
                {
                  v101 = *(_QWORD *)(v3 + 128);
                  if ( v101 )
                  {
                    _InterlockedOr((volatile signed __int32 *)(v101 + 8), 8u);
                    v3 = v280;
                    v4 = v278;
                    NewFile = v228;
                    LODWORD(v6) = v230;
                  }
                }
                goto LABEL_476;
              }
            }
            else
            {
              Length = RemainingName.Length;
              v97 = v259;
            }
            v102 = *v28;
            if ( (*v28 & 0x4000) != 0 )
            {
              if ( (v102 & 0xA0000) == 0x80000 )
              {
                RemainingName = v55;
                continue;
              }
              if ( (v102 & 0x100000) == 0 && (v102 & 0x20) != 0 )
              {
                v103 = FirstName.Length;
                v104 = (char *)v97 + 82;
                Buffer = FirstName.Buffer;
LABEL_371:
                memmove(Buffer, v104, v103);
              }
            }
            else
            {
              if ( (v102 & 0xC0000) == 0x80000 )
              {
                RemainingName = v55;
                continue;
              }
              if ( Length || (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 4) != 0 )
              {
                NewFile = -1073741766;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 659125LL);
                v228 = -1073741766;
                v3 = v280;
                v4 = v278;
                LODWORD(v6) = v230;
                goto LABEL_476;
              }
              v106 = *(_QWORD *)(v3 + 112);
              if ( !*(_QWORD *)(v106 + 296)
                || (unsigned int)TxfUseCurrentFileInfo(v4, *(_QWORD *)(v3 + 112), 1LL, *(_QWORD *)(v3 + 184), Timeout) )
              {
                v107 = *(_DWORD *)(v106 + 160);
                v260 = v107;
                v266 = *(_DWORD *)(v106 + 164);
              }
              else
              {
                TxfGetTransFileInfo(v106, &v260, &v266);
                v107 = v260;
              }
              v273 = v107;
              if ( (v107 & 0x400) != 0 )
              {
                CurrentFileInfo = TxfGetCurrentFileInfo(v4, *(_QWORD *)(v3 + 112), 0, 1, *(_QWORD *)(v3 + 184));
                if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo, v109) )
                {
                  NewFile = -1073741183;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 659147LL);
                  v228 = -1073741183;
                  v3 = v280;
                  v4 = v278;
                  LODWORD(v6) = v230;
                  goto LABEL_476;
                }
              }
              if ( v229 == 1 || v229 == 4 )
              {
                NewFile = -1073741772;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 659152LL);
                v228 = -1073741772;
                v3 = v280;
                v4 = v278;
                LODWORD(v6) = v230;
                goto LABEL_476;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 1) != 0 && v229 == 5 )
              {
                NewFile = -1073741773;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 659160LL);
                v228 = -1073741773;
                v3 = v280;
                v4 = v278;
                LODWORD(v6) = v230;
                goto LABEL_476;
              }
              if ( (*(_DWORD *)(v242 + 4) & 0x2000000) != 0 )
              {
                NewFile = -1073741662;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 659165LL);
                v228 = -1073741662;
                v3 = v280;
                v4 = v278;
                LODWORD(v6) = v230;
                goto LABEL_476;
              }
              if ( (*v28 & 0x20) != 0 )
              {
                v110 = v251;
                memmove(
                  FirstName.Buffer,
                  (const void *)(*((_QWORD *)v251 + 1) + *v251 - FirstName.Length),
                  FirstName.Length);
                v103 = FirstName.Length;
                v104 = (const void *)(*((_QWORD *)v110 + 1) + *v110 - FirstName.Length);
                Buffer = (PWCH)((char *)P + 66);
                goto LABEL_371;
              }
            }
            *v28 &= ~0x80000u;
            v111 = *v28;
            if ( !RemainingName.Length )
            {
              if ( (v111 & 0x4000) != 0 )
              {
                v112 = ListEntry;
                NtfsCleanupIndexContext(v4, ListEntry);
                ++dword_1C007E3DC;
                if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < (unsigned __int16)word_1C007E3D0 )
                {
                  ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, ListEntry);
                }
                else
                {
                  ++dword_1C007E3E0;
                  ((void (__fastcall *)(PSLIST_ENTRY))qword_1C007E3F8)(v112);
                }
                ListEntry = 0LL;
                *(_QWORD *)(v3 + 144) = v95;
                NewFile = NtfsOpenFile(
                            v4,
                            (__int64)&Bcb,
                            (__int64)&FirstName,
                            (int)v270,
                            v257[0],
                            (__int64)CompletionRoutine,
                            v3,
                            (__int64)&v250);
                v228 = NewFile;
              }
              else
              {
                *(_QWORD *)(v3 + 144) = v95;
                if ( *(_QWORD *)(v3 + 152) )
                {
                  NewFile = -1073741772;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 659373LL);
                  v228 = -1073741772;
                  v3 = v280;
                  v4 = v278;
                  LODWORD(v6) = v230;
                }
                else
                {
                  NewFile = NtfsCreateNewFile(
                              v4,
                              v243,
                              (__int64)&FirstName,
                              (__int64)v270,
                              v257[0],
                              (__int64)&ListEntry,
                              v3,
                              (__int64)&v250);
                  v228 = NewFile;
                }
                *v28 |= 2u;
              }
              v113 = v242;
              if ( NewFile >= 0 && *(_QWORD *)(v3 + 184) && NtfsTelemetryGuard(0x200u) )
                NtfsTelemetryTxf(v113);
              goto LABEL_476;
            }
            if ( (v111 & 0x100000) != 0 )
              goto LABEL_402;
            v114 = *(_DWORD *)(*(_QWORD *)(v95 + 168) + 8LL);
            if ( *(_DWORD *)(v4 + 256) != 1 )
            {
              if ( *(_DWORD *)(v4 + 256) != 2 )
              {
                if ( *(_DWORD *)(v4 + 256) != 3 )
                {
                  if ( *(_DWORD *)(v4 + 256) != 4 )
                    goto LABEL_399;
                  v115 = v4 + 312;
                  if ( *(_DWORD *)(*(_QWORD *)(v4 + 312) + 44LL) == v114 )
                    goto LABEL_394;
                }
                v115 = v4 + 296;
                if ( *(_DWORD *)(*(_QWORD *)(v4 + 296) + 44LL) == v114 )
                  goto LABEL_394;
              }
              v115 = v4 + 280;
              if ( *(_DWORD *)(*(_QWORD *)(v4 + 280) + 44LL) == v114 )
                goto LABEL_394;
            }
            v115 = v4 + 264;
            if ( *(_DWORD *)(*(_QWORD *)(v4 + 264) + 44LL) == v114 )
            {
LABEL_394:
              if ( v115 )
              {
                v116 = *(void **)(v115 + 8);
                if ( v116 )
                {
                  CcUnpinData(v116);
                  *(_QWORD *)(v115 + 8) = 0LL;
                }
                v117 = (_OWORD *)(16LL * (unsigned int)--*(_DWORD *)(v4 + 256) + v4 + 264);
                if ( v117 != (_OWORD *)v115 )
                  *(_OWORD *)v115 = *v117;
              }
            }
LABEL_399:
            v246 = *v259;
            v239 = *((_BYTE *)v259 + 81);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            v259 = 0LL;
LABEL_402:
            v118 = ListEntry;
            if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
            {
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v4 + 64) + 624LL));
              *((_WORD *)&v118[20].Next + 5) &= ~1u;
            }
            v119 = ListEntry;
            if ( ListEntry[22].Next )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v4 + 64) + 624LL));
              --*((_DWORD *)&v119[22].Next[1].Next + 3);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v4 + 64) + 624LL));
              v120 = v119[22].Next;
              if ( LOWORD(v120->Next) == 1794 )
                v121 = (struct _ERESOURCE *)&v120[6].Next[4];
              else
                v121 = (struct _ERESOURCE *)*((_QWORD *)&v120->Next + 1);
              ExReleaseResourceLite(v121);
              v119[22].Next = 0LL;
            }
            for ( i = 0; ; ++i )
            {
              v265 = i;
              if ( i >= *((unsigned __int16 *)&v118[20].Next + 4) )
                break;
              v123 = (unsigned __int64)i << 6;
              v124 = *(_SLIST_ENTRY **)((char *)&v118[6].Next->Next + v123);
              if ( v124 )
              {
                CcUnpinData(v124);
                *(_SLIST_ENTRY **)((char *)&v118[6].Next->Next + v123) = 0LL;
              }
            }
            v125 = v118[1].Next;
            if ( v125 )
            {
              CcUnpinData(v125);
              v118[1].Next = 0LL;
            }
            v126 = (void *)*((_QWORD *)&v118[2].Next + 1);
            if ( v126 )
            {
              CcUnpinData(v126);
              *((_QWORD *)&v118[2].Next + 1) = 0LL;
            }
            v127 = (void *)*((_QWORD *)&v118[4].Next + 1);
            if ( v127 )
            {
              CcUnpinData(v127);
              *((_QWORD *)&v118[4].Next + 1) = 0LL;
            }
            memset(v118, 0, 0x58uLL);
            *(_QWORD *)(v3 + 144) = v95;
            v128 = NtfsOpenSubdirectory(v4, v95, &v246, (const void **)&FirstName, v239, v3, &v250);
            v6 = v128;
            v230 = v128;
            v28 = (int *)(v3 + 160);
            *(_DWORD *)(v3 + 160) |= 0x200u;
            if ( (v128
               && ((*(_DWORD *)(v128 + 4) & 1) != 0
                || (*(_BYTE *)(*(_QWORD *)(v128 + 208) + 65LL) & 3) != 0
                && (*(_DWORD *)(*(_QWORD *)(v128 + 40) + 4LL) & 0x20) != 0)
               || !*(_WORD *)(*(_QWORD *)(v3 + 112) + 172LL))
              && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v4, v3, *(_QWORD *)(v3 + 112)) )
            {
              NewFile = -1073741738;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 659293LL);
              v228 = -1073741738;
              v3 = v280;
              v4 = v278;
              LODWORD(v6) = v230;
              goto LABEL_476;
            }
            if ( !v6 )
            {
              *v28 |= 0x2000u;
              continue;
            }
            if ( (*(_DWORD *)(*(_QWORD *)(v6 + 40) + 4LL) & 0x20100) != 0 )
              goto LABEL_457;
            v129 = *v28;
            if ( (*v28 & 0x200000) != 0 )
              goto LABEL_457;
            FsRtlAcquireHeaderMutex(*(_QWORD *)(v6 + 24) + 104LL, *(_QWORD *)(v6 + 24) + 144LL);
            v130 = *(_DWORD *)(v6 + 4);
            if ( (v129 & 0x20) == 0 )
            {
              if ( (v130 & 4) == 0 )
              {
                if ( !(unsigned __int8)NtfsInsertNameLink(*(_QWORD *)(v6 + 24) + 616LL, v6 + 104) )
                  KeBugCheckEx(0x24u, 0xB9001B0077uLL, 0LL, 0LL, 0LL);
                *(_DWORD *)(v6 + 4) |= 4u;
              }
              goto LABEL_456;
            }
            if ( (v130 & 8) != 0 )
              goto LABEL_456;
            v131 = *(_QWORD *)(v6 + 24);
            v132 = (PRTL_SPLAY_LINKS)(v6 + 80);
            *(_QWORD *)(v6 + 80) = v6 + 80;
            *(_QWORD *)(v6 + 88) = 0LL;
            *(_QWORD *)(v6 + 96) = 0LL;
            v133 = *(_QWORD *)(v131 + 624);
            if ( !v133 )
              goto LABEL_450;
            for ( j = (unsigned __int16 *)(v133 - 16); ; j = (unsigned __int16 *)(v142 - 16) )
            {
              v252 = -1;
              v135 = *(unsigned __int16 **)(v6 + 72);
              v136 = **((_WORD **)j + 1);
              v137 = v136 <= *v135;
              if ( v136 != *v135 )
                goto LABEL_444;
              v138 = *(_WORD *)(v6 + 64);
              v139 = *j;
              if ( *j >= v138 )
                v139 = v138;
              v140 = RtlCompareMemory(*((const void **)j + 1), v135, v139);
              if ( v140 < v139 )
                break;
              v141 = *(_WORD *)(v6 + 64);
              if ( *j > v141 )
                goto LABEL_445;
              if ( *j == v141 )
              {
                v233 = 0;
                goto LABEL_456;
              }
LABEL_447:
              v142 = *((_QWORD *)j + 4);
              if ( !v142 )
              {
                v143 = (_RTL_SPLAY_LINKS *)(v6 + 80);
                v144 = (_RTL_SPLAY_LINKS *)(j + 8);
                *((_QWORD *)j + 4) = v6 + 80;
LABEL_449:
                v143->Parent = v144;
                v132 = RtlSplay(v143);
LABEL_450:
                *(_QWORD *)(v131 + 624) = v132;
                v233 = 1;
                *(_DWORD *)(v6 + 4) |= 8u;
LABEL_456:
                FsRtlReleaseHeaderMutex(*(_QWORD *)(v6 + 24) + 104LL, *(_QWORD *)(v6 + 24) + 144LL);
LABEL_457:
                *(_OWORD *)(v6 + 168) = *(_OWORD *)CompletionRoutine;
                *(_QWORD *)(v6 + 184) = v275;
                if ( (*(_BYTE *)(*(_QWORD *)(v6 + 208) + 65LL) & 3) == 2 )
                  *(_DWORD *)(v3 + 160) |= 1u;
                v28 = (int *)(v3 + 160);
                *(_DWORD *)(v3 + 160) &= ~0x2000u;
                goto LABEL_187;
              }
LABEL_451:
              ;
            }
            v137 = *(_WORD *)(2 * ((unsigned __int64)v140 >> 1) + *((_QWORD *)j + 1)) <= *(_WORD *)(2 * ((unsigned __int64)v140 >> 1)
                                                                                                  + *(_QWORD *)(v6 + 72));
LABEL_444:
            if ( !v137 )
            {
LABEL_445:
              v252 = 1;
              v142 = *((_QWORD *)j + 3);
              if ( !v142 )
              {
                v143 = (_RTL_SPLAY_LINKS *)(v6 + 80);
                v144 = (_RTL_SPLAY_LINKS *)(j + 8);
                *((_QWORD *)j + 3) = v6 + 80;
                goto LABEL_449;
              }
              goto LABEL_451;
            }
            goto LABEL_447;
          }
LABEL_320:
          *v28 &= ~0x4000u;
          goto LABEL_321;
        }
      }
      break;
    }
    v58 = 1;
    v236 = 1;
    if ( (*v28 & 0x80000) != 0 )
    {
LABEL_214:
      if ( v58 )
      {
        if ( (*v28 & 0x10) != 0 )
        {
          v63 = *(_QWORD *)(v3 + 112);
          if ( (*(_DWORD *)(v63 + 160) & 0x10000000) != 0 )
            NtfsAccessCheck(v4, v3, (_QWORD *)v63, 0LL, (__int64)v279, 32, 1);
          else
            NtfsAccessCheck(v4, v3, (_QWORD *)v63, 0LL, (__int64)v279, 1179785, 1);
        }
        if ( *(_QWORD *)(v3 + 152) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x104u, 658531LL);
          NewFile = 260;
          v228 = 260;
          v3 = v280;
          v4 = v278;
          LODWORD(v6) = v230;
          v5 = 0;
          goto LABEL_476;
        }
        v64 = *(_WORD *)(v3 + 82);
        v65 = *(_WORD *)(v3 + 80);
        v66 = v64 + v65;
        if ( v64 )
        {
          v66 += 4;
        }
        else if ( v65 )
        {
          v66 += 2;
        }
        if ( RemainingName.Length )
          v66 += 2;
        ReparsePointValue = NtfsGetReparsePointValue(v4, RemainingName.Length + v66, 0);
        NewFile = ReparsePointValue;
        v228 = ReparsePointValue;
        if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
        {
          v5 = 0;
          goto LABEL_476;
        }
      }
      goto LABEL_232;
    }
    v59 = TxfGetCurrentFileInfo(v4, *(_QWORD *)(v3 + 112), 0, 1, *(_QWORD *)(v3 + 184));
    NtfsLookupOpenReparseEcp(v4, v3, v59, 0LL);
    if ( *(_QWORD *)(v3 + 208) )
      goto LABEL_200;
    if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v3 + 204), v60) )
    {
LABEL_201:
      *v28 &= ~0x20000u;
LABEL_203:
      if ( *(_QWORD *)(v3 + 208) )
        goto LABEL_208;
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v3 + 204), v60) )
      {
LABEL_209:
        *v28 &= ~0x40000u;
LABEL_211:
        v61 = *v28;
        v62 = *v28 & 0x60000;
        if ( v62 )
        {
          v58 = 0;
          v236 = 0;
          if ( v62 != 393216 )
          {
            *v28 = v61 | 0x80000;
            v55 = RemainingName;
            v276 = RemainingName;
          }
        }
        goto LABEL_214;
      }
      if ( *(_QWORD *)(v3 + 208) )
      {
LABEL_208:
        if ( (*(_DWORD *)(*(_QWORD *)(v3 + 112) + 160LL) & 0x10000000) != 0
          && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v3 + 204), v60)
          && (*(_DWORD *)(*(_QWORD *)(v3 + 208) + 20LL) & 4) != 0 )
        {
          goto LABEL_209;
        }
      }
      *v28 |= 0x40000u;
      goto LABEL_211;
    }
    if ( *(_QWORD *)(v3 + 208) )
    {
LABEL_200:
      if ( (*(_DWORD *)(*(_QWORD *)(v3 + 112) + 160LL) & 0x10000000) != 0
        && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v3 + 204), v60)
        && (*(_DWORD *)(*(_QWORD *)(v3 + 208) + 20LL) & 2) != 0 )
      {
        goto LABEL_201;
      }
    }
    *v28 |= 0x20000u;
    goto LABEL_203;
  }
  NtfsCompleteCreateRequest(v4, v3, v279, 3221225760LL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 657780LL);
  return 3221225760LL;
}
