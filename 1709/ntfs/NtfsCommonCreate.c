/*
 * XREFs of NtfsCommonCreate @ 0x1C00D4370
 * Callers:
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 *     NtfsCommonCreateCallout @ 0x1C00D28C0 (NtfsCommonCreateCallout.c)
 *     NtfsCommonQueryOpen @ 0x1C013D0B8 (NtfsCommonQueryOpen.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAddScbToFspClose @ 0x1C0001BFC (NtfsAddScbToFspClose.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsTelemetryGuard @ 0x1C0007D48 (NtfsTelemetryGuard.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0009DB0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsFindRollbackStructByType @ 0x1C000CC60 (NtfsFindRollbackStructByType.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcbAccessFlags @ 0x1C000DE90 (NtfsSetCcbAccessFlags.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C0016888 (NtfsRemoveFromFileRecordCache.c)
 *     NtfsPostRequest @ 0x1C0021FFC (NtfsPostRequest.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C0024EAC (NtfsFillNetworkOpenInfo.c)
 *     NtfsPrivilegeCheck @ 0x1C002D054 (NtfsPrivilegeCheck.c)
 *     TxfGetWriteLockTransaction @ 0x1C002D3B0 (TxfGetWriteLockTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_qqqqqZDDDD @ 0x1C003DC94 (WPP_SF_qqqqqZDDDD.c)
 *     WPP_SF_qqqqq_HEX_DDDD @ 0x1C003DE04 (WPP_SF_qqqqq_HEX_DDDD.c)
 *     WPP_SF_qDdqZ @ 0x1C00445B8 (WPP_SF_qDdqZ.c)
 *     TxfGetCurrentFileInfo @ 0x1C00AD134 (TxfGetCurrentFileInfo.c)
 *     NtfsFindIndexEntry @ 0x1C00B9B30 (NtfsFindIndexEntry.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1920 (NtfsUpdateNormalizedName.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsAccessCheck @ 0x1C00CAA30 (NtfsAccessCheck.c)
 *     NtfsReleaseSharedResources @ 0x1C00D1E40 (NtfsReleaseSharedResources.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsFindStartingNode @ 0x1C00D7EF0 (NtfsFindStartingNode.c)
 *     NtfsExpandHashTable @ 0x1C00EA604 (NtfsExpandHashTable.c)
 *     NtfsInsertNameLink @ 0x1C00EAB3C (NtfsInsertNameLink.c)
 *     NtfsReportDirNotify @ 0x1C00EACB0 (NtfsReportDirNotify.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsEffectiveMode @ 0x1C00F0560 (NtfsEffectiveMode.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupIndexContext @ 0x1C00FABC4 (NtfsCleanupIndexContext.c)
 *     NtfsOpenFcbById @ 0x1C00FEA38 (NtfsOpenFcbById.c)
 *     NtfsOpenSubdirectory @ 0x1C00FFAC8 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFspCloseInternal @ 0x1C012A1EC (NtfsFspCloseInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsGetReparsePointValue @ 0x1C013C788 (NtfsGetReparsePointValue.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C013CC74 (NtfsLookupOpenReparseEcp.c)
 *     TxfUseCurrentFileInfo @ 0x1C013CD30 (TxfUseCurrentFileInfo.c)
 *     NtfsTelemetryCreateFile @ 0x1C013DD8C (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryNamedStreams @ 0x1C014D5D0 (NtfsTelemetryNamedStreams.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01545BC (NtfsCompleteLargeAllocation.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C0154EAC (TxfCheckOpenThroughDeletedComponent.c)
 *     TxfCheckPathComponent @ 0x1C0160404 (TxfCheckPathComponent.c)
 *     TxfGetTransFileInfo @ 0x1C0167E4C (TxfGetTransFileInfo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0167FC0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsTelemetryTxf @ 0x1C016DC78 (NtfsTelemetryTxf.c)
 *     NtfsLookupObjectId @ 0x1C0170990 (NtfsLookupObjectId.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01AA320 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsCompleteCreateRequest @ 0x1C01BBFEC (NtfsCompleteCreateRequest.c)
 *     NtfsQueryInformationForCreate @ 0x1C01C0D88 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryStatInfo @ 0x1C01C0E6C (NtfsQueryStatInfo.c)
 */

