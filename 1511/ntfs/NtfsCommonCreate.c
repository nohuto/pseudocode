/*
 * XREFs of NtfsCommonCreate @ 0x1C00C6CF0
 * Callers:
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsCommonCreateCallout @ 0x1C00C5F30 (NtfsCommonCreateCallout.c)
 *     NtfsNetworkOpenCreate @ 0x1C0101210 (NtfsNetworkOpenCreate.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0001E8C (NtfsTelemetryGuard.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsAddScbToFspClose @ 0x1C00057FC (NtfsAddScbToFspClose.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C000B2BC (NtfsRemoveFromFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000C620 (NtfsReleaseFcbWithPaging.c)
 *     NtfsSetCcbAccessFlags @ 0x1C000C850 (NtfsSetCcbAccessFlags.c)
 *     NtfsFindRollbackStructByType @ 0x1C000D050 (NtfsFindRollbackStructByType.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C001ACDC (NtfsFillNetworkOpenInfo.c)
 *     NtfsPostRequest @ 0x1C001CB28 (NtfsPostRequest.c)
 *     TxfGetWriteLockTransaction @ 0x1C00281A8 (TxfGetWriteLockTransaction.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qDdqZ @ 0x1C003DCA0 (WPP_SF_qDdqZ.c)
 *     NtfsCompleteLargeAllocation @ 0x1C00927F8 (NtfsCompleteLargeAllocation.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00935D8 (NtfsTelemetryNamedStreams.c)
 *     NtfsGetReparsePointValue @ 0x1C00960EC (NtfsGetReparsePointValue.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C0096568 (NtfsLookupOpenReparseEcp.c)
 *     TxfUseCurrentFileInfo @ 0x1C0096898 (TxfUseCurrentFileInfo.c)
 *     NtfsOpenFcbById @ 0x1C00A34E0 (NtfsOpenFcbById.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00A726C (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupIndexContext @ 0x1C00B5AAC (NtfsCleanupIndexContext.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     TxfGetCurrentFileInfo @ 0x1C00BCB54 (TxfGetCurrentFileInfo.c)
 *     NtfsReportDirNotify @ 0x1C00BE284 (NtfsReportDirNotify.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BF800 (NtfsUpdateNormalizedName.c)
 *     NtfsExpandHashTable @ 0x1C00BFE04 (NtfsExpandHashTable.c)
 *     NtfsInsertNameLink @ 0x1C00C0598 (NtfsInsertNameLink.c)
 *     NtfsOpenFile @ 0x1C00C0690 (NtfsOpenFile.c)
 *     NtfsOpenSubdirectory @ 0x1C00C2720 (NtfsOpenSubdirectory.c)
 *     NtfsFindStartingNode @ 0x1C00C5F80 (NtfsFindStartingNode.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     NtfsReleaseSharedResources @ 0x1C00CC170 (NtfsReleaseSharedResources.c)
 *     NtfsFindIndexEntry @ 0x1C00CD910 (NtfsFindIndexEntry.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsAccessCheck @ 0x1C00DFAE0 (NtfsAccessCheck.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsFspCloseInternal @ 0x1C01002FC (NtfsFspCloseInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C013BBDC (NtfsBackoutFailedOpensPriv.c)
 *     TxfCheckPathComponent @ 0x1C013CADC (TxfCheckPathComponent.c)
 *     TxfGetTransFileInfo @ 0x1C0144318 (TxfGetTransFileInfo.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C0145EC4 (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsTelemetryTxf @ 0x1C01480BC (NtfsTelemetryTxf.c)
 *     NtfsCompleteCreateRequest @ 0x1C0192E5C (NtfsCompleteCreateRequest.c)
 *     NtfsLookupObjectId @ 0x1C0192F1C (NtfsLookupObjectId.c)
 *     NtfsDeviceIoControlAsync @ 0x1C01EAE60 (NtfsDeviceIoControlAsync.c)
 */

