/*
 * XREFs of NtfsCommonCleanup @ 0x1C00FCEB0
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsCommonCleanupCallout @ 0x1C00FCE60 (NtfsCommonCleanupCallout.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsGetNextParentLcb @ 0x1C001348C (NtfsGetNextParentLcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsIsLinkDeleteable @ 0x1C00137E0 (NtfsIsLinkDeleteable.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C00139E4 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsDecrementCleanupCounts @ 0x1C0018820 (NtfsDecrementCleanupCounts.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0018AC0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0019340 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022CE4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0022DFC (NtfsFindMatchingLcbPair.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002694C (TxfQueueDelayedRmWorkItem.c)
 *     NtfsIoCallSelf @ 0x1C00284D0 (NtfsIoCallSelf.c)
 *     TxfLogFcbInfoRecord @ 0x1C0028978 (TxfLogFcbInfoRecord.c)
 *     TxfCurrentWritableVersion @ 0x1C0028BD0 (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_D @ 0x1C00399E4 (WPP_SF_D.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     TxfMarkRmForShutdown @ 0x1C00489C8 (TxfMarkRmForShutdown.c)
 *     TxfOverwriteAttribute @ 0x1C0048B04 (TxfOverwriteAttribute.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0049038 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsCleanupExceptionFilter @ 0x1C00A0310 (NtfsCleanupExceptionFilter.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00A8F40 (NtfsFlushAndPurgeScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CCEF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00CD6C0 (NtfsReleaseSharedResources.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00DA308 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsUpdateFcb @ 0x1C00E8778 (NtfsUpdateFcb.c)
 *     NtfsRemoveLink @ 0x1C00ECFB4 (NtfsRemoveLink.c)
 *     NtfsRemovePrefixSafe @ 0x1C00EED4C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00FADC8 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsReportDirNotify @ 0x1C00FAE50 (NtfsReportDirNotify.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00FCC30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsDereferenceMftView @ 0x1C010E080 (NtfsDereferenceMftView.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C0132460 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsPostSpecial @ 0x1C013CAB8 (NtfsPostSpecial.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfVscb @ 0x1C014B9F8 (TxfDereferenceTxfVscb.c)
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0195F14 (NtfsIsSparseStreamRemaining.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C019E308 (NtfsBackoutFailedLinkRemove.c)
 *     NtfsCompleteCleanupRequest @ 0x1C019E3B8 (NtfsCompleteCleanupRequest.c)
 *     NtfsIsFileStillValid @ 0x1C019E43C (NtfsIsFileStillValid.c)
 *     NtfsRenameToPrivateDir @ 0x1C019E478 (NtfsRenameToPrivateDir.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01C95C0 (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01CAAE4 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01CB9A0 (NtfsPostRepairQuotaIndex.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C01EB7C0 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01EB8A4 (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsCommonCleanup(_DWORD *a1, _IRP *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r14
  __int64 v7; // r12
  unsigned __int8 *v8; // rsi
  __int64 v9; // rdi
  int v10; // ebx
  __int64 v11; // rcx
  _QWORD *v12; // rsi
  __int64 v13; // rcx
  int v14; // ecx
  __int64 v15; // rcx
  unsigned int i; // ecx
  __int64 v17; // rdx
  __int64 v18; // rdx
  volatile signed __int32 *v19; // r15
  PVOID v20; // r10
  _QWORD *v21; // r12
  _QWORD *v22; // r13
  __int64 v23; // rsi
  __int64 v24; // rcx
  int v25; // r10d
  __int64 v26; // rcx
  __int64 v27; // rax
  volatile signed __int32 *v28; // rsi
  int v29; // eax
  PFILE_OBJECT v30; // rbx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rax
  char v34; // al
  __int64 v35; // rax
  int v36; // r8d
  _QWORD *v37; // r13
  int v38; // eax
  __int64 v39; // r8
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  int v44; // r8d
  volatile signed __int32 *v45; // rcx
  int v46; // ecx
  BOOL v47; // ecx
  void (__fastcall *v48)(__int64, __int64); // rax
  PVOID v49; // r15
  __int64 v50; // r14
  PIRP v51; // r13
  char v52; // si
  bool v53; // dl
  _QWORD *v54; // rsi
  __int64 v55; // r13
  volatile signed __int32 *v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rsi
  _FILE_OBJECT *v59; // r12
  __int64 v60; // r8
  __int64 v61; // r9
  int v62; // esi
  int v63; // eax
  _QWORD *v64; // r13
  _QWORD *v65; // r8
  __int64 v66; // rsi
  __int64 v67; // rax
  int v68; // eax
  char v69; // cl
  char updated; // al
  int v71; // eax
  int v72; // edx
  int v73; // edx
  __int64 v74; // rcx
  int v75; // r9d
  __int64 v76; // rcx
  PFILE_OBJECT v77; // r13
  __int64 v78; // rsi
  _DWORD *v79; // rbx
  __int64 v80; // r8
  __int64 v81; // rdx
  __int64 v82; // rax
  __int64 v83; // r9
  int v84; // edx
  _QWORD *v85; // rax
  SECTION_OBJECT_POINTERS *v86; // rcx
  __int64 v87; // r12
  __int64 v88; // rsi
  _QWORD *v89; // rbx
  char v90; // r8
  _DWORD *v91; // rsi
  int v92; // r9d
  __int64 v93; // rbx
  __int64 v94; // r8
  PSLIST_ENTRY v95; // rax
  __int64 v96; // rcx
  int v97; // r9d
  __int64 v98; // rbx
  unsigned int v99; // eax
  struct _KPROCESS *RequestorProcess; // rax
  __int64 v101; // rdx
  volatile signed __int32 *v102; // rax
  __int64 v103; // r14
  __int64 v104; // rcx
  int v105; // eax
  _DWORD *v106; // rsi
  int v107; // r9d
  __int64 v108; // rbx
  __int64 v109; // r8
  PSLIST_ENTRY v110; // rax
  __int64 v111; // rcx
  int v112; // eax
  __int64 v113; // rax
  __int64 v114; // rdx
  __int64 v115; // r8
  __int64 v116; // r12
  __int64 v117; // rax
  _QWORD *v118; // r13
  __int64 v119; // rcx
  __int64 v120; // rax
  __int64 v121; // rcx
  int v122; // r9d
  __int64 v123; // rcx
  int v124; // eax
  __int64 v125; // rcx
  __int64 v126; // rcx
  _QWORD *v127; // rax
  PVOID v128; // r14
  __int64 v129; // r13
  __int64 v130; // rcx
  char v131; // cl
  __int64 v132; // r8
  __int64 v133; // r8
  __int64 v134; // rbx
  __int64 v135; // rbx
  PFILE_OBJECT v136; // rbx
  __int64 v137; // rcx
  _QWORD *MatchingLcbPair; // rax
  unsigned int v139; // ecx
  int v140; // esi
  __int64 v141; // rdx
  _BYTE *v142; // rax
  __int64 v143; // rcx
  int v144; // r8d
  __int64 v145; // r9
  __int64 v146; // r10
  int v147; // r8d
  char v148; // cl
  int v149; // edx
  __int64 v150; // r8
  __int64 v151; // rcx
  __int64 v152; // rdx
  __int64 v153; // rsi
  _QWORD *NextChildScb; // rax
  unsigned int v155; // r10d
  unsigned int v156; // r11d
  int v157; // r8d
  int v158; // r9d
  _QWORD *v159; // rdx
  _QWORD *v160; // rdx
  _QWORD *v161; // rdx
  _DWORD *v162; // rsi
  int v163; // r9d
  __int64 v164; // r15
  __int64 v165; // r8
  PSLIST_ENTRY Scb; // rax
  __int64 v167; // r14
  __int64 v168; // rdx
  int v169; // eax
  _QWORD *v170; // rax
  __int64 v171; // r10
  __int64 v172; // rcx
  __int64 v173; // rax
  struct _ERESOURCE *v174; // rbx
  __int64 v175; // r8
  int v176; // eax
  __int64 v177; // r8
  __int64 v178; // rsi
  char v179; // al
  __int64 v180; // rbx
  __int64 NextParentLcb; // rax
  __int64 v182; // rsi
  __int64 v183; // rax
  int v184; // r9d
  __int64 v185; // rax
  __int64 v186; // rax
  _QWORD *j; // rcx
  __int64 v188; // rsi
  __int64 v189; // rax
  int v190; // r9d
  __int64 v191; // rbx
  __int64 v192; // rdx
  char v193; // al
  __int64 v194; // rcx
  unsigned int v195; // r8d
  _DWORD *v196; // r8
  int *v197; // r13
  int v198; // eax
  __int64 *v199; // r15
  __int64 v200; // rdi
  __int64 *v201; // r12
  int v202; // ecx
  signed __int64 v203; // rdx
  signed __int64 v204; // rsi
  int v205; // edx
  _QWORD *v206; // rdi
  __int64 v207; // rcx
  int v208; // r9d
  __int64 v209; // rbx
  int v210; // r8d
  int v211; // ecx
  int v213; // ebx
  __int64 v214; // rcx
  int ActivityIdIrp; // eax
  __int128 *v216; // rdx
  __int128 *ActivityIdThread; // rax
  int v218; // ebx
  __int64 v219; // r13
  __int64 v220; // rcx
  __int64 v221; // rcx
  __int64 v222; // r8
  int v223; // eax
  char v225; // bl
  __int64 v226; // rax
  _QWORD *v227; // rax
  void *v228; // rcx
  __int64 v229; // r8
  int v230; // eax
  NTSTATUS v231; // edi
  __int64 v232; // rbx
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-478h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutinea; // [rsp+20h] [rbp-478h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutinec; // [rsp+20h] [rbp-478h]
  int PostIrpRoutined; // [rsp+20h] [rbp-478h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutineb; // [rsp+20h] [rbp-478h]
  size_t Size; // [rsp+38h] [rbp-460h]
  char v239[8]; // [rsp+40h] [rbp-458h]
  int v240; // [rsp+70h] [rbp-428h]
  char v241; // [rsp+70h] [rbp-428h]
  char v242; // [rsp+70h] [rbp-428h]
  char v243; // [rsp+70h] [rbp-428h]
  char v244; // [rsp+70h] [rbp-428h]
  char v245; // [rsp+70h] [rbp-428h]
  _BYTE v246[4]; // [rsp+78h] [rbp-420h] BYREF
  int v247; // [rsp+7Ch] [rbp-41Ch]
  _DWORD *v248; // [rsp+80h] [rbp-418h]
  __int64 v249; // [rsp+88h] [rbp-410h]
  __int64 v250; // [rsp+90h] [rbp-408h]
  PVOID Context; // [rsp+98h] [rbp-400h]
  __int64 v252; // [rsp+A0h] [rbp-3F8h]
  int v253; // [rsp+A8h] [rbp-3F0h]
  __int64 v254; // [rsp+B0h] [rbp-3E8h]
  PFILE_OBJECT FileObject; // [rsp+B8h] [rbp-3E0h]
  PVOID FsContext; // [rsp+C0h] [rbp-3D8h]
  char v257; // [rsp+C8h] [rbp-3D0h]
  __int64 v258; // [rsp+D0h] [rbp-3C8h] BYREF
  char v259; // [rsp+D8h] [rbp-3C0h]
  __int64 v260; // [rsp+E0h] [rbp-3B8h]
  __int64 v261; // [rsp+E8h] [rbp-3B0h]
  _QWORD *v262; // [rsp+F0h] [rbp-3A8h]
  char v263; // [rsp+F8h] [rbp-3A0h]
  char v264; // [rsp+F9h] [rbp-39Fh]
  __int64 v265; // [rsp+100h] [rbp-398h]
  _QWORD *v266; // [rsp+108h] [rbp-390h]
  __int64 Fcb; // [rsp+110h] [rbp-388h]
  _QWORD *v268; // [rsp+118h] [rbp-380h] BYREF
  PIRP Irp; // [rsp+120h] [rbp-378h]
  int v270; // [rsp+128h] [rbp-370h]
  _QWORD *v271; // [rsp+130h] [rbp-368h]
  bool v272; // [rsp+138h] [rbp-360h] BYREF
  char v273[2]; // [rsp+139h] [rbp-35Fh] BYREF
  bool v274; // [rsp+13Bh] [rbp-35Dh] BYREF
  char v275[12]; // [rsp+13Ch] [rbp-35Ch] BYREF
  _QWORD *Lcb; // [rsp+148h] [rbp-350h]
  __int64 v277; // [rsp+150h] [rbp-348h]
  PLARGE_INTEGER TruncateSize; // [rsp+158h] [rbp-340h]
  int v279; // [rsp+160h] [rbp-338h]
  _QWORD *v280; // [rsp+168h] [rbp-330h]
  int v281; // [rsp+170h] [rbp-328h]
  unsigned int v282; // [rsp+174h] [rbp-324h]
  int v283; // [rsp+178h] [rbp-320h]
  unsigned int BugCheckParameter2; // [rsp+17Ch] [rbp-31Ch]
  int BugCheckParameter2_4; // [rsp+180h] [rbp-318h]
  int v286; // [rsp+184h] [rbp-314h]
  int v287; // [rsp+188h] [rbp-310h]
  int v288; // [rsp+18Ch] [rbp-30Ch]
  int v289; // [rsp+190h] [rbp-308h]
  int v290; // [rsp+194h] [rbp-304h]
  unsigned int v291; // [rsp+198h] [rbp-300h]
  unsigned int v292; // [rsp+19Ch] [rbp-2FCh]
  int v293; // [rsp+1A0h] [rbp-2F8h]
  int v294; // [rsp+1A4h] [rbp-2F4h]
  int v295; // [rsp+1A8h] [rbp-2F0h]
  __int64 v296; // [rsp+1B0h] [rbp-2E8h]
  __int64 v297[13]; // [rsp+1C0h] [rbp-2D8h] BYREF
  __int64 v298; // [rsp+228h] [rbp-270h] BYREF
  __int64 v299; // [rsp+230h] [rbp-268h] BYREF
  __int64 v300; // [rsp+238h] [rbp-260h]
  __int64 v301; // [rsp+248h] [rbp-250h]
  __int64 v302; // [rsp+250h] [rbp-248h]
  const void *v303[2]; // [rsp+258h] [rbp-240h] BYREF
  const void *v304[2]; // [rsp+268h] [rbp-230h] BYREF
  const void *v305[2]; // [rsp+278h] [rbp-220h] BYREF
  _QWORD Buffer[31]; // [rsp+288h] [rbp-210h] BYREF
  _BYTE ShortName[192]; // [rsp+380h] [rbp-118h] BYREF
  _QWORD v308[2]; // [rsp+440h] [rbp-58h] BYREF
  __int128 *v309; // [rsp+450h] [rbp-48h]
  __int128 v310; // [rsp+458h] [rbp-40h] BYREF

  Context = a1;
  v248 = a1;
  Irp = a2;
  v247 = 0;
  v258 = 0LL;
  Fcb = 0LL;
  v265 = 0LL;
  v296 = 0LL;
  Lcb = 0LL;
  v271 = 0LL;
  v266 = 0LL;
  TruncateSize = 0LL;
  v246[0] = 0;
  memset(&ShortName[2], 0, 0xBEuLL);
  v240 = 12;
  *((_QWORD *)a2 + 7) = 2LL;
  *(_QWORD *)&ShortName[8] = &ShortName[32];
  *(_QWORD *)&ShortName[24] = &ShortName[56];
  *(_DWORD *)ShortName = 1572864;
  *(_DWORD *)&ShortName[16] = 3407872;
  v5 = *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL);
  FileObject = (PFILE_OBJECT)v5;
  v261 = v5;
  v6 = *(_QWORD *)(v5 + 24);
  v249 = v6;
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 176);
    v250 = v7;
    v254 = v7;
    v8 = *(unsigned __int8 **)(v5 + 32);
    FsContext = v8;
    v9 = *(_QWORD *)(v6 + 168);
    v252 = v9;
    if ( v8 )
      v10 = v8[88];
    else
      v10 = 5;
  }
  else
  {
    FsContext = 0LL;
    v10 = 1;
    v9 = v252;
    v7 = v254;
    v250 = v254;
  }
  LODWORD(v277) = v10;
  v290 = v10;
  v289 = v10;
  v288 = v10;
  v287 = v10;
  v286 = v10;
  BugCheckParameter2_4 = v10;
  BugCheckParameter2 = v10;
  v283 = v10;
  if ( ((v10 - 1) & 0xFFFFFFFB) == 0 )
  {
    *(_DWORD *)(v5 + 80) |= 0x4000u;
    NtfsCompleteCleanupRequest(a1, Irp, 0LL);
    return 0LL;
  }
  v11 = *(_QWORD *)(v5 + 40);
  if ( v11 != *(_QWORD *)(v6 + 272) + 16LL
    && *(_DWORD *)(v6 + 240) == 128
    && (*(_QWORD *)(v11 + 40)
     || (v226 = *(_QWORD *)(v6 + 512)) != 0 && (v227 = *(_QWORD **)(v226 + 112)) != 0LL && v11 == *v227 + 16LL) )
  {
    BYTE2(v240) = 64;
  }
  v12 = FsContext;
  BYTE1(v240) = (4 * *((_BYTE *)FsContext + 4)) & 0x20;
  a1[58] = *((_DWORD *)FsContext + 25);
  v13 = v12[10];
  if ( v13 || (dword_1C007F1D0 & 0x10000000) != 0 )
  {
    LOBYTE(v240) = 8;
    if ( v13 )
      LOBYTE(v240) = 0;
  }
  if ( v10 != 4 )
  {
    if ( (a1[2] & 0x100) != 0 )
    {
      LOBYTE(v4) = 1;
      NtfsAcquireExclusiveVcb(a1, v7, v4);
    }
    else
    {
      while ( a1[64] )
      {
        v228 = *(void **)&a1[4 * --a1[64] + 68];
        if ( v228 )
        {
          CcUnpinData(v228);
          *(_QWORD *)&a1[4 * a1[64] + 68] = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v7 + 2232), (a1[2] & 1) != 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v248, 0xC00000D8, 1901638LL);
        NtfsRaiseStatusInternal((__int64)v248, -1073741608, 0, 0, 1901638LL);
      }
    }
    goto LABEL_12;
  }
  if ( (*(_DWORD *)(v7 + 4) & 2) == 0 || (*(_QWORD *)(v7 + 1536) & 0xFFFFFFFFFFFFFFFEuLL) != v5 )
  {
    NtfsAcquireSharedVcb((__int64)a1, v7, 1);
LABEL_12:
    v253 = 512;
    goto LABEL_13;
  }
  v253 = 512;
  if ( (a1[2] & 0x200) != 0 )
  {
    NtfsAcquireCheckpointSynchronization((__int64)a1, v7, 18);
    LOBYTE(v240) = v240 | 1;
  }
  LOBYTE(v4) = 1;
  NtfsAcquireExclusiveVcb(a1, v7, v4);
LABEL_13:
  v14 = *(_DWORD *)(v7 + 4);
  if ( (v14 & 0x8000823) == 1 && (*(_DWORD *)(v9 + 4) & 0x80u) == 0 )
    BYTE2(v240) |= 8u;
  if ( (v14 & 0x2000020) != 0 || (*(_DWORD *)(v9 + 4) & 0x8000000) != 0 )
    BYTE2(v240) |= 0x10u;
  if ( (v14 & 0x4000000) != 0 )
    BYTE1(v240) |= 8u;
  if ( *(_QWORD *)(v9 + 104) )
  {
    v15 = 0LL;
    if ( *(_WORD *)v9 == 1794 )
    {
      v15 = v9;
    }
    else if ( *(_QWORD *)(v9 + 16) )
    {
      v15 = *(_QWORD *)(v9 + 168);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 104), 1u);
    for ( i = 0; ; ++i )
    {
      v291 = i;
      if ( i >= 2 )
        break;
      v17 = *(_QWORD *)&a1[2 * i + 10];
      if ( !v17 || v17 == v9 )
        goto LABEL_26;
    }
LABEL_27:
    NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v6 + 168), v6, 8);
    goto LABEL_28;
  }
  NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v6 + 168), v6, 8);
  if ( *(_QWORD *)(v9 + 104) )
  {
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v6 + 168), v150);
    NtfsAcquirePagingResourceExclusive(v151, v9, 1u);
    for ( i = 0; ; ++i )
    {
      v292 = i;
      if ( i >= 2 )
        break;
      v152 = *(_QWORD *)&a1[2 * i + 10];
      if ( !v152 || v152 == v9 )
      {
LABEL_26:
        *(_QWORD *)&a1[2 * i + 10] = v9;
        goto LABEL_27;
      }
    }
    goto LABEL_27;
  }
LABEL_28:
  v19 = (volatile signed __int32 *)FsContext;
  if ( (*((_DWORD *)FsContext + 2) & 0x100) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFEFF);
    v6 = v249;
    --*(_DWORD *)(v249 + 432);
    v9 = v252;
    v250 = v254;
    v20 = v248;
    Context = v248;
  }
  else
  {
    v20 = Context;
  }
  if ( (v19[2] & 0x8000) != 0 )
  {
    --*(_DWORD *)(v6 + 528);
    _InterlockedAnd(v19 + 2, 0xFFFF7FFF);
    v6 = v249;
    v9 = v252;
    v250 = v254;
    v20 = v248;
    Context = v248;
  }
  v21 = (_QWORD *)*((_QWORD *)FsContext + 9);
  v260 = (__int64)v21;
  v262 = v21;
  v22 = v21;
  v280 = v21;
  v268 = v21;
  if ( v21 )
  {
    if ( (*((_DWORD *)v21 + 1) & 2) != 0 )
    {
      v262 = 0LL;
      v268 = 0LL;
      _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
      v6 = v249;
      v9 = v252;
      v250 = v254;
      v22 = v280;
      v21 = 0LL;
      v260 = 0LL;
      v20 = v248;
      Context = v248;
    }
    else
    {
      v23 = v21[3];
      v258 = v23;
      if ( v23 )
        Fcb = *(_QWORD *)(v23 + 168);
    }
  }
  if ( (*((_DWORD *)FsContext + 1) & 0x100) != 0 && v10 == 2 )
  {
    TxfUnmarkObjectAsClfsLog(v6, FsContext);
    v20 = Context;
  }
  if ( (v19[2] & 0x200) != 0 )
  {
    v295 = 0;
    v281 = 0;
    v153 = 0LL;
    *(_DWORD *)(v9 + 4) &= ~0x40000000u;
    _InterlockedAnd(v19 + 2, 0xFFFFFDFF);
    _InterlockedDecrement((volatile signed __int32 *)(v254 + 264));
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(v252, v153, 1);
      v153 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      v157 = 0;
      v293 = 0;
      v158 = 0;
      v294 = 0;
      v159 = (_QWORD *)NextChildScb[58];
      if ( v159 == NextChildScb + 58 )
        v160 = 0LL;
      else
        v160 = v159 - 5;
      while ( v160 )
      {
        if ( (v160[1] & 4) == 0 )
          v293 = --v157;
        if ( (*((_DWORD *)v160 + 1) & 0x80000) == 0 && !*(_WORD *)(v160[14] + 75LL) )
          v294 = ++v158;
        v161 = (_QWORD *)v160[5];
        if ( NextChildScb + 58 == v161 )
          v160 = 0LL;
        else
          v160 = v161 - 5;
      }
      v295 = v157 + v155;
      v281 = v158 + v156;
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)(v254 + 260), v155);
    _InterlockedExchangeAdd((volatile signed __int32 *)(v254 + 256), v156);
    v6 = v249;
    v9 = v252;
    v250 = v254;
    v22 = v280;
    v21 = v262;
    v260 = (__int64)v262;
    v20 = v248;
    Context = v248;
  }
  if ( (v240 & 0x80000) == 0 )
    goto LABEL_54;
  v24 = *((_QWORD *)FsContext + 10);
  if ( !v24 || (*(_DWORD *)(v24 + 4) & 2) != 0 )
    goto LABEL_40;
  v247 = TxfSetupTransactionContextFromCcb(
           (__int64)v20,
           (__int64)FileObject,
           *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) == 0,
           1,
           (__int64)PostIrpRoutine);
  if ( v247 >= 0 )
  {
    if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
    {
LABEL_40:
      v25 = (int)Context;
      goto LABEL_41;
    }
    HIBYTE(v240) = 2;
    v116 = v9 + 304;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL), 1u);
    v117 = *(_QWORD *)(v9 + 304);
    v265 = v117;
    if ( !v22 )
    {
      if ( *(_WORD *)(v117 + 144) == 1 && (*(_DWORD *)(v117 + 4) & 0x800) != 0 )
      {
        HIBYTE(v240) = 18;
        memset(v297, 0, 0x58uLL);
        LOBYTE(v240) = v240 | 0x10;
        v162 = (_DWORD *)(v9 + 8);
        *(_DWORD *)v239 = 0;
        if ( !NtfsLookupInFileRecord(
                (__int64)Context,
                v9,
                (_DWORD *)(v9 + 8),
                48,
                0LL,
                0LL,
                0,
                0LL,
                *(size_t *)v239,
                (__int64)v297) )
        {
          NtfsAttachCorruption_BadFRS((_DWORD)Context, 2, 460142, v163, v9 + 8, v9);
          NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0xFB0007056ELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v248, 0xC0000102, 460142LL);
          NtfsRaiseStatusInternal((__int64)v248, -1073741566, v9 + 8, v252, 460142LL);
        }
        v164 = v297[0] + *(unsigned __int16 *)(v297[0] + 20);
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v116 + 136LL));
        v265 = 0LL;
        if ( *v162 == 5 || (v165 = *(_QWORD *)(v9 + 288), *(_DWORD *)(v165 + 88) == *v162) )
          v165 = *(_QWORD *)(*(_QWORD *)(v9 + 88) + 6368LL);
        Fcb = NtfsCreateFcb((__int64)Context, v250, (volatile signed __int32 *)v165, *(_QWORD *)v164, 66, 0LL);
        Scb = NtfsCreateScb((__int64)Context, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
        v258 = (__int64)Scb;
        if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) != 0 )
          NtfsSnapshotScb((__int64)Context, (__int64)Scb);
        v303[1] = (const void *)(v164 + 66);
        LOWORD(v303[0]) = 2 * *(unsigned __int8 *)(v164 + 64);
        WORD1(v303[0]) = v303[0];
        Lcb = (_QWORD *)NtfsCreateLcb((__int64)Context, v258, v9, v303, *(_BYTE *)(v164 + 65), 0LL);
        v246[0] = 1;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)v116 + 136LL), 1u);
        v265 = *(_QWORD *)v116;
      }
      goto LABEL_487;
    }
    if ( (*((_DWORD *)v22 + 1) & 2) != 0 )
    {
      Lcb = v22;
      HIBYTE(v240) = 3;
LABEL_487:
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v116 + 136LL));
      v265 = 0LL;
      if ( (v240 & 0x10000000) != 0 )
      {
        v140 = 18;
        v279 = 18;
        Buffer[2] = 0LL;
        if ( v246[0] )
        {
          v140 = 22;
          v279 = 22;
        }
        if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
          v279 = v140 | 1;
        ShortName[184] = 0;
        v141 = *(_QWORD *)(v6 + 168);
        if ( *(_WORD *)(v141 + 174) == 1 )
        {
          NtfsPostUsnChangeWithOverrideOption((__int64)Context, v141, 0x80000200, 0, 0LL, 0LL, 0LL);
        }
        else
        {
          v143 = Lcb[26];
          if ( (*(_BYTE *)(v143 + 65) & 3) == 2 )
            v143 = 0LL;
          NtfsPostUsnChangeWithOverrideOption((__int64)Context, v141, 0x80010000, 0, 0LL, 0LL, v143);
          NtfsUpdateFcb(*(_QWORD *)(v6 + 168), 0x80000000);
        }
        if ( *(int *)(v250 + 4) < 0 || (*((_DWORD *)FileObject + 20) & 0x20000) != 0 )
          v142 = 0LL;
        else
          v142 = &ShortName[112];
        TxfDeleteFile((int)Context, *(_QWORD *)(v6 + 168), 0LL, (__int64)ShortName, (__int64)v142);
        *(_DWORD *)(*(_QWORD *)v116 + 4LL) &= ~0x800u;
        v144 = v247;
        if ( v247 )
        {
          if ( v247 == -1073741608 )
          {
            if ( (*(_DWORD *)(MEMORY[0xD0] + 136LL) & 0x1000) != 0 )
              v144 = -1072037844;
            v247 = v144;
          }
          TxfRaiseAndAbortAtTopLevelPriv(
            (__int64)Context,
            0LL,
            0,
            0,
            0,
            v247,
            (__int64)"NtfsCommonCleanup",
            (__int64)"Cleanup.c",
            5);
        }
        NtfsUpdateFcb(Fcb, -1610612720);
        if ( *(_DWORD *)(v146 + 4) >= v147 && (*(_DWORD *)(v145 + 80) & 0x20000) == 0 )
        {
          v148 = *(_BYTE *)(Lcb[26] + 65LL);
          *(_QWORD *)&ShortName[112] = *(_QWORD *)(v9 + 112);
          ShortName[185] = (v148 & 2) != 0;
          FsRtlAddToTunnelCache(
            (TUNNEL *)(v146 + 4720),
            *(_QWORD *)(*(_QWORD *)(v258 + 168) + 8LL),
            (UNICODE_STRING *)ShortName,
            (UNICODE_STRING *)&ShortName[16],
            (*(_BYTE *)(Lcb[26] + 65LL) & 2) != 0,
            0x50u,
            &ShortName[112]);
          v146 = v250;
        }
        if ( (v240 & 0x2000) == 0 && *(_WORD *)v6 != 1796 )
        {
          if ( *(_WORD *)v6 == 1795 )
            v149 = 2;
          else
            v149 = 1;
          NtfsReportDirNotify(
            (__int64)Context,
            *((_QWORD *)FsContext + 9),
            v146,
            (unsigned __int16 *)FsContext + 8,
            *((unsigned __int16 *)FsContext + 16),
            0LL,
            v149,
            2,
            Fcb);
        }
      }
      if ( (*((_DWORD *)FsContext + 1) & 2) != 0
        && ((*(_DWORD *)(*(_QWORD *)(v9 + 304) + 4LL) & 0x800) != 0 || (v240 & 0x10000000) != 0) )
      {
        _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
        v6 = v249;
        v9 = v252;
        v250 = v254;
        v21 = v262;
        v260 = (__int64)v262;
        Context = v248;
      }
      else if ( *(_DWORD *)(v6 + 240) == 128
             && *(_WORD *)(v6 + 248)
             && (v119 = *(_QWORD *)(v6 + 512), *(_DWORD *)(v119 + 36) == 1)
             && (v120 = TxfCurrentWritableVersion(v119, 0, 1), (v296 = v120) != 0)
             && (*(_DWORD *)(v120 + 8) & 4) == 0
             && (v121 = *(unsigned int *)(*(_QWORD *)(v6 + 512) + 24LL), (v121 & 1) == 0)
             && (LOBYTE(v121) = (*(_BYTE *)(v6 + 184) & 2) == 0,
                 ((unsigned __int8)v121 & ((*((_DWORD *)FsContext + 1) & 0x40000) == 0)) == 0) )
      {
        if ( (v240 & 0x10) != 0 )
          NtfsCleanupAttributeContext(v121, v297);
        memset(v297, 0, 0x58uLL);
        LOBYTE(v240) = v240 | 0x10;
        *(_DWORD *)v239 = 0;
        if ( !NtfsLookupInFileRecord(
                (__int64)Context,
                *(_QWORD *)(v6 + 168),
                (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                *(_DWORD *)(v6 + 240),
                (PCUNICODE_STRING)(v6 + 248),
                0LL,
                0,
                0LL,
                *(size_t *)v239,
                (__int64)v297)
          && (*(_DWORD *)(v6 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS(
            (_DWORD)Context,
            2,
            460714,
            v122,
            *(_QWORD *)(v6 + 168) + 8LL,
            *(_QWORD *)(v6 + 168));
          NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, (_LIST_ENTRY *)0xA9000707AALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v248, 0xC0000102, 460714LL);
          NtfsRaiseStatusInternal(
            (__int64)v248,
            -1073741566,
            *(_QWORD *)(v6 + 168) + 8,
            *(_QWORD *)(v6 + 168),
            460714LL);
        }
        TxfOverwriteAttribute((__int64)Context, v6, v297, 1);
        v21 = (_QWORD *)v260;
        BYTE2(v240) |= 0x80u;
      }
      else
      {
        v21 = (_QWORD *)v260;
      }
      if ( v296 )
        TxfDereferenceTxfVscb(v296);
      goto LABEL_40;
    }
    v118 = (_QWORD *)v260;
    Lcb = (_QWORD *)v260;
    if ( (*((_DWORD *)FsContext + 1) & 0x40002) != 0x40002 )
    {
LABEL_482:
      HIBYTE(v240) = 19;
      if ( (*((_DWORD *)v118 + 1) & 1) == 0
        && ((*(_BYTE *)(v118[26] + 65LL) & 3) == 0 || (*(_DWORD *)(v118[5] + 4LL) & 0x20) == 0) )
      {
        goto LABEL_485;
      }
      MatchingLcbPair = NtfsFindMatchingLcbPair(v118);
      v139 = *((_DWORD *)v118 + 8);
      v282 = v139;
      if ( MatchingLcbPair )
      {
        v139 += *((_DWORD *)MatchingLcbPair + 8);
        v282 = v139;
      }
      if ( v139 > 1 )
LABEL_485:
        HIBYTE(v240) = 3;
      if ( (v240 & 0x10000000) != 0 && *(_WORD *)(v9 + 174) == 1 && *(_WORD *)(*(_QWORD *)v116 + 144LL) > 1u )
      {
        HIBYTE(v240) &= ~0x10u;
        *(_DWORD *)(*(_QWORD *)v116 + 4LL) |= 0x800u;
      }
      goto LABEL_487;
    }
    if ( (*(_DWORD *)(v260 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v260 + 208) + 65LL) & 3) != 0
      && (*(_DWORD *)(*(_QWORD *)(v260 + 40) + 4LL) & 0x20) != 0 )
    {
      if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
        _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
      else
        _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
      v250 = v254;
      Context = v248;
      v9 = v252;
    }
    else
    {
      if ( (*(_DWORD *)(v9 + 160) & 0x10000000) != 0 && !NtfsIsLinkDeleteable((int)Context, v9, (__int64)v273, &v272) )
        goto LABEL_482;
      --*(_WORD *)(v9 + 172);
      *((_DWORD *)v118 + 1) |= 1u;
      if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
        _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
      else
        _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
      BYTE2(v240) |= 0x20u;
      --*(_DWORD *)(*(_QWORD *)v116 + 20LL);
      v9 = v252;
      if ( (*(_BYTE *)(v118[26] + 65LL) & 3) != 0 )
        *(_DWORD *)(v252 + 4) |= 0x20u;
      v250 = v254;
      Context = v248;
    }
    v118 = v262;
    v260 = (__int64)v262;
    v6 = v249;
    goto LABEL_482;
  }
  v268 = 0LL;
  HIBYTE(v240) = 32;
  _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
  v9 = v252;
  if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
  {
    v21 = v262;
    v260 = (__int64)v262;
  }
  else
  {
    v167 = *(_QWORD *)(v252 + 304);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v167 + 136), 1u);
    v265 = v167;
    v168 = *(_QWORD *)(v167 + 24);
    if ( v168
      && *(_QWORD *)(v168 + 232) == *(_QWORD *)(*((_QWORD *)FsContext + 10) + 56LL)
      && (*(_DWORD *)(v167 + 4) & 0x2000000) == 0 )
    {
      HIBYTE(v240) = 40;
      if ( v262 )
      {
        v169 = *((_DWORD *)v262 + 1);
        if ( (v169 & 2) == 0 )
        {
          if ( (v169 & 1) != 0 || (*(_BYTE *)(v262[26] + 65LL) & 3) != 0 && (*(_DWORD *)(v262[5] + 4LL) & 0x20) != 0 )
          {
            v170 = NtfsFindMatchingLcbPair(v262);
            ++*(_WORD *)(v252 + 172);
            ++*(_DWORD *)(v167 + 20);
            if ( v170 )
              *((_DWORD *)v170 + 1) &= ~1u;
            *(_DWORD *)(v171 + 4) &= ~1u;
            if ( (*(_BYTE *)(*(_QWORD *)(v171 + 208) + 65LL) & 3) != 0 )
              *(_DWORD *)(v9 + 4) &= ~0x20u;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v9 + 304) + 4LL) & 0x800) == 0 )
            HIBYTE(v240) = 44;
        }
      }
      v21 = 0LL;
      v260 = 0LL;
      v262 = 0LL;
    }
    else
    {
      v21 = v262;
      v260 = (__int64)v262;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v167 + 136));
    v265 = 0LL;
  }
  v247 = 0;
  v265 = 0LL;
  v6 = v249;
  v250 = v254;
  v25 = (int)v248;
  Context = v248;
LABEL_41:
  if ( (v240 & 0x100000) == 0 )
  {
    v26 = 0LL;
    while ( 2 )
    {
      if ( v26 )
        v18 = *(_QWORD *)(v26 + 152);
      else
        v18 = *(_QWORD *)(v9 + 56);
      while ( 1 )
      {
        if ( v18 == v9 + 56 )
        {
          v28 = (volatile signed __int32 *)FsContext;
          v29 = *((_DWORD *)FsContext + 1);
          if ( (v29 & 0x40000) != 0 )
          {
            if ( (v29 & 2) != 0 )
            {
              if ( (*((_DWORD *)v21 + 1) & 1) != 0
                || (*(_BYTE *)(v21[26] + 65LL) & 3) != 0 && (*(_DWORD *)(v21[5] + 4LL) & 0x20) != 0 )
              {
                if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                  _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                else
                  _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
              }
              else if ( (*(_DWORD *)(v9 + 160) & 0x10000000) == 0 || NtfsIsLinkDeleteable(v25, v9, (__int64)v275, &v274) )
              {
                v101 = 0LL;
                v271 = 0LL;
                while ( 1 )
                {
                  v102 = (volatile signed __int32 *)NtfsGetNextChildScb(v9, v101, 0);
                  v103 = (__int64)v102;
                  v271 = v102;
                  if ( !v102 )
                    break;
                  _InterlockedIncrement(v102 + 49);
                  v242 = v240 | 0x80;
                  if ( *((_DWORD *)v271 + 60) == 128 && (v271[62] & 0x1000040) == 0 )
                  {
                    if ( TxfCantFlushDefaultReaderImageSection((__int64)v271, MmFlushForDelete)
                      || (v104 = v271[34], *(_QWORD *)(v104 + 32))
                      && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v104 + 16), MmFlushForDelete) )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v103 + 196));
                      LOBYTE(v240) = v242 & 0x7F;
                      v103 = (__int64)v271;
                      v9 = v252;
                      v21 = v262;
                      break;
                    }
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(v103 + 196));
                  LOBYTE(v240) = v242 & 0x7F;
                  v101 = (__int64)v271;
                  v9 = v252;
                  v21 = v262;
                }
                if ( !v103 )
                {
                  if ( (*(_BYTE *)(v21[26] + 65LL) & 3) != 0 )
                    *(_DWORD *)(v9 + 4) |= 0x20u;
                  --*(_WORD *)(v9 + 172);
                  *((_DWORD *)v21 + 1) |= 1u;
                  if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                    _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                  else
                    _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                  BYTE2(v240) |= 0x20u;
                  if ( (*(_DWORD *)(v252 + 160) & 0x10000000) != 0 )
                    FsRtlNotifyFilterChangeDirectoryLite(v249 + 704, v249 + 688, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
                }
              }
            }
            else
            {
              v271 = (_QWORD *)v6;
              _InterlockedIncrement((volatile signed __int32 *)(v6 + 196));
              v244 = v240 | 0x80;
              if ( !TxfCantFlushDefaultReaderImageSection(v249, MmFlushForDelete) )
              {
                v172 = *(_QWORD *)(v249 + 272);
                if ( !*(_QWORD *)(v172 + 32)
                  || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v172 + 16), MmFlushForDelete) )
                {
                  _InterlockedOr((volatile signed __int32 *)(v249 + 184), 2u);
                  BYTE2(v240) |= 0x20u;
                }
              }
              _InterlockedDecrement((volatile signed __int32 *)(v6 + 196));
              LOBYTE(v240) = v244 & 0x7F;
            }
            _InterlockedAnd(v28 + 1, 0xFFFBFFFF);
            v6 = v249;
            v9 = v252;
            v250 = v254;
            v21 = v262;
            v260 = (__int64)v262;
            v18 = (__int64)v248;
            Context = v248;
          }
          else
          {
            v18 = (__int64)Context;
          }
          if ( (v240 & 0x200000) != 0 )
          {
            if ( (v105 = *(_DWORD *)(v6 + 240), v105 == 128) && *(_WORD *)v6 == 1797
              || v105 == 160
              && *(_WORD *)(v6 + 248) == 8
              && **(_QWORD **)(v6 + 256) == *(_QWORD *)L"$I30"
              && (unsigned __int16)(*(_WORD *)v6 - 1795) <= 1u )
            {
              v247 = FsRtlCheckOplockEx(
                       (POPLOCK)(v6 + 88),
                       Irp,
                       0x20u,
                       (PVOID)v18,
                       NtfsOplockComplete,
                       (POPLOCK_FS_PREPOST_IRP)NtfsCleanupOplockPrePostIrp);
              if ( v247 == 259 )
              {
                Irp = 0LL;
                v248 = 0LL;
                v62 = 871;
                v247 = 871;
                v59 = FileObject;
                goto LABEL_975;
              }
            }
          }
          if ( *(_WORD *)(v9 + 172) || *(_DWORD *)(v9 + 20) != 1 )
          {
            if ( (*(_DWORD *)(v6 + 184) & 2) != 0 )
            {
              v173 = *(_QWORD *)(v9 + 304);
              if ( v173 && (*(_DWORD *)(v173 + 4) & 1) != 0 )
              {
                if ( (v240 & 0x10000000) == 0
                  && (v240 & 0x2000000) != 0
                  && *(_DWORD *)(*(_QWORD *)(v6 + 512) + 36LL) == 1 )
                {
                  BYTE1(v240) |= 4u;
                }
              }
              else if ( *(_DWORD *)(v6 + 192) == 1 && (*(_DWORD *)(v6 + 496) & 0x200000) == 0 )
              {
                BYTE1(v240) |= 4u;
              }
            }
          }
          else
          {
            BYTE1(v240) |= 1u;
          }
          goto LABEL_54;
        }
        v26 = v18 - 152;
        v27 = *(_QWORD *)(v18 - 152 + 512);
        if ( !v27 || (*(_DWORD *)(v27 + 24) & 6) == 0 )
          break;
        v18 = *(_QWORD *)v18;
      }
      if ( (*(_DWORD *)(v26 + 496) & 0x40) == 0 || (*(_DWORD *)(v26 + 184) & 0x10) == 0 )
        continue;
      break;
    }
  }
LABEL_54:
  v302 = v265;
  v300 = v265;
  v277 = v265;
  v301 = v265;
  if ( v283 != 2 )
  {
    if ( v10 == 3 )
    {
LABEL_192:
      NtfsSnapshotScb((__int64)Context, v6);
      v63 = *(_DWORD *)(v6 + 240);
      if ( v63 == 128 && *(_WORD *)v6 == 1797
        || v63 == 160
        && *(_WORD *)(v6 + 248) == 8
        && **(_QWORD **)(v6 + 256) == *(_QWORD *)L"$I30"
        && (unsigned __int16)(*(_WORD *)v6 - 1795) <= 1u )
      {
        FsRtlCheckOplock((POPLOCK)(v6 + 88), Irp, 0LL, 0LL, 0LL);
      }
      v30 = FileObject;
      NtfsUpdateScbFromFileObject((__int64)FileObject, v6, 1);
      *((_DWORD *)FileObject + 20) |= 0x4000u;
      if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
      {
        if ( BugCheckParameter2_4 == 6 )
        {
          FsRtlNotifyCleanup(*(PNOTIFY_SYNC *)(v250 + 1528), (PLIST_ENTRY)(v250 + 1512), FsContext);
          _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
          _InterlockedDecrement((volatile signed __int32 *)(v254 + 2448));
        }
        else
        {
          FsRtlNotifyCleanup(*(PNOTIFY_SYNC *)(v6 + 704), (PLIST_ENTRY)(v6 + 688), FsContext);
          _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
          _InterlockedDecrement((volatile signed __int32 *)(v254 + 2444));
        }
        v6 = v249;
        v9 = v252;
        v66 = v254;
        v250 = v254;
        v64 = v262;
        v65 = v248;
        Context = v248;
      }
      else
      {
        v64 = (_QWORD *)v260;
        v65 = Context;
        v66 = v250;
      }
      if ( (v240 & 0x80000) == 0 )
        goto LABEL_218;
      if ( (v240 & 0x100000) != 0 )
        goto LABEL_218;
      v32 = 1795LL;
      if ( *(_WORD *)v6 != 1795 )
        goto LABEL_218;
      v32 = 0LL;
      while ( 1 )
      {
        if ( v32 )
          v18 = *(_QWORD *)(v32 + 152);
        else
          v18 = *(_QWORD *)(v9 + 56);
        while ( 1 )
        {
          if ( v18 == v9 + 56 )
          {
            if ( (v240 & 0x100) != 0 )
            {
              if ( v64 )
              {
                v266 = v64;
                if ( (*((_DWORD *)v64 + 1) & 2) != 0 )
                {
                  v266 = 0LL;
                  v262 = 0LL;
                  v258 = 0LL;
                }
              }
              else
              {
                NextParentLcb = NtfsGetNextParentLcb(v9, 0LL);
                v266 = (_QWORD *)NextParentLcb;
                if ( NextParentLcb )
                {
                  v182 = *(_QWORD *)(NextParentLcb + 24);
                  v258 = v182;
                  if ( v182 )
                    Fcb = *(_QWORD *)(v182 + 168);
                  v66 = v250;
                }
              }
              if ( v258 )
              {
                v37 = Context;
              }
              else
              {
                memset(v297, 0, 0x58uLL);
                v243 = v240 | 0x10;
                v106 = (_DWORD *)(v9 + 8);
                *(_DWORD *)v239 = 0;
                v37 = Context;
                if ( !NtfsLookupInFileRecord(
                        (__int64)Context,
                        v9,
                        (_DWORD *)(v9 + 8),
                        48,
                        0LL,
                        0LL,
                        0,
                        0LL,
                        *(size_t *)v239,
                        (__int64)v297) )
                {
                  NtfsAttachCorruption_BadFRS((_DWORD)Context, 2, 461636, v107, v9 + 8, v9);
                  NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0xFC00070B44LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)v248, 0xC0000102, 461636LL);
                  NtfsRaiseStatusInternal((__int64)v248, -1073741566, v9 + 8, v252, 461636LL);
                }
                v108 = v297[0] + *(unsigned __int16 *)(v297[0] + 20);
                if ( *v106 == 5 || (v109 = *(_QWORD *)(v9 + 288), *(_DWORD *)(v109 + 88) == *v106) )
                  v109 = *(_QWORD *)(*(_QWORD *)(v9 + 88) + 6368LL);
                Fcb = NtfsCreateFcb((__int64)Context, v250, (volatile signed __int32 *)v109, *(_QWORD *)v108, 66, 0LL);
                v110 = NtfsCreateScb((__int64)Context, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                v258 = (__int64)v110;
                if ( (*(_DWORD *)(&v110[11].Next + 1) & 0x200) != 0 )
                  NtfsSnapshotScb((__int64)Context, (__int64)v110);
                v304[1] = (const void *)(v108 + 66);
                LOWORD(v304[0]) = 2 * *(unsigned __int8 *)(v108 + 64);
                WORD1(v304[0]) = v304[0];
                NtfsCreateLcb((__int64)Context, v258, v9, v304, *(_BYTE *)(v108 + 65), 0LL);
                v246[0] = 1;
                NtfsCleanupAttributeContext(v111, v297);
                LOBYTE(v240) = v243 & 0xEF;
                v30 = FileObject;
                v66 = v250;
              }
              NtfsDeleteFile((__int64)v37, v9, v258, v246, 0LL, 0LL);
              --*(_WORD *)(v9 + 174);
              LOBYTE(v240) = v240 | 0x20;
              if ( *(int *)(v66 + 4) >= 0 )
                FsRtlDeleteKeyFromTunnelCache((TUNNEL *)(v66 + 4720), *(_QWORD *)(v9 + 8));
              v18 = v250;
              v266 = 0LL;
              if ( !v247 )
              {
                if ( (v240 & 0x2000) == 0 )
                  NtfsReportDirNotify(
                    (__int64)v37,
                    *((_QWORD *)FsContext + 9),
                    v250,
                    (unsigned __int16 *)FsContext + 8,
                    *((unsigned __int16 *)FsContext + 16),
                    0LL,
                    2,
                    2,
                    Fcb);
                BYTE1(v240) |= 2u;
                _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
                v6 = v249;
                v9 = v252;
                v250 = v254;
                v37 = v248;
              }
            }
            else if ( v64
                   && ((v18 = *((unsigned int *)v64 + 1), (v18 & 1) != 0)
                    || (*(_BYTE *)(v64[26] + 65LL) & 3) != 0
                    && (v32 = *(unsigned int *)(v64[5] + 4LL), (v32 & 0x20) != 0))
                   && (LOBYTE(v32) = (*((_DWORD *)FsContext + 2) & 0x10000) != 0,
                       ((unsigned __int8)v32 & ((v18 & 0x40) == 0)) != 0)
                   && !v65[45]
                   && (v183 = *(_QWORD *)(v250 + 192), v64[3] != v183)
                   && v183
                   && (*(_DWORD *)(v9 + 160) & 0x400) == 0 )
            {
              PostIrpRoutinec = (POPLOCK_FS_PREPOST_IRP)v64;
              v37 = Context;
              NtfsRenameToPrivateDir(
                (int)Context,
                (__int64)PostIrpRoutinec,
                v258,
                *((_DWORD *)FsContext + 1),
                (__int64)v246);
              HIBYTE(v240) |= 0x80u;
            }
            else
            {
              if ( *(_DWORD *)(v9 + 24) != 1 )
                goto LABEL_218;
              if ( (v240 & 4) == 0 )
                goto LABEL_218;
              v32 = *(_QWORD *)(v9 + 88);
              if ( *(_DWORD *)(v32 + 8432) > (unsigned int)NtfsMaxDelayedCloseCount
                || (*(_DWORD *)(v6 + 184) & 0x1000000) != 0 )
              {
                goto LABEL_218;
              }
              _InterlockedOr((volatile signed __int32 *)(v6 + 184), 0x200000u);
              v6 = v249;
              v9 = v252;
              v250 = v254;
              v37 = v248;
            }
            goto LABEL_108;
          }
          v32 = v18 - 152;
          v67 = *(_QWORD *)(v18 - 152 + 512);
          if ( !v67 || (*(_DWORD *)(v67 + 24) & 6) == 0 )
            break;
          v18 = *(_QWORD *)v18;
        }
        if ( (*(_DWORD *)(v32 + 496) & 0x40) != 0 && (*(_DWORD *)(v32 + 184) & 0x10) != 0 )
          goto LABEL_218;
      }
    }
    v32 = (unsigned int)(v10 - 4);
    if ( v10 != 4 )
    {
      if ( v10 != 6 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (!Context || (*((_DWORD *)Context + 3) & 0x100000) == 0) )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xAu,
            (__int64)&WPP_75a248ed921a391388c173d1c6a5d347_Traceguids,
            v10);
        }
        KeBugCheckEx(0x24u, 0xAD0007116EuLL, BugCheckParameter2, 0LL, 0LL);
      }
      goto LABEL_192;
    }
    v77 = FileObject;
    *((_DWORD *)FileObject + 20) |= 0x4000u;
    if ( *((_BYTE *)FsContext + 88) == 4 && (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
    {
      v174 = (struct _ERESOURCE *)(v250 + 6872);
      ExAcquireResourceExclusiveLite((PERESOURCE)(v250 + 6872), 1u);
      v264 = 1;
      ExAcquireResourceExclusiveLite(&stru_1C007EEE0, 1u);
      v263 = 1;
      _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFBFF);
      v78 = v254;
      v250 = v254;
      *(_DWORD *)(v254 + 6976) &= ~2u;
      *(_QWORD *)(v78 + 7000) = 0LL;
      if ( !--dword_1C007EF70 )
        NtfsSendGlobalCorruptionActionEvent();
      ExReleaseResourceLite(&stru_1C007EEE0);
      ExReleaseResourceLite(v174);
      v6 = v249;
      v9 = v252;
      v79 = v248;
      Context = v248;
    }
    else
    {
      v78 = v250;
      v79 = Context;
    }
    if ( *(PFILE_OBJECT *)(v78 + 1544) == v77 )
    {
      v18 = *(_QWORD *)(v78 + 72);
      if ( v18 )
      {
        NtfsAcquireExclusiveFcb((__int64)v79, *(_QWORD *)(v18 + 168), *(_QWORD *)(v78 + 72), 0);
        *(_QWORD *)(v78 + 5472) = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v78 + 5480) = 0LL;
        *(_QWORD *)(v78 + 1544) = 0LL;
        NtfsReleaseFcb((__int64)v79, *(_QWORD *)(*(_QWORD *)(v78 + 72) + 168LL), v175);
      }
    }
    if ( (*(_DWORD *)(v78 + 4) & 2) == 0
      || (v32 = *(_QWORD *)(v78 + 1536), (PFILE_OBJECT)(v32 & 0xFFFFFFFFFFFFFFFEuLL) != v77) )
    {
LABEL_325:
      v30 = FileObject;
      goto LABEL_218;
    }
    v176 = v79[2];
    v18 = 512LL;
    if ( (v176 & 0x200) == 0 )
    {
      v79[2] = v176 | 0x200;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v248, 0xC00000D8, 461352LL);
      NtfsRaiseStatusInternal((__int64)v248, -1073741608, 0, 0, 461352LL);
    }
    if ( (PFILE_OBJECT)v32 == (PFILE_OBJECT)((char *)v77 + 1) )
      goto LABEL_752;
    if ( (*((_DWORD *)v77 + 20) & 0x1000) != 0 )
    {
      if ( (v240 & 0x80000) != 0 && (v240 & 0x100000) == 0 && (unsigned __int8)NtfsIsFileStillValid(v9) )
      {
        NtfsReleaseFcb((__int64)v79, *(_QWORD *)(v6 + 168), v177);
        NtfsFlushVolume((__int64)v79, (_QWORD *)v78, 6LL);
        NtfsAcquireExclusiveFcb((__int64)v79, *(_QWORD *)(v6 + 168), v6, 8);
      }
      if ( *(_DWORD *)(v78 + 248) == 1 )
      {
        v32 = (unsigned int)(*(_DWORD *)(v78 + 252) - *(_DWORD *)(v78 + 260));
        if ( (_DWORD)v32 == 1 )
LABEL_752:
          NtfsPerformDismountOnVcb(v79, 0LL);
      }
    }
    _InterlockedAnd((volatile signed __int32 *)(v78 + 4), 0xFFFF7FFD);
    v178 = v254;
    v250 = v254;
    *(_QWORD *)(v254 + 1536) = 0LL;
    v179 = BYTE2(v240) | 2;
    BYTE2(v240) = v179;
    if ( (v179 & 8) == 0 || (v179 & 0x10) != 0 )
    {
      v9 = v252;
    }
    else
    {
      v9 = v252;
      if ( (unsigned __int8)NtfsIsFileStillValid(v252) )
      {
        if ( v247 || *(_DWORD *)(v178 + 2228) != -1073741202 )
        {
          v180 = (__int64)v248;
          Context = v248;
        }
        else
        {
          *(_DWORD *)(v178 + 2228) = 0;
          v180 = (__int64)v248;
          Context = v248;
          NtfsPostSpecial((_DWORD)v248, v178, (unsigned int)NtfsDeleteUsnSpecial, v178 + 2208, 13);
        }
        if ( !v247 )
        {
          LOBYTE(v32) = (*(_DWORD *)(v178 + 4512) & 0xE00) != 0;
          if ( ((unsigned __int8)v32 & ((*(_DWORD *)(v178 + 4512) & 0x40) != 0)) != 0 )
          {
            NtfsPostRepairQuotaIndex(v180, v178);
            v6 = v249;
            goto LABEL_325;
          }
        }
        goto LABEL_765;
      }
    }
    Context = v248;
LABEL_765:
    v6 = v249;
    goto LABEL_325;
  }
  if ( (*(_DWORD *)(v6 + 184) & 0x20) != 0
    || (v240 & 0x80000) == 0
    || (v240 & 0x100000) != 0
    || !(unsigned __int8)NtfsIsFileStillValid(*(_QWORD *)(v6 + 168)) )
  {
    v30 = FileObject;
  }
  else
  {
    NtfsUpdateScbFromAttribute((__int64)Context, v6, 0LL, v184);
    v30 = FileObject;
  }
  NtfsSnapshotScb((__int64)Context, v6);
  v31 = *(_DWORD *)(v6 + 240);
  if ( v31 == 128 && *(_WORD *)v6 == 1797
    || v31 == 160
    && *(_WORD *)(v6 + 248) == 8
    && **(_QWORD **)(v6 + 256) == *(_QWORD *)L"$I30"
    && (unsigned __int16)(*(_WORD *)v6 - 1795) <= 1u )
  {
    FsRtlCheckOplock((POPLOCK)(v6 + 88), Irp, 0LL, 0LL, 0LL);
  }
  if ( *(_WORD *)v6 == 1797 && *(_QWORD *)(v6 + 544) )
  {
    RequestorProcess = IoGetRequestorProcess(Irp);
    FsRtlFastUnlockAll(*(PFILE_LOCK *)(v6 + 544), v30, RequestorProcess, 0LL);
  }
  v32 = *(_DWORD *)(*(_QWORD *)(v6 + 176) + 4LL) & 0x4000005;
  if ( (_DWORD)v32 == 1 && *(_WORD *)v6 == 1797 && FsRtlOplockIsFastIoPossible((POPLOCK)(v6 + 88)) )
  {
    if ( *(_DWORD *)(v6 + 436)
      || (v33 = *(_QWORD *)(v6 + 544)) != 0 && *(_BYTE *)(v33 + 16)
      || (v32 = *(_QWORD *)(v6 + 176), (*(_DWORD *)(v32 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(v6 + 496) & 0x4000000) != 0
      || *(_QWORD *)(v6 + 512)
      || *(_QWORD *)(v32 + 40) )
    {
      v34 = 2;
    }
    else
    {
      v34 = 1;
    }
  }
  else
  {
    v34 = 0;
  }
  *(_BYTE *)(v6 + 5) = v34;
  if ( (v240 & 0x80000) == 0 || (v240 & 0x100000) != 0 )
    goto LABEL_905;
  v32 = 0LL;
  while ( 2 )
  {
    if ( v32 )
      v18 = *(_QWORD *)(v32 + 152);
    else
      v18 = *(_QWORD *)(v9 + 56);
    while ( 1 )
    {
      if ( v18 == v9 + 56 )
      {
        if ( (*((_BYTE *)FsContext + 104) & 0x20) != 0 && *(_DWORD *)(v6 + 240) == 128 )
          *((_DWORD *)v30 + 20) |= 0x80000u;
        NtfsUpdateScbFromFileObject((__int64)v30, v6, 1);
        *((_DWORD *)v30 + 20) |= 0x4000u;
        if ( v247 )
          goto LABEL_218;
        if ( !v21
          || ((v36 = *((_DWORD *)v21 + 1), v18 = v36 & 1, (v36 & 1) != 0)
           || (v32 = *(unsigned __int8 *)(v21[26] + 65LL), (v32 & 3) != 0)
           && (v32 = *(unsigned int *)(v21[5] + 4LL), (v32 & 0x20) != 0))
          && *((_DWORD *)v21 + 51) == 1 )
        {
          v32 = BYTE1(v240);
          LOBYTE(v32) = BYTE1(v240) & 1;
          if ( (v240 & 0x100) != 0 && (*(_DWORD *)(v9 + 4) & 0x8000) != 0 )
          {
            v37 = Context;
            NtfsPostSpecial((_DWORD)Context, v250, (unsigned int)NtfsDeleteUsnSpecial, v250 + 2208, 13);
            BYTE1(v240) &= ~1u;
            ++*(_WORD *)(v9 + 172);
            *(_DWORD *)(v9 + 4) &= ~0x20u;
            if ( v21 )
            {
              *((_DWORD *)v21 + 1) &= ~1u;
            }
            else
            {
              while ( 1 )
              {
                v186 = NtfsGetNextParentLcb(v9, (__int64)v21);
                v21 = (_QWORD *)v186;
                v262 = (_QWORD *)v186;
                if ( !v186 )
                  break;
                *(_DWORD *)(v186 + 4) &= ~1u;
              }
            }
            goto LABEL_91;
          }
          if ( (_BYTE)v32 )
          {
            if ( v21 )
            {
              v266 = v21;
            }
            else
            {
              for ( j = *(_QWORD **)(v9 + 40); ; j = (_QWORD *)*j )
              {
                v297[12] = (__int64)j;
                if ( j == (_QWORD *)(v9 + 40) )
                  break;
                v266 = j - 6;
                if ( (*((_DWORD *)j - 11) & 2) == 0 )
                {
                  v188 = *(j - 3);
                  v258 = v188;
                  if ( v188 )
                    Fcb = *(_QWORD *)(v188 + 168);
                  break;
                }
              }
            }
            if ( v258 )
            {
              v37 = Context;
              v87 = v250;
            }
            else
            {
              memset(v297, 0, 0x58uLL);
              v241 = v240 | 0x10;
              v266 = 0LL;
              v91 = (_DWORD *)(v9 + 8);
              *(_DWORD *)v239 = 0;
              v37 = Context;
              if ( !NtfsLookupInFileRecord(
                      (__int64)Context,
                      v9,
                      (_DWORD *)(v9 + 8),
                      48,
                      0LL,
                      0LL,
                      0,
                      0LL,
                      *(size_t *)v239,
                      (__int64)v297) )
              {
                NtfsAttachCorruption_BadFRS((_DWORD)Context, 2, 462103, v92, v9 + 8, v9);
                NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0xFD00070D17LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v248, 0xC0000102, 462103LL);
                NtfsRaiseStatusInternal((__int64)v248, -1073741566, v9 + 8, v252, 462103LL);
              }
              v93 = v297[0] + *(unsigned __int16 *)(v297[0] + 20);
              if ( *v91 == 5 || (v94 = *(_QWORD *)(v9 + 288), *(_DWORD *)(v94 + 88) == *v91) )
                v94 = *(_QWORD *)(*(_QWORD *)(v9 + 88) + 6368LL);
              v87 = v250;
              Fcb = NtfsCreateFcb((__int64)Context, v250, (volatile signed __int32 *)v94, *(_QWORD *)v93, 66, 0LL);
              v95 = NtfsCreateScb((__int64)Context, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
              v258 = (__int64)v95;
              if ( (*(_DWORD *)(&v95[11].Next + 1) & 0x200) != 0 )
                NtfsSnapshotScb((__int64)Context, (__int64)v95);
              v305[1] = (const void *)(v93 + 66);
              LOWORD(v305[0]) = 2 * *(unsigned __int8 *)(v93 + 64);
              WORD1(v305[0]) = v305[0];
              NtfsCreateLcb((__int64)Context, v258, v9, v305, *(_BYTE *)(v93 + 65), 0LL);
              v246[0] = 1;
              NtfsCleanupAttributeContext(v96, v297);
              LOBYTE(v240) = v241 & 0xEF;
            }
            LOBYTE(v240) = v240 & 0xFB;
            ShortName[184] = 0;
            if ( (v240 & 0x2000) == 0
              && (v88 = v258) != 0
              && (v89 = FsContext, *((_QWORD *)FsContext + 9))
              && *(_DWORD *)(v87 + 4) >= 0
              && (*((_DWORD *)FileObject + 20) & 0x20000) == 0 )
            {
              NtfsDeleteFile((__int64)v37, v9, v258, v246, (__int64)ShortName, (__int64)&ShortName[112]);
              v90 = *(_BYTE *)(*(_QWORD *)(v89[9] + 208LL) + 65LL);
              *(_QWORD *)&ShortName[112] = *(_QWORD *)(v9 + 112);
              ShortName[185] = (v90 & 2) != 0;
              FsRtlAddToTunnelCache(
                (TUNNEL *)(v87 + 4720),
                *(_QWORD *)(*(_QWORD *)(v88 + 168) + 8LL),
                (UNICODE_STRING *)ShortName,
                (UNICODE_STRING *)&ShortName[16],
                ShortName[185],
                0x50u,
                &ShortName[112]);
            }
            else
            {
              NtfsDeleteFile((__int64)v37, v9, v258, v246, (__int64)ShortName, 0LL);
            }
            --*(_WORD *)(v9 + 174);
            LOBYTE(v240) = v240 | 0x20;
            v266 = 0LL;
            if ( !v247 )
            {
              if ( (v240 & 0x2000) == 0 )
                NtfsReportDirNotify(
                  (__int64)v37,
                  *((_QWORD *)FsContext + 9),
                  v87,
                  (unsigned __int16 *)FsContext + 8,
                  *((unsigned __int16 *)FsContext + 16),
                  0LL,
                  1,
                  2,
                  Fcb);
              BYTE1(v240) |= 2u;
              _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
              TruncateSize = &NtfsLarge0;
              v6 = v249;
              v9 = v252;
              v250 = v254;
              v37 = v248;
            }
LABEL_91:
            if ( *(_DWORD *)(v6 + 192) != 1 && (v240 & 0x800000) == 0 || !*(_WORD *)(v9 + 172) || v247 )
            {
LABEL_98:
              v30 = FileObject;
LABEL_99:
              if ( !v247 && *(_DWORD *)(v6 + 192) == 1 )
              {
                if ( *(_WORD *)(v9 + 172) )
                {
                  v32 = BYTE1(v240);
                  if ( (v240 & 0x400) == 0
                    && *((_QWORD *)v30 + 5) == *(_QWORD *)(v6 + 272) + 16LL
                    && *(_DWORD *)(v6 + 240)
                    && (*(_DWORD *)(v6 + 184) & 1) != 0 )
                  {
                    BYTE2(v240) |= 1u;
                    if ( (v240 & 0x40000000) != 0 || (v240 & 0x4000) != 0 || (*(_DWORD *)(v9 + 4) & 0x100) != 0 )
                    {
                      v80 = v250;
                    }
                    else
                    {
                      NtfsPrepareForUpdateDuplicate((__int64)v37, v9, (__int64 *)&v268, &v258, 1, 0);
                      v80 = v250;
                    }
                    if ( (*(_DWORD *)(v6 + 184) & 8) != 0 )
                    {
                      if ( ((*(_DWORD *)(v6 + 32) + 7) & 0xFFFFFFF8) < *(_DWORD *)(v6 + 24) )
                      {
                        if ( (v240 & 0x10) != 0 )
                          NtfsCleanupAttributeContext(v32, v297);
                        memset(v297, 0, 0x58uLL);
                        LOBYTE(v240) = v240 | 0x10;
                        *(_DWORD *)v239 = 0;
                        if ( !NtfsLookupInFileRecord(
                                (__int64)v37,
                                *(_QWORD *)(v6 + 168),
                                (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                                *(_DWORD *)(v6 + 240),
                                (PCUNICODE_STRING)(v6 + 248),
                                0LL,
                                0,
                                0LL,
                                *(size_t *)v239,
                                (__int64)v297)
                          && (*(_DWORD *)(v6 + 496) & 4) == 0 )
                        {
                          NtfsAttachCorruption_BadFRS(
                            (_DWORD)v37,
                            2,
                            463051,
                            v208,
                            *(_QWORD *)(v6 + 168) + 8LL,
                            *(_QWORD *)(v6 + 168));
                          NtfsAttachRepairInfoPriv((__int64)v37, 512, 0LL, (_LIST_ENTRY *)0xA9000710CBLL);
                          v209 = (__int64)v248;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal((__int64)v248, 0xC0000102, 463051LL);
                          NtfsRaiseStatusInternal(
                            v209,
                            -1073741566,
                            *(_QWORD *)(v6 + 168) + 8,
                            *(_QWORD *)(v6 + 168),
                            463051LL);
                        }
                        LODWORD(PostIrpRoutineb) = 0;
                        NtfsChangeAttributeValue(
                          (__int64)v37,
                          v9,
                          *(_DWORD *)(v6 + 32),
                          0LL,
                          (SIZE_T)PostIrpRoutineb,
                          1,
                          1,
                          0,
                          0,
                          v297);
                        *(_DWORD *)(v6 + 24) = (*(_DWORD *)(v6 + 32) + 7) & 0xFFFFFFF8;
                        *(_QWORD *)(v6 + 456) = *(_QWORD *)(v6 + 24);
                      }
                    }
                    else
                    {
                      v81 = *(_QWORD *)(v6 + 24);
                      if ( v81 )
                      {
                        v82 = *(unsigned int *)(v80 + 472);
                        v83 = (v82 + *(_QWORD *)(v6 + 32)) >> *(_BYTE *)(v80 + 480);
                        if ( (v81 + v82) >> *(_BYTE *)(v80 + 480) != v83 )
                          NtfsDeleteAllocation(
                            (__int64)v37,
                            v30,
                            (struct _CC_FILE_SIZES *)v6,
                            v83,
                            0x7FFFFFFFFFFFFFFFLL,
                            1,
                            1);
                        v299 = *(_QWORD *)(v6 + 32);
                        TruncateSize = (PLARGE_INTEGER)&v299;
                      }
                    }
                    NtfsUpdateScbFromFileObject((__int64)v30, v6, 1);
                  }
                }
              }
              v38 = *(_DWORD *)(v6 + 188);
              if ( v38 )
              {
                if ( *(_DWORD *)(v6 + 192) == v38 + 1
                  && !*(_DWORD *)(v6 + 436)
                  && (*((_BYTE *)FsContext + 104) & 7) != 0 )
                {
                  v113 = *(_QWORD *)(v6 + 272);
                  v32 = v113 + 16;
                  if ( *(_QWORD *)(v113 + 16) )
                  {
                    if ( !*(_QWORD *)(v113 + 32)
                      && (*((_DWORD *)v30 + 20) & 8) == 0
                      && !v247
                      && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)v32, 0LL)
                      && (*(_DWORD *)(*(_QWORD *)(v6 + 168) + 4LL) & 0x100) == 0
                      && (v240 & 0x4000) == 0 )
                    {
                      NtfsCheckpointCurrentTransaction((__int64)v37);
                      if ( v246[0] )
                      {
                        NtfsReleaseFcb((__int64)v37, *(_QWORD *)(v258 + 168), v115);
                        v246[0] = 0;
                      }
                      if ( v37[4] )
                        NtfsReleaseSharedResources((__int64)v37, v114, v115);
                      NtfsFlushAndPurgeScb((__int64)v37, v6);
                      *((_DWORD *)v37 + 4) = 0;
                    }
                  }
                }
              }
              if ( *(_DWORD *)(v9 + 24) == 1 && (v240 & 4) != 0 )
              {
                v32 = *(_QWORD *)(v9 + 88);
                if ( *(_DWORD *)(v32 + 8432) <= (unsigned int)NtfsMaxDelayedCloseCount && !v247 )
                {
                  LOBYTE(v32) = (*(_BYTE *)(v9 + 4) & 4) == 0;
                  if ( ((unsigned __int8)v32 & ((*(_DWORD *)(v6 + 184) & 0x1000000) == 0)) != 0 )
                  {
                    _InterlockedOr((volatile signed __int32 *)(v6 + 184), 0x200000u);
                    v6 = v249;
                    v9 = v252;
                    v250 = v254;
                    v37 = v248;
                  }
                }
              }
              goto LABEL_108;
            }
            v32 = BYTE1(v240);
            if ( (v240 & 0x400) == 0 && (v240 & 0x800000) == 0 )
            {
              if ( *(_DWORD *)(v6 + 240) && (*(_DWORD *)(v6 + 184) & 4) != 0 )
              {
                if ( (v240 & 0x40000000) != 0 || (v240 & 0x4000) != 0 || (*(_DWORD *)(v9 + 4) & 0x100) != 0 )
                {
                  v30 = FileObject;
                }
                else
                {
                  NtfsPrepareForUpdateDuplicate((__int64)v37, v9, (__int64 *)&v268, &v258, 1, 0);
                  v30 = FileObject;
                }
                if ( (*(_DWORD *)(v6 + 184) & 8) != 0 )
                {
                  memset(v297, 0, 0x58uLL);
                  LOBYTE(v240) = v240 | 0x10;
                  *(_DWORD *)v239 = 0;
                  if ( !NtfsLookupInFileRecord(
                          (__int64)v37,
                          *(_QWORD *)(v6 + 168),
                          (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                          *(_DWORD *)(v6 + 240),
                          (PCUNICODE_STRING)(v6 + 248),
                          0LL,
                          0,
                          0LL,
                          *(size_t *)v239,
                          (__int64)v297)
                    && (*(_DWORD *)(v6 + 496) & 4) == 0 )
                  {
                    NtfsAttachCorruption_BadFRS(
                      (_DWORD)v37,
                      2,
                      462868,
                      v97,
                      *(_QWORD *)(v6 + 168) + 8LL,
                      *(_QWORD *)(v6 + 168));
                    NtfsAttachRepairInfoPriv((__int64)v37, 512, 0LL, (_LIST_ENTRY *)0xA900071014LL);
                    v98 = (__int64)v248;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)v248, 0xC0000102, 462868LL);
                    NtfsRaiseStatusInternal(
                      v98,
                      -1073741566,
                      *(_QWORD *)(v6 + 168) + 8,
                      *(_QWORD *)(v6 + 168),
                      462868LL);
                  }
                  LODWORD(PostIrpRoutinea) = 0;
                  NtfsChangeAttributeValue(
                    (__int64)v37,
                    v9,
                    *(_DWORD *)(v6 + 32),
                    0LL,
                    (SIZE_T)PostIrpRoutinea,
                    1,
                    1,
                    0,
                    0,
                    v297);
                  v99 = (*(_DWORD *)(v6 + 32) + 7) & 0xFFFFFFF8;
                  if ( v99 != *(_DWORD *)(v6 + 24) )
                    *(_DWORD *)(v6 + 24) = v99;
                }
                else
                {
                  NtfsWriteFileSizes((__int64)v37, v6, 0LL, 0, 1, 1);
                }
                NtfsUpdateScbFromFileObject((__int64)v30, v6, 1);
                goto LABEL_99;
              }
              goto LABEL_98;
            }
            if ( (v240 & 0x40000000) == 0
              && *(_QWORD *)(v9 + 200)
              && (v240 & 0x4000) == 0
              && (*(_DWORD *)(v9 + 4) & 0x100) == 0 )
            {
              NtfsPrepareForUpdateDuplicate((__int64)v37, v9, (__int64 *)&v268, &v258, 1, 0);
            }
            if ( *(_DWORD *)(v6 + 240) )
            {
              if ( (v240 & 0x10) != 0 )
                NtfsCleanupAttributeContext(v32, v297);
              memset(v297, 0, 0x58uLL);
              v245 = v240 | 0x10;
              *(_DWORD *)v239 = 0;
              if ( !NtfsLookupInFileRecord(
                      (__int64)v37,
                      *(_QWORD *)(v6 + 168),
                      (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                      *(_DWORD *)(v6 + 240),
                      (PCUNICODE_STRING)(v6 + 248),
                      0LL,
                      0,
                      0LL,
                      *(size_t *)v239,
                      (__int64)v297)
                && (*(_DWORD *)(v6 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadFRS(
                  (_DWORD)v37,
                  2,
                  462620,
                  v190,
                  *(_QWORD *)(v6 + 168) + 8LL,
                  *(_QWORD *)(v6 + 168));
                NtfsAttachRepairInfoPriv((__int64)v37, 512, 0LL, (_LIST_ENTRY *)0xA900070F1CLL);
                v191 = (__int64)v248;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v248, 0xC0000102, 462620LL);
                NtfsRaiseStatusInternal(v191, -1073741566, *(_QWORD *)(v6 + 168) + 8, *(_QWORD *)(v6 + 168), 462620LL);
              }
              do
              {
                NtfsDeleteAttributeRecord((__int64)v37, v9, 15, (PVOID *)v297);
                v192 = *(_QWORD *)(v6 + 168);
                if ( v297[5] )
                {
                  LODWORD(Size) = 0;
                  v193 = NtfsLookupExternalAttribute(
                           (__int64)v37,
                           v192,
                           *(_DWORD *)(v6 + 240),
                           (const UNICODE_STRING *)(v6 + 248),
                           0LL,
                           0,
                           0LL,
                           Size,
                           (__int64)v297);
                }
                else
                {
                  *(_DWORD *)v239 = 0;
                  v193 = NtfsLookupInFileRecord(
                           (__int64)v37,
                           v192,
                           0LL,
                           *(_DWORD *)(v6 + 240),
                           (PCUNICODE_STRING)(v6 + 248),
                           0LL,
                           0,
                           0LL,
                           *(size_t *)v239,
                           (__int64)v297);
                }
              }
              while ( v193 );
              NtfsCleanupAttributeContext(v194, v297);
              LOBYTE(v240) = v245 & 0xEF;
              if ( *(__int16 *)(v6 + 444) >= 0 || (unsigned __int8)NtfsIsSparseStreamRemaining((int)v37, v9) )
              {
                v195 = 0x200000;
              }
              else
              {
                *(_DWORD *)(v9 + 160) &= ~0x200u;
                *(_DWORD *)(v9 + 168) |= 4u;
                v195 = 2129920;
              }
              NtfsPostUsnChangeWithOverrideOption((__int64)v37, v9, v195, 0, 0LL, 0LL, 0LL);
            }
            if ( !v247 )
            {
              if ( (v240 & 0x800000) != 0 )
              {
                v298 = TxfWriteAttributeLogRecord(
                         (_DWORD)v37,
                         v9,
                         *(_DWORD *)(v6 + 240),
                         (int)v6 + 248,
                         0LL,
                         0,
                         0,
                         0,
                         16);
                TxfUpdateTxfDataAttributeMembers(
                  (int)v37,
                  v9,
                  PostIrpRoutined,
                  0,
                  (*(_DWORD *)(v9 + 4) & 0x100000) == 0,
                  (__int64)&v298,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              NtfsCheckpointCurrentTransaction((__int64)v37);
              LOBYTE(v240) = v240 | 0x40;
            }
            v196 = (_DWORD *)(v6 + 496);
            v260 = v6 + 496;
            if ( *(_BYTE *)(v6 + 444) != 0 || (*(_BYTE *)(v6 + 496) & 1) != 0 )
              *(_QWORD *)(v6 + 448) = 0LL;
            *(_QWORD *)(v6 + 24) = 0LL;
            v197 = (int *)(v6 + 184);
            v198 = *(_DWORD *)(v6 + 184);
            if ( (v198 & 0x20000) == 0 || *(__int64 *)(v6 + 32) >= 0 )
              goto LABEL_871;
            v199 = (__int64 *)(v6 + 448);
            v200 = *(_QWORD *)(v6 + 448);
            if ( v200 > 0 )
              v200 = 0LL;
            v201 = (__int64 *)(v6 + 40);
            if ( v200 <= *(_QWORD *)(v6 + 40) )
            {
LABEL_871:
              *(_QWORD *)(v6 + 32) = 0LL;
              if ( (*v197 & 0x200) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 462740LL);
                  v196 = (_DWORD *)v260;
                }
                v6 = v249;
              }
              v205 = *v197;
              if ( (*v197 & 0x20000) == 0 )
                goto LABEL_892;
              v206 = (_QWORD *)(v6 + 448);
              v207 = *(_QWORD *)(v6 + 448);
              if ( v207 < 0 )
              {
                if ( (v205 & 0x200) != 0 )
                {
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_890;
                  goto LABEL_889;
                }
LABEL_891:
                *v206 = 0LL;
LABEL_892:
                *(_QWORD *)(v6 + 40) = 0LL;
                *(_DWORD *)(v6 + 240) = 0;
                if ( (v240 & 0x800000) == 0 || (*(_DWORD *)(*(_QWORD *)(v6 + 512) + 24LL) & 1) != 0 )
                {
                  *v196 |= 0x440u;
                  TruncateSize = &NtfsLarge0;
                }
                else
                {
                  *v196 |= 0x200000u;
                  *(_DWORD *)(*(_QWORD *)(v6 + 512) + 24LL) |= 2u;
                }
                *v196 &= 0xFFFFE5FF;
                _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x600000u);
                v30 = FileObject;
                *((_DWORD *)FileObject + 20) &= ~0x4000u;
                v6 = v249;
                NtfsUpdateScbFromFileObject((__int64)v30, v249, 1);
                *((_DWORD *)v30 + 20) |= 0x4000u;
                v9 = v252;
                v250 = v254;
                v37 = v248;
                goto LABEL_99;
              }
              if ( *(__int64 *)(v6 + 40) <= 0 )
                goto LABEL_892;
              if ( *(_QWORD *)(*(_QWORD *)(v6 + 272) + 16LL) )
              {
                if ( v207 <= 0 )
                  goto LABEL_892;
                if ( (v205 & 0x200) == 0 )
                  goto LABEL_891;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_890;
              }
              else
              {
                if ( (v205 & 0x200) == 0 || !v207 )
                  goto LABEL_891;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_890;
              }
LABEL_889:
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 462740LL);
              v196 = (_DWORD *)v260;
LABEL_890:
              v6 = v249;
              goto LABEL_891;
            }
            if ( (v198 & 0x200) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 462739LL);
                v196 = (_DWORD *)v260;
              }
              v6 = v249;
            }
            v202 = *v197;
            if ( (*v197 & 0x20000) != 0 )
            {
              v203 = *v199;
              if ( *v199 < v200 )
              {
                if ( (v202 & 0x200) == 0 )
                {
LABEL_869:
                  *v199 = v200;
                  goto LABEL_870;
                }
                if ( !NtfsStatusDebugFlags )
                {
LABEL_868:
                  v6 = v249;
                  goto LABEL_869;
                }
LABEL_867:
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 462739LL);
                v196 = (_DWORD *)v260;
                goto LABEL_868;
              }
              if ( *v201 > v200 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v6 + 272) + 16LL) )
                {
                  v204 = (v200 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v204 < v203 )
                  {
                    if ( (v202 & 0x200) != 0 && v203 != v204 )
                    {
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 462739LL);
                        v196 = (_DWORD *)v260;
                      }
                      v6 = v249;
                    }
                    *v199 = v204;
                  }
                  goto LABEL_870;
                }
                if ( (v202 & 0x200) == 0 || v203 == v200 )
                  goto LABEL_869;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_868;
                goto LABEL_867;
              }
            }
LABEL_870:
            *v201 = v200;
            goto LABEL_871;
          }
          if ( v21 )
          {
            v32 = BYTE1(v240);
            LOBYTE(v32) = BYTE1(v240) | 0x40;
            BYTE1(v240) |= 0x40u;
            if ( (v240 & 0x10000000) == 0 )
            {
              v127 = NtfsFindMatchingLcbPair(v21);
              v266 = v127;
              v30 = FileObject;
              if ( v127 )
              {
                if ( *((_DWORD *)v127 + 51) )
                  BYTE1(v240) &= ~0x40u;
              }
            }
            if ( (v240 & 0x4000) != 0 && *(_WORD *)(v9 + 174) > 1u )
            {
              v128 = Context;
              NtfsAcquireExclusiveScbEx((__int64)Context, v258, 0);
              v246[0] = 1;
              v129 = v250;
              if ( *(_QWORD *)(v9 + 200) )
              {
                NtfsAcquireSharedFcb(
                  (__int64)Context,
                  *(_QWORD *)(*(_QWORD *)(v250 + 160) + 168LL),
                  *(_QWORD *)(v250 + 160),
                  0);
                LOBYTE(v240) = v240 | 2;
                NtfsAcquireQuotaControl(Context);
              }
              LOBYTE(v240) = v240 & 0xFB;
              if ( (v240 & 0x10000000) != 0 )
              {
                NtfsCheckpointCurrentTransaction((__int64)Context);
                LOBYTE(v240) = v240 | 0x20;
              }
              else
              {
                v130 = v21[26];
                if ( (*(_BYTE *)(v130 + 65) & 3) == 2 )
                  v130 = 0LL;
                NtfsPostUsnChangeWithOverrideOption((__int64)Context, v9, 0x80010000, 0, 0LL, 0LL, v130);
                ShortName[184] = 0;
                if ( (v240 & 0x2000) != 0 || *(_DWORD *)(v250 + 4) < 0 || (*((_DWORD *)v30 + 20) & 0x20000) != 0 )
                {
                  NtfsRemoveLink((__int64)Context, v9, v258, (const void **)v21 + 13, (__int64)ShortName, 0LL);
                }
                else
                {
                  NtfsRemoveLink(
                    (__int64)Context,
                    v9,
                    v258,
                    (const void **)v21 + 13,
                    (__int64)ShortName,
                    (__int64)&ShortName[112]);
                  v131 = *(_BYTE *)(v21[26] + 65LL);
                  *(_QWORD *)&ShortName[112] = *(_QWORD *)(v9 + 112);
                  ShortName[185] = (v131 & 2) != 0;
                  FsRtlAddToTunnelCache(
                    (TUNNEL *)(v250 + 4720),
                    *(_QWORD *)(*(_QWORD *)(v258 + 168) + 8LL),
                    (UNICODE_STRING *)ShortName,
                    (UNICODE_STRING *)&ShortName[16],
                    (*(_BYTE *)(v21[26] + 65LL) & 2) != 0,
                    0x50u,
                    &ShortName[112]);
                }
                NtfsCheckpointCurrentTransaction((__int64)Context);
                LOBYTE(v240) = v240 | 0x20;
                --*(_WORD *)(v9 + 174);
                FsRtlAcquireHeaderMutex(v21[3] + 104LL, v21[3] + 144LL, v132);
                NtfsRemovePrefixSafe((__int64)v21);
                FsRtlReleaseHeaderMutex(v21[3] + 104LL, v21[3] + 144LL);
                if ( (*((_DWORD *)v21 + 1) & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(
                    (_DWORD *)(*(_QWORD *)(v21[5] + 88LL) + 5032LL),
                    *((_DWORD *)v21 + 50),
                    (__int64)v21);
                  *((_DWORD *)v21 + 50) = 0;
                  *((_DWORD *)v21 + 1) &= ~0x20u;
                }
                *((_DWORD *)v21 + 1) |= 2u;
                *((_DWORD *)v21 + 49) = 0;
                *((_DWORD *)v21 + 43) = 0;
                v134 = (__int64)v266;
                if ( v266 )
                {
                  FsRtlAcquireHeaderMutex(v266[3] + 104LL, v266[3] + 144LL, v133);
                  NtfsRemovePrefixSafe((__int64)v266);
                  FsRtlReleaseHeaderMutex(v266[3] + 104LL, v266[3] + 144LL);
                  if ( (*((_DWORD *)v266 + 1) & 0x20) != 0 )
                  {
                    NtfsRemoveHashEntry(
                      (_DWORD *)(*(_QWORD *)(v266[5] + 88LL) + 5032LL),
                      *((_DWORD *)v266 + 50),
                      (__int64)v266);
                    *((_DWORD *)v266 + 50) = 0;
                    *(_DWORD *)(v134 + 4) &= ~0x20u;
                  }
                  *(_DWORD *)(v134 + 4) |= 2u;
                  v135 = (__int64)v266;
                  *((_DWORD *)v266 + 49) = 0;
                  *(_DWORD *)(v135 + 172) = 0;
                }
              }
              NtfsUpdateFcb(Fcb, -1610612720);
              v136 = FileObject;
              if ( (v240 & 0x2000) == 0 && !v247 && (v240 & 0x10000000) == 0 )
                NtfsReportDirNotify(
                  (__int64)v128,
                  *((_QWORD *)FsContext + 9),
                  v129,
                  (unsigned __int16 *)FsContext + 8,
                  *((unsigned __int16 *)FsContext + 16),
                  0LL,
                  1,
                  2,
                  Fcb);
              v268 = 0LL;
              _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x200000u);
              *((_DWORD *)FileObject + 20) &= ~0x4000u;
              v6 = v249;
              NtfsUpdateScbFromFileObject((__int64)v136, v249, 1);
              *((_DWORD *)v136 + 20) |= 0x4000u;
              v9 = v252;
              v250 = v254;
              v37 = v248;
              goto LABEL_91;
            }
            if ( (v240 & 0x4000) != 0 )
            {
              BYTE1(v240) &= ~0x40u;
              v37 = Context;
              if ( (*((_DWORD *)FsContext + 2) & 0x10000) != 0
                && (*((_DWORD *)v21 + 1) & 0x40) == 0
                && !*((_QWORD *)Context + 45) )
              {
                v189 = *(_QWORD *)(v250 + 192);
                if ( v21[3] != v189 && v189 && (*(_DWORD *)(v9 + 160) & 0x400) == 0 )
                {
                  NtfsRenameToPrivateDir((int)Context, (__int64)v21, v258, *((_DWORD *)FsContext + 1), (__int64)v246);
                  HIBYTE(v240) |= 0x80u;
                }
              }
              goto LABEL_91;
            }
          }
        }
        else if ( (v36 & 1) != 0
               || (v32 = *(unsigned __int8 *)(v21[26] + 65LL), (v32 & 3) != 0)
               && (v32 = *(unsigned int *)(v21[5] + 4LL), (v32 & 0x20) != 0) )
        {
          LOBYTE(v32) = (*((_DWORD *)FsContext + 2) & 0x10000) != 0;
          if ( ((unsigned __int8)v32 & ((v36 & 0x40) == 0)) != 0 )
          {
            v32 = (__int64)Context;
            if ( !*((_QWORD *)Context + 45) )
            {
              v185 = *(_QWORD *)(v250 + 192);
              if ( v21[3] != v185 && v185 && (*(_DWORD *)(v9 + 160) & 0x400) == 0 )
              {
                NtfsRenameToPrivateDir((int)Context, (__int64)v21, v258, *((_DWORD *)FsContext + 1), (__int64)v246);
                HIBYTE(v240) |= 0x80u;
              }
            }
          }
        }
        v37 = Context;
        goto LABEL_91;
      }
      v32 = v18 - 152;
      v35 = *(_QWORD *)(v18 - 152 + 512);
      if ( !v35 || (*(_DWORD *)(v35 + 24) & 6) == 0 )
        break;
      v18 = *(_QWORD *)v18;
    }
    if ( (*(_DWORD *)(v32 + 496) & 0x40) == 0 || (*(_DWORD *)(v32 + 184) & 0x10) == 0 )
      continue;
    break;
  }
LABEL_905:
  *((_DWORD *)v30 + 20) |= 0x4000u;
  if ( (v240 & 0x80000) == 0 || !(unsigned __int8)NtfsIsFileStillValid(v9) )
  {
    TruncateSize = &NtfsLarge0;
    goto LABEL_325;
  }
LABEL_218:
  v37 = Context;
LABEL_108:
  if ( v286 != 4 )
  {
    v39 = *(_QWORD *)(v9 + 136);
    v18 = *(_QWORD *)(v9 + 176);
    if ( v39 == v18 )
      goto LABEL_110;
    v75 = *(_DWORD *)(v9 + 4);
    if ( (v75 & 0x10) != 0 )
    {
      *(_QWORD *)(v9 + 136) = v18;
LABEL_337:
      *(_DWORD *)(v9 + 168) |= 0x20u;
      goto LABEL_110;
    }
    if ( (v75 & 1) == 0 )
    {
      v32 = v39 + NtfsLastAccess;
      if ( v39 + NtfsLastAccess < v18 || v18 < v39 )
      {
        *(_DWORD *)(v9 + 4) = v75 | 0x10;
        goto LABEL_337;
      }
    }
LABEL_110:
    if ( (v240 & 0x80000) != 0 && (v240 & 0x100000) == 0 )
    {
      v32 = 0LL;
LABEL_113:
      if ( v32 )
        v18 = *(_QWORD *)(v32 + 152);
      else
        v18 = *(_QWORD *)(v9 + 56);
      while ( v18 != v9 + 56 )
      {
        v32 = v18 - 152;
        v40 = *(_QWORD *)(v18 - 152 + 512);
        if ( !v40 || (*(_DWORD *)(v40 + 24) & 6) == 0 )
        {
          if ( (*(_DWORD *)(v32 + 496) & 0x40) != 0 && (*(_DWORD *)(v32 + 184) & 0x10) != 0 )
            goto LABEL_128;
          goto LABEL_113;
        }
        v18 = *(_QWORD *)v18;
      }
      if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 && !v247 && (v240 & 0x20000000) == 0 )
        NtfsUpdateStandardInformation((__int64)v37, v9);
      if ( ((*(_DWORD *)(v9 + 168) & 0xD00000FC) != 0
         || v268 && (*((_DWORD *)v268 + 49) & 0xD00000FC) != 0 && ((*((_DWORD *)v268 + 1) & 0x40) == 0 || v240 >= 0))
        && !v247 )
      {
        v68 = *(_DWORD *)(v9 + 4);
        if ( (v68 & 0x100) == 0 )
        {
          v69 = 0;
          v257 = 0;
          if ( (v68 & 0x20000) != 0 )
            goto LABEL_911;
          if ( v258 )
          {
            v18 = *(_QWORD *)(v258 + 168);
            if ( (*(_DWORD *)(v18 + 4) & 0x20000) != 0 || *(int *)(v18 + 160) < 0 )
              goto LABEL_911;
          }
          if ( (v240 & 0x4000) != 0 )
          {
LABEL_260:
            if ( !v69 )
              BYTE2(v240) |= 4u;
          }
          else
          {
            updated = 0;
            v259 = 0;
            if ( (v240 & 0x40000000) == 0 )
            {
              updated = NtfsPrepareForUpdateDuplicate((__int64)v37, v9, (__int64 *)&v268, &v258, 1, 1);
              v259 = updated;
              if ( v268 )
              {
                if ( (*((_DWORD *)v268 + 1) & 0x40) != 0 )
                {
                  if ( v240 < 0 )
                    updated = 0;
                  v259 = updated;
                }
              }
            }
            if ( updated && (v240 & 0x40000000) == 0 )
            {
              v69 = NtfsUpdateDuplicateInfo((__int64)v37, v9, (__int64)v268, (PSLIST_ENTRY)v258);
              v257 = v69;
              goto LABEL_260;
            }
LABEL_911:
            v257 = 1;
          }
        }
      }
      v32 = BYTE1(v240);
      if ( (v240 & 0x2000) == 0 && !v247 )
      {
        if ( (v240 & 0x40000) != 0 && (v240 & 0x4000) == 0 || (*(_DWORD *)(v9 + 168) & 0x100) != 0 )
        {
          v71 = v268 ? *((_DWORD *)v268 + 49) : 0;
          v39 = *(unsigned int *)(v9 + 168);
          v32 = (__int64)v268;
          if ( (((unsigned int)v39 | v71) & 0x40000000) != 0 )
          {
            if ( v268 )
              v84 = *((_DWORD *)v268 + 49);
            else
              LOWORD(v84) = 0;
            v73 = ((unsigned __int16)v39 | (unsigned __int16)v84) & 0x1F4 | 8;
          }
          else
          {
            if ( v268 )
              v72 = *((_DWORD *)v268 + 49);
            else
              LOWORD(v72) = 0;
            v73 = ((unsigned __int16)v39 | (unsigned __int16)v72) & 0x1FC;
          }
          v270 = v73;
          if ( v73 )
            NtfsReportDirNotify(
              (__int64)v37,
              *((_QWORD *)FsContext + 9),
              v250,
              (unsigned __int16 *)FsContext + 8,
              *((unsigned __int16 *)FsContext + 16),
              0LL,
              v73,
              3,
              Fcb);
        }
        *(_DWORD *)(v9 + 168) &= ~0x100u;
        v18 = v6 + 248;
        if ( *(_WORD *)(v6 + 248) && *(_DWORD *)(v6 + 240) == 128 )
        {
          v112 = *(_DWORD *)(v6 + 496);
          if ( (v112 & 0x1C00) != 0 )
          {
            v270 = 0;
            if ( (v112 & 0x400) != 0 )
            {
              v270 = 512;
              v210 = 7;
            }
            else
            {
              v211 = 0;
              if ( (v112 & 0x800) != 0 )
                v211 = 1024;
              v253 = v211;
              v270 = v211;
              if ( (v112 & 0x1000) != 0 )
              {
                v253 = v211 | 0x800;
                v270 = v211 | 0x800;
              }
              v210 = 8;
            }
            NtfsReportDirNotify(
              (__int64)v37,
              *((_QWORD *)FsContext + 9),
              v250,
              (unsigned __int16 *)FsContext + 8,
              *((unsigned __int16 *)FsContext + 16),
              v6 + 248,
              v253,
              v210,
              Fcb);
          }
          *(_DWORD *)(v6 + 496) &= 0xFFFFE1FF;
        }
      }
    }
LABEL_128:
    *(_DWORD *)(v9 + 4) &= ~0x10u;
    if ( v246[0] && (v240 & 0x4000) == 0 )
    {
      NtfsReleaseFcb((__int64)v37, *(_QWORD *)(v258 + 168), v39);
      v246[0] = 0;
    }
    if ( *((_QWORD *)v30 + 6) || TruncateSize )
      CcUninitializeCacheMap(v30, TruncateSize, 0LL);
    if ( (v240 & 0x10) != 0 )
    {
      NtfsCleanupAttributeContext(v32, v297);
      LOBYTE(v240) = v240 & 0xEF;
    }
    v41 = *(_QWORD *)(v9 + 304);
    if ( v41 )
      v42 = *(_QWORD *)(v41 + 24);
    else
      v42 = 0LL;
    if ( v42 == v37[45]
      && (*(_DWORD *)(v9 + 20) == 1 && (!v41 || !*(_QWORD *)(v41 + 24))
       || (v240 & 0x2000000) != 0 && *(_WORD *)(v41 + 144) == 1) )
    {
      v43 = *(_QWORD *)(v9 + 272);
      if ( v43 )
      {
        if ( *(_DWORD *)(v43 + 248) || v37[25] == v9 && *((_DWORD *)v37 + 54) )
        {
          v76 = 0LL;
          while ( 1 )
          {
            if ( v76 )
              v18 = *(_QWORD *)(v76 + 152);
            else
              v18 = *(_QWORD *)(v9 + 56);
            v76 = v18 - 152;
            if ( v18 == v9 + 56 )
              v76 = 0LL;
            if ( !v76 )
              break;
            if ( (*(_BYTE *)(v76 + 4) & 0x20) != 0 && (*(_DWORD *)(v76 + 184) & 0x40000) != 0 )
              goto LABEL_139;
          }
          NtfsPostUsnChangeWithOverrideOption((__int64)v37, v9, 0x80000000, 0, 0LL, 0LL, 0LL);
        }
      }
    }
LABEL_139:
    if ( v37[25] && !v247 )
    {
      NtfsWriteUsnJournalChanges(v37, v18, v39);
      NtfsCheckpointCurrentTransaction((__int64)v37);
    }
    v44 = v247;
    if ( v247 == -1073741608 || v247 == -1073741432 )
    {
      v213 = v247;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v248, v247, 463627LL);
      NtfsRaiseStatusInternal((__int64)v248, v213, 0, 0, 463627LL);
    }
    if ( v247 && (v240 & 8) == 0 )
    {
      *(_DWORD *)(v6 + 496) |= 0x20000000u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)v37 + 3) & 0x100000) == 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_75a248ed921a391388c173d1c6a5d347_Traceguids,
          v44);
      }
      NtfsRaiseStatusInternal((__int64)v248, 0, 0, 0, 463642LL);
    }
    v45 = (volatile signed __int32 *)(v6 + 184);
    if ( (*(_DWORD *)(v6 + 184) & 4) != 0 && *(_DWORD *)(v6 + 192) == 1 )
    {
      _InterlockedAnd(v45, 0xFFFFFFFB);
      v6 = v249;
      v9 = v252;
      v37 = v248;
    }
    if ( (v240 & 0x10000) != 0 )
    {
      _InterlockedAnd(v45, 0xFFFFFFFE);
      v6 = v249;
      v9 = v252;
      v37 = v248;
    }
    if ( (v240 & 0x2000000) != 0 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL), 1u);
      v126 = *(_QWORD *)(v9 + 304);
      v265 = v126;
      if ( *(_WORD *)(v126 + 144) == 1 && (*(_DWORD *)(v126 + 4) & 0x10000) == 0 )
      {
        if ( *(_WORD *)(v9 + 172) > 1u )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v126 + 136));
          v265 = 0LL;
          TxfLogFcbInfoRecord((int)v37, v37[45], v9, 0, 1);
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL), 1u);
          v265 = *(_QWORD *)(v9 + 304);
        }
        *(_DWORD *)(*(_QWORD *)(v9 + 304) + 4LL) |= 0x10000u;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL));
      v265 = 0LL;
    }
    v265 = v277;
    if ( *(_DWORD *)(v9 + 20) == 1 )
    {
      v46 = *(_DWORD *)(v9 + 8);
      v47 = v46 == 5 || *(_DWORD *)(*(_QWORD *)(v9 + 288) + 88LL) == v46;
      v265 = v300;
      if ( v47 )
      {
        v74 = *(_QWORD *)(v9 + 288);
        v265 = v300;
        if ( v74 != *(_QWORD *)(*(_QWORD *)(v74 + 16) + 6368LL) )
        {
          v265 = v301;
          if ( TxfMarkRmForShutdown(v74) )
          {
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v9 + 288) + 136LL), 4u);
            TxfQueueDelayedRmWorkItem(*(_QWORD *)(v9 + 288));
            v265 = v302;
            v6 = v249;
            v37 = v248;
          }
        }
      }
    }
  }
  if ( v247 == -1073741608 || v247 == -1073741432 )
  {
    v218 = v247;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v248, v247, 463795LL);
    NtfsRaiseStatusInternal((__int64)v248, v218, 0, 0, 463795LL);
  }
  if ( v247 && (v240 & 8) == 0 )
  {
    *(_DWORD *)(v6 + 496) |= 0x20000000u;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!v37 || (*((_DWORD *)v37 + 3) & 0x100000) == 0) )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_75a248ed921a391388c173d1c6a5d347_Traceguids,
        v247);
    }
    NtfsRaiseStatusInternal((__int64)v248, 0, 0, 0, 463809LL);
  }
  v48 = (void (__fastcall *)(__int64, __int64))qword_1C007F2A8;
  if ( *((_QWORD *)FsContext + 16) && qword_1C007F2A8 )
  {
    ((void (__fastcall *)(char *, _QWORD))qword_1C007F2A8)((char *)FsContext + 128, 0LL);
    v48 = (void (__fastcall *)(__int64, __int64))qword_1C007F2A8;
  }
  if ( *(_DWORD *)(v6 + 192) == 1 && *(_QWORD *)(v6 + 520) && v48 )
  {
    LOBYTE(v18) = 1;
    v48(v6 + 520, v18);
  }
  *((_DWORD *)v37 + 2) |= 0x8000000u;
  v49 = FsContext;
  _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x8000u);
  if ( (v240 & 0x4000) != 0 || (v240 & 0x10000000) != 0 )
  {
    v9 = v252;
    *(_DWORD *)(v252 + 4) &= ~0x4000u;
  }
  else
  {
    v9 = v252;
  }
  if ( (v240 & 0x4000) == 0 || (v240 & 0x10000000) != 0 )
  {
    v50 = v258;
    v51 = Irp;
  }
  else
  {
    v50 = v258;
    v51 = Irp;
    FsRtlCheckOplockEx((POPLOCK)(v258 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
  }
  v52 = BYTE1(v240) & 1;
  if ( (v240 & 0x100) == 0 )
  {
    v250 = v254;
    goto LABEL_164;
  }
  FsRtlCheckOplockEx((POPLOCK)(v50 + 88), v51, 0x50u, 0LL, 0LL, 0LL);
  v250 = v254;
  if ( (*(_DWORD *)(v254 + 8268) & 4) != 0 && (v287 == 3 || v288 == 2) )
  {
    v308[0] = 0LL;
    v308[1] = 0LL;
    v6 = v249;
    v214 = *(_QWORD *)(*(_QWORD *)(v249 + 168) + 8LL);
    v308[0] = v214;
    if ( v51 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(v51, &v310);
      v216 = &v310;
      if ( ActivityIdIrp < 0 )
        v216 = 0LL;
      v309 = v216;
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v214);
      if ( ActivityIdThread )
      {
        v310 = *ActivityIdThread;
        v216 = &v310;
        v309 = &v310;
      }
      else
      {
        v216 = 0LL;
        v309 = 0LL;
      }
    }
    FsRtlHeatLogIo(v250 + 8264, v51, v308, 0LL, v216);
  }
  else
  {
LABEL_164:
    v6 = v249;
  }
  if ( v52 || (v240 & 0x4000) != 0 || (v53 = (v240 & 0x10000000) != 0, (v240 & 0x10000000) != 0) )
  {
    v53 = (v240 & 0x10000000) != 0;
    v85 = (v240 & 0x10000000) != 0 ? Lcb : v262;
    if ( v52 || (*(_BYTE *)(v85[26] + 65LL) & 3) != 0 )
      *(_DWORD *)(v9 + 4) &= ~0x20u;
  }
  if ( v52 || (v240 & 0x4000) != 0 || (v240 & 0x400) != 0 || v240 < 0 || v53 )
  {
    *((_QWORD *)v51 + 7) = 0LL;
    if ( v53 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL), 1u);
      if ( (*(_DWORD *)(*(_QWORD *)(v9 + 304) + 4LL) & 0x200000) != 0 )
        *((_QWORD *)v51 + 7) = 4LL;
      else
        *((_QWORD *)v51 + 7) = 8LL;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL));
    }
    else if ( v52 )
    {
      *((_QWORD *)v51 + 7) = 4LL;
    }
    else if ( (v240 & 0x4000) != 0 )
    {
      *((_QWORD *)v51 + 7) = 8LL;
    }
    else if ( v240 < 0 )
    {
      *((_QWORD *)v51 + 7) = 36LL;
    }
    if ( (v240 & 0x400) != 0 )
      *((_QWORD *)v51 + 7) |= 0x10uLL;
  }
  v54 = FsContext;
  if ( *((_QWORD *)FsContext + 10) && ((v240 & 0x1000000) != 0 || (v240 & 0x4000000) != 0) )
  {
    v55 = (__int64)v280;
    --*((_DWORD *)v280 + 8);
  }
  else
  {
    v55 = (__int64)v280;
  }
  if ( (v240 & 0x40000) != 0 && (v240 & 0x4000) == 0 && (v248[99] & 0x80008) == 0 )
  {
    NtfsUpdateLcbDuplicateInfo(v9, (__int64)v268);
    *(_DWORD *)(v9 + 168) = 0;
  }
  v56 = (volatile signed __int32 *)FsContext;
  NtfsDecrementCleanupCounts(
    (__int64)FileObject,
    v6,
    v55,
    *((_DWORD *)FileObject + 20) & 8,
    *((int *)v49 + 1) < 0 && (*((_BYTE *)FsContext + 8) & 2) == 0);
  v266 = 0LL;
  v262 = 0LL;
  v57 = v54[10];
  if ( !v57 )
    goto LABEL_177;
  if ( *(_DWORD *)(v57 + 36) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL), 1u);
    v265 = *(_QWORD *)(v9 + 304);
    --*(_DWORD *)(*(_QWORD *)(v54[10] + 8LL) + 12LL);
    v137 = *(_QWORD *)(v54[10] + 8LL);
    if ( !*(_DWORD *)(v137 + 12) && (*(_DWORD *)(v137 + 8) & 1) != 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL));
      v265 = 0LL;
      if ( !CcPurgeCacheSection(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v54[10] + 8LL) + 24LL) + 16LL),
              0LL,
              0,
              0) )
        MmForceSectionClosed((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v54[10] + 8LL) + 24LL) + 16LL), 1u);
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL));
      v265 = 0LL;
    }
  }
  if ( (v240 & 0x2000000) != 0 || (v240 & 0x8000000) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL), 1u);
    --*(_WORD *)(*(_QWORD *)(v9 + 304) + 144LL);
    --*(_DWORD *)(*(_QWORD *)(v6 + 512) + 36LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL));
  }
  v123 = v54[10];
  v124 = *(_DWORD *)(v123 + 4);
  if ( (v124 & 2) == 0 && (*(_DWORD *)(v123 + 4) = v124 | 8, (v125 = *((_QWORD *)v248 + 45)) != 0) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v125 + 448));
    v6 = v249;
    v9 = v252;
    v58 = v254;
    v250 = v254;
  }
  else
  {
LABEL_177:
    v58 = v250;
  }
  if ( (v240 & 0x200) != 0 )
  {
    v86 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v6 + 272) + 16LL);
    if ( v86->DataSectionObject )
    {
      if ( !MmForceSectionClosed(v86, 1u) )
        BYTE1(v240) &= ~2u;
    }
  }
  v59 = FileObject;
  IoRemoveShareAccess(FileObject, (PSHARE_ACCESS)(v6 + 212));
  if ( (*((_DWORD *)v49 + 1) & 0x8000000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)v49 + 1, 0xF7FFFFFF);
    v6 = v249;
    *(_DWORD *)(v249 + 496) &= ~2u;
    v9 = v252;
    v58 = v254;
    v250 = v254;
  }
  if ( (v56[2] & 0x1000) != 0 )
  {
    _InterlockedAnd(v56 + 2, 0xFFFFEFFF);
    v9 = v252;
    *(_DWORD *)(v252 + 16) &= ~2u;
    v6 = v249;
    v58 = v254;
    v250 = v254;
  }
  if ( (v56[2] & 0x400) != 0 )
  {
    _InterlockedAnd(v56 + 2, 0xFFFFFBFF);
    v6 = v249;
    --*(_DWORD *)(v249 + 204);
    v9 = v252;
    v58 = v254;
    v250 = v254;
  }
  if ( v289 != 4 && *(_QWORD *)(v9 + 200) && (*(_DWORD *)(v9 + 4) & 1) != 0 )
    NtfsDereferenceQuotaControlBlock(v58, v9 + 200, 0LL);
  v62 = v247;
  if ( v247 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (v248[3] & 0x100000) == 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_75a248ed921a391388c173d1c6a5d347_Traceguids,
        v247);
    }
    v248[4] = 0;
    NtfsRaiseStatusInternal((__int64)v248, 0, 0, 0, 464384LL);
  }
LABEL_975:
  if ( v62 != 871 )
  {
    if ( (v240 & 0x200) != 0 && (*(_DWORD *)(v9 + 4) & 0x40) != 0 )
    {
      v225 = 0;
      v219 = v250;
      ExAcquireResourceExclusiveLite((PERESOURCE)(v250 + 624), 1u);
      if ( (*(_DWORD *)(v9 + 4) & 0x40) != 0 )
      {
        Buffer[0] = *(_QWORD *)(v9 + 8);
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v9 + 88) + 1408LL), Buffer);
        *(_DWORD *)(v9 + 4) &= ~0x40u;
        v225 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(v219 + 624));
      if ( v225 )
      {
        LOBYTE(v60) = 1;
        NtfsDereferenceMftView(*(_QWORD *)(v9 + 88), v9 + 8, v60);
      }
    }
    else
    {
      v219 = v250;
    }
    v220 = *((_QWORD *)FsContext + 10);
    if ( v220 )
      *(_DWORD *)(v220 + 4) &= ~0x40u;
    if ( v265 )
      ExReleaseResourceLite(*(PERESOURCE *)(v265 + 136));
    if ( (v240 & 0x1000) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v219 + 624));
      BYTE1(v240) &= ~0x10u;
    }
    if ( (v240 & 2) != 0 )
      NtfsReleaseFcb((__int64)v248, *(_QWORD *)(*(_QWORD *)(v219 + 160) + 168LL), v60);
    ExReleaseResourceLite((PERESOURCE)(v219 + 2232));
    if ( (v240 & 1) != 0 )
    {
      NtfsReleaseCheckpointSynchronization((__int64)v248, v219, 18);
      LOBYTE(v240) = v240 & 0xFE;
    }
    if ( (v240 & 0x10) != 0 )
      NtfsCleanupAttributeContext(v221, v297);
    if ( (v240 & 0x20000) != 0 )
    {
      NtfsReleaseFcb((__int64)v248, *(_QWORD *)(v6 + 168), v222);
      FsRtlNotifyVolumeEvent(v59, 5u);
    }
  }
  if ( *(_BYTE **)&ShortName[24] != &ShortName[56] )
    ExFreePoolWithTag(*(PVOID *)&ShortName[24], 0);
  if ( (v240 & 0x80u) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v271 + 49);
    v62 = v247;
  }
  if ( (v240 & 0x800) == 0 || v62 < 0 )
    goto LABEL_997;
  if ( v62 != 871 )
  {
    if ( v290 != 4
      && (v240 & 0x80000) != 0
      && (v240 & 0x100000) == 0
      && ((v240 & 0x100) != 0 || (v240 & 0x400) != 0
                              || (v240 & 0x4000) != 0
                              || (*((_WORD *)FsContext + 52) & 0x912) != 0) )
    {
      v62 = v247;
      if ( NtfsStatusDebugFlags && v247 )
        NtfsStatusTraceAndDebugInternal((__int64)v248, v247, 464739LL);
      LOBYTE(v61) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)v248, 0LL, v62, v61, 1);
      v230 = NtfsIoCallSelf(0LL, (__int64)v59, v229, (*(_DWORD *)(v254 + 24) & 0x100) != 0 ? 3 : 0);
      v231 = v230;
      if ( v230 != -1073741533 )
      {
        if ( v230 == -1073741643
          || (unsigned int)(v230 + 1073741662) <= 1
          || (unsigned int)(v230 + 1073741806) <= 2
          || v230 == -2147483626 )
        {
          if ( v230 < 0 )
            goto LABEL_1054;
        }
        else if ( v230 < 0 )
        {
          v231 = -1073700734;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000A082, 464776LL);
          v62 = v247;
LABEL_1054:
          v232 = v252;
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v252 + 96) + 8LL));
          IoRaiseInformationalHardError(v231, (PUNICODE_STRING)FsContext + 1, *((PKTHREAD *)Irp + 19));
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v232 + 96) + 8LL));
        }
      }
    }
LABEL_997:
    if ( v62 != 871 )
    {
      v223 = v248[3];
      if ( (v223 & 1) != 0 )
      {
        v248[3] = v223 | 2;
      }
      else
      {
        v62 = v247;
        if ( NtfsStatusDebugFlags )
        {
          if ( v247 )
            NtfsStatusTraceAndDebugInternal((__int64)v248, v247, 465108LL);
        }
        LOBYTE(v61) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)v248, Irp, v62, v61, v62 >= 0);
      }
    }
  }
  return (unsigned int)v62;
}