__int64 __fastcall NtfsCommonCreate(unsigned int *StartContext, _IRP *Irp, __int64 a3)
{
  __int64 v3; // rsi
  unsigned int *v4; // r14
  unsigned int v5; // r12d
  __int64 v6; // r13
  __int64 v7; // r15
  void *v8; // rcx
  __int16 *v9; // rdx
  unsigned __int16 v10; // ax
  __int16 v11; // cx
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 *v14; // r8
  int NewFile; // ebx
  KPROCESSOR_MODE v17; // al
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r11
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r8
  unsigned int v25; // eax
  __int128 v26; // xmm0
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned int v29; // eax
  unsigned int v30; // eax
  void *v31; // rcx
  int *v32; // r15
  int v33; // eax
  __int64 v34; // r8
  __int64 v35; // r8
  __int64 *v36; // r12
  unsigned __int8 v37; // dl
  int v38; // ecx
  unsigned int v39; // eax
  int v40; // edx
  __int64 v41; // rdx
  __int64 v42; // rdi
  __int64 v43; // rcx
  __int64 v44; // rax
  __int16 *v45; // rdx
  __int64 v46; // rax
  __int16 v47; // cx
  __int64 v48; // r9
  int v49; // eax
  _WORD *v50; // rdx
  __int64 v51; // rdx
  _WORD *v52; // rax
  unsigned __int16 v53; // cx
  int StartingNode; // eax
  _UNICODE_STRING v55; // xmm6
  __int64 v56; // rbx
  int v57; // ecx
  char v58; // bl
  unsigned int CurrentFileInfo; // eax
  __int64 v60; // rcx
  __int64 v61; // rdx
  int v62; // eax
  int v63; // ecx
  __int64 v64; // r8
  __int16 v65; // ax
  __int16 v66; // dx
  __int16 v67; // cx
  int ReparsePointValue; // eax
  PSLIST_ENTRY Scb; // rax
  __int64 v70; // rdx
  int v71; // edi
  _DWORD *v72; // rbx
  _DWORD *PoolWithTag; // rax
  _DWORD *v74; // r12
  __int64 v75; // r8
  __int64 v76; // rdx
  int v77; // edx
  unsigned int v78; // ecx
  _QWORD *v79; // rbx
  __int64 v80; // rdi
  char v81; // r10
  char v82; // bl
  unsigned int v83; // r11d
  PSLIST_ENTRY v84; // rbx
  int v85; // r12d
  unsigned int v86; // ebx
  unsigned int v87; // eax
  unsigned int v88; // ebx
  _WORD *v89; // rdi
  PWCH v90; // rbx
  char IndexEntry; // di
  __int64 v92; // rdi
  int v93; // eax
  __int64 v94; // rbx
  int v95; // eax
  USHORT Length; // dx
  int v97; // eax
  __int64 v98; // rax
  int v99; // ecx
  size_t v100; // r8
  const void *v101; // rdx
  PWCH Buffer; // rcx
  __int64 v103; // rbx
  int v104; // ecx
  unsigned int v105; // eax
  __int64 v106; // rdx
  unsigned __int16 *v107; // rbx
  int v108; // eax
  PSLIST_ENTRY v109; // rdi
  PSLIST_ENTRY v110; // rbx
  _SLIST_ENTRY *v111; // rcx
  struct _ERESOURCE *v112; // rcx
  unsigned int k; // ebx
  unsigned __int64 v114; // r15
  void *v115; // rcx
  _SLIST_ENTRY *v116; // rcx
  _SLIST_ENTRY *v117; // rcx
  void *v118; // rcx
  void *v119; // rcx
  char v120; // al
  int v121; // edi
  __int64 v122; // rdi
  int v123; // edx
  char *v124; // rbx
  void *v125; // rcx
  unsigned int *v126; // rcx
  PSLIST_ENTRY v127; // rdi
  PSLIST_ENTRY v128; // rbx
  _SLIST_ENTRY *Next; // rcx
  struct _ERESOURCE *v130; // rcx
  unsigned int i; // ebx
  unsigned __int64 v132; // r15
  void *v133; // rcx
  _SLIST_ENTRY *v134; // rcx
  void *v135; // rcx
  void *v136; // rcx
  __int64 v137; // rax
  int v138; // ebx
  int v139; // eax
  __int64 v140; // r15
  PRTL_SPLAY_LINKS v141; // rax
  __int64 v142; // rdi
  __int16 *j; // rdi
  _WORD *v144; // rcx
  _WORD *v145; // rdx
  bool v146; // cc
  unsigned __int16 v147; // ax
  unsigned int v148; // ebx
  unsigned int v149; // eax
  unsigned __int16 v150; // cx
  __int64 v151; // rax
  _RTL_SPLAY_LINKS *v152; // rcx
  _RTL_SPLAY_LINKS *v153; // rax
  bool v154; // zf
  __int64 v155; // rax
  __int64 v156; // rdx
  __int64 v157; // r15
  __int64 v158; // rdx
  unsigned int *v159; // rdi
  unsigned int *v160; // rdi
  __int64 v161; // rcx
  unsigned int **v162; // rax
  __int64 v163; // rax
  unsigned int v164; // ecx
  __int64 v165; // rdx
  unsigned int **v166; // rcx
  unsigned int v167; // eax
  _QWORD *m; // r15
  __int64 v169; // rdi
  __int64 v170; // rax
  PSLIST_ENTRY v171; // rdi
  PSLIST_ENTRY v172; // rdi
  _SLIST_ENTRY *v173; // rcx
  struct _ERESOURCE *v174; // rcx
  PSLIST_ENTRY v175; // rdi
  unsigned __int64 v176; // r15
  void *v177; // rcx
  _SLIST_ENTRY *v178; // rcx
  PSLIST_ENTRY v179; // rdi
  _SLIST_ENTRY *v180; // rcx
  PSLIST_ENTRY v181; // rdi
  void *v182; // rcx
  PSLIST_ENTRY v183; // rdi
  void *v184; // rcx
  _DWORD *v185; // r15
  __int64 v186; // rax
  __int64 v187; // rdx
  __int64 v188; // rdx
  __int64 v189; // rax
  char v190; // al
  __int64 v191; // r12
  __int64 v192; // r12
  __int64 v193; // rcx
  __int64 v194; // rdi
  __int64 *v195; // r12
  __int64 v196; // rax
  int v197; // r12d
  __int64 v198; // rcx
  __int64 v199; // r10
  __int64 v200; // rax
  __int64 v201; // rax
  __int64 v202; // r11
  unsigned int v203; // edx
  int v204; // r8d
  int v205; // eax
  int v206; // eax
  __int64 v207; // rdx
  __int64 v208; // rdx
  int v209; // eax
  __int64 v210; // rdx
  int v211; // eax
  const void *v212; // rdx
  void *v213; // rcx
  void *v214; // rcx
  unsigned __int16 *v215; // rdi
  void *v216; // rcx
  struct _KTRANSACTION *v217; // rcx
  __int64 v218; // r12
  __int64 v219; // rax
  __int64 v220; // r13
  __int64 v221; // rdi
  PVOID TransactionObject; // r15
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v224; // rax
  __int64 v225; // rcx
  __int64 v226; // rcx
  __int64 v227; // rax
  __int64 v228; // rax
  unsigned int v229; // eax
  unsigned int v230; // ebx
  BOOL v231; // eax
  _IRP *v232; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-1F8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-1F0h]
  int v235; // [rsp+70h] [rbp-1A8h]
  unsigned __int8 v236; // [rsp+74h] [rbp-1A4h]
  __int64 v237; // [rsp+78h] [rbp-1A0h] BYREF
  char v238; // [rsp+80h] [rbp-198h]
  char v239; // [rsp+81h] [rbp-197h]
  char v240; // [rsp+82h] [rbp-196h] BYREF
  char v241[5]; // [rsp+83h] [rbp-195h] BYREF
  __int64 v242; // [rsp+88h] [rbp-190h]
  __int64 v243; // [rsp+90h] [rbp-188h]
  PSLIST_ENTRY ListEntry; // [rsp+98h] [rbp-180h] BYREF
  char v245; // [rsp+A0h] [rbp-178h]
  char v246; // [rsp+A1h] [rbp-177h]
  char v247; // [rsp+A2h] [rbp-176h] BYREF
  char v248; // [rsp+A3h] [rbp-175h]
  int v249; // [rsp+A4h] [rbp-174h]
  unsigned int v250; // [rsp+A8h] [rbp-170h]
  unsigned __int16 v251; // [rsp+ACh] [rbp-16Ch]
  __int64 v252; // [rsp+B0h] [rbp-168h]
  _UNICODE_STRING FirstName; // [rsp+B8h] [rbp-160h] BYREF
  __int64 v254; // [rsp+C8h] [rbp-150h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp-148h] BYREF
  __int64 v256; // [rsp+D8h] [rbp-140h] BYREF
  __int64 v257; // [rsp+E0h] [rbp-138h]
  _DWORD *v258; // [rsp+E8h] [rbp-130h]
  PVOID P; // [rsp+F0h] [rbp-128h]
  int v260; // [rsp+FCh] [rbp-11Ch] BYREF
  unsigned int v261; // [rsp+100h] [rbp-118h]
  int v262; // [rsp+104h] [rbp-114h]
  __int64 v263; // [rsp+108h] [rbp-110h] BYREF
  _UNICODE_STRING RemainingName; // [rsp+110h] [rbp-108h] BYREF
  PSLIST_ENTRY v265; // [rsp+120h] [rbp-F8h]
  unsigned __int16 *v266; // [rsp+128h] [rbp-F0h]
  int v267; // [rsp+130h] [rbp-E8h] BYREF
  int v268; // [rsp+134h] [rbp-E4h] BYREF
  PECP_LIST EcpList; // [rsp+138h] [rbp-E0h] BYREF
  _DWORD *v270; // [rsp+140h] [rbp-D8h]
  int v271; // [rsp+148h] [rbp-D0h] BYREF
  int v272; // [rsp+14Ch] [rbp-CCh]
  _DWORD v273[3]; // [rsp+150h] [rbp-C8h] BYREF
  int v274; // [rsp+15Ch] [rbp-BCh] BYREF
  _WORD v275[8]; // [rsp+160h] [rbp-B8h] BYREF
  unsigned __int64 LowLimit; // [rsp+170h] [rbp-A8h] BYREF
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine[2]; // [rsp+178h] [rbp-A0h] BYREF
  POPLOCK_FS_PREPOST_IRP v278; // [rsp+188h] [rbp-90h]
  unsigned __int64 HighLimit; // [rsp+198h] [rbp-80h] BYREF
  _UNICODE_STRING v280; // [rsp+1A0h] [rbp-78h]
  UNICODE_STRING Path; // [rsp+1B0h] [rbp-68h] BYREF
  unsigned int *v282; // [rsp+220h] [rbp+8h]
  PIRP v283; // [rsp+228h] [rbp+10h]
  __int64 v284; // [rsp+230h] [rbp+18h]
  __int64 v285; // [rsp+238h] [rbp+20h] BYREF

  v284 = a3;
  v283 = Irp;
  v282 = StartContext;
  v3 = a3;
  v4 = StartContext;
  v5 = 0;
  v249 = 0;
  v260 = 0;
  v256 = 0LL;
  LODWORD(v6) = 0;
  v237 = 0LL;
  v261 = 0;
  v251 = 0;
  P = 0LL;
  v263 = 0LL;
  Bcb = 0LL;
  ListEntry = 0LL;
  v241[0] = 0;
  LOBYTE(v285) = 1;
  v238 = 0;
  v252 = a3;
  v257 = a3 + 16;
  v266 = (unsigned __int16 *)(a3 + 32);
  v240 = 0;
  EcpList = 0LL;
  v7 = *((_QWORD *)StartContext + 8);
  v242 = v7;
  v258 = (_DWORD *)v7;
  *(_QWORD *)(a3 + 48) = *(_QWORD *)(*(_QWORD *)(a3 + 192) + 48LL);
  *(_DWORD *)(a3 + 56) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 8LL) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 60) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 8LL) + 8LL) + 20LL);
  *(_DWORD *)(a3 + 64) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 80) = 0;
  *(_QWORD *)(a3 + 144) = 0LL;
  if ( !*((_BYTE *)Irp + 64) && IoGetIrpExtraCreateParameter(Irp, &EcpList) >= 0 && EcpList )
  {
    if ( FsRtlFindExtraCreateParameter(EcpList, &ECP_TYPE_CLFS_CREATE_CONTAINER, 0LL, 0LL) >= 0 )
      v4[99] |= 0x100000u;
    FsRtlFindExtraCreateParameter(EcpList, &GUID_ECP_ATOMIC_CREATE, (PVOID *)(v3 + 232), 0LL);
    v8 = *(void **)(v3 + 232);
    if ( v8 )
    {
      FsRtlAcknowledgeEcp(v8);
      v9 = *(__int16 **)(v3 + 232);
      v10 = *v9;
      if ( (unsigned __int16)*v9 < 6u
        || (v11 = v9[1], (v11 & 2) != 0) && v10 < 0x10u
        || (v11 & 4) != 0 && (v10 < 0x18u || (v12 = *((_QWORD *)v9 + 2), v12 < 0) || v12 > *(_QWORD *)(v7 + 7784))
        || (v11 & 8) != 0
        && (v10 < 0x20u || (v13 = *((_QWORD *)v9 + 3), v13 < 0) || (v11 & 4) == 0 || v13 > *((_QWORD *)v9 + 2))
        || (v11 & 0x10) != 0
        && (v10 < 0x28u || (v14 = (__int64 *)*((_QWORD *)v9 + 4), *v14 < -1)
                        || v14[1] < -1
                        || v14[2] < -1
                        || v14[3] < -1)
        || (v11 & 0x20) != 0 && v10 < 0x2Cu
        || (v11 & 0x800) != 0 && (v10 < 0x30u || (*((_DWORD *)v9 + 11) & 0xFFFFFFF0) != 0) )
      {
        NtfsCompleteCreateRequest(v4, v3, v283, 3221225485LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v19 = 657830LL;
LABEL_771:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v19);
        }
        return 3221225485LL;
      }
      if ( (v11 & 0x100) == 0 && (*(_DWORD *)(v7 + 24) & 0x40000) != 0 && (v11 & 1) != 0 )
      {
        NtfsCompleteCreateRequest(v4, v3, v283, 3221226650LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 657842LL);
        return 3221226650LL;
      }
      if ( (v11 & 0x100) == 0 && (v11 & 0xC0) != 0 )
      {
        NewFile = -1073741637;
        NtfsCompleteCreateRequest(v4, v3, v283, 3221225659LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 657860LL);
        return (unsigned int)NewFile;
      }
      if ( (v11 & 8) != 0 && *((__int64 *)v9 + 3) > 0 && (v11 & 1) == 0 )
      {
        v17 = NtfsEffectiveMode(v283);
        if ( !NtfsPrivilegeCheck(
                28,
                (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 192) + 8LL) + 8LL) + 32LL),
                v17) )
        {
          NtfsCompleteCreateRequest(v4, v3, v283, 3221225569LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, 657876LL);
          return 3221225569LL;
        }
      }
      v18 = *(_QWORD *)(v3 + 232);
      if ( (*(_WORD *)(v18 + 2) & 0x800) != 0 )
      {
        v4[58] = *(_DWORD *)(v18 + 44);
        *(_WORD *)(*(_QWORD *)(v3 + 232) + 4LL) |= 0x400u;
      }
    }
    FsRtlFindExtraCreateParameter(EcpList, &GUID_ECP_OPEN_PARAMETERS, (PVOID *)(v3 + 240), 0LL);
  }
  v20 = *(_QWORD *)(v3 + 192);
  if ( (*(_DWORD *)(v20 + 16) & 0x2000) == 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (v4[3] & 0x100000) == 0 )
    {
      v21 = v242;
      WPP_SF_qqqqqZDDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        *(unsigned __int16 *)(v20 + 26),
        *(unsigned __int16 *)(v20 + 24),
        v283,
        v4,
        v242,
        *(_QWORD *)(v3 + 48),
        *(_QWORD *)(*(_QWORD *)(v3 + 48) + 64LL),
        *(_QWORD *)(v3 + 48) + 88LL,
        *(_DWORD *)(v20 + 16),
        *(unsigned __int16 *)(v20 + 24),
        *(unsigned __int16 *)(v20 + 26),
        *(_DWORD *)(v20 + 32));
      goto LABEL_65;
    }
LABEL_64:
    v21 = v242;
    goto LABEL_65;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
    || (v4[3] & 0x100000) != 0 )
  {
    goto LABEL_64;
  }
  v21 = v242;
  WPP_SF_qqqqq_HEX_DDDD(
    *((_QWORD *)WPP_GLOBAL_Control + 3),
    *(unsigned __int16 *)(v20 + 26),
    *(unsigned __int16 *)(v20 + 24),
    v283,
    v4,
    v242,
    *(_QWORD *)(v3 + 48),
    *(_QWORD *)(*(_QWORD *)(v3 + 48) + 64LL),
    *(_QWORD *)(v3 + 48) + 88LL,
    *(_DWORD *)(v20 + 16),
    *(unsigned __int16 *)(v20 + 24),
    *(unsigned __int16 *)(v20 + 26),
    *(_DWORD *)(v20 + 32));