__int64 __fastcall NtfsCommonCreate(__int64 a1, _IRP *Irp, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // r13
  _OWORD *v6; // r14
  void *v7; // rcx
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // eax
  PIRP v13; // r8
  __int128 v14; // xmm0
  __int64 v15; // r9
  int v16; // eax
  unsigned int v17; // eax
  void *v18; // rcx
  int *v19; // r14
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // r8
  int v23; // ebx
  int v24; // ecx
  __int64 v25; // rbx
  NTSTATUS v26; // eax
  int v27; // r15d
  __int64 v28; // rcx
  int v29; // r8d
  __int64 v30; // rcx
  __int64 v31; // rax
  __int16 *v32; // rdx
  __int64 v33; // rax
  __int16 v34; // cx
  __int64 v35; // r9
  int v36; // eax
  _WORD *v37; // rdx
  __int64 v38; // rdx
  unsigned __int16 v39; // bx
  _WORD *v40; // rax
  __int64 v41; // rax
  unsigned __int16 v42; // cx
  int StartingNode; // eax
  __int64 v44; // r15
  _UNICODE_STRING v45; // xmm6
  __int64 v46; // rbx
  int v47; // ecx
  char v48; // bl
  int CurrentFileInfo; // eax
  struct _ECP_LIST *v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rax
  int v53; // eax
  int v54; // ecx
  __int64 v55; // r8
  __int16 v56; // ax
  __int16 v57; // dx
  __int16 v58; // cx
  int ReparsePointValue; // eax
  __int64 Scb; // rax
  __int64 v61; // rdx
  int v62; // ebx
  unsigned int *v63; // r12
  _DWORD *PoolWithTag; // rax
  _DWORD *v65; // r13
  int v66; // ecx
  unsigned int v67; // r15d
  __int64 v68; // rbx
  unsigned int v69; // r15d
  unsigned int *v70; // r8
  char v71; // r10
  char v72; // bl
  unsigned int v73; // r11d
  unsigned __int16 v74; // r8
  PSLIST_ENTRY v75; // rbx
  bool v76; // r12
  unsigned int v77; // ebx
  unsigned int v78; // eax
  unsigned int v79; // ebx
  _WORD *v80; // r15
  PWCH v81; // rbx
  char IndexEntry; // r15
  __int64 v83; // r15
  int v84; // eax
  __int64 v85; // rbx
  int v86; // eax
  USHORT Length; // dx
  int v88; // eax
  __int64 v89; // rax
  int v90; // ecx
  size_t v91; // r8
  const void *v92; // rdx
  PWCH Buffer; // rcx
  __int64 v94; // rbx
  int v95; // ecx
  unsigned __int16 *v96; // rbx
  int v97; // eax
  PSLIST_ENTRY v98; // r14
  __int64 v99; // r15
  int v100; // edx
  __int64 v101; // rbx
  void *v102; // rcx
  _OWORD *v103; // rcx
  PSLIST_ENTRY v104; // r14
  PSLIST_ENTRY v105; // rbx
  _SLIST_ENTRY *Next; // rcx
  struct _ERESOURCE *v107; // rcx
  unsigned int i; // ebx
  unsigned __int64 v109; // r15
  void *v110; // rcx
  _SLIST_ENTRY *v111; // rcx
  void *v112; // rcx
  void *v113; // rcx
  __int64 v114; // rcx
  __int64 v115; // rax
  int v116; // ebx
  __int64 v117; // rdi
  __int64 v118; // r14
  PRTL_SPLAY_LINKS v119; // rax
  __int64 v120; // rbx
  unsigned __int16 *j; // rbx
  unsigned __int16 *v122; // rdx
  unsigned __int16 v123; // ax
  bool v124; // cc
  unsigned __int16 v125; // cx
  unsigned int v126; // esi
  unsigned int v127; // eax
  unsigned __int16 v128; // cx
  __int64 v129; // rax
  _RTL_SPLAY_LINKS *v130; // rcx
  _RTL_SPLAY_LINKS *v131; // rax
  __int64 v132; // rbx
  bool v133; // zf
  __int64 v134; // rax
  NTSTATUS v135; // edx
  __int64 v136; // r15
  __int64 v137; // rdx
  _QWORD *v138; // r14
  _QWORD *v139; // r14
  __int64 v140; // rcx
  _QWORD *v141; // rax
  __int64 v142; // rax
  unsigned int v143; // ecx
  __int64 v144; // rdx
  _QWORD *v145; // rcx
  int v146; // eax
  _QWORD *RollbackStructByType; // r15
  __int64 v148; // rdx
  __int64 v149; // r14
  __int64 v150; // rax
  PSLIST_ENTRY v151; // r14
  PSLIST_ENTRY v152; // r14
  _SLIST_ENTRY *v153; // rcx
  struct _ERESOURCE *v154; // rcx
  unsigned int v155; // r12d
  PSLIST_ENTRY k; // r14
  unsigned __int64 v157; // r15
  void *v158; // rcx
  _SLIST_ENTRY *v159; // rcx
  PSLIST_ENTRY v160; // r14
  _SLIST_ENTRY *v161; // rcx
  PSLIST_ENTRY v162; // r14
  void *v163; // rcx
  PSLIST_ENTRY v164; // r14
  void *v165; // rcx
  _DWORD *v166; // r12
  __int64 v167; // rax
  __int64 v168; // rdx
  __int64 v169; // rdx
  __int64 v170; // rcx
  __int64 *v171; // r14
  __int64 v172; // rax
  _QWORD *v173; // r9
  __int64 v174; // r15
  __int64 v175; // r10
  __int64 v176; // rcx
  __int64 v177; // rax
  _WORD *v178; // r8
  int v179; // ecx
  int v180; // ecx
  int v181; // r9d
  unsigned __int16 *v182; // r14
  _QWORD *v183; // rdx
  __int64 v184; // rdx
  int v185; // eax
  __int64 v186; // rdx
  int v187; // eax
  const void *v188; // rdx
  void *v189; // rcx
  void *v190; // rcx
  void *v191; // rcx
  struct _KTRANSACTION *v192; // rcx
  _FILE_OBJECT *v193; // r13
  NTSTATUS v194; // r12d
  __int64 v195; // r14
  PVOID TransactionObject; // r15
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v198; // r12
  __int64 v199; // rax
  __int64 v200; // rcx
  __int64 v201; // rcx
  __int64 v202; // rax
  __int64 v203; // rax
  int v204; // eax
  BOOL v205; // eax
  __int64 v206; // rdx
  bool v207; // sf
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-1F0h]
  __int64 v209; // [rsp+30h] [rbp-1E8h]
  int v210[2]; // [rsp+38h] [rbp-1E0h]
  NTSTATUS v211; // [rsp+70h] [rbp-1A8h]
  int v212; // [rsp+74h] [rbp-1A4h]
  __int64 v213; // [rsp+78h] [rbp-1A0h] BYREF
  char v214; // [rsp+80h] [rbp-198h]
  char v215; // [rsp+81h] [rbp-197h] BYREF
  char v216; // [rsp+82h] [rbp-196h]
  char v217[5]; // [rsp+83h] [rbp-195h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+88h] [rbp-190h] BYREF
  __int64 v219; // [rsp+90h] [rbp-188h]
  int v220; // [rsp+98h] [rbp-180h]
  char v221; // [rsp+9Ch] [rbp-17Ch] BYREF
  char v222; // [rsp+9Dh] [rbp-17Bh]
  char v223; // [rsp+9Eh] [rbp-17Ah]
  unsigned __int8 v224; // [rsp+9Fh] [rbp-179h]
  char v225; // [rsp+A0h] [rbp-178h]
  unsigned __int8 v226; // [rsp+A1h] [rbp-177h]
  unsigned __int16 *v227; // [rsp+A8h] [rbp-170h]
  __int64 v228; // [rsp+B0h] [rbp-168h]
  unsigned __int16 v229; // [rsp+B8h] [rbp-160h]
  __int64 v230; // [rsp+C0h] [rbp-158h]
  __int64 v231; // [rsp+C8h] [rbp-150h] BYREF
  _UNICODE_STRING FirstName; // [rsp+D0h] [rbp-148h] BYREF
  PVOID P; // [rsp+E0h] [rbp-138h]
  __int64 v234; // [rsp+E8h] [rbp-130h] BYREF
  PVOID Bcb; // [rsp+F0h] [rbp-128h] BYREF
  _DWORD *v236; // [rsp+F8h] [rbp-120h]
  int v237; // [rsp+100h] [rbp-118h] BYREF
  unsigned int v239; // [rsp+108h] [rbp-110h]
  bool v240; // [rsp+10Ch] [rbp-10Ch]
  int v241; // [rsp+110h] [rbp-108h]
  int v242; // [rsp+114h] [rbp-104h]
  _UNICODE_STRING RemainingName; // [rsp+120h] [rbp-F8h] BYREF
  __int64 *v244; // [rsp+130h] [rbp-E8h] BYREF
  __int64 v245; // [rsp+138h] [rbp-E0h]
  __int64 v246; // [rsp+140h] [rbp-D8h]
  unsigned int v247; // [rsp+148h] [rbp-D0h]
  int v248; // [rsp+14Ch] [rbp-CCh] BYREF
  int v249; // [rsp+150h] [rbp-C8h] BYREF
  int v250; // [rsp+154h] [rbp-C4h] BYREF
  PECP_LIST EcpList; // [rsp+158h] [rbp-C0h] BYREF
  int v252; // [rsp+160h] [rbp-B8h] BYREF
  int v253; // [rsp+164h] [rbp-B4h]
  unsigned int v254; // [rsp+168h] [rbp-B0h]
  int v255; // [rsp+16Ch] [rbp-ACh] BYREF
  _WORD v256[8]; // [rsp+170h] [rbp-A8h] BYREF
  int v257; // [rsp+188h] [rbp-90h]
  int v258; // [rsp+18Ch] [rbp-8Ch]
  __int64 v259[2]; // [rsp+190h] [rbp-88h] BYREF
  __int64 v260; // [rsp+1A0h] [rbp-78h]
  UNICODE_STRING Path; // [rsp+1B0h] [rbp-68h] BYREF
  _UNICODE_STRING v262; // [rsp+1C0h] [rbp-58h]
  __int64 v263; // [rsp+220h] [rbp+8h]
  PIRP v264; // [rsp+228h] [rbp+10h]
  __int64 v265; // [rsp+230h] [rbp+18h]
  unsigned __int8 v266; // [rsp+238h] [rbp+20h]
  __int64 v267; // [rsp+238h] [rbp+20h]

  v265 = a3;
  v264 = Irp;
  v263 = a1;
  v3 = a3;
  v4 = a1;
  v220 = 0;
  v237 = 0;
  v234 = 0LL;
  v5 = 0LL;
  v213 = 0LL;
  v245 = 0LL;
  v239 = 0;
  v229 = 0;
  P = 0LL;
  v244 = 0LL;
  Bcb = 0LL;
  ListEntry = 0LL;
  v215 = 0;
  v228 = a3;
  v6 = (_OWORD *)(a3 + 16);
  v246 = a3 + 16;
  v227 = (unsigned __int16 *)(a3 + 32);
  v217[0] = 0;
  EcpList = 0LL;
  if ( !*((_BYTE *)Irp + 64) && IoGetIrpExtraCreateParameter(Irp, &EcpList) >= 0 && EcpList )
  {
    if ( FsRtlFindExtraCreateParameter(EcpList, &ECP_TYPE_CLFS_CREATE_CONTAINER, 0LL, 0LL) >= 0 )
      *(_DWORD *)(v4 + 396) |= 0x100000u;
    FsRtlFindExtraCreateParameter(EcpList, &GUID_ECP_ATOMIC_CREATE, (PVOID *)(v3 + 216), 0LL);
    v7 = *(void **)(v3 + 216);
    if ( v7 )
      FsRtlAcknowledgeEcp(v7);
  }
  *(_QWORD *)(v3 + 48) = *(_QWORD *)(*(_QWORD *)(v3 + 176) + 48LL);
  *(_DWORD *)(v3 + 56) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 16LL);
  *(_DWORD *)(v3 + 60) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 20LL);
  *(_DWORD *)(v3 + 64) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 16LL);
  *(_DWORD *)(v3 + 80) = 0;
  *(_QWORD *)(v3 + 144) = 0LL;
  v8 = *(_QWORD *)(v4 + 64);
  v230 = v8;
  v236 = (_DWORD *)v8;
  v9 = *(_QWORD *)(v3 + 176);
  if ( (*(_BYTE *)(v9 + 16) & 0x41) == 0x41 || (v10 = *((_QWORD *)v264 + 11), v10 > *(_QWORD *)(v8 + 7792)) || v10 < 0 )
  {
    v23 = -1073741811;
    NtfsCompleteCreateRequest(v4, v3, v264, 3221225485LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 657620);
    return (unsigned int)v23;
  }
  if ( (*(_WORD *)(v9 + 24) & 0x4000) != 0 )
    *(_DWORD *)(v9 + 16) |= 0x8000u;
  v11 = *(_DWORD *)(v4 + 8);
  if ( (v11 & 1) == 0 )
    return NtfsPostRequest((_DWORD *)v4, (__int64)v264, 1, 0);
  if ( (v11 & 0x200000) != 0 )
  {
    KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
    *(_DWORD *)(v4 + 8) &= ~0x200000u;
  }
  v13 = v264;
  if ( *((_BYTE *)v264 + 68) )
  {
    NtfsCompleteCreateRequest(v4, v3, v264, 3221225760LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741536, 657687);
    return 3221225760LL;
  }
  v256[0] = 0;
  *(_QWORD *)(v4 + 168) = v3;
  if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0 )
    *(_DWORD *)(v4 + 8) |= 0x100u;
  v14 = *(_OWORD *)(*(_QWORD *)(v3 + 48) + 88LL);
  *(_OWORD *)v3 = v14;
  *v6 = v14;
  *(_QWORD *)(v3 + 40) = 0LL;
  if ( *(_DWORD *)(v8 + 8340) + *(_DWORD *)(v8 + 8344) > (unsigned int)NtfsThrottleCreates )
    NtfsFspCloseInternal(v8, 0LL, 0LL);
  if ( (*(_DWORD *)(v4 + 8) & 0x100) != 0 )
  {
    LOBYTE(v13) = 1;
    NtfsAcquireExclusiveVcb(v4, v8, v13);
  }
  else
  {
    while ( 1 )
    {
      v16 = *(_DWORD *)(v4 + 256);
      if ( !v16 )
        break;
      v17 = v16 - 1;
      *(_DWORD *)(v4 + 256) = v17;
      v18 = *(void **)(v4 + 16 * (v17 + 17LL));
      if ( v18 )
      {
        CcUnpinData(v18);
        *(_QWORD *)(16 * (*(unsigned int *)(v4 + 256) + 17LL) + v4) = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(v8 + 2176), *(_BYTE *)(v4 + 8) & 1) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v263, -1073741608, 1901484);
      NtfsRaiseStatusInternal(v263, -1073741608, 0, 0, 1901484LL);
    }
  }
  v19 = (int *)(v3 + 160);
  *(_DWORD *)(v3 + 160) |= 0x800u;
  v20 = *(unsigned int *)(v3 + 160);
  v21 = *(_DWORD *)(v8 + 4);
  if ( (v21 & 0x802) != 0 )
  {
    if ( (v21 & 0x800) != 0 && (*(_DWORD *)(v4 + 8) & 0x100) == 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v8 + 2176));
      *v19 &= ~0x800u;
      *(_DWORD *)(v4 + 8) |= 0x100u;
      LOBYTE(v22) = 1;
      NtfsAcquireExclusiveVcb(v4, v8, v22);
      *v19 |= 0x800u;
    }
    v23 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 657786);
    v211 = -1073741790;
    v3 = v265;
    if ( (*(_DWORD *)(v8 + 4) & 0x800000) != 0 && *(_QWORD *)(*(_QWORD *)(v265 + 48) + 64LL) )
    {
      v23 = -1073741202;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 657790);
      v211 = -1073741202;
      v212 = 512;
      v3 = v265;
      v4 = v263;
      v5 = v213;
      goto LABEL_447;
    }
    v212 = 512;
    v4 = v263;
    v5 = v213;