LABEL_65:
  v22 = *(_QWORD *)(v3 + 192);
  if ( (*(_BYTE *)(v22 + 16) & 0x41) == 0x41 || (v23 = *((_QWORD *)v283 + 11), v23 > *(_QWORD *)(v21 + 7784)) || v23 < 0 )
  {
    NtfsCompleteCreateRequest(v4, v3, v283, 3221225485LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v19 = 657949LL;
      goto LABEL_771;
    }
    return 3221225485LL;
  }
  v24 = 0x4000LL;
  if ( (*(_DWORD *)(v21 + 24) & 0x40000) != 0 )
  {
    if ( (*(_WORD *)(v22 + 24) & 0x4000) != 0 )
    {
      NtfsCompleteCreateRequest(v4, v3, v283, 3221226650LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 657961LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
  }
  else if ( (*(_WORD *)(v22 + 24) & 0x4000) != 0 )
  {
    *(_DWORD *)(v22 + 16) |= 0x8000u;
  }
  v25 = v4[2];
  if ( (v25 & 1) == 0 )
    return NtfsPostRequest((char *)v4, (__int64)v283, 1, 0);
  if ( (v25 & 0x200000) != 0 )
  {
    KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
    v4[2] &= ~0x200000u;
  }
  if ( *((_BYTE *)v283 + 68) )
  {
    NtfsCompleteCreateRequest(v4, v3, v283, 3221225760LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 658028LL);
    return 3221225760LL;
  }
  v275[0] = 0;
  *((_QWORD *)v4 + 21) = v3;
  if ( (*(_BYTE *)(*(_QWORD *)(v3 + 192) + 2LL) & 2) != 0 )
    v4[2] |= 0x100u;
  v26 = *(_OWORD *)(*(_QWORD *)(v3 + 48) + 88LL);
  *(_OWORD *)v3 = v26;
  *(_OWORD *)v257 = v26;
  *((_QWORD *)v266 + 1) = 0LL;
  if ( *(_DWORD *)(v21 + 8364) + *(_DWORD *)(v21 + 8368) > (unsigned int)NtfsThrottleCreates )
    NtfsFspCloseInternal(v21, 0LL, 0LL);
  if ( (v4[2] & 0x100) != 0 )
  {
    LOBYTE(v24) = 1;
    NtfsAcquireExclusiveVcb(v4, v21, v24);
  }
  else
  {
    while ( 1 )
    {
      v29 = v4[64];
      if ( !v29 )
        break;
      v30 = v29 - 1;
      v4[64] = v30;
      v31 = *(void **)&v4[4 * v30 + 68];
      if ( v31 )
      {
        CcUnpinData(v31);
        *(_QWORD *)&v4[4 * v4[64] + 68] = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(v21 + 2232), v4[2] & 1) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v282, 3221225688LL, 1901642LL);
      NtfsRaiseStatusInternal((__int64)v282, -1073741608, 0, 0, 1901642LL);
    }
  }
  v32 = (int *)(v3 + 172);
  *(_DWORD *)(v3 + 172) |= 0x800u;
  v33 = *(_DWORD *)(v21 + 4);
  if ( (v33 & 0x802) != 0 )
  {
    if ( (v33 & 0x800) != 0 && (v4[2] & 0x100) == 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v21 + 2232));
      *v32 &= ~0x800u;
      v4[2] |= 0x100u;
      LOBYTE(v34) = 1;
      NtfsAcquireExclusiveVcb(v4, v21, v34);
      *v32 |= 0x800u;
    }
    NewFile = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 658127LL);
    v235 = -1073741790;
    v3 = v284;
    if ( (*(_DWORD *)(v242 + 4) & 0x800000) != 0 && *(_QWORD *)(*(_QWORD *)(v284 + 48) + 64LL) )
    {
      NewFile = -1073741202;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 658131LL);
      v235 = -1073741202;
      v243 = 512LL;
      v3 = v284;
      v4 = v282;
      LODWORD(v6) = v237;
      goto LABEL_537;
    }
    v243 = 512LL;
    v4 = v282;
    LODWORD(v6) = v237;
LABEL_529:
    v154 = NewFile == 0;
    goto LABEL_530;
  }
  if ( (v33 & 0x20) != 0 )
  {
    NewFile = -1073741431;
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_112:
      v235 = NewFile;
      v243 = 512LL;
      v3 = v284;
      v4 = v282;
      LODWORD(v6) = v237;
      goto LABEL_537;
    }
    v35 = 658142LL;
LABEL_111:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)NewFile, v35);
    goto LABEL_112;
  }
  v36 = (__int64 *)(v3 + 192);
  if ( *(char *)(*(_QWORD *)(v3 + 192) + 2LL) >= 0 )
    *v32 = *(_DWORD *)(v3 + 172) | 0x20;
  if ( (*(_DWORD *)(*v36 + 16) & 0x2000) != 0 )
    *v32 |= 0x40u;
  v27 = *v36;
  v37 = *(_BYTE *)(*v36 + 19);
  v236 = v37;
  v38 = *(_DWORD *)(v21 + 4);
  if ( (v38 & 0x2000000) != 0 && v37 <= 5u )
  {
    v39 = v37;
    v40 = 53;
    if ( _bittest(&v40, v39) )
    {
      NewFile = -1073741662;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_112;
      v35 = 658179LL;
      goto LABEL_111;
    }
  }
  if ( *(_QWORD *)(v3 + 232) )
  {
    if ( v236 == 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658195LL);
LABEL_126:
      NewFile = -1073741811;
      goto LABEL_112;
    }
    if ( v236 != 2 )
    {
      NewFile = -1073741637;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_112;
      v35 = 658200LL;
      goto LABEL_111;
    }
  }
  if ( (v38 & 1) == 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 240) + 16LL) + 48LL) & 2) != 0 )
  {
    v4[1] |= 0x200000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v282, 3221225688LL, 658220LL);
    NtfsRaiseStatusInternal((__int64)v282, -1073741608, 0, 0, 658220LL);
  }
  v41 = v236;
  if ( (v236 & 0xFA) == 0 && v236 != 1
    || (*(_DWORD *)(v27 + 16) & 8) != 0
    || (v28 = v4[99], (v28 & 0x10000) != 0)
    || *(_QWORD *)(v3 + 200)
    && ((v41 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 8LL) + 16LL) | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 8LL) + 24LL)),
         (v41 & 0x2000000) != 0)
     || (v28 & 6) != 0
     || (v41 & 0x10D0116) != 0) )
  {
    v4[1] |= 0x10000u;
  }
  if ( (*(_BYTE *)(*v36 + 2) & 2) != 0
    && (*(_QWORD *)(v21 + 8344) != v21 + 8344 || *(_QWORD *)(v21 + 8376) != v21 + 8376) )
  {
    LOBYTE(v41) = 1;
    NtfsFspCloseInternal(v21, v41, 0LL);
  }
  v42 = v3 + 48;
  v43 = *(_QWORD *)(v3 + 48);
  v44 = *(_QWORD *)(v43 + 64);
  v45 = (__int16 *)v252;
  if ( v44 )
  {
    *(_QWORD *)(v43 + 16) = *(_QWORD *)(v44 + 16);
    if ( *v45 && **((_WORD **)v45 + 1) == 58 && (unsigned __int8)(v236 - 2) <= 1u )
      v4[1] |= 0x10000u;
    v46 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v42 + 64LL) + 32LL);
    if ( v46 && (*(_DWORD *)(v46 + 8) & 0x10) != 0 )
      *v32 |= 0x400000u;
  }
  if ( (*v32 & 0x40) != 0 )
  {
    v47 = *v45;
    v27 = 65533LL;
    if ( ((*v45 - 8) & 0xFFFD) != 0 )
    {
      if ( ((v47 - 16) & 0xFFFD) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658384LL);
          NewFile = -1073741811;
          goto LABEL_112;
        }
        goto LABEL_126;
      }
      if ( v47 == 16 )
      {
        v28 = *(_QWORD *)(*(_QWORD *)v42 + 96LL);
        if ( !*(_QWORD *)(v28 + 8) )
        {
          v48 = *(_QWORD *)v28;
LABEL_173:
          v254 = v48;
          goto LABEL_174;
        }
      }
      if ( v47 != 18 || (v28 = *(_QWORD *)(*(_QWORD *)v42 + 96LL), *(_QWORD *)(v28 + 10)) )
      {
        if ( !*(_QWORD *)(v21 + 160) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658379LL);
            NewFile = -1073741811;
            goto LABEL_112;
          }
          goto LABEL_126;
        }
        if ( (int)NtfsLookupObjectId((int)v4) < 0 )
        {
          NewFile = -1073741772;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_112;
          v35 = 658370LL;
          goto LABEL_111;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v21 + 8616));
        v3 = v284;
        v4 = v282;
        LODWORD(v6) = v237;
LABEL_174:
        *(_QWORD *)(*(_QWORD *)v42 + 96LL) = 0LL;
        *(_WORD *)(*(_QWORD *)v42 + 88LL) = 0;
        v49 = NtfsOpenFcbById((int)v4, (__int64)&NtfsEmptyString, 0, v3);
        NewFile = v49;
        v235 = v49;
        if ( v49 != 259 && v49 != 871 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v36 + 8) + 8LL) + 12LL) & 1) != 0 )
            *v32 &= ~0x10u;
          else
            *v32 |= 0x10u;
          v50 = (_WORD *)v252;
          *(_QWORD *)(*(_QWORD *)v42 + 96LL) = *(_QWORD *)(v252 + 8);
          *(_WORD *)(*(_QWORD *)v42 + 88LL) = *v50;
        }
        v243 = 512LL;
        v5 = 0;
        goto LABEL_529;
      }
    }
    else
    {
      v28 = *(_QWORD *)(*(_QWORD *)v42 + 96LL);
      if ( v47 == 8 )
      {
        v48 = *(_QWORD *)v28;
        goto LABEL_173;
      }
    }
    v48 = *(_QWORD *)(v28 + 2);
    goto LABEL_173;
  }
  v51 = *(_QWORD *)v42;
  v27 = *(unsigned __int16 *)(*(_QWORD *)v42 + 88LL);
  if ( (unsigned __int16)v27 > 2u )
  {
    v52 = *(_WORD **)(v51 + 96);
    if ( v52[1] == 92 && *v52 == 92 )
    {
      *(_WORD *)(v51 + 88) = v27 - 2;
      memmove(
        *(void **)(*(_QWORD *)v42 + 96LL),
        (const void *)(*(_QWORD *)(*(_QWORD *)v42 + 96LL) + 2LL),
        *(unsigned __int16 *)(*(_QWORD *)v42 + 88LL));
      v51 = *(_QWORD *)v42;
      v27 = *(unsigned __int16 *)(*(_QWORD *)v42 + 88LL);
      if ( (unsigned __int16)v27 > 2u && *(_WORD *)(*(_QWORD *)(v51 + 96) + 2LL) == 92 )
      {
        NewFile = -1073741773;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_112;
        v35 = 658454LL;
        goto LABEL_111;
      }
    }
  }
  if ( (_WORD)v27 )
  {
    if ( *(_QWORD *)(v51 + 64) && **(_WORD **)(v51 + 96) == 92 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 658470LL);
        NewFile = -1073741811;
        goto LABEL_112;
      }
      goto LABEL_126;
    }
    if ( *(_WORD *)(*(_QWORD *)(v51 + 96) + 2 * ((unsigned __int64)(unsigned __int16)v27 >> 1) - 2) == 92
      && (unsigned __int16)v27 > 2u )
    {
      *v32 |= 8u;
      v27 = 65534LL;
      *(_WORD *)(*(_QWORD *)v42 + 88LL) -= 2;
      v53 = *(_WORD *)(*(_QWORD *)v42 + 88LL);
      if ( v53 )
      {
        if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v42 + 96LL) + 2 * ((unsigned __int64)v53 >> 1) - 2) == 92 )
        {
          NewFile = -1073741773;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_112;
          v35 = 658492LL;
          goto LABEL_111;
        }
      }
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v36 + 8) + 8LL) + 12LL) & 1) != 0 )
    *v32 &= ~0x10u;
  else
    *v32 |= 0x10u;
  StartingNode = NtfsFindStartingNode(
                   (_DWORD)v4,
                   (_DWORD)v283,
                   (unsigned int)&RemainingName,
                   (unsigned int)v275,
                   (__int64)&v260,
                   (__int64)&v237,
                   (__int64)&v256,
                   v3);
  NewFile = StartingNode;
  v235 = StartingNode;
  if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 )
  {
    v243 = 512LL;
    LODWORD(v6) = v237;
    v5 = 0;
    goto LABEL_529;
  }
  if ( !RemainingName.Length )
  {
    v243 = 512LL;
    LODWORD(v6) = v237;
    v5 = 0;
    goto LABEL_529;
  }
  v249 = StartingNode;
  *v32 |= 0x2000u;
  v243 = 512LL;
  v6 = v237;
  v55 = v280;
LABEL_208:
  while ( 2 )
  {
    while ( 2 )
    {
      if ( (*v32 & 0x80000) != 0
        || (*v32 & 0x200) != 0
        && ((v28 = *(_QWORD *)(v3 + 200), v56 = *(_QWORD *)(v3 + 112), !*(_QWORD *)(v56 + 304))
         || (unsigned int)TxfUseCurrentFileInfo(v4, *(_QWORD *)(v3 + 112), 1LL, v28)
          ? (v57 = *(_DWORD *)(v56 + 160), v267 = v57, v274 = *(_DWORD *)(v56 + 164))
          : (TxfGetTransFileInfo(v56, &v267, &v274), LOWORD(v57) = v267),
            (v57 & 0x400) != 0) )
      {
        v58 = 1;
        v245 = 1;
        if ( (*v32 & 0x80000) != 0 )
        {
          v5 = 0;
          goto LABEL_236;
        }
        CurrentFileInfo = TxfGetCurrentFileInfo((__int64)v4, *(_QWORD *)(v3 + 112), 0, 1u, *(_QWORD *)(v3 + 200));
        v5 = 0;
        NtfsLookupOpenReparseEcp(v60, v283, v3, CurrentFileInfo, 0LL);
        if ( *(_QWORD *)(v3 + 224) )
          goto LABEL_221;
        if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v3 + 220), v61) )
        {
LABEL_222:
          *v32 &= ~0x20000u;
LABEL_224:
          if ( *(_QWORD *)(v3 + 224) )
            goto LABEL_229;
          if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v3 + 220), v61) )
          {
LABEL_230:
            *v32 &= ~0x40000u;
LABEL_232:
            v62 = *v32;
            v63 = *v32 & 0x60000;
            if ( v63 )
            {
              v58 = 0;
              v245 = 0;
              if ( v63 != 393216 )
              {
                *v32 = v62 | 0x80000;
                v55 = RemainingName;
                v280 = RemainingName;
              }
            }
LABEL_236:
            if ( v58 )
            {
              if ( (*v32 & 0x10) != 0 )
              {
                v64 = *(_QWORD *)(v3 + 112);
                if ( (*(_DWORD *)(v64 + 160) & 0x10000000) != 0 )
                  NtfsAccessCheck((__int64)v4, v3, (_QWORD *)v64, 0LL, (__int64)v283, 32, 1);
                else
                  NtfsAccessCheck((__int64)v4, v3, (_QWORD *)v64, 0LL, (__int64)v283, 1179785, 1);
              }
              if ( *(_QWORD *)(v3 + 152) )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 260LL, 658778LL);
                NewFile = 260;
                v235 = 260;
                v3 = v284;
                v4 = v282;
                LODWORD(v6) = v237;
                goto LABEL_529;
              }
              v65 = *(_WORD *)(v3 + 82);
              v66 = *(_WORD *)(v3 + 80);
              v67 = v65 + v66;
              if ( v65 )
              {
                v67 += 4;
              }
              else if ( v66 )
              {
                v67 += 2;
              }
              if ( RemainingName.Length )
                v67 += 2;
              ReparsePointValue = NtfsGetReparsePointValue(
                                    (_DWORD)v4,
                                    v3,
                                    (_DWORD)v283,
                                    *(_QWORD *)(v3 + 112),
                                    RemainingName.Length + v67,
                                    0);
              NewFile = ReparsePointValue;
              v235 = ReparsePointValue;
              if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
                goto LABEL_529;
            }
            goto LABEL_254;
          }
          if ( *(_QWORD *)(v3 + 224) )
          {
LABEL_229:
            if ( (*(_DWORD *)(*(_QWORD *)(v3 + 112) + 160LL) & 0x10000000) != 0
              && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v3 + 220), v61)
              && (*(_DWORD *)(*(_QWORD *)(v3 + 224) + 20LL) & 4) != 0 )
            {
              goto LABEL_230;
            }
          }
          *v32 |= 0x40000u;
          goto LABEL_232;
        }
        if ( *(_QWORD *)(v3 + 224) )
        {
LABEL_221:
          if ( (*(_DWORD *)(*(_QWORD *)(v3 + 112) + 160LL) & 0x10000000) != 0
            && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v3 + 220), v61)
            && (*(_DWORD *)(*(_QWORD *)(v3 + 224) + 20LL) & 2) != 0 )
          {
            goto LABEL_222;
          }
        }
        *v32 |= 0x20000u;
        goto LABEL_224;
      }
LABEL_254:
      if ( (*(_DWORD *)(*(_QWORD *)(v3 + 112) + 160LL) & 0x10000000) == 0 )
      {
        NewFile = -1073741766;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 658837LL);
        v235 = -1073741766;
        v3 = v284;
        v4 = v282;
        LODWORD(v6) = v237;
        v5 = 0;
        goto LABEL_529;
      }
      Path = RemainingName;
      FsRtlDissectName(&Path, &FirstName, &RemainingName);
      if ( RemainingName.Length && *RemainingName.Buffer == 92 )
      {
        NewFile = -1073741773;
        v235 = -1073741773;
        v5 = 0;
        goto LABEL_529;
      }
      v5 = 0;
      if ( FirstName.Length > 0x1FEu )
      {
        if ( RemainingName.Length )
        {
          NewFile = -1073741766;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 658866LL);
          v235 = -1073741766;
          v3 = v284;
          v4 = v282;
          LODWORD(v6) = v237;
        }
        else
        {
          NewFile = -1073741773;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 658862LL);
          v235 = -1073741773;
          v3 = v284;
          v4 = v282;
          LODWORD(v6) = v237;
        }
        goto LABEL_529;
      }
      if ( FirstName.Length == 2 && *FirstName.Buffer == 46 )
      {
        if ( RemainingName.Length )
        {
          NewFile = -1073741766;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 658880LL);
          v235 = -1073741766;
          v3 = v284;
          v4 = v282;
          LODWORD(v6) = v237;
        }
        else
        {
          NewFile = -1073741773;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 658888LL);
          v235 = -1073741773;
          v3 = v284;
          v4 = v282;
          LODWORD(v6) = v237;
        }
        goto LABEL_529;
      }
      Scb = NtfsCreateScb((__int64)v4, *(_QWORD *)(v3 + 112), 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
      v265 = Scb;
      v70 = *(_QWORD *)(v3 + 144);
      if ( v70 && !LOWORD(Scb[40].Next) && *(_WORD *)(v70 + 640) )
        NtfsUpdateNormalizedName((__int64)v4, v70, (__int64)Scb, 0LL, 0);
      if ( v6 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v6 + 48) + 4LL) & 0x20100) == 0 && (*v32 & 0x200000) == 0 )
        {
          v71 = *(_DWORD *)(v3 + 100);
          if ( v71 )
          {
            if ( !RemainingName.Length
              && (*(_DWORD *)(v6 + 4) & 0x20) == 0
              && (*v32 & 1) == 0
              && (*(_BYTE *)(*(_QWORD *)(v6 + 216) + 65LL) & 3) != 2 )
            {
              v250 = *(_DWORD *)(v3 + 96);
              v72 = (_DWORD *)(v242 + 4968);
              PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x3066744Eu);
              v74 = PoolWithTag;
              if ( PoolWithTag )
              {
                v75 = v250;
                PoolWithTag[4] = v250;
                PoolWithTag[5] = v71;
                *((_QWORD *)PoolWithTag + 1) = v6;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
                {
                  v76 = *((unsigned int *)WPP_GLOBAL_Control + 11);
                  if ( (v76 & 2) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
                  {
                    LODWORD(PostIrpRoutine) = v71;
                    LODWORD(Timeout) = v75;
                    WPP_SF_qDdqZ(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      v76,
                      v75,
                      v72,
                      Timeout,
                      PostIrpRoutine,
                      v6,
                      v6 + 112);
                  }
                }
                v270 = v72 + 4;
                ExAcquirePushLockSharedEx(v72 + 4, 0LL);
                if ( v72[2] == 1 )
                {
                  ExReleasePushLockEx(v72 + 4, 0LL);
                  ExAcquirePushLockExclusiveEx(v72 + 4, 0LL);
                  if ( v72[2] == 1 )
                    NtfsExpandHashTable(v72);
                }
                v77 = v74[4];
                v78 = v77 & (*v72 - 1);
                if ( v78 < v72[1] )
                  v78 = v77 & (2 * *v72 - 1);
                v79 = &v72[2 * (v78 >> 10) + 6];
                v80 = 16LL * (v78 & 0x3FF);
                ExAcquirePushLockExclusiveEx(v80 + *v79 + 8LL, 0LL);
                *(_QWORD *)v74 = *(_QWORD *)(v80 + *v79);
                *(_QWORD *)(v80 + *v79) = v74;
                ExReleasePushLockEx(v80 + *v79 + 8LL, 0LL);
                ExReleasePushLockEx(v270, 0LL);
                *(_DWORD *)(v6 + 208) = v250;
                *(_DWORD *)(v6 + 4) |= 0x20u;
              }
              v5 = 0;
            }
          }
        }
      }
      if ( *(_QWORD *)(v3 + 144) )
        *v32 &= ~0x400u;
      if ( (*v32 & 0x2000) == 0 )
      {
        NtfsReleaseFcbWithPaging((__int64)v4, *(_QWORD *)(*(_QWORD *)(v3 + 144) + 168LL));
        *(_QWORD *)(v3 + 144) = 0LL;
      }
      if ( (*v32 & 0x10) != 0 )
        NtfsAccessCheck((__int64)v4, v3, *(_QWORD **)(v3 + 112), 0LL, (__int64)v283, 32, 1);
      v81 = 1;
      v248 = 1;
      v82 = 1;
      v239 = 1;
      if ( !FirstName.Length || (FirstName.Length & 1) != 0 )
      {
        v239 = 0;
LABEL_521:
        NewFile = -1073741773;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659007LL);
        v235 = -1073741773;
        v3 = v284;
        v4 = v282;
        LODWORD(v6) = v237;
        goto LABEL_529;
      }
      v83 = FirstName.Length >> 1;
      v28 = 0LL;
      v272 = 0;
      while ( (unsigned int)v28 < v83 )
      {
        v27 = (unsigned __int16)FirstName.Buffer[(unsigned int)v28];
        LOWORD(v250) = v27;
        if ( (unsigned __int16)v27 <= 0xFFu
          && (v27 & 0x80u) == 0LL
          && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)v27) & 4) == 0
          || (_WORD)v27 == 58
          || (_WORD)v27 == 92 )
        {
          v82 = 0;
          v239 = 0;
          break;
        }
        if ( (_WORD)v27 != 46 )
          v81 = 0;
        v248 = v81;
        v28 = (unsigned int)(v28 + 1);
        v272 = v28;
      }
      if ( v81 && v83 - 1 <= 1 )
      {
        v82 = 0;
        v239 = 0;
      }
      if ( !v82 )
        goto LABEL_521;
      if ( !ListEntry )
      {
        ++dword_1C0088E14;
        v84 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
        if ( !v84 )
        {
          ++dword_1C0088E18;
          v84 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0088E30)(
                                (unsigned int)dword_1C0088E24,
                                (unsigned int)dword_1C0088E2C,
                                (unsigned int)dword_1C0088E28);
        }
        ListEntry = v84;
        memset(v84, 0, 0x170uLL);
        v84[6].Next = v84 + 7;
        *((_WORD *)&v84[20].Next + 4) = 3;
      }
      v32 = (int *)(v3 + 172);
      v85 = *(_DWORD *)(v3 + 172) & 0x20;
      LOBYTE(v250) = v85 != 0;
      v86 = FirstName.Length + 66;
      LODWORD(v270) = v86;
      if ( v86 > (unsigned __int16)v261 )
      {
        if ( v86 > 0xFFFF )
        {
LABEL_341:
          *v32 &= ~0x4000u;
          goto LABEL_342;
        }
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
          P = 0LL;
        }
        v87 = 2 * v86;
        v88 = 0xFFFF;
        if ( v87 < 0xFFFF )
          v88 = v87;
        v261 = v88;
        LODWORD(v270) = v88;
        P = ExAllocatePoolWithTag((POOL_TYPE)17, v88, 0x4146744Eu);
        v251 = v88;
      }
      v89 = P;
      *(_QWORD *)P = *(_QWORD *)(*((_QWORD *)&v265[10].Next + 1) + 8LL);
      v89[32] = (unsigned __int8)(FirstName.Length >> 1);
      v90 = v89 + 33;
      memmove(v89 + 33, FirstName.Buffer, FirstName.Length);
      IndexEntry = NtfsFindIndexEntry(
                     (__int64)v4,
                     (__int64)v265,
                     (int)v89,
                     v250,
                     (__int64)CompletionRoutine,
                     &Bcb,
                     &v263,
                     ListEntry);
      if ( v85 && v90 != FirstName.Buffer )
        memmove(v90, FirstName.Buffer, FirstName.Length);
      if ( !IndexEntry )
        goto LABEL_341;
      *v32 |= 0x4000u;