LABEL_439:
    v133 = v23 == 0;
    goto LABEL_440;
  }
  if ( (v21 & 0x20) != 0 )
  {
    v23 = -1073741431;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741431, 657801);
    goto LABEL_50;
  }
  if ( *(char *)(*(_QWORD *)(v3 + 176) + 2LL) >= 0 )
  {
    v20 = (unsigned int)v20 | 0x20;
    *v19 = v20;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 0x2000) != 0 )
    *v19 |= 0x40u;
  v15 = *(unsigned __int8 *)(*(_QWORD *)(v3 + 176) + 19LL);
  v266 = *(_BYTE *)(*(_QWORD *)(v3 + 176) + 19LL);
  v226 = v266;
  v24 = *(_DWORD *)(v8 + 4);
  if ( (v24 & 0x2000000) != 0 && (unsigned __int8)v15 <= 5u )
  {
    v20 = 53LL;
    if ( _bittest((const int *)&v20, (unsigned __int8)v15) )
    {
      v23 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 657838);
        v211 = -1073741662;
        v212 = 512;
        v3 = v265;
        v4 = v263;
        v5 = v213;
        goto LABEL_447;
      }
      goto LABEL_50;
    }
  }
  if ( *(_QWORD *)(v3 + 216) )
  {
    if ( (_BYTE)v15 == 1 )
    {
      v23 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 657854);
        v211 = -1073741811;
        v212 = 512;
        v3 = v265;
        v4 = v263;
        v5 = v213;
        goto LABEL_447;
      }
      goto LABEL_50;
    }
    if ( (_BYTE)v15 != 2 )
    {
      v23 = -1073741637;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -1073741637, 657859);
        v211 = -1073741637;
        v212 = 512;
        v3 = v265;
        v4 = v263;
        v5 = v213;
        goto LABEL_447;
      }
      goto LABEL_50;
    }
  }
  if ( (v24 & 1) == 0 )
    goto LABEL_663;
  v249 = 0;
  if ( (v24 & 4) != 0 )
  {
    v25 = *(_QWORD *)(v8 + 208);
    v26 = NtfsDeviceIoControlAsync(v4, v25, 477184LL, &v249, 4);
    v27 = v26;
    if ( v26 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v263, v26, 2295755);
      NtfsRaiseStatusInternal(v263, v27, 0, 0, 2295755LL);
    }
    v8 = v230;
    if ( v249 != *(_DWORD *)(v230 + 2396) )
    {
      *(_DWORD *)(v25 + 48) |= 2u;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 232) + 16LL) + 48LL) |= 2u;
      goto LABEL_663;
    }
    v15 = v266;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v8 + 232) + 16LL) + 48LL) & 2) != 0 )
  {
LABEL_663:
    *(_DWORD *)(v4 + 4) |= 0x200000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v263, -1073741608, 657879);
    NtfsRaiseStatusInternal(v263, -1073741608, 0, 0, 657879LL);
  }
  if ( (v15 & 0xFA) == 0 && (_BYTE)v15 != 1
    || (v28 = *(_QWORD *)(v3 + 176), (*(_DWORD *)(v28 + 16) & 8) != 0)
    || (v29 = *(_DWORD *)(v4 + 396), (v29 & 0x10000) != 0)
    || *(_QWORD *)(v3 + 184)
    && ((v20 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL) + 16LL) | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL) + 24LL)),
         (v20 & 0x2000000) != 0)
     || (v29 & 6) != 0
     || (v20 & 0x10D0116) != 0) )
  {
    *(_DWORD *)(v4 + 4) |= 0x10000u;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0
    && (*(_QWORD *)(v8 + 8320) != v8 + 8320 || *(_QWORD *)(v8 + 8352) != v8 + 8352) )
  {
    LOBYTE(v20) = 1;
    NtfsFspCloseInternal(v8, v20, 0LL);
    v15 = v266;
  }
  v30 = *(_QWORD *)(v3 + 48);
  v31 = *(_QWORD *)(v30 + 64);
  v32 = (__int16 *)v228;
  if ( v31 )
  {
    *(_QWORD *)(v30 + 16) = *(_QWORD *)(v31 + 16);
    if ( *v32 && **((_WORD **)v32 + 1) == 58 && (unsigned __int8)(v15 - 2) <= 1u )
      *(_DWORD *)(v4 + 4) |= 0x10000u;
    v33 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 48) + 64LL) + 32LL);
    if ( v33 && (*(_DWORD *)(v33 + 8) & 0x10) != 0 )
      *v19 |= 0x400000u;
  }
  if ( (*v19 & 0x40) != 0 )
  {
    v34 = *v32;
    if ( ((*v32 - 8) & 0xFFFD) != 0 )
    {
      if ( ((v34 - 16) & 0xFFFD) != 0 )
      {
        v23 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 658043);
          v211 = -1073741811;
          v212 = 512;
          v3 = v265;
          v4 = v263;
          v5 = v213;
          goto LABEL_447;
        }
        goto LABEL_50;
      }
      if ( v34 == 16 )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(v3 + 48) + 96LL);
        if ( !*(_QWORD *)(v15 + 8) )
        {
          v35 = *(_QWORD *)v15;
LABEL_118:
          v231 = v35;
LABEL_119:
          *(_QWORD *)(*(_QWORD *)(v3 + 48) + 96LL) = 0LL;
          *(_WORD *)(*(_QWORD *)(v3 + 48) + 88LL) = 0;
          v36 = NtfsOpenFcbById((_DWORD *)v4, (__int64)v264, 0LL, v35, &NtfsEmptyString, 0, v3);
          v23 = v36;
          v211 = v36;
          if ( v36 != 259 && v36 != 871 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 12LL) & 1) != 0 )
              *v19 &= ~0x10u;
            else
              *v19 |= 0x10u;
            v37 = (_WORD *)v228;
            *(_QWORD *)(*(_QWORD *)(v3 + 48) + 96LL) = *(_QWORD *)(v228 + 8);
            *(_WORD *)(*(_QWORD *)(v3 + 48) + 88LL) = *v37;
          }
          v212 = 512;
          goto LABEL_439;
        }
      }
      if ( v34 != 18 || (v15 = *(_QWORD *)(*(_QWORD *)(v3 + 48) + 96LL), *(_QWORD *)(v15 + 10)) )
      {
        if ( *(_QWORD *)(v8 + 160) )
        {
          if ( (int)NtfsLookupObjectId(v4) >= 0 )
          {
            ++*(_DWORD *)(v8 + 8532);
            v35 = v231;
            goto LABEL_119;
          }
          v23 = -1073741772;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, -1073741772, 658029);
            v211 = -1073741772;
            v212 = 512;
            v3 = v265;
            v4 = v263;
            v5 = v213;
            goto LABEL_447;
          }
        }
        else
        {
          v23 = -1073741811;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 658038);
            v211 = -1073741811;
            v212 = 512;
            v3 = v265;
            v4 = v263;
            v5 = v213;
            goto LABEL_447;
          }
        }
LABEL_50:
        v211 = v23;
        v212 = 512;
        v3 = v265;
        v4 = v263;
        v5 = v213;
        goto LABEL_447;
      }
    }
    else
    {
      v15 = *(_QWORD *)(*(_QWORD *)(v3 + 48) + 96LL);
      if ( v34 == 8 )
      {
        v35 = *(_QWORD *)v15;
        goto LABEL_118;
      }
    }
    v35 = *(_QWORD *)(v15 + 2);
    goto LABEL_118;
  }
  v38 = *(_QWORD *)(v3 + 48);
  v39 = *(_WORD *)(v38 + 88);
  if ( v39 > 2u )
  {
    v40 = *(_WORD **)(v38 + 96);
    if ( v40[1] == 92 && *v40 == 92 )
    {
      *(_WORD *)(v38 + 88) = v39 - 2;
      memmove(
        *(void **)(*(_QWORD *)(v3 + 48) + 96LL),
        (const void *)(*(_QWORD *)(*(_QWORD *)(v3 + 48) + 96LL) + 2LL),
        *(unsigned __int16 *)(*(_QWORD *)(v3 + 48) + 88LL));
      v38 = *(_QWORD *)(v3 + 48);
      v39 = *(_WORD *)(v38 + 88);
      if ( v39 > 2u && *(_WORD *)(*(_QWORD *)(v38 + 96) + 2LL) == 92 )
      {
        v23 = -1073741773;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 658113);
          v211 = -1073741773;
          v212 = 512;
          v3 = v265;
          v4 = v263;
          v5 = v213;
          goto LABEL_447;
        }
        goto LABEL_50;
      }
    }
  }
  if ( v39 )
  {
    if ( *(_QWORD *)(v38 + 64) && **(_WORD **)(v38 + 96) == 92 )
    {
      v23 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 658129);
        v211 = -1073741811;
        v212 = 512;
        v3 = v265;
        v4 = v263;
        v5 = v213;
        goto LABEL_447;
      }
      goto LABEL_50;
    }
    if ( *(_WORD *)(*(_QWORD *)(v38 + 96) + 2 * ((unsigned __int64)v39 >> 1) - 2) == 92 && v39 > 2u )
    {
      *v19 |= 8u;
      *(_WORD *)(*(_QWORD *)(v3 + 48) + 88LL) -= 2;
      v41 = *(_QWORD *)(v3 + 48);
      v42 = *(_WORD *)(v41 + 88);
      if ( v42 )
      {
        if ( *(_WORD *)(*(_QWORD *)(v41 + 96) + 2 * ((unsigned __int64)v42 >> 1) - 2) == 92 )
        {
          v23 = -1073741773;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 658151);
            v211 = -1073741773;
            v212 = 512;
            v3 = v265;
            v4 = v263;
            v5 = v213;
            goto LABEL_447;
          }
          goto LABEL_50;
        }
      }
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 12LL) & 1) != 0 )
    *v19 &= ~0x10u;
  else
    *v19 |= 0x10u;
  StartingNode = NtfsFindStartingNode(
                   v4,
                   (__int64)v264,
                   &RemainingName,
                   v256,
                   &v237,
                   &v213,
                   &v234,
                   (unsigned __int16 *)v3);
  v23 = StartingNode;
  v211 = StartingNode;
  if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 )
  {
    v212 = 512;
    v5 = v213;
    goto LABEL_439;
  }
  if ( !RemainingName.Length )
  {
    v212 = 512;
    v5 = v213;
    goto LABEL_439;
  }
  v220 = StartingNode;
  *v19 |= 0x2000u;
  v212 = 512;
  v44 = v213;
  v219 = v213;
  v45 = v262;
LABEL_153:
  while ( 2 )
  {
    while ( 2 )
    {
      if ( (*v19 & 0x80000) != 0
        || (*v19 & 0x200) != 0
        && ((v15 = *(_QWORD *)(v3 + 184), v46 = *(_QWORD *)(v3 + 112), !*(_QWORD *)(v46 + 296))
         || (unsigned int)TxfUseCurrentFileInfo(v4, *(_QWORD *)(v3 + 112), 1, v15)
          ? (v47 = *(_DWORD *)(v46 + 160), v248 = v47, v252 = *(_DWORD *)(v46 + 164))
          : (TxfGetTransFileInfo(v46, &v248, &v252), v47 = v248),
            v258 = v47,
            (v47 & 0x400) != 0) )
      {
        v48 = 1;
        v223 = 1;
        if ( (*v19 & 0x80000) != 0 )
          goto LABEL_176;
        CurrentFileInfo = TxfGetCurrentFileInfo(v4, *(_QWORD *)(v3 + 112), 0, 1, *(_QWORD *)(v3 + 184));
        NtfsLookupOpenReparseEcp(v50, v264, v3, CurrentFileInfo, 0LL);
        v51 = *(_QWORD *)(v3 + 208);
        if ( v51 )
        {
          if ( (*(_DWORD *)(v51 + 20) & 2) == 0 )
          {
LABEL_166:
            *v19 |= 0x20000u;
LABEL_167:
            v52 = *(_QWORD *)(v3 + 208);
            if ( v52 )
            {
              if ( (*(_DWORD *)(v52 + 20) & 4) == 0 )
              {
LABEL_172:
                *v19 |= 0x40000u;
                goto LABEL_173;
              }
            }
            else if ( *(_DWORD *)(v3 + 204) == -2147483624 )
            {
              goto LABEL_172;
            }
            *v19 &= ~0x40000u;
LABEL_173:
            v53 = *v19;
            v54 = *v19 & 0x60000;
            if ( v54 )
            {
              v48 = 0;
              v223 = 0;
              if ( v54 != 393216 )
              {
                *v19 = v53 | 0x80000;
                v45 = RemainingName;
                v262 = RemainingName;
              }
            }
LABEL_176:
            if ( v48 )
            {
              if ( (*v19 & 0x10) != 0 )
              {
                v55 = *(_QWORD *)(v3 + 112);
                if ( (*(_DWORD *)(v55 + 160) & 0x10000000) != 0 )
                  NtfsAccessCheck(v4, v3, v55, 0, (__int64)v264, 32, 1);
                else
                  NtfsAccessCheck(v4, v3, v55, 0, (__int64)v264, 1179785, 1);
              }
              if ( *(_QWORD *)(v3 + 152) )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 260, 658380);
                v23 = 260;
                v211 = 260;
                v3 = v265;
                v4 = v263;
                v5 = v213;
                goto LABEL_439;
              }
              v56 = *(_WORD *)(v3 + 82);
              v57 = *(_WORD *)(v3 + 80);
              v58 = v56 + v57;
              if ( v56 )
              {
                v58 += 4;
              }
              else if ( v57 )
              {
                v58 += 2;
              }
              if ( RemainingName.Length )
                v58 += 2;
              ReparsePointValue = NtfsGetReparsePointValue(
                                    v4,
                                    v3,
                                    v264,
                                    *(_QWORD *)(v3 + 112),
                                    RemainingName.Length + v58,
                                    0);
              v23 = ReparsePointValue;
              v211 = ReparsePointValue;
              if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
              {
                v5 = v219;
                goto LABEL_439;
              }
            }
            goto LABEL_194;
          }
        }
        else if ( *(_DWORD *)(v3 + 204) == -2147483624 )
        {
          goto LABEL_166;
        }
        *v19 &= ~0x20000u;
        goto LABEL_167;
      }
LABEL_194:
      if ( (*(_DWORD *)(*(_QWORD *)(v3 + 112) + 160LL) & 0x10000000) == 0 )
      {
        v23 = -1073741766;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741766, 658439);
        v211 = -1073741766;
        v3 = v265;
        v4 = v263;
        v5 = v213;
        goto LABEL_439;
      }
      Path = RemainingName;
      FsRtlDissectName(&Path, &FirstName, &RemainingName);
      if ( RemainingName.Length && *RemainingName.Buffer == 92 )
      {
        v23 = -1073741773;
        v211 = -1073741773;
        v5 = v219;
        goto LABEL_439;
      }
      if ( FirstName.Length > 0x1FEu )
      {
        if ( RemainingName.Length )
        {
          v23 = -1073741766;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741766, 658468);
          v211 = -1073741766;
          v3 = v265;
          v4 = v263;
          v5 = v213;
        }
        else
        {
          v23 = -1073741773;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 658464);
          v211 = -1073741773;
          v3 = v265;
          v4 = v263;
          v5 = v213;
        }
        goto LABEL_439;
      }
      if ( FirstName.Length == 2 && *FirstName.Buffer == 46 )
      {
        if ( RemainingName.Length )
        {
          v23 = -1073741766;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741766, 658482);
          v211 = -1073741766;
          v3 = v265;
          v4 = v263;
          v5 = v213;
        }
        else
        {
          v23 = -1073741773;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 658490);
          v211 = -1073741773;
          v3 = v265;
          v4 = v263;
          v5 = v213;
        }
        goto LABEL_439;
      }
      Scb = NtfsCreateScb(v4, *(_QWORD *)(v3 + 112), 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
      v245 = Scb;
      v61 = *(_QWORD *)(v3 + 144);
      if ( v61 && !*(_WORD *)(Scb + 632) && *(_WORD *)(v61 + 632) )
        NtfsUpdateNormalizedName(v4, v61, Scb, 0LL, 0);
      if ( !v44
        || (*(_DWORD *)(*(_QWORD *)(v44 + 40) + 4LL) & 0x20100) != 0
        || (*v19 & 0x200000) != 0
        || (v62 = *(_DWORD *)(v3 + 100)) == 0
        || RemainingName.Length
        || (*(_DWORD *)(v44 + 4) & 0x20) != 0
        || (*v19 & 1) != 0
        || (*(_BYTE *)(*(_QWORD *)(v44 + 208) + 65LL) & 3) == 2
        || (v241 = *(_DWORD *)(v3 + 96),
            v63 = (unsigned int *)(v230 + 4976),
            PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x3066744Eu),
            (v65 = PoolWithTag) == 0LL) )
      {
        v5 = v219;
      }
      else
      {
        PoolWithTag[4] = v241;
        PoolWithTag[5] = v62;
        *((_QWORD *)PoolWithTag + 1) = v44;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          *(_QWORD *)v210 = v44 + 104;
          HIDWORD(v209) = HIDWORD(v44);
          WPP_SF_qDdqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        ExAcquirePushLockSharedEx(v63 + 4, 0LL);
        if ( v63[2] == 1 )
        {
          ExReleasePushLockEx(v63 + 4, 0LL);
          ExAcquirePushLockExclusiveEx(v63 + 4, 0LL);
          if ( v63[2] == 1 )
            NtfsExpandHashTable(v63);
        }
        v66 = v65[4];
        v67 = v66 & (*v63 - 1);
        if ( v67 < v63[1] )
          v67 = v66 & (2 * *v63 - 1);
        v68 = v67 >> 10;
        v69 = v67 & 0x3FF;
        ExAcquirePushLockExclusiveEx(*(_QWORD *)&v63[2 * v68 + 6] + 8LL + 16LL * v69, 0LL);
        v70 = &v63[2 * (unsigned int)v68 + 6];
        *(_QWORD *)v65 = *(_QWORD *)(*(_QWORD *)v70 + 16LL * v69);
        *(_QWORD *)(*(_QWORD *)v70 + 16LL * v69) = v65;
        ExReleasePushLockEx(*(_QWORD *)&v63[2 * v68 + 6] + 16LL * v69 + 8, 0LL);
        ExReleasePushLockEx(v63 + 4, 0LL);
        v5 = v219;
        *(_DWORD *)(v219 + 200) = v241;
        *(_DWORD *)(v5 + 4) |= 0x20u;
      }
      if ( *(_QWORD *)(v3 + 144) )
        *v19 &= ~0x400u;
      if ( (*v19 & 0x2000) == 0 )
      {
        NtfsReleaseFcbWithPaging(v4, *(_QWORD *)(*(_QWORD *)(v3 + 144) + 168LL));
        *(_QWORD *)(v3 + 144) = 0LL;
      }
      if ( (*v19 & 0x10) != 0 )
        NtfsAccessCheck(v4, v3, *(_QWORD *)(v3 + 112), 0, (__int64)v264, 32, 1);
      v71 = 1;
      v225 = 1;
      v72 = 1;
      v214 = 1;
      if ( !FirstName.Length || (FirstName.Length & 1) != 0 )
      {
        v214 = 0;
LABEL_431:
        v23 = -1073741773;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 658608);
        v211 = -1073741773;
        v3 = v265;
        v4 = v263;
        v5 = v213;
        goto LABEL_439;
      }
      v73 = FirstName.Length >> 1;
      v15 = 0LL;
      v253 = 0;
      while ( (unsigned int)v15 < v73 )
      {
        v74 = FirstName.Buffer[(unsigned int)v15];
        LOWORD(v241) = v74;
        if ( v74 <= 0xFFu && (v74 & 0x80u) == 0 && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v74) & 4) == 0
          || v74 == 58
          || v74 == 92 )
        {
          v72 = 0;
          v214 = 0;
          break;
        }
        if ( v74 != 46 )
          v71 = 0;
        v225 = v71;
        v15 = (unsigned int)(v15 + 1);
        v253 = v15;
      }
      if ( v71 && v73 - 1 <= 1 )
      {
        v72 = 0;
        v214 = 0;
      }
      if ( !v72 )
        goto LABEL_431;
      if ( !ListEntry )
      {
        ++dword_1C0078AD4;
        v75 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
        if ( !v75 )
        {
          ++dword_1C0078AD8;
          v75 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0078AF0)(
                                (unsigned int)dword_1C0078AE4,
                                (unsigned int)dword_1C0078AEC,
                                (unsigned int)dword_1C0078AE8);
        }
        ListEntry = v75;
        memset(v75, 0, 0x170uLL);
        memset(v75, 0, 0x58uLL);
        v75[6].Next = v75 + 7;
        *((_WORD *)&v75[20].Next + 4) = 3;
      }
      v19 = (int *)(v3 + 160);
      v76 = (*(_BYTE *)(v3 + 160) & 0x20) != 0;
      v240 = v76;
      v77 = FirstName.Length + 66;
      v247 = v77;
      if ( v77 > (unsigned __int16)v239 )
      {
        if ( v77 > 0xFFFF )
        {
          v222 = 0;
LABEL_282:
          *v19 &= ~0x4000u;
          goto LABEL_283;
        }
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
          P = 0LL;
        }
        v78 = 2 * v77;
        v79 = 0xFFFF;
        if ( v78 < 0xFFFF )
          v79 = v78;
        v239 = v79;
        v247 = v79;
        P = ExAllocatePoolWithTag((POOL_TYPE)17, v79, 0x4146744Eu);
        v229 = v79;
      }
      v80 = P;
      *(_QWORD *)P = *(_QWORD *)(*(_QWORD *)(v245 + 168) + 8LL);
      v80[32] = (unsigned __int8)(*(_DWORD *)&FirstName.Length >> 1);
      v81 = v80 + 33;
      memmove(v80 + 33, FirstName.Buffer, FirstName.Length);
      IndexEntry = NtfsFindIndexEntry(
                     v4,
                     v245,
                     (_DWORD)v80,
                     (__int64)v259,
                     (__int64)&Bcb,
                     (__int64)&v244,
                     (__int64)ListEntry);
      if ( v76 && v81 != FirstName.Buffer )
        memmove(v81, FirstName.Buffer, FirstName.Length);
      v222 = IndexEntry;
      if ( !IndexEntry )
        goto LABEL_282;
      *v19 |= 0x4000u;