LABEL_342:
      if ( v4[5] )
      {
        NtfsCheckpointCurrentTransaction(v4);
        if ( *((_QWORD *)v4 + 4) )
          NtfsReleaseSharedResources((__int64)v4);
      }
      *v32 &= ~0x100000u;
      v92 = (__int64)v265;
      v5 = 0;
      if ( !v265[32].Next )
        goto LABEL_361;
      v93 = TxfCheckPathComponent(
              v4,
              v3,
              v265,
              &FirstName,
              *v32 & 0x4000,
              RemainingName.Length == 0,
              v236,
              *(_BYTE *)(*(_QWORD *)(v3 + 192) + 2LL) & 4,
              *v32 & 0x400000,
              *v32 & 0x20,
              &v254,
              v241,
              &v240);
      NewFile = v93;
      v235 = v93;
      if ( v240 )
        *v32 |= 0x200000u;
      if ( v93 )
      {
        if ( v93 != -1 )
          goto LABEL_529;
        if ( v241[0] )
          *v32 |= 0x400000u;
        *v32 |= 0x4000u;
        HIDWORD(CompletionRoutine[0]) = 0;
        NtfsRemoveFromFileRecordCache((__int64)v4, *(_DWORD *)(*(_QWORD *)(v92 + 168) + 8LL));
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v94 = 0LL;
        v263 = 0LL;
        NtfsReleaseFcbWithPaging((__int64)v4, *(_QWORD *)(v3 + 112));
        *(_QWORD *)(v3 + 112) = 0LL;
        v92 = 0LL;
        v265 = 0LL;
        *v32 &= ~0x400u;
        v95 = *v32 | 0x100000;
        *v32 = v95;
        Length = RemainingName.Length;
        if ( !RemainingName.Length )
        {
          *v32 = v95 | 0x40;
          v97 = NtfsOpenFcbById((int)v4, (__int64)v275, 0, v3);
          NewFile = v97;
          v235 = v97;
          if ( v97 != 259 && v97 != 871 )
          {
            v98 = *(_QWORD *)(v3 + 128);
            if ( v98 )
            {
              _InterlockedOr((volatile signed __int32 *)(v98 + 8), 8u);
              v3 = v284;
              v4 = v282;
              NewFile = v235;
              LODWORD(v6) = v237;
            }
          }
          goto LABEL_529;
        }
      }
      else
      {
LABEL_361:
        Length = RemainingName.Length;
        v94 = v263;
      }
      v99 = *v32;
      if ( (*v32 & 0x4000) != 0 )
      {
        if ( (v99 & 0xA0000) == 0x80000 )
        {
          RemainingName = v55;
          continue;
        }
        if ( (v99 & 0x100000) == 0 && (v99 & 0x20) != 0 )
        {
          v100 = FirstName.Length;
          v101 = (const void *)(v94 + 82);
          Buffer = FirstName.Buffer;
LABEL_394:
          memmove(Buffer, v101, v100);
        }
      }
      else
      {
        if ( (v99 & 0xC0000) == 0x80000 )
        {
          RemainingName = v55;
          continue;
        }
        if ( Length || (*(_BYTE *)(*(_QWORD *)(v3 + 192) + 2LL) & 4) != 0 )
        {
          NewFile = -1073741766;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 659373LL);
          v235 = -1073741766;
          v3 = v284;
          v4 = v282;
          LODWORD(v6) = v237;
          goto LABEL_529;
        }
        v28 = *(_QWORD *)(v3 + 200);
        v103 = *(_QWORD *)(v3 + 112);
        if ( !*(_QWORD *)(v103 + 304) || (unsigned int)TxfUseCurrentFileInfo(v4, *(_QWORD *)(v3 + 112), 1LL, v28) )
        {
          v104 = *(_DWORD *)(v103 + 160);
          v268 = v104;
          v273[0] = *(_DWORD *)(v103 + 164);
        }
        else
        {
          TxfGetTransFileInfo(v103, &v268, v273);
          LOWORD(v104) = v268;
        }
        if ( (v104 & 0x400) != 0 )
        {
          v105 = TxfGetCurrentFileInfo((__int64)v4, *(_QWORD *)(v3 + 112), 0, 1u, *(_QWORD *)(v3 + 200));
          if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(v105, v106) )
          {
            NewFile = -1073741183;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226113LL, 659395LL);
            v235 = -1073741183;
            v3 = v284;
            v4 = v282;
            LODWORD(v6) = v237;
            goto LABEL_529;
          }
        }
        if ( v236 == 1 || v236 == 4 )
        {
          NewFile = -1073741772;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 659400LL);
          v235 = -1073741772;
          v3 = v284;
          v4 = v282;
          LODWORD(v6) = v237;
          goto LABEL_529;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v3 + 192) + 16LL) & 1) != 0 && v236 == 5 )
        {
          NewFile = -1073741773;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 659408LL);
          v235 = -1073741773;
          v3 = v284;
          v4 = v282;
          LODWORD(v6) = v237;
          goto LABEL_529;
        }
        if ( (*(_DWORD *)(v242 + 4) & 0x2000000) != 0 )
        {
          NewFile = -1073741662;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 659413LL);
          v235 = -1073741662;
          v3 = v284;
          v4 = v282;
          LODWORD(v6) = v237;
          goto LABEL_529;
        }
        if ( (*v32 & 0x20) != 0 )
        {
          v107 = v266;
          memmove(FirstName.Buffer, (const void *)(*((_QWORD *)v266 + 1) + *v266 - FirstName.Length), FirstName.Length);
          v100 = FirstName.Length;
          v101 = (const void *)(*((_QWORD *)v107 + 1) + *v107 - FirstName.Length);
          Buffer = (PWCH)((char *)P + 66);
          goto LABEL_394;
        }
      }
      break;
    }
    *v32 &= ~0x80000u;
    v108 = *v32;
    if ( RemainingName.Length )
    {
      if ( (v108 & 0x100000) != 0 )
      {
LABEL_455:
        v127 = ListEntry;
        if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
        {
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v4 + 8) + 624LL));
          *((_WORD *)&v127[20].Next + 5) &= ~1u;
        }
        v128 = ListEntry;
        if ( ListEntry[22].Next )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(*((_QWORD *)v4 + 8) + 624LL), 1u);
          _InterlockedDecrement((volatile signed __int32 *)&v128[22].Next[1].Next + 3);
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v4 + 8) + 624LL));
          Next = v128[22].Next;
          if ( LOWORD(Next->Next) == 1794 )
            v130 = (struct _ERESOURCE *)&Next[6].Next[4];
          else
            v130 = (struct _ERESOURCE *)*((_QWORD *)&Next->Next + 1);
          ExReleaseResourceLite(v130);
          v128[22].Next = 0LL;
          v3 = v284;
          v4 = v282;
          v261 = v251;
        }
        for ( i = 0; ; ++i )
        {
          v273[2] = i;
          if ( i >= *((unsigned __int16 *)&v127[20].Next + 4) )
            break;
          v132 = (unsigned __int64)i << 6;
          v133 = *(_SLIST_ENTRY **)((char *)&v127[6].Next->Next + v132);
          if ( v133 )
          {
            CcUnpinData(v133);
            *(_SLIST_ENTRY **)((char *)&v127[6].Next->Next + v132) = 0LL;
          }
        }
        v134 = v127[1].Next;
        if ( v134 )
        {
          CcUnpinData(v134);
          v127[1].Next = 0LL;
        }
        v135 = (void *)*((_QWORD *)&v127[2].Next + 1);
        if ( v135 )
        {
          CcUnpinData(v135);
          *((_QWORD *)&v127[2].Next + 1) = 0LL;
        }
        v136 = (void *)*((_QWORD *)&v127[4].Next + 1);
        if ( v136 )
        {
          CcUnpinData(v136);
          *((_QWORD *)&v127[4].Next + 1) = 0LL;
        }
        memset(v127, 0, 0x58uLL);
        *(_QWORD *)(v3 + 144) = v265;
        v137 = NtfsOpenSubdirectory((int)v4, v246, v3, (__int64)&v256);
        v6 = v137;
        v237 = v137;
        v32 = (int *)(v3 + 172);
        *(_DWORD *)(v3 + 172) |= 0x200u;
        if ( (v137
           && ((*(_DWORD *)(v137 + 4) & 1) != 0
            || (*(_BYTE *)(*(_QWORD *)(v137 + 216) + 65LL) & 3) != 0
            && (*(_DWORD *)(*(_QWORD *)(v137 + 48) + 4LL) & 0x20) != 0)
           || !*(_WORD *)(*(_QWORD *)(v3 + 112) + 172LL))
          && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v4, v3, *(_QWORD *)(v3 + 112)) )
        {
          NewFile = -1073741738;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 659541LL);
          v235 = -1073741738;
          v3 = v284;
          v4 = v282;
          LODWORD(v6) = v237;
          goto LABEL_529;
        }
        if ( !v6 )
        {
          *v32 |= 0x2000u;
          continue;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v6 + 48) + 4LL) & 0x20100) != 0 )
          goto LABEL_510;
        v138 = *v32;
        if ( (*v32 & 0x200000) != 0 )
          goto LABEL_510;
        FsRtlAcquireHeaderMutex(*(_QWORD *)(v6 + 24) + 104LL, *(_QWORD *)(v6 + 24) + 144LL);
        v139 = *(_DWORD *)(v6 + 4);
        if ( (v138 & 0x20) == 0 )
        {
          if ( (v139 & 4) == 0 )
          {
            if ( !(unsigned __int8)NtfsInsertNameLink(*(_QWORD *)(v6 + 24) + 624LL, v6 + 112) )
              KeBugCheckEx(0x24u, 0xB9001B0077uLL, 0LL, 0LL, 0LL);
            *(_DWORD *)(v6 + 4) |= 4u;
          }
          goto LABEL_509;
        }
        if ( (v139 & 8) != 0 )
          goto LABEL_509;
        v140 = *(_QWORD *)(v6 + 24);
        v141 = (PRTL_SPLAY_LINKS)(v6 + 88);
        *(_QWORD *)(v6 + 88) = v6 + 88;
        *(_QWORD *)(v6 + 96) = 0LL;
        *(_QWORD *)(v6 + 104) = 0LL;
        v142 = *(_QWORD *)(v140 + 632);
        if ( !v142 )
          goto LABEL_503;
        for ( j = (__int16 *)(v142 - 16); ; j = (__int16 *)(v151 - 16) )
        {
          v262 = -1;
          v144 = (_WORD *)*((_QWORD *)j + 1);
          v145 = *(_WORD **)(v6 + 80);
          v146 = *v144 <= *v145;
          if ( *v144 != *v145 )
            goto LABEL_497;
          v147 = *(_WORD *)(v6 + 72);
          if ( (unsigned __int16)*j < v147 )
            v147 = *j;
          v148 = v147;
          v149 = RtlCompareMemory(v144, v145, v147);
          if ( v149 < v148 )
            break;
          v150 = *(_WORD *)(v6 + 72);
          if ( (unsigned __int16)*j > v150 )
            goto LABEL_498;
          if ( *j == v150 )
            goto LABEL_509;
LABEL_500:
          v151 = *((_QWORD *)j + 4);
          if ( !v151 )
          {
            v152 = (_RTL_SPLAY_LINKS *)(v6 + 88);
            v153 = (_RTL_SPLAY_LINKS *)(j + 8);
            *((_QWORD *)j + 4) = v6 + 88;
LABEL_502:
            v152->Parent = v153;
            v141 = RtlSplay(v152);
LABEL_503:
            *(_QWORD *)(v140 + 632) = v141;
            *(_DWORD *)(v6 + 4) |= 8u;
LABEL_509:
            FsRtlReleaseHeaderMutex(*(_QWORD *)(v6 + 24) + 104LL, *(_QWORD *)(v6 + 24) + 144LL);
LABEL_510:
            *(_OWORD *)(v6 + 176) = *(_OWORD *)CompletionRoutine;
            *(_QWORD *)(v6 + 192) = v278;
            if ( (*(_BYTE *)(*(_QWORD *)(v6 + 216) + 65LL) & 3) == 2 )
              *(_DWORD *)(v3 + 172) |= 1u;
            v32 = (int *)(v3 + 172);
            *(_DWORD *)(v3 + 172) &= ~0x2000u;
            goto LABEL_208;
          }
LABEL_504:
          ;
        }
        v146 = *(_WORD *)(2 * ((unsigned __int64)v149 >> 1) + *((_QWORD *)j + 1)) <= *(_WORD *)(2
                                                                                              * ((unsigned __int64)v149 >> 1)
                                                                                              + *(_QWORD *)(v6 + 80));
LABEL_497:
        if ( !v146 )
        {
LABEL_498:
          v262 = 1;
          v151 = *((_QWORD *)j + 3);
          if ( !v151 )
          {
            v152 = (_RTL_SPLAY_LINKS *)(v6 + 88);
            v153 = (_RTL_SPLAY_LINKS *)(j + 8);
            *((_QWORD *)j + 3) = v6 + 88;
            goto LABEL_502;
          }
          goto LABEL_504;
        }
        goto LABEL_500;
      }
      v123 = *(_DWORD *)(*(_QWORD *)(v92 + 168) + 8LL);
      if ( v4[64] != 1 )
      {
        if ( v4[64] != 2 )
        {
          if ( v4[64] != 3 )
          {
            if ( v4[64] != 4 )
              goto LABEL_452;
            v124 = (char *)(v4 + 78);
            if ( *(_DWORD *)(*((_QWORD *)v4 + 39) + 44LL) == v123 )
              goto LABEL_447;
          }
          v124 = (char *)(v4 + 74);
          if ( *(_DWORD *)(*((_QWORD *)v4 + 37) + 44LL) == v123 )
            goto LABEL_447;
        }
        v124 = (char *)(v4 + 70);
        if ( *(_DWORD *)(*((_QWORD *)v4 + 35) + 44LL) == v123 )
          goto LABEL_447;
      }
      v124 = (char *)(v4 + 66);
      if ( *(_DWORD *)(*((_QWORD *)v4 + 33) + 44LL) == v123 )
      {
LABEL_447:
        if ( v124 )
        {
          v125 = (void *)*((_QWORD *)v124 + 1);
          if ( v125 )
          {
            CcUnpinData(v125);
            *((_QWORD *)v124 + 1) = 0LL;
          }
          v126 = &v4[4 * --v4[64] + 66];
          if ( v126 != (unsigned int *)v124 )
            *(_OWORD *)v124 = *(_OWORD *)v126;
        }
      }