LABEL_283:
      if ( *(_DWORD *)(v4 + 20) )
      {
        NtfsCheckpointCurrentTransaction(v4);
        if ( *(_QWORD *)(v4 + 32) )
          NtfsReleaseSharedResources(v4);
      }
      *v19 &= ~0x100000u;
      v83 = v245;
      if ( !*(_QWORD *)(v245 + 512) )
        goto LABEL_302;
      v210[0] = *(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 4;
      LODWORD(v209) = v266;
      v84 = TxfCheckPathComponent(
              v4,
              v3,
              v245,
              &FirstName,
              *v19 & 0x4000,
              RemainingName.Length == 0,
              v209,
              *(_QWORD *)v210,
              *v19 & 0x400000,
              *v19 & 0x20,
              &v231,
              &v215,
              v217);
      v23 = v84;
      v211 = v84;
      if ( v217[0] )
        *v19 |= 0x200000u;
      if ( v84 )
      {
        if ( v84 != -1 )
          goto LABEL_439;
        if ( v215 )
          *v19 |= 0x400000u;
        *v19 |= 0x4000u;
        HIDWORD(v259[0]) = 0;
        NtfsRemoveFromFileRecordCache(v4);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v85 = 0LL;
        v244 = 0LL;
        NtfsReleaseFcbWithPaging(v4, *(_QWORD *)(v3 + 112));
        *(_QWORD *)(v3 + 112) = 0LL;
        v83 = 0LL;
        v245 = 0LL;
        *v19 &= ~0x400u;
        v86 = *v19 | 0x100000;
        *v19 = v86;
        Length = RemainingName.Length;
        if ( !RemainingName.Length )
        {
          *v19 = v86 | 0x40;
          LODWORD(PostIrpRoutine) = 0;
          v88 = NtfsOpenFcbById((_DWORD *)v4, (__int64)v264, 0LL, v231, v256, PostIrpRoutine, v3);
          v23 = v88;
          v211 = v88;
          if ( v88 != 259 && v88 != 871 )
          {
            v89 = *(_QWORD *)(v3 + 128);
            if ( v89 )
              *(_DWORD *)(v89 + 8) |= 8u;
          }
          goto LABEL_439;
        }
      }
      else
      {
LABEL_302:
        Length = RemainingName.Length;
        v85 = (__int64)v244;
      }
      v90 = *v19;
      if ( (*v19 & 0x4000) != 0 )
      {
        if ( (v90 & 0xA0000) == 0x80000 )
          goto LABEL_305;
        if ( (v90 & 0x100000) == 0 && (v90 & 0x20) != 0 )
        {
          v91 = FirstName.Length;
          v92 = (const void *)(v85 + 82);
          Buffer = FirstName.Buffer;
LABEL_334:
          memmove(Buffer, v92, v91);
        }
      }
      else
      {
        if ( (v90 & 0xC0000) == 0x80000 )
        {
LABEL_305:
          RemainingName = v45;
          v44 = v219;
          continue;
        }
        if ( Length || (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 4) != 0 )
        {
          v23 = -1073741766;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741766, 658978);
          v211 = -1073741766;
          v3 = v265;
          v4 = v263;
          v5 = v213;
          goto LABEL_439;
        }
        v15 = *(_QWORD *)(v3 + 184);
        v94 = *(_QWORD *)(v3 + 112);
        if ( !*(_QWORD *)(v94 + 296) || (unsigned int)TxfUseCurrentFileInfo(v4, *(_QWORD *)(v3 + 112), 1, v15) )
        {
          v95 = *(_DWORD *)(v94 + 160);
          v250 = v95;
          v255 = *(_DWORD *)(v94 + 164);
        }
        else
        {
          TxfGetTransFileInfo(v94, &v250, &v255);
          v95 = v250;
        }
        v257 = v95;
        if ( (v95 & 0x400) != 0
          && (unsigned int)TxfGetCurrentFileInfo(v4, *(_QWORD *)(v3 + 112), 0, 1, *(_QWORD *)(v3 + 184)) != -2147483624 )
        {
          v23 = -1073741183;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741183, 659001);
          v211 = -1073741183;
          v3 = v265;
          v4 = v263;
          v5 = v213;
          goto LABEL_439;
        }
        if ( v266 == 1 || v266 == 4 )
        {
          v23 = -1073741772;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741772, 659006);
          v211 = -1073741772;
          v3 = v265;
          v4 = v263;
          v5 = v213;
          goto LABEL_439;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 1) != 0 && v266 == 5 )
        {
          v23 = -1073741773;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 659014);
          v211 = -1073741773;
          v3 = v265;
          v4 = v263;
          v5 = v213;
          goto LABEL_439;
        }
        if ( (*(_DWORD *)(v230 + 4) & 0x2000000) != 0 )
        {
          v23 = -1073741662;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 659019);
          v211 = -1073741662;
          v3 = v265;
          v4 = v263;
          v5 = v213;
          goto LABEL_439;
        }
        if ( (*v19 & 0x20) != 0 )
        {
          v96 = v227;
          memmove(FirstName.Buffer, (const void *)(*((_QWORD *)v227 + 1) + *v227 - FirstName.Length), FirstName.Length);
          v91 = FirstName.Length;
          v92 = (const void *)(*((_QWORD *)v96 + 1) + *v96 - FirstName.Length);
          Buffer = (PWCH)((char *)P + 66);
          goto LABEL_334;
        }
      }
      break;
    }
    *v19 &= ~0x80000u;
    v97 = *v19;
    if ( RemainingName.Length )
    {
      if ( (v97 & 0x100000) != 0 )
      {
LABEL_365:
        v104 = ListEntry;
        if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v4 + 64) + 616LL));
          *((_WORD *)&v104[20].Next + 5) &= ~1u;
        }
        v105 = ListEntry;
        if ( ListEntry[22].Next )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v4 + 64) + 616LL));
          --*((_DWORD *)&v105[22].Next[1].Next + 3);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v4 + 64) + 616LL));
          Next = v105[22].Next;
          if ( LOWORD(Next->Next) == 1794 )
            v107 = (struct _ERESOURCE *)&Next[6].Next[4];
          else
            v107 = (struct _ERESOURCE *)*((_QWORD *)&Next->Next + 1);
          ExReleaseResourceLite(v107);
          v105[22].Next = 0LL;
        }
        for ( i = 0; ; ++i )
        {
          v254 = i;
          if ( i >= *((unsigned __int16 *)&v104[20].Next + 4) )
            break;
          v109 = (unsigned __int64)i << 6;
          v110 = *(_SLIST_ENTRY **)((char *)&v104[6].Next->Next + v109);
          if ( v110 )
          {
            CcUnpinData(v110);
            *(_SLIST_ENTRY **)((char *)&v104[6].Next->Next + v109) = 0LL;
          }
        }
        v111 = v104[1].Next;
        if ( v111 )
        {
          CcUnpinData(v111);
          v104[1].Next = 0LL;
        }
        v112 = (void *)*((_QWORD *)&v104[2].Next + 1);
        if ( v112 )
        {
          CcUnpinData(v112);
          *((_QWORD *)&v104[2].Next + 1) = 0LL;
        }
        v113 = (void *)*((_QWORD *)&v104[4].Next + 1);
        if ( v113 )
        {
          CcUnpinData(v113);
          *((_QWORD *)&v104[4].Next + 1) = 0LL;
        }
        memset(v104, 0, 0x58uLL);
        v114 = v245;
        *(_QWORD *)(v3 + 144) = v245;
        v115 = NtfsOpenSubdirectory(v4, v114, &v231, (int)&FirstName, v224, v3, &v234);
        v44 = v115;
        v219 = v115;
        v213 = v115;
        v19 = (int *)(v3 + 160);
        *(_DWORD *)(v3 + 160) |= 0x200u;
        if ( (v115
           && ((*(_DWORD *)(v115 + 4) & 1) != 0
            || (*(_BYTE *)(*(_QWORD *)(v115 + 208) + 65LL) & 3) != 0
            && (*(_DWORD *)(*(_QWORD *)(v115 + 40) + 4LL) & 0x20) != 0)
           || !*(_WORD *)(*(_QWORD *)(v3 + 112) + 172LL))
          && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v4, v3, *(_QWORD *)(v3 + 112)) )
        {
          v23 = -1073741738;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741738, 659147);
          v211 = -1073741738;
          v3 = v265;
          v4 = v263;
          v5 = v213;
          goto LABEL_439;
        }
        if ( !v44 )
        {
          *v19 |= 0x2000u;
          continue;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v44 + 40) + 4LL) & 0x20100) != 0 )
          goto LABEL_420;
        v116 = *v19;
        if ( (*v19 & 0x200000) != 0 )
          goto LABEL_420;
        FsRtlAcquireHeaderMutex(*(_QWORD *)(v44 + 24) + 104LL);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v44 + 24) + 144LL));
        if ( (v116 & 0x20) == 0 )
        {
          v132 = v213;
          if ( (*(_DWORD *)(v213 + 4) & 4) == 0 )
          {
            if ( !NtfsInsertNameLink(
                    (PRTL_SPLAY_LINKS *)(*(_QWORD *)(v44 + 24) + 616LL),
                    (unsigned __int16 *)(v213 + 104)) )
              KeBugCheckEx(0x24u, 0xB9001B0077uLL, 0LL, 0LL, 0LL);
            *(_DWORD *)(v132 + 4) |= 4u;
          }
          goto LABEL_419;
        }
        v117 = v213;
        if ( (*(_DWORD *)(v213 + 4) & 8) != 0 )
          goto LABEL_419;
        v118 = *(_QWORD *)(v44 + 24);
        v119 = (PRTL_SPLAY_LINKS)(v213 + 80);
        *(_QWORD *)(v213 + 80) = v213 + 80;
        *(_QWORD *)(v117 + 88) = 0LL;
        *(_QWORD *)(v117 + 96) = 0LL;
        v120 = *(_QWORD *)(v118 + 624);
        if ( !v120 )
          goto LABEL_413;
        for ( j = (unsigned __int16 *)(v120 - 16); ; j = (unsigned __int16 *)(v129 - 16) )
        {
          v242 = -1;
          v122 = *(unsigned __int16 **)(v117 + 72);
          v123 = **((_WORD **)j + 1);
          v124 = v123 <= *v122;
          if ( v123 != *v122 )
            goto LABEL_407;
          v125 = *(_WORD *)(v117 + 64);
          v126 = *j;
          if ( *j >= v125 )
            v126 = v125;
          v127 = RtlCompareMemory(*((const void **)j + 1), v122, v126);
          if ( v127 < v126 )
            break;
          v128 = *(_WORD *)(v117 + 64);
          if ( *j > v128 )
            goto LABEL_408;
          if ( *j == v128 )
          {
            v216 = 0;
            goto LABEL_419;
          }
LABEL_410:
          v129 = *((_QWORD *)j + 4);
          if ( !v129 )
          {
            v130 = (_RTL_SPLAY_LINKS *)(v117 + 80);
            v131 = (_RTL_SPLAY_LINKS *)(j + 8);
            *((_QWORD *)j + 4) = v117 + 80;
LABEL_412:
            v130->Parent = v131;
            v119 = RtlSplay(v130);
LABEL_413:
            *(_QWORD *)(v118 + 624) = v119;
            v216 = 1;
            *(_DWORD *)(v44 + 4) |= 8u;
LABEL_419:
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v44 + 24) + 144LL));
            FsRtlReleaseHeaderMutex(*(_QWORD *)(v44 + 24) + 104LL);
            v3 = v265;
            v4 = v263;
            v44 = v213;
            v219 = v213;
            v239 = v229;
            v266 = v226;