LABEL_452:
      v254 = *(_QWORD *)v263;
      v246 = *(_BYTE *)(v263 + 81);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v263 = 0LL;
      goto LABEL_455;
    }
    break;
  }
  if ( (v108 & 0x4000) != 0 )
  {
    v109 = ListEntry;
    if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v4 + 8) + 624LL));
      *((_WORD *)&v109[20].Next + 5) &= ~1u;
    }
    v110 = ListEntry;
    if ( ListEntry[22].Next )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*((_QWORD *)v4 + 8) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)&v110[22].Next[1].Next + 3);
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v4 + 8) + 624LL));
      v111 = v110[22].Next;
      if ( LOWORD(v111->Next) == 1794 )
        v112 = (struct _ERESOURCE *)&v111[6].Next[4];
      else
        v112 = (struct _ERESOURCE *)*((_QWORD *)&v111->Next + 1);
      ExReleaseResourceLite(v112);
      v110[22].Next = 0LL;
      v3 = v284;
      v4 = v282;
      LODWORD(v6) = v237;
    }
    for ( k = 0; ; ++k )
    {
      v273[1] = k;
      if ( k >= *((unsigned __int16 *)&v109[20].Next + 4) )
        break;
      v114 = (unsigned __int64)k << 6;
      v115 = *(_SLIST_ENTRY **)((char *)&v109[6].Next->Next + v114);
      if ( v115 )
      {
        CcUnpinData(v115);
        *(_SLIST_ENTRY **)((char *)&v109[6].Next->Next + v114) = 0LL;
      }
    }
    v116 = v109[6].Next;
    if ( v116 != &v109[7] )
      ExFreePoolWithTag(v116, 0);
    v117 = v109[1].Next;
    if ( v117 )
    {
      CcUnpinData(v117);
      v109[1].Next = 0LL;
    }
    v118 = (void *)*((_QWORD *)&v109[2].Next + 1);
    if ( v118 )
    {
      CcUnpinData(v118);
      *((_QWORD *)&v109[2].Next + 1) = 0LL;
    }
    v119 = (void *)*((_QWORD *)&v109[4].Next + 1);
    if ( v119 )
    {
      CcUnpinData(v119);
      *((_QWORD *)&v109[4].Next + 1) = 0LL;
    }
    ++dword_1C0088E1C;
    if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < (unsigned __int16)word_1C0088E10 )
    {
      ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, ListEntry);
    }
    else
    {
      ++dword_1C0088E20;
      ((void (__fastcall *)(PSLIST_ENTRY))qword_1C0088E38)(ListEntry);
    }
    ListEntry = 0LL;
    *(_QWORD *)(v3 + 144) = v265;
    if ( *(_QWORD *)(v3 + 152) )
    {
      v120 = v285;
      if ( *(_DWORD *)(v3 + 168) == 68 )
        v120 = 0;
      LOBYTE(v285) = v120;
    }
    v121 = v260;
    NewFile = NtfsOpenFile(
                (int)v4,
                (__int64)&Bcb,
                (__int64)&FirstName,
                (int)v275,
                v260,
                (__int64)CompletionRoutine,
                v3,
                (__int64)&v256,
                (__int64)&v285);
    v235 = NewFile;
    if ( NewFile == -1073741792 )
    {
      v235 = NtfsFillStatInfoFromMftRecord((int)v4, v263);
      if ( v235 < 0 )
      {
        LOBYTE(v285) = 1;
        NewFile = NtfsOpenFile(
                    (int)v4,
                    (__int64)&Bcb,
                    (__int64)&FirstName,
                    (int)v275,
                    v121,
                    (__int64)CompletionRoutine,
                    v3,
                    (__int64)&v256,
                    (__int64)&v285);
        v235 = NewFile;
      }
      else
      {
        v238 = 1;
        NewFile = v235;
        if ( (_BYTE)NtfsStatusDebugFlags && v235 )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v235, 659721LL);
        *((_DWORD *)v283 + 12) = v235;
        *((_QWORD *)v283 + 7) = 72LL;
        **(_DWORD **)(v3 + 160) = 72;
        v3 = v284;
        v4 = v282;
        LODWORD(v6) = v237;
      }
    }
  }
  else
  {
    *(_QWORD *)(v3 + 144) = v92;
    if ( *(_QWORD *)(v3 + 152) )
    {
      NewFile = -1073741772;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 659621LL);
      v235 = -1073741772;
      v3 = v284;
      v4 = v282;
      LODWORD(v6) = v237;
    }
    else
    {
      NewFile = NtfsCreateNewFile(
                  (int)v4,
                  v257,
                  (__int64)&FirstName,
                  (__int64)v275,
                  v260,
                  (__int64)&ListEntry,
                  v3,
                  (__int64)&v256);
      v235 = NewFile;
    }
    *v32 |= 2u;
  }
  v122 = v242;
  v154 = NewFile == 0;
  if ( NewFile >= 0 )
  {
    if ( *(_QWORD *)(v3 + 200) && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryTxf(v122);
    goto LABEL_529;
  }
LABEL_530:
  if ( v154 )
  {
    if ( v249 <= 0 || (NewFile = 0, v249 == 264) )
      NewFile = v249;
    v235 = NewFile;
  }
  if ( NewFile == 259 || NewFile == 871 )
  {
    v4 = 0LL;
    v282 = 0LL;
    v283 = 0LL;
    v3 = 0LL;
    v284 = 0LL;
  }
  else
  {
LABEL_537:
    *(_DWORD *)(v3 + 172) |= 0x100u;
    v155 = *((_QWORD *)v4 + 13);
    v156 = *(unsigned int *)(v155 + 16);
    if ( (int)v156 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v282, v156, 659806LL);
      NtfsRaiseStatusInternal((__int64)v282, *(_DWORD *)(*((_QWORD *)v4 + 13) + 16LL), 0, 0, 659806LL);
    }
    if ( NewFile < 0 && *(_DWORD *)(v155 + 20) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v282, (unsigned int)v235, 659806LL);
      NtfsRaiseStatusInternal((__int64)v282, v235, 0, 0, 659806LL);
    }
    v157 = *((_QWORD *)v4 + 8);
    if ( (v4[3] & 0x80000) == 0 )
    {
      if ( *((_QWORD *)v4 + 27) )
        NtfsWriteUsnJournalChanges(v4);
      NtfsCommitCurrentTransaction(v4);
      while ( 1 )
      {
        v159 = (unsigned int *)*((_QWORD *)v4 + 16);
        if ( v159 == v4 + 32 )
          break;
        v160 = v159 - 4;
        NtfsAcquireExclusiveScbEx(v4, *((_QWORD *)v160 + 4), 1);
        v161 = *(_QWORD *)v160;
        v162 = (unsigned int **)*((_QWORD *)v160 + 1);
        if ( *(unsigned int **)(*(_QWORD *)v160 + 8LL) != v160 || *v162 != v160 )
          __fastfail(3u);
        *v162 = (unsigned int *)v161;
        *(_QWORD *)(v161 + 8) = v162;
        v163 = *((_QWORD *)v160 + 4);
        v164 = *(_DWORD *)(v163 + 604);
        if ( *(_DWORD *)(v163 + 600) > v164 )
          *(_DWORD *)(v163 + 600) = v164;
        *(_DWORD *)(*((_QWORD *)v160 + 4) + 604LL) = -1;
        NtfsReleaseFcb((__int64)v4, *(_QWORD *)(*((_QWORD *)v160 + 4) + 168LL));
        v165 = *((_QWORD *)v160 + 2);
        v166 = (unsigned int **)*((_QWORD *)v160 + 3);
        if ( *(unsigned int **)(v165 + 8) != v160 + 4 || *v166 != v160 + 4 )
          __fastfail(3u);
        *v166 = (unsigned int *)v165;
        *(_QWORD *)(v165 + 8) = v166;
        if ( v160[10] == 32 )
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v160);
        else
          ExFreePoolWithTag(v160, 0);
      }
      *((_QWORD *)v4 + 18) = 0LL;
      if ( !*(_DWORD *)(v157 + 4848) )
      {
        v167 = v4[1];
        if ( (v167 & 0x2000) != 0 )
        {
          v4[1] = v167 & 0xFFFFDFFF;
          NtfsReleaseFcb((__int64)v4, *(_QWORD *)(*(_QWORD *)(v157 + 40) + 168LL));
        }
      }
      v4[1] &= ~0x2000u;
      for ( m = NtfsFindRollbackStructByType((_QWORD *)v4 + 30, v158, 0LL);
            m;
            m = NtfsFindRollbackStructByType((_QWORD *)v4 + 30, 0x7FFFFFFFFFFFFFFFLL, (__int64)m) )
      {
        v169 = m[10];
        if ( v169 )
        {
          m[3] = *(_QWORD *)(v169 + 24);
          v170 = *(_QWORD *)(v169 + 176);
          if ( v169 == *(_QWORD *)(v170 + 48) || v169 == *(_QWORD *)(v170 + 200) )
          {
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v169 + 608), 0LL);
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v169 + 640), 0LL);
          }
          m[4] = *(_QWORD *)(v169 + 32);
          m[5] = *(_QWORD *)(v169 + 40);
          m[6] = *(_QWORD *)(v169 + 448);
          m[7] = *(_QWORD *)(v169 + 456);
          if ( (*(_DWORD *)(*(_QWORD *)(v169 + 168) + 4LL) & 4) != 0 )
          {
            m[8] = 0x7FFFFFFFFFFFFFFFLL;
            m[9] = 0LL;
          }
          *((_DWORD *)m + 22) = *(_DWORD *)(v169 + 184) & 0x208;
        }
      }
    }
    v5 = 0;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  v171 = ListEntry;
  if ( ListEntry )
  {
    if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v4 + 8) + 624LL));
      *((_WORD *)&v171[20].Next + 5) &= ~1u;
    }
    v172 = ListEntry;
    if ( ListEntry[22].Next )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*((_QWORD *)v4 + 8) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)&v172[22].Next[1].Next + 3);
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v4 + 8) + 624LL));
      v173 = v172[22].Next;
      if ( LOWORD(v173->Next) == 1794 )
        v174 = (struct _ERESOURCE *)&v173[6].Next[4];
      else
        v174 = (struct _ERESOURCE *)*((_QWORD *)&v173->Next + 1);
      ExReleaseResourceLite(v174);
      v172[22].Next = 0LL;
      v3 = v284;
      v4 = v282;
      NewFile = v235;
      LODWORD(v6) = v237;
    }
    v175 = ListEntry;
    if ( *((_WORD *)&ListEntry[20].Next + 4) )
    {
      do
      {
        v176 = (unsigned __int64)v5 << 6;
        v177 = *(_SLIST_ENTRY **)((char *)&v175[6].Next->Next + v176);
        if ( v177 )
        {
          CcUnpinData(v177);
          *(_SLIST_ENTRY **)((char *)&v175[6].Next->Next + v176) = 0LL;
        }
        ++v5;
      }
      while ( v5 < *((unsigned __int16 *)&v175[20].Next + 4) );
    }
    v178 = ListEntry[6].Next;
    if ( v178 != &ListEntry[7] )
      ExFreePoolWithTag(v178, 0);
    v179 = ListEntry;
    v180 = ListEntry[1].Next;
    if ( v180 )
    {
      CcUnpinData(v180);
      v179[1].Next = 0LL;
    }
    v181 = ListEntry;
    v182 = (void *)*((_QWORD *)&ListEntry[2].Next + 1);
    if ( v182 )
    {
      CcUnpinData(v182);
      *((_QWORD *)&v181[2].Next + 1) = 0LL;
    }
    v183 = ListEntry;
    v184 = (void *)*((_QWORD *)&ListEntry[4].Next + 1);
    if ( v184 )
    {
      CcUnpinData(v184);
      *((_QWORD *)&v183[4].Next + 1) = 0LL;
    }
    ++dword_1C0088E1C;
    if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < (unsigned __int16)word_1C0088E10 )
    {
      ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, ListEntry);
    }
    else
    {
      ++dword_1C0088E20;
      ((void (__fastcall *)(PSLIST_ENTRY))qword_1C0088E38)(ListEntry);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NewFile == 259 )
    return (unsigned int)NewFile;
  if ( NewFile != 871 )
  {
    v185 = (_DWORD *)(v3 + 172);
    if ( (*(_DWORD *)(v3 + 172) & 0x400) != 0 )
    {
      v186 = *(_QWORD *)(v3 + 144);
      if ( !v186 || (v187 = *(_QWORD *)(v186 + 168), v187 == *(_QWORD *)(v3 + 112)) )
      {
        v188 = *(_QWORD *)(v3 + 112);
        if ( v188 )
        {
          NtfsReleaseFcbWithPaging((__int64)v4, v188);
          *(_QWORD *)(v3 + 112) = 0LL;
        }
      }
      else
      {
        NtfsReleaseFcbWithPaging((__int64)v4, v187);
      }
    }
    if ( NewFile < 0 || NewFile == 260 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v3 + 192) + 16LL) & 0x10000) != 0 && NewFile != -1073739511 )
      {
        v208 = *(_QWORD *)(v3 + 120);
        if ( v208 )
        {
          if ( (v209 = *(_DWORD *)(v208 + 240), v209 == 128) && *(_WORD *)v208 == 1797
            || v209 == 160
            && *(_WORD *)(v208 + 248) == 8
            && **(_QWORD **)(v208 + 256) == *(_QWORD *)L"$I30"
            && (unsigned __int16)(*(_WORD *)v208 - 1795) <= 1u )
          {
            FsRtlCheckOplockEx((POPLOCK)(v208 + 88), *((PIRP *)v4 + 9), 4u, 0LL, 0LL, 0LL);
          }
        }
      }
      if ( (*v185 & 0x100) != 0 )
      {
        v28 = *(_QWORD *)(v3 + 120);
        if ( v28 )
        {
          if ( *(_QWORD *)(v3 + 128) )
            NtfsBackoutFailedOpensPriv(
              (_DWORD)v4,
              *(_QWORD *)(*(_QWORD *)(v3 + 192) + 48LL),
              *(_QWORD *)(v3 + 112),
              v28,
              v3 + 128);
        }
      }
      v210 = *(_QWORD *)(v3 + 112);
      if ( v210 )
      {
        v211 = *(_DWORD *)(v210 + 8);
        if ( v211 == 6 || !v211 )
        {
          NtfsReleaseFcb((__int64)v4, v210);
        }
        else
        {
          if ( *(_QWORD *)(v3 + 120) )
            v210 = *(_QWORD *)(v3 + 120);
          NtfsTeardownStructures((__int64)v4, v210, v256, v4[5] != 0, &v247);
        }
      }
      if ( NewFile == -1073741432 || NewFile == -1073741608 || NewFile == 260 )
      {
        v212 = (const void *)*((_QWORD *)v266 + 1);
        v192 = v252;
        v213 = *(void **)(v252 + 8);
        if ( v212 != v213 && v212 && *v266 )
          memmove(v213, v212, v266[1]);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 192) + 8LL) + 8LL) + 16LL) = *(_DWORD *)(v3 + 56);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 192) + 8LL) + 8LL) + 20LL) = *(_DWORD *)(v3 + 60);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 192) + 8LL) + 16LL) = *(_DWORD *)(v3 + 64);
      }
      else
      {
        v192 = v252;
      }
      v214 = *(void **)(v257 + 8);
      if ( v214 && *(void **)(v192 + 8) != v214 )
      {
        ExFreePoolWithTag(v214, 0);
        *(_QWORD *)(v257 + 8) = 0LL;
      }
      *(_OWORD *)(*(_QWORD *)(v3 + 48) + 88LL) = *(_OWORD *)v192;
      v4[1] &= ~1u;
    }
    else
    {
      if ( !v238 )
      {
        v189 = *(_QWORD *)(v3 + 120);
        if ( *(_WORD *)(v189 + 248) && *(_DWORD *)(v189 + 240) == 128 )
        {
          v190 = NtfsTelemetryGuard(0x200u);
          v191 = v242;
          if ( v190 )
            NtfsTelemetryNamedStreams(v242, *(_QWORD *)(*(_QWORD *)(v3 + 120) + 32LL));
        }
        else
        {
          v191 = v242;
        }
        if ( dword_1C0083090 > 5u )
        {
          IoGetStackLimits(&LowLimit, &HighLimit);
          if ( (unsigned __int64)&HighLimit - LowLimit >= 0x200 )
          {
            NtfsTelemetryCreateFile(v191, v3, v236);
          }
          else
          {
            _InterlockedIncrement(&dword_1C0084604);
            v3 = v284;
            v4 = v282;
            NewFile = v235;
            LODWORD(v6) = v237;
          }
        }
        else
        {
          _InterlockedIncrement(&TelemetryGlobalData);
          v3 = v284;
          v4 = v282;
          NewFile = v235;
          LODWORD(v6) = v237;
        }
      }
      v192 = v252;
      v193 = *(_QWORD *)(v252 + 8);
      if ( v193 && v193 != *(_QWORD *)(v257 + 8) && v193 != *(_QWORD *)(*(_QWORD *)(v3 + 48) + 96LL) )
        ExFreePoolWithTag((PVOID)v193, 0);
      v28 = *(_QWORD *)(v3 + 152);
      if ( v28 )
      {
        if ( !v238 )
        {
          NewFile = 0;
          v271 = **(_DWORD **)(v3 + 160);
          v206 = *(_DWORD *)(v3 + 168);
          if ( v206 == 34 )
          {
            NtfsFillNetworkOpenInfo((__int64)v4, v3, 0LL, (_QWORD *)v28, *(_QWORD *)(v3 + 120), 0LL);
            *((_QWORD *)v283 + 7) = 56LL;
            **(_DWORD **)(v3 + 160) = 56;
          }
          else if ( v206 == 68 )
          {
            NtfsQueryStatInfo(
              (_DWORD)v4,
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 192) + 8LL) + 8LL) + 32,
              0,
              *(_QWORD *)(v3 + 120),
              v28,
              (__int64)&v271,
              0LL);
            *((_QWORD *)v283 + 7) = 72LL;
            **(_DWORD **)(v3 + 160) = 72;
          }
          else
          {
            NewFile = -1073741811;
          }
          v235 = NewFile;
          v207 = *(_QWORD *)(v3 + 120);
          if ( !*(_DWORD *)(v207 + 192)
            && !*(_DWORD *)(*(_QWORD *)(v207 + 168) + 252LL)
            && !NtfsAddScbToFspClose((__int64)v4, v207, 1, 1) )
          {
            NtfsTeardownStructures((__int64)v4, *(_QWORD *)(v3 + 112), v256, v4[5] != 0, 0LL);
          }
          if ( (_BYTE)NtfsStatusDebugFlags && NewFile )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)NewFile, 660249LL);
          *((_DWORD *)v283 + 12) = NewFile;
          v3 = v284;
          v4 = v282;
          LODWORD(v6) = v237;
        }
      }
      else
      {
        v194 = v3 + 128;
        v6 = *(_QWORD *)(*(_QWORD *)(v3 + 128) + 72LL);
        v237 = v6;
        v195 = (__int64 *)(v3 + 192);
        if ( (*(_BYTE *)(*(_QWORD *)(v3 + 192) + 2LL) & 2) != 0 )
        {
          LOBYTE(v27) = 1;
          NtfsDeleteInternalAttributeStream(v4, *(_QWORD *)(v3 + 120), v27, 0LL);
        }
        v258 = v4 + 1;
        if ( (v4[1] & 1) != 0 )
        {
          v193 = *(unsigned int *)(*(_QWORD *)v194 + 4LL);
          if ( (v193 & 2) != 0 )
          {
            if ( v6 )
            {
              v193 = 0xFFFFLL;
              --*(_WORD *)(*(_QWORD *)(v3 + 112) + 172LL);
              *(_DWORD *)(v6 + 4) |= 1u;
              if ( (*(_BYTE *)(*(_QWORD *)(v6 + 216) + 65LL) & 3) != 0 )
                *(_DWORD *)(*(_QWORD *)(v6 + 48) + 4LL) |= 0x20u;
            }
          }
          else
          {
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v3 + 120) + 184LL), 2u);
            v3 = v284;
            v4 = v282;
            NewFile = v235;
            LODWORD(v6) = v237;
          }
        }
        if ( (*v185 & 0x20) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v194 + 4LL), 1u);
          v3 = v284;
          v4 = v282;
          NewFile = v235;
          LODWORD(v6) = v237;
        }
        if ( (*v185 & 0x10) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v194 + 4LL), 0x80u);
          v3 = v284;
          v4 = v282;
          NewFile = v235;
          LODWORD(v6) = v237;
        }
        NtfsSetCcbAccessFlags(v193, (__int64)v283, v3);
        v196 = *v195;
        v197 = v242;
        if ( (*(_DWORD *)(v196 + 16) & 0x1000) != 0 && (*(_BYTE *)(*(_QWORD *)v194 + 4LL) & 0xA) != 0xA )
        {
          v198 = *(_QWORD *)(v3 + 112);
          if ( v198 != *(_QWORD *)(*(_QWORD *)(v242 + 136) + 168LL)
            && v198 != *(_QWORD *)(*(_QWORD *)(v242 + 152) + 168LL)
            && v198 != *(_QWORD *)(*(_QWORD *)(v242 + 160) + 168LL) )
          {
            *v185 |= 4u;
            if ( (*v258 & 1) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v194 + 4LL), 0x40000u);
              v3 = v284;
              v4 = v282;
              NewFile = v235;
              LODWORD(v6) = v237;
            }
          }
        }
        v199 = *(_QWORD *)v194;
        if ( (*(_DWORD *)(*(_QWORD *)v194 + 4LL) & 8) == 0 )
        {
          v200 = *(_QWORD *)(v3 + 232);
          if ( !v200 || (*(_WORD *)(v200 + 2) & 0x400) == 0 )
          {
            v201 = *(_QWORD *)(v3 + 120);
            v202 = v201 + 248;
            if ( *(_WORD *)(v201 + 248) )
            {
              if ( *(_DWORD *)(v201 + 240) == 128 )
              {
                v203 = *(_DWORD *)(v201 + 496);
                if ( (v203 & 0x1A00) != 0 )
                {
                  if ( (v203 & 0x200) != 0 )
                  {
                    v204 = 6;
                  }
                  else
                  {
                    v204 = 8;
                    v205 = (v203 >> 1) & 0x400 | 0x800;
                    if ( (v203 & 0x1000) == 0 )
                      v205 = (v203 >> 1) & 0x400;
                    LODWORD(v243) = v205;
                  }
                  NtfsReportDirNotify(
                    (_DWORD)v4,
                    *(_QWORD *)(v199 + 72),
                    v197,
                    v199 + 16,
                    *(unsigned __int16 *)(v199 + 32),
                    v202,
                    v243,
                    v204,
                    0LL,
                    0LL);
                }
              }
            }
          }
        }
        *(_DWORD *)(*(_QWORD *)(v3 + 120) + 496LL) &= 0xFFFFE1FF;
        v192 = v252;
      }
    }
    v215 = v266;
    v216 = (void *)*((_QWORD *)v266 + 1);
    if ( v216 != *(void **)(v192 + 8) && v216 )
    {
      ExFreePoolWithTag(v216, 0);
      *((_QWORD *)v215 + 1) = 0LL;
    }
    if ( (*v185 & 0x800) != 0 && (v4[3] & 0x20) == 0 )
      ExReleaseResourceLite((PERESOURCE)(v242 + 2232));
  }
  if ( NewFile == 259 || NewFile == 871 )
    return (unsigned int)NewFile;
  if ( NewFile < 0 )
  {
    v217 = *(struct _KTRANSACTION **)(v3 + 200);
    if ( v217 )
    {
      if ( !TmIsTransactionActive(v217) )
      {
        NewFile = -1072103421;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 660432LL);
        v235 = -1072103421;
        v3 = v284;
        v4 = v282;
        LODWORD(v6) = v237;
      }
    }
  }
  if ( (v4[1] & 1) == 0 )
    goto LABEL_731;
  if ( NewFile >= 0 )
  {
    NewFile = NtfsCompleteLargeAllocation(
                (_DWORD)v4,
                (_DWORD)v283,
                v6,
                *(_QWORD *)(v3 + 120),
                *(_QWORD *)(v3 + 128),
                *(_DWORD *)(v3 + 172));
    v235 = NewFile;
    if ( !NewFile )
    {
      if ( v249 > 0 && v249 != 264 )
      {
        v218 = 0LL;
        NewFile = 0;
        v235 = 0;
        goto LABEL_733;
      }
      NewFile = v249;
      v235 = v249;
    }
LABEL_731:
    if ( NewFile >= 0 )
    {
      v218 = 0LL;
LABEL_733:
      v219 = *(_QWORD *)(v3 + 192);
      v220 = *(_QWORD *)(v219 + 48);
      if ( *(_QWORD *)(v220 + 40) )
      {
        v221 = *(_QWORD *)(v220 + 24);
        TransactionObject = 0LL;
        TransactionParameterBlock = IoGetTransactionParameterBlock(*(PFILE_OBJECT *)(v219 + 48));
        if ( TransactionParameterBlock )
          TransactionObject = TransactionParameterBlock->TransactionObject;
        if ( TransactionObject )
        {
          if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(v221)
            || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v221 + 512) + 64LL) + 144LL) >= 2u )
          {
            goto LABEL_753;
          }
LABEL_747:
          if ( **(_QWORD **)(v220 + 40) )
            LODWORD(v218) = FsRtlChangeBackingFileObject(0LL, (PFILE_OBJECT)v220, ChangeDataControlArea, 0);
          if ( (int)v218 >= 0 )
          {
            v228 = *(_QWORD *)(v221 + 272);
            if ( TransactionObject )
              *(_DWORD *)(v228 + 68) |= 2u;
            else
              *(_DWORD *)(v228 + 68) &= ~2u;
          }
        }
        else
        {
          v224 = *(_QWORD *)(v221 + 512);
          if ( v224 )
          {
            v225 = *(_QWORD *)(v224 + 64);
            if ( *(_QWORD *)(v225 + 24) )
            {
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v225 + 136), 1u);
              v226 = *(_QWORD *)(*(_QWORD *)(v221 + 512) + 64LL);
              v227 = *(_QWORD *)(v226 + 24);
              if ( v227 )
                v218 = *(_QWORD *)(v227 + 232);
              ExReleaseResourceLite(*(PERESOURCE *)(v226 + 136));
            }
          }
          if ( !v218 && (*(_DWORD *)(*(_QWORD *)(v221 + 272) + 68LL) & 2) != 0 )
            goto LABEL_747;
        }
      }
    }
  }
LABEL_753:
  if ( (v4[2] & 2) != 0 || *(_QWORD *)(v3 + 152) )
  {
    v230 = v235;
    if ( (_BYTE)NtfsStatusDebugFlags && v235 )
      NtfsStatusTraceAndDebugInternal((__int64)v282, (unsigned int)v235, 677390LL);
    v231 = v235 >= 0;
    LOBYTE(v28) = 1;
    v232 = 0LL;
  }
  else
  {
    v229 = v4[3];
    if ( (v229 & 1) != 0 )
    {
      v4[3] = v229 | 2;
      return (unsigned int)NewFile;
    }
    v230 = v235;
    if ( (_BYTE)NtfsStatusDebugFlags && v235 )
      NtfsStatusTraceAndDebugInternal((__int64)v282, (unsigned int)v235, 677413LL);
    v231 = v235 >= 0;
    v232 = v283;
    LOBYTE(v28) = v283 != 0LL;
  }
  NtfsExtendedCompleteRequestInternal((__int64)v282, v232, v230, v28, v231);
  return v230;
}