LABEL_420:
            *(_OWORD *)(v44 + 168) = *(_OWORD *)v259;
            *(_QWORD *)(v44 + 184) = v260;
            if ( (*(_BYTE *)(*(_QWORD *)(v44 + 208) + 65LL) & 3) == 2 )
              *(_DWORD *)(v3 + 160) |= 1u;
            v19 = (int *)(v3 + 160);
            *(_DWORD *)(v3 + 160) &= ~0x2000u;
            goto LABEL_153;
          }
LABEL_414:
          ;
        }
        v124 = *(_WORD *)(2 * ((unsigned __int64)v127 >> 1) + *((_QWORD *)j + 1)) <= *(_WORD *)(2
                                                                                              * ((unsigned __int64)v127 >> 1)
                                                                                              + *(_QWORD *)(v117 + 72));
LABEL_407:
        if ( !v124 )
        {
LABEL_408:
          v242 = 1;
          v129 = *((_QWORD *)j + 3);
          if ( !v129 )
          {
            v130 = (_RTL_SPLAY_LINKS *)(v117 + 80);
            v131 = (_RTL_SPLAY_LINKS *)(j + 8);
            *((_QWORD *)j + 3) = v117 + 80;
            goto LABEL_412;
          }
          goto LABEL_414;
        }
        goto LABEL_410;
      }
      v100 = *(_DWORD *)(*(_QWORD *)(v83 + 168) + 8LL);
      if ( *(_DWORD *)(v4 + 256) != 1 )
      {
        if ( *(_DWORD *)(v4 + 256) != 2 )
        {
          if ( *(_DWORD *)(v4 + 256) != 3 )
          {
            if ( *(_DWORD *)(v4 + 256) != 4 )
              goto LABEL_362;
            v101 = v4 + 312;
            if ( *(_DWORD *)(*(_QWORD *)(v4 + 312) + 44LL) == v100 )
              goto LABEL_357;
          }
          v101 = v4 + 296;
          if ( *(_DWORD *)(*(_QWORD *)(v4 + 296) + 44LL) == v100 )
            goto LABEL_357;
        }
        v101 = v4 + 280;
        if ( *(_DWORD *)(*(_QWORD *)(v4 + 280) + 44LL) == v100 )
          goto LABEL_357;
      }
      v101 = v4 + 264;
      if ( *(_DWORD *)(*(_QWORD *)(v4 + 264) + 44LL) == v100 )
      {
LABEL_357:
        if ( v101 )
        {
          v102 = *(void **)(v101 + 8);
          if ( v102 )
          {
            CcUnpinData(v102);
            *(_QWORD *)(v101 + 8) = 0LL;
          }
          v103 = (_OWORD *)(16LL * (unsigned int)--*(_DWORD *)(v4 + 256) + v4 + 264);
          if ( v103 != (_OWORD *)v101 )
            *(_OWORD *)v101 = *v103;
        }
      }
LABEL_362:
      v231 = *v244;
      v224 = *((_BYTE *)v244 + 81);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v244 = 0LL;
      goto LABEL_365;
    }
    break;
  }
  if ( (v97 & 0x4000) != 0 )
  {
    v98 = ListEntry;
    NtfsCleanupIndexContext(v4, (__int64)ListEntry);
    ++dword_1C0078ADC;
    if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < (unsigned __int16)word_1C0078AD0 )
    {
      ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, ListEntry);
    }
    else
    {
      ++dword_1C0078AE0;
      ((void (__fastcall *)(PSLIST_ENTRY))qword_1C0078AF8)(v98);
    }
    ListEntry = 0LL;
    *(_QWORD *)(v3 + 144) = v83;
    v23 = NtfsOpenFile(
            v4,
            (unsigned __int64)v264,
            v83,
            (__int64)v244,
            (__int64)&Bcb,
            (__int64)&FirstName,
            v256,
            v237,
            v259,
            v3,
            &v234);
    v211 = v23;
  }
  else
  {
    *(_QWORD *)(v3 + 144) = v83;
    if ( *(_QWORD *)(v3 + 152) )
    {
      v23 = -1073741772;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741772, 659227);
      v211 = -1073741772;
      v3 = v265;
      v4 = v263;
      v5 = v213;
    }
    else
    {
      v23 = NtfsCreateNewFile(
              v4,
              v264,
              v83,
              (__int64)P,
              (_WORD *)v246,
              &FirstName,
              v256,
              v237,
              (__int64 *)&ListEntry,
              v3,
              &v234);
      v211 = v23;
    }
    *v19 |= 2u;
  }
  v99 = v230;
  v133 = v23 == 0;
  if ( v23 >= 0 )
  {
    if ( *(_QWORD *)(v3 + 184) && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryTxf(v99);
    goto LABEL_439;
  }
LABEL_440:
  if ( v133 )
  {
    if ( v220 <= 0 || (v23 = 0, v220 == 264) )
      v23 = v220;
    v211 = v23;
  }
  if ( v23 == 259 || v23 == 871 )
  {
    v4 = 0LL;
    v263 = 0LL;
    v264 = 0LL;
    v3 = 0LL;
    v265 = 0LL;
  }
  else
  {
LABEL_447:
    *(_DWORD *)(v3 + 160) |= 0x100u;
    v134 = *(_QWORD *)(v4 + 104);
    v135 = *(_DWORD *)(v134 + 16);
    if ( v135 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v263, v135, 659335);
      NtfsRaiseStatusInternal(v263, *(_DWORD *)(*(_QWORD *)(v4 + 104) + 16LL), 0, 0, 659335LL);
    }
    if ( v23 < 0 && *(_DWORD *)(v134 + 20) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v263, v211, 659335);
      NtfsRaiseStatusInternal(v263, v211, 0, 0, 659335LL);
    }
    v136 = *(_QWORD *)(v4 + 64);
    if ( (*(_DWORD *)(v4 + 12) & 0x80000) == 0 )
    {
      if ( *(_QWORD *)(v4 + 216) )
        NtfsWriteUsnJournalChanges((_DWORD *)v4);
      NtfsCommitCurrentTransaction(v4);
      while ( 1 )
      {
        v138 = (_QWORD *)(v4 + 128);
        if ( (_QWORD *)*v138 == v138 )
          break;
        v139 = (_QWORD *)(*v138 - 16LL);
        NtfsAcquireExclusiveScbEx(v4, v139[4], 1);
        v140 = *v139;
        v141 = (_QWORD *)v139[1];
        if ( *(_QWORD **)(*v139 + 8LL) != v139 || (_QWORD *)*v141 != v139 )
          __fastfail(3u);
        *v141 = v140;
        *(_QWORD *)(v140 + 8) = v141;
        v142 = v139[4];
        v143 = *(_DWORD *)(v142 + 596);
        if ( *(_DWORD *)(v142 + 592) > v143 )
          *(_DWORD *)(v142 + 592) = v143;
        *(_DWORD *)(v139[4] + 596LL) = -1;
        NtfsReleaseFcb(v4, *(_QWORD *)(v139[4] + 168LL));
        v144 = v139[2];
        v145 = (_QWORD *)v139[3];
        if ( *(_QWORD **)(v144 + 8) != v139 + 2 || (_QWORD *)*v145 != v139 + 2 )
          __fastfail(3u);
        *v145 = v144;
        *(_QWORD *)(v144 + 8) = v145;
        if ( *((_DWORD *)v139 + 10) == 32 )
          ExFreeToNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v139);
        else
          ExFreePoolWithTag(v139, 0);
      }
      *(_QWORD *)(v4 + 144) = 0LL;
      if ( !*(_DWORD *)(v136 + 4792) )
      {
        v146 = *(_DWORD *)(v4 + 4);
        if ( (v146 & 0x2000) != 0 )
        {
          *(_DWORD *)(v4 + 4) = v146 & 0xFFFFDFFF;
          NtfsReleaseFcb(v4, *(_QWORD *)(*(_QWORD *)(v136 + 40) + 168LL));
        }
      }
      *(_DWORD *)(v4 + 4) &= ~0x2000u;
      RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(v4 + 240), v137, 0LL);
      v148 = 0x7FFFFFFFFFFFFFFFLL;
      while ( RollbackStructByType )
      {
        v149 = RollbackStructByType[10];
        if ( v149 )
        {
          RollbackStructByType[3] = *(_QWORD *)(v149 + 24);
          v150 = *(_QWORD *)(v149 + 176);
          if ( v149 == *(_QWORD *)(v150 + 48) || v149 == *(_QWORD *)(v150 + 192) )
          {
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v149 + 600), 0LL);
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v149 + 632), 0LL);
            v148 = 0x7FFFFFFFFFFFFFFFLL;
          }
          RollbackStructByType[4] = *(_QWORD *)(v149 + 32);
          RollbackStructByType[5] = *(_QWORD *)(v149 + 40);
          RollbackStructByType[6] = *(_QWORD *)(v149 + 448);
          RollbackStructByType[7] = *(_QWORD *)(v149 + 456);
          if ( (*(_DWORD *)(*(_QWORD *)(v149 + 168) + 4LL) & 4) != 0 )
          {
            RollbackStructByType[8] = v148;
            RollbackStructByType[9] = 0LL;
          }
          *((_DWORD *)RollbackStructByType + 22) = *(_DWORD *)(v149 + 184) & 0x208;
        }
        RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(v4 + 240), v148, (__int64)RollbackStructByType);
      }
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  v151 = ListEntry;
  if ( ListEntry )
  {
    if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v4 + 64) + 616LL));
      *((_WORD *)&v151[20].Next + 5) &= ~1u;
    }
    v152 = ListEntry;
    if ( ListEntry[22].Next )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v4 + 64) + 616LL));
      --*((_DWORD *)&v152[22].Next[1].Next + 3);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v4 + 64) + 616LL));
      v153 = v152[22].Next;
      if ( LOWORD(v153->Next) == 1794 )
        v154 = (struct _ERESOURCE *)&v153[6].Next[4];
      else
        v154 = (struct _ERESOURCE *)*((_QWORD *)&v153->Next + 1);
      ExReleaseResourceLite(v154);
      v152[22].Next = 0LL;
    }
    v155 = 0;
    for ( k = ListEntry; v155 < *((unsigned __int16 *)&k[20].Next + 4); ++v155 )
    {
      v157 = (unsigned __int64)v155 << 6;
      v158 = *(_SLIST_ENTRY **)((char *)&k[6].Next->Next + v157);
      if ( v158 )
      {
        CcUnpinData(v158);
        *(_SLIST_ENTRY **)((char *)&k[6].Next->Next + v157) = 0LL;
      }
    }
    v159 = ListEntry[6].Next;
    if ( v159 != &ListEntry[7] )
      ExFreePoolWithTag(v159, 0);
    v160 = ListEntry;
    v161 = ListEntry[1].Next;
    if ( v161 )
    {
      CcUnpinData(v161);
      v160[1].Next = 0LL;
    }
    v162 = ListEntry;
    v163 = (void *)*((_QWORD *)&ListEntry[2].Next + 1);
    if ( v163 )
    {
      CcUnpinData(v163);
      *((_QWORD *)&v162[2].Next + 1) = 0LL;
    }
    v164 = ListEntry;
    v165 = (void *)*((_QWORD *)&ListEntry[4].Next + 1);
    if ( v165 )
    {
      CcUnpinData(v165);
      *((_QWORD *)&v164[4].Next + 1) = 0LL;
    }
    ++dword_1C0078ADC;
    if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < (unsigned __int16)word_1C0078AD0 )
    {
      ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, ListEntry);
    }
    else
    {
      ++dword_1C0078AE0;
      ((void (__fastcall *)(PSLIST_ENTRY))qword_1C0078AF8)(ListEntry);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v23 == 259 )
    return (unsigned int)v23;
  if ( v23 != 871 )
  {
    v166 = (_DWORD *)(v3 + 160);
    if ( (*(_DWORD *)(v3 + 160) & 0x400) != 0 )
    {
      v167 = *(_QWORD *)(v3 + 144);
      if ( !v167 || (v168 = *(_QWORD *)(v167 + 168), v168 == *(_QWORD *)(v3 + 112)) )
      {
        v169 = *(_QWORD *)(v3 + 112);
        if ( v169 )
        {
          NtfsReleaseFcbWithPaging(v4, v169);
          *(_QWORD *)(v3 + 112) = 0LL;
        }
      }
      else
      {
        NtfsReleaseFcbWithPaging(v4, v168);
      }
    }
    if ( v23 < 0 || v23 == 260 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 0x10000) != 0 && v23 != -1073739511 )
      {
        v184 = *(_QWORD *)(v3 + 120);
        if ( v184 )
        {
          if ( (v185 = *(_DWORD *)(v184 + 240), v185 == 128) && *(_WORD *)v184 == 1797
            || v185 == 160
            && *(_WORD *)(v184 + 248) == 8
            && **(_QWORD **)(v184 + 256) == *(_QWORD *)L"$I30"
            && (unsigned __int16)(*(_WORD *)v184 - 1795) <= 1u )
          {
            FsRtlCheckOplockEx((POPLOCK)(v184 + 88), *(PIRP *)(v4 + 72), 4u, 0LL, 0LL, 0LL);
          }
        }
      }
      if ( (*v166 & 0x100) != 0 )
      {
        v15 = *(_QWORD *)(v3 + 120);
        if ( v15 )
        {
          if ( *(_QWORD *)(v3 + 128) )
            NtfsBackoutFailedOpensPriv(v4, *(_QWORD *)(*(_QWORD *)(v3 + 176) + 48LL), *(_QWORD *)(v3 + 112));
        }
      }
      v186 = *(_QWORD *)(v3 + 112);
      if ( v186 )
      {
        v187 = *(_DWORD *)(v186 + 8);
        if ( v187 == 6 || !v187 )
        {
          NtfsReleaseFcb(v4, v186);
        }
        else
        {
          if ( *(_QWORD *)(v3 + 120) )
            v186 = *(_QWORD *)(v3 + 120);
          LOBYTE(v15) = *(_DWORD *)(v4 + 20) != 0;
          NtfsTeardownStructures(v4, v186, v234, v15, (__int64)&v221);
        }
      }
      if ( v23 == -1073741432 || v23 == -1073741608 || v23 == 260 )
      {
        v182 = v227;
        v188 = (const void *)*((_QWORD *)v227 + 1);
        v189 = *(void **)(v228 + 8);
        if ( v188 != v189 && v188 && *v227 )
          memmove(v189, v188, v227[1]);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 16LL) = *(_DWORD *)(v3 + 56);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 20LL) = *(_DWORD *)(v3 + 60);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 16LL) = *(_DWORD *)(v3 + 64);
      }
      else
      {
        v182 = v227;
      }
      v190 = *(void **)(v246 + 8);
      if ( v190 && *(void **)(v228 + 8) != v190 )
      {
        ExFreePoolWithTag(v190, 0);
        *(_QWORD *)(v246 + 8) = 0LL;
      }
      *(_OWORD *)(*(_QWORD *)(v3 + 48) + 88LL) = *(_OWORD *)v228;
      *(_DWORD *)(v4 + 4) &= ~1u;
    }
    else
    {
      v170 = *(_QWORD *)(v228 + 8);
      if ( v170 && v170 != *(_QWORD *)(v246 + 8) && v170 != *(_QWORD *)(*(_QWORD *)(v3 + 48) + 96LL) )
        ExFreePoolWithTag((PVOID)v170, 0);
      v171 = (__int64 *)(v3 + 120);
      v172 = *(_QWORD *)(v3 + 120);
      if ( *(_WORD *)(v172 + 248) && *(_DWORD *)(v172 + 240) == 128 && NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryNamedStreams(v230, *(_QWORD *)(*v171 + 32));
      v173 = *(_QWORD **)(v3 + 152);
      if ( v173 )
      {
        NtfsFillNetworkOpenInfo(v4, v3, 0LL, v173, *v171, 0LL);
        v183 = (_QWORD *)*v171;
        if ( !*(_DWORD *)(*v171 + 192) && !*(_DWORD *)(v183[21] + 244LL) && !NtfsAddScbToFspClose(v4, v183, 1, 1) )
        {
          LOBYTE(v15) = *(_DWORD *)(v4 + 20) != 0;
          NtfsTeardownStructures(v4, *(_QWORD *)(v3 + 112), v234, v15, 0LL);
        }
        *((_QWORD *)v264 + 7) = 56LL;
        v23 = v211;
        if ( (_BYTE)NtfsStatusDebugFlags && v211 )
          NtfsStatusTraceAndDebugInternal(0LL, v211, 659766);
        *((_DWORD *)v264 + 12) = v211;
        v3 = v265;
        v4 = v263;
        v5 = v213;
        v182 = v227;
      }
      else
      {
        v174 = v3 + 128;
        v5 = *(_QWORD *)(*(_QWORD *)(v3 + 128) + 72LL);
        v213 = v5;
        v267 = v3 + 176;
        if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0 )
          NtfsDeleteInternalAttributeStream(v170, *v171, 1);
        v236 = (_DWORD *)(v4 + 4);
        if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
        {
          v170 = *(unsigned int *)(*(_QWORD *)v174 + 4LL);
          if ( (v170 & 2) != 0 )
          {
            if ( v5 )
            {
              --*(_WORD *)(*(_QWORD *)(v3 + 112) + 172LL);
              *(_DWORD *)(v5 + 4) |= 1u;
              if ( (*(_BYTE *)(*(_QWORD *)(v5 + 208) + 65LL) & 3) != 0 )
                *(_DWORD *)(*(_QWORD *)(v5 + 40) + 4LL) |= 0x20u;
            }
          }
          else
          {
            _InterlockedOr((volatile signed __int32 *)(*v171 + 184), 2u);
            v3 = v265;
            v4 = v263;
            v23 = v211;
            v5 = v213;
          }
        }
        if ( (*v166 & 0x20) != 0 )
          *(_DWORD *)(*(_QWORD *)v174 + 4LL) |= 1u;
        if ( (*v166 & 0x10) != 0 )
          *(_DWORD *)(*(_QWORD *)v174 + 4LL) |= 0x80u;
        NtfsSetCcbAccessFlags(v170, (__int64)v264, v3);
        v175 = v230;
        if ( (*(_DWORD *)(*(_QWORD *)v267 + 16LL) & 0x1000) != 0 && (*(_BYTE *)(*(_QWORD *)v174 + 4LL) & 0xA) != 0xA )
        {
          v176 = *(_QWORD *)(v3 + 112);
          if ( v176 != *(_QWORD *)(*(_QWORD *)(v230 + 136) + 168LL)
            && v176 != *(_QWORD *)(*(_QWORD *)(v230 + 152) + 168LL)
            && v176 != *(_QWORD *)(*(_QWORD *)(v230 + 160) + 168LL) )
          {
            *v166 |= 4u;
            if ( (*v236 & 1) == 0 )
              *(_DWORD *)(*(_QWORD *)v174 + 4LL) |= 0x40000u;
          }
        }
        if ( (*(_DWORD *)(*(_QWORD *)v174 + 4LL) & 8) == 0 )
        {
          v177 = *v171;
          v178 = (_WORD *)(*v171 + 248);
          if ( *v178 )
          {
            if ( *(_DWORD *)(v177 + 240) == 128 )
            {
              v179 = *(_DWORD *)(v177 + 496);
              if ( (v179 & 0x1A00) != 0 )
              {
                if ( (v179 & 0x200) != 0 )
                {
                  v180 = 6;
                }
                else
                {
                  v181 = 0;
                  if ( (v179 & 0x800) != 0 )
                    v181 = 1024;
                  v212 = v181;
                  if ( (v179 & 0x1000) != 0 )
                    v212 = v181 | 0x800;
                  v180 = 8;
                }
                NtfsReportDirNotify(
                  v4,
                  *(_QWORD *)(*(_QWORD *)v174 + 72LL),
                  v175,
                  (unsigned __int16 *)(*(_QWORD *)v174 + 16LL),
                  *(unsigned __int16 *)(*(_QWORD *)v174 + 32LL),
                  (__int64)v178,
                  v212,
                  v180,
                  0LL);
              }
            }
          }
        }
        *(_DWORD *)(*v171 + 496) &= 0xFFFFE1FF;
        v182 = v227;
      }
    }
    v191 = (void *)*((_QWORD *)v182 + 1);
    if ( v191 != *(void **)(v228 + 8) && v191 )
    {
      ExFreePoolWithTag(v191, 0);
      *((_QWORD *)v182 + 1) = 0LL;
    }
    if ( (*v166 & 0x800) != 0 && (*(_DWORD *)(v4 + 12) & 0x20) == 0 )
      ExReleaseResourceLite((PERESOURCE)(v230 + 2176));
  }
  if ( v23 == 259 || v23 == 871 )
    return (unsigned int)v23;
  if ( v23 < 0 )
  {
    v192 = *(struct _KTRANSACTION **)(v3 + 184);
    if ( v192 )
    {
      if ( !TmIsTransactionActive(v192) )
      {
        v23 = -1072103421;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1072103421, 659949);
        v211 = -1072103421;
        v3 = v265;
        v4 = v263;
        v5 = v213;
      }
    }
  }
  if ( (*(_DWORD *)(v4 + 4) & 1) == 0 )
    goto LABEL_627;
  if ( v23 >= 0 )
  {
    v23 = NtfsCompleteLargeAllocation(
            v4,
            (__int64)v264,
            v5,
            *(_QWORD *)(v3 + 120),
            *(_QWORD *)(v3 + 128),
            *(_DWORD *)(v3 + 160));
    v211 = v23;
    if ( !v23 )
    {
      if ( v220 > 0 && v220 != 264 )
      {
        v23 = 0;
        v211 = 0;
        goto LABEL_628;
      }
      v23 = v220;
      v211 = v220;
    }
LABEL_627:
    if ( v23 >= 0 )
    {
LABEL_628:
      v193 = *(_FILE_OBJECT **)(*(_QWORD *)(v3 + 176) + 48LL);
      if ( !*((_QWORD *)v193 + 5) )
        goto LABEL_649;
      v194 = 0;
      v195 = *((_QWORD *)v193 + 3);
      TransactionObject = 0LL;
      TransactionParameterBlock = IoGetTransactionParameterBlock(v193);
      if ( TransactionParameterBlock )
        TransactionObject = TransactionParameterBlock->TransactionObject;
      if ( TransactionObject )
      {
        if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(v195)
          || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v195 + 512) + 64LL) + 144LL) >= 2u )
        {
          goto LABEL_649;
        }
LABEL_643:
        if ( **((_QWORD **)v193 + 5) )
          v194 = FsRtlChangeBackingFileObject(0LL, v193, ChangeDataControlArea, 0);
        if ( v194 >= 0 )
        {
          v203 = *(_QWORD *)(v195 + 272);
          if ( TransactionObject )
            *(_DWORD *)(v203 + 68) |= 2u;
          else
            *(_DWORD *)(v203 + 68) &= ~2u;
        }
      }
      else
      {
        v198 = 0LL;
        v199 = *(_QWORD *)(v195 + 512);
        if ( v199 )
        {
          v200 = *(_QWORD *)(v199 + 64);
          if ( *(_QWORD *)(v200 + 24) )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v200 + 136), 1u);
            v201 = *(_QWORD *)(*(_QWORD *)(v195 + 512) + 64LL);
            v202 = *(_QWORD *)(v201 + 24);
            if ( v202 )
              v198 = *(_QWORD *)(v202 + 232);
            ExReleaseResourceLite(*(PERESOURCE *)(v201 + 136));
          }
        }
        if ( !v198 && (*(_DWORD *)(*(_QWORD *)(v195 + 272) + 68LL) & 2) != 0 )
        {
          v194 = 0;
          goto LABEL_643;
        }
      }
    }
  }
LABEL_649:
  if ( (*(_DWORD *)(v4 + 8) & 2) != 0 || *(_QWORD *)(v3 + 152) )
  {
    v23 = v211;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v207 = v211 < 0;
      if ( !v211 )
      {
LABEL_661:
        v205 = !v207;
        LOBYTE(v15) = 1;
        v206 = 0LL;
        goto LABEL_662;
      }
      NtfsStatusTraceAndDebugInternal(v263, v211, 675761);
    }
    v207 = v211 < 0;
    goto LABEL_661;
  }
  v204 = *(_DWORD *)(v4 + 12);
  if ( (v204 & 1) != 0 )
  {
    *(_DWORD *)(v4 + 12) = v204 | 2;
    return (unsigned int)v23;
  }
  v23 = v211;
  if ( (_BYTE)NtfsStatusDebugFlags && v211 )
    NtfsStatusTraceAndDebugInternal(v263, v211, 675784);
  v205 = v211 >= 0;
  v206 = (__int64)v264;
  LOBYTE(v15) = v264 != 0LL;
LABEL_662:
  NtfsExtendedCompleteRequestInternal(v263, v206, v23, v15, v205);
  return (unsigned int)v23;
}
