/*
 * XREFs of NtfsCommonCleanup @ 0x1C00DA7E0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 *     NtfsCommonCleanupCallout @ 0x1C00DA790 (NtfsCommonCleanupCallout.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C00027C4 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000D530 (NtfsUpdateScbFromFileObject.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000D7A8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C000D820 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsGetNextParentLcb @ 0x1C000EA88 (NtfsGetNextParentLcb.c)
 *     NtfsDecrementCleanupCounts @ 0x1C001FB20 (NtfsDecrementCleanupCounts.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C00201F4 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsIsLinkDeleteable @ 0x1C0022938 (NtfsIsLinkDeleteable.c)
 *     TxfMarkRmForShutdown @ 0x1C0027AE4 (TxfMarkRmForShutdown.c)
 *     NtfsFindMatchingLcbPair @ 0x1C002928C (NtfsFindMatchingLcbPair.c)
 *     TxfLogFcbInfoRecord @ 0x1C002B7A4 (TxfLogFcbInfoRecord.c)
 *     TxfCurrentWritableVersion @ 0x1C002BE8C (TxfCurrentWritableVersion.c)
 *     NtfsIoCallSelf @ 0x1C002CB70 (NtfsIoCallSelf.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_d @ 0x1C0040D28 (WPP_SF_d.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C004C14C (TxfOverwriteAttribute.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004C698 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsIsFileStillValid @ 0x1C00A63B4 (NtfsIsFileStillValid.c)
 *     NtfsCleanupExceptionFilter @ 0x1C00A7668 (NtfsCleanupExceptionFilter.c)
 *     NtfsLookupLcbByFlags @ 0x1C00AB810 (NtfsLookupLcbByFlags.c)
 *     NtfsRemovePrefixSafe @ 0x1C00AC220 (NtfsRemovePrefixSafe.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsReleaseSharedResources @ 0x1C00D1E40 (NtfsReleaseSharedResources.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D24D0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFcb @ 0x1C00E6308 (NtfsUpdateFcb.c)
 *     NtfsReportDirNotify @ 0x1C00EACB0 (NtfsReportDirNotify.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00F5E08 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F5E90 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F75A4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsRemoveLink @ 0x1C00FE39C (NtfsRemoveLink.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0111C88 (NtfsFlushAndPurgeScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsDereferenceMftView @ 0x1C013CFC4 (NtfsDereferenceMftView.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C014CFC4 (TxfUnmarkObjectAsClfsLog.c)
 *     NtfsPostSpecial @ 0x1C0152A8C (NtfsPostSpecial.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C0158E14 (NtfsSendGlobalCorruptionActionEvent.c)
 *     TxfDeleteFile @ 0x1C0161F00 (TxfDeleteFile.c)
 *     TxfDereferenceTxfVscb @ 0x1C0164B2C (TxfDereferenceTxfVscb.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C01AAE4C (NtfsIsSparseStreamRemaining.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C01B16F4 (NtfsBackoutFailedLinkRemove.c)
 *     NtfsCompleteCleanupRequest @ 0x1C01B17A4 (NtfsCompleteCleanupRequest.c)
 *     NtfsRenameToPrivateDir @ 0x1C01B181C (NtfsRenameToPrivateDir.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01DD05C (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DE598 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01DF450 (NtfsPostRepairQuotaIndex.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FAC2C (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsCommonCleanup(_DWORD *a1, _IRP *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // r15
  unsigned __int8 *v8; // rdi
  __int64 v9; // r14
  int v10; // ebx
  __int64 v11; // rcx
  _QWORD *v12; // rdi
  __int64 v13; // rcx
  int v14; // ecx
  unsigned int i; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // r8d
  volatile signed __int32 *v19; // r15
  _DWORD *v20; // r10
  _QWORD *v21; // r12
  _QWORD *v22; // r13
  __int64 v23; // rdi
  __int64 v24; // rcx
  _DWORD *v25; // r13
  _DWORD *v26; // r10
  __int64 v27; // rcx
  __int64 v28; // rax
  volatile signed __int32 *v29; // rdi
  int v30; // eax
  __int64 v31; // r13
  int v32; // eax
  PFILE_OBJECT v33; // r15
  __int64 v34; // rcx
  __int64 v35; // rax
  char v36; // al
  __int64 v37; // rax
  int v38; // r8d
  _DWORD *v39; // rdi
  __int64 v40; // r13
  PFILE_OBJECT v41; // rbx
  int v42; // eax
  _DWORD *v43; // r12
  __int64 v44; // r8
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rax
  int v49; // r8d
  volatile signed __int32 *v50; // rcx
  int v51; // ecx
  _DWORD *v52; // r12
  __int64 v53; // rsi
  PIRP v54; // r13
  char v55; // di
  bool v56; // dl
  __int64 v57; // r15
  int v58; // eax
  __int64 v59; // rbx
  PFILE_OBJECT v60; // rcx
  int v61; // eax
  char v62; // dl
  PVOID v63; // rdi
  _FILE_OBJECT *v64; // rbx
  __int64 v65; // r9
  __int64 v66; // rax
  __int64 v67; // r15
  int v68; // edi
  int v69; // eax
  _QWORD *v70; // r13
  __int64 v71; // r8
  __int64 v72; // rax
  _DWORD *v73; // r9
  _QWORD *v74; // r8
  _QWORD *m; // rcx
  int v76; // eax
  __int64 v77; // rdx
  int v78; // eax
  char v79; // cl
  char updated; // al
  int v81; // r8d
  int v82; // edx
  int v83; // eax
  int v84; // edx
  __int64 v85; // rcx
  _QWORD *v86; // rax
  __int64 v87; // rdx
  SECTION_OBJECT_POINTERS *v88; // rcx
  PVOID v89; // r12
  __int64 v90; // rdi
  _QWORD *v91; // rbx
  char v92; // r8
  _DWORD *v93; // rdi
  int v94; // r9d
  __int64 v95; // rbx
  __int64 v96; // r8
  PSLIST_ENTRY Scb; // rax
  __int64 v98; // rcx
  __int64 v99; // rcx
  int v100; // r9d
  _DWORD *v101; // rbx
  int v102; // eax
  struct _KPROCESS *RequestorProcess; // rax
  _QWORD *v105; // rax
  int v106; // esi
  __int64 v107; // rcx
  char v108; // cl
  __int64 v109; // rbx
  __int64 v110; // rbx
  int v111; // r9d
  _DWORD *v112; // rbx
  unsigned int v113; // eax
  _DWORD *v114; // rdi
  __int64 v115; // rax
  __int64 v116; // rdx
  volatile signed __int32 *v117; // rax
  __int64 v118; // rsi
  __int64 v119; // rcx
  int v120; // eax
  _DWORD *v121; // rdi
  int v122; // r9d
  __int64 v123; // rbx
  __int64 v124; // r8
  PSLIST_ENTRY v125; // rax
  __int64 v126; // rcx
  int v127; // eax
  __int64 v128; // r12
  __int64 v129; // rax
  _QWORD *v130; // r13
  __int64 v131; // rcx
  _DWORD *v132; // rax
  __int64 v133; // rcx
  int v134; // r9d
  __int64 v135; // rcx
  int v136; // eax
  __int64 v137; // rax
  __int64 v138; // rdi
  __int64 v139; // rcx
  _DWORD *v140; // rax
  __int64 v141; // rcx
  _QWORD *v142; // rax
  unsigned int v143; // ecx
  int v144; // edi
  __int64 v145; // rdx
  _BYTE *v146; // rax
  __int64 v147; // rcx
  int v148; // r8d
  __int64 v149; // r9
  __int64 v150; // r10
  char v151; // cl
  int v152; // edx
  int v153; // eax
  int v154; // ecx
  int v155; // r8d
  char v156; // al
  __int64 v157; // rdi
  BOOLEAN v158; // r15
  unsigned int j; // eax
  __int64 v160; // rcx
  __int64 v161; // rdi
  _QWORD *NextChildScb; // rax
  unsigned int v163; // r10d
  unsigned int v164; // r11d
  int v165; // r8d
  int v166; // r9d
  _QWORD *v167; // rcx
  _QWORD *v168; // rdx
  _QWORD *v169; // rcx
  _DWORD *v170; // rdi
  int v171; // r9d
  __int64 v172; // r15
  __int64 v173; // r8
  PSLIST_ENTRY v174; // rax
  __int64 v175; // rsi
  __int64 v176; // rdx
  int v177; // eax
  _QWORD *MatchingLcbPair; // rax
  __int64 v179; // r10
  __int64 v180; // rcx
  __int64 v181; // rax
  struct _ERESOURCE *v182; // rbx
  __int64 v183; // rax
  _QWORD *v184; // rcx
  _DWORD *v185; // rbx
  int v186; // eax
  __int64 v187; // rax
  __int64 v188; // rdi
  __int64 v189; // rax
  int v190; // r9d
  bool v191; // zf
  __int64 v192; // rax
  __int64 NextParentLcb; // rax
  _QWORD *k; // rcx
  __int64 v195; // rdi
  PVOID v196; // r15
  int v197; // r9d
  _DWORD *v198; // rbx
  __int64 v199; // rdx
  char v200; // al
  __int64 v201; // rcx
  int v202; // r8d
  int v203; // r8d
  int v204; // r9d
  _DWORD *v205; // r8
  int *v206; // r13
  int v207; // eax
  __int64 *v208; // r15
  __int64 v209; // rdi
  __int64 *v210; // r12
  int v211; // ecx
  signed __int64 v212; // rdx
  signed __int64 v213; // r14
  int v214; // edx
  _QWORD *v215; // rdi
  __int64 v216; // rcx
  int v217; // r9d
  _DWORD *v218; // rbx
  int v220; // ebx
  __int64 v221; // rcx
  int ActivityIdIrp; // eax
  __int128 *v223; // rdx
  __int128 *ActivityIdThread; // rax
  int v225; // ebx
  __int64 v226; // r12
  __int64 v227; // rcx
  __int64 v228; // rcx
  int v229; // eax
  char v231; // bl
  __int64 v232; // r8
  __int64 v233; // rax
  _QWORD *v234; // rax
  void *v235; // rcx
  __int64 v236; // r8
  int v237; // eax
  NTSTATUS v238; // esi
  __int64 v239; // rbx
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-448h]
  int PostIrpRoutinea; // [rsp+20h] [rbp-448h]
  int v242; // [rsp+28h] [rbp-440h]
  int v243; // [rsp+28h] [rbp-440h]
  int Data; // [rsp+30h] [rbp-438h]
  int Datab; // [rsp+30h] [rbp-438h]
  int Dataa; // [rsp+30h] [rbp-438h]
  int Size; // [rsp+38h] [rbp-430h]
  size_t Sizea; // [rsp+38h] [rbp-430h]
  int Sizeb; // [rsp+38h] [rbp-430h]
  int v250; // [rsp+40h] [rbp-428h]
  int v251; // [rsp+40h] [rbp-428h]
  int v252; // [rsp+70h] [rbp-3F8h]
  char v253; // [rsp+70h] [rbp-3F8h]
  char v254; // [rsp+70h] [rbp-3F8h]
  char v255; // [rsp+70h] [rbp-3F8h]
  char v256; // [rsp+70h] [rbp-3F8h]
  char v257; // [rsp+70h] [rbp-3F8h]
  _BYTE v258[4]; // [rsp+78h] [rbp-3F0h] BYREF
  unsigned int v259; // [rsp+7Ch] [rbp-3ECh]
  _DWORD *v260; // [rsp+80h] [rbp-3E8h]
  PVOID Context; // [rsp+88h] [rbp-3E0h]
  __int64 v262; // [rsp+90h] [rbp-3D8h]
  __int64 v263; // [rsp+98h] [rbp-3D0h]
  PFILE_OBJECT FileObject; // [rsp+A0h] [rbp-3C8h]
  __int64 v265; // [rsp+A8h] [rbp-3C0h]
  int v266; // [rsp+B0h] [rbp-3B8h]
  __int64 v267; // [rsp+B8h] [rbp-3B0h]
  PVOID FsContext; // [rsp+C0h] [rbp-3A8h]
  char v269; // [rsp+C8h] [rbp-3A0h]
  __int64 v270; // [rsp+D0h] [rbp-398h]
  __int64 v271; // [rsp+D8h] [rbp-390h] BYREF
  char v272; // [rsp+E0h] [rbp-388h]
  __int64 v273; // [rsp+E8h] [rbp-380h]
  _QWORD *v274; // [rsp+F0h] [rbp-378h]
  char v275; // [rsp+F8h] [rbp-370h]
  char v276; // [rsp+F9h] [rbp-36Fh]
  __int64 v277; // [rsp+100h] [rbp-368h]
  _QWORD *v278; // [rsp+108h] [rbp-360h]
  __int64 Fcb; // [rsp+110h] [rbp-358h]
  _QWORD *v280; // [rsp+118h] [rbp-350h] BYREF
  PIRP Irp; // [rsp+120h] [rbp-348h]
  int v282; // [rsp+128h] [rbp-340h]
  int v283; // [rsp+12Ch] [rbp-33Ch]
  _QWORD *v284; // [rsp+130h] [rbp-338h]
  bool v285; // [rsp+138h] [rbp-330h] BYREF
  char v286[2]; // [rsp+139h] [rbp-32Fh] BYREF
  bool v287; // [rsp+13Bh] [rbp-32Dh] BYREF
  char v288[12]; // [rsp+13Ch] [rbp-32Ch] BYREF
  _QWORD *Lcb; // [rsp+148h] [rbp-320h]
  PLARGE_INTEGER TruncateSize; // [rsp+150h] [rbp-318h]
  int v291; // [rsp+158h] [rbp-310h]
  int v292; // [rsp+15Ch] [rbp-30Ch]
  _QWORD *v293; // [rsp+160h] [rbp-308h]
  int v294; // [rsp+168h] [rbp-300h]
  unsigned int BugCheckParameter2; // [rsp+16Ch] [rbp-2FCh]
  int BugCheckParameter2_4; // [rsp+170h] [rbp-2F8h]
  int v297; // [rsp+174h] [rbp-2F4h]
  int v298; // [rsp+178h] [rbp-2F0h]
  int v299; // [rsp+17Ch] [rbp-2ECh]
  int v300; // [rsp+180h] [rbp-2E8h]
  int v301; // [rsp+184h] [rbp-2E4h]
  unsigned int v302; // [rsp+188h] [rbp-2E0h]
  unsigned int v303; // [rsp+18Ch] [rbp-2DCh]
  int v304; // [rsp+190h] [rbp-2D8h]
  int v305; // [rsp+194h] [rbp-2D4h]
  int v306; // [rsp+198h] [rbp-2D0h]
  int v307; // [rsp+19Ch] [rbp-2CCh]
  unsigned int v308; // [rsp+1A0h] [rbp-2C8h]
  PVOID v309; // [rsp+1A8h] [rbp-2C0h]
  __int64 v310[13]; // [rsp+1B0h] [rbp-2B8h] BYREF
  __int64 v311; // [rsp+218h] [rbp-250h] BYREF
  __int64 v312; // [rsp+220h] [rbp-248h] BYREF
  __int64 v313; // [rsp+228h] [rbp-240h]
  _WORD v314[4]; // [rsp+230h] [rbp-238h] BYREF
  __int64 v315; // [rsp+238h] [rbp-230h]
  _WORD v316[4]; // [rsp+240h] [rbp-228h] BYREF
  __int64 v317; // [rsp+248h] [rbp-220h]
  _WORD v318[4]; // [rsp+250h] [rbp-218h] BYREF
  __int64 v319; // [rsp+258h] [rbp-210h]
  _QWORD Buffer[30]; // [rsp+260h] [rbp-208h] BYREF
  _BYTE ShortName[192]; // [rsp+350h] [rbp-118h] BYREF
  _QWORD v322[2]; // [rsp+410h] [rbp-58h] BYREF
  __int128 *v323; // [rsp+420h] [rbp-48h]
  __int128 v324; // [rsp+428h] [rbp-40h] BYREF

  Context = a1;
  v260 = a1;
  Irp = a2;
  v259 = 0;
  v271 = 0LL;
  Fcb = 0LL;
  v277 = 0LL;
  v309 = 0LL;
  Lcb = 0LL;
  v284 = 0LL;
  v278 = 0LL;
  TruncateSize = 0LL;
  v258[0] = 0;
  memset(&ShortName[2], 0, 0xBEuLL);
  v252 = 12;
  *((_QWORD *)a2 + 7) = 2LL;
  *(_QWORD *)&ShortName[8] = &ShortName[32];
  *(_QWORD *)&ShortName[24] = &ShortName[56];
  *(_DWORD *)ShortName = 1572864;
  *(_DWORD *)&ShortName[16] = 3407872;
  v5 = *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL);
  FileObject = (PFILE_OBJECT)v5;
  v273 = v5;
  v6 = *(_QWORD *)(v5 + 24);
  v263 = v6;
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 176);
    v262 = v7;
    v267 = v7;
    v8 = *(unsigned __int8 **)(v5 + 32);
    FsContext = v8;
    v9 = *(_QWORD *)(v6 + 168);
    v265 = v9;
    if ( v8 )
      v10 = v8[88];
    else
      v10 = 5;
  }
  else
  {
    FsContext = 0LL;
    v10 = 1;
    v9 = v265;
    v7 = v267;
    v262 = v267;
  }
  v282 = v10;
  v301 = v10;
  v300 = v10;
  v299 = v10;
  v298 = v10;
  v297 = v10;
  BugCheckParameter2_4 = v10;
  BugCheckParameter2 = v10;
  v294 = v10;
  if ( ((v10 - 1) & 0xFFFFFFFB) != 0 )
  {
    v11 = *(_QWORD *)(v5 + 40);
    if ( v11 != *(_QWORD *)(v6 + 272) + 16LL
      && *(_DWORD *)(v6 + 240) == 128
      && (*(_QWORD *)(v11 + 40)
       || (v233 = *(_QWORD *)(v6 + 512)) != 0 && (v234 = *(_QWORD **)(v233 + 112)) != 0LL && v11 == *v234 + 16LL) )
    {
      BYTE2(v252) = 64;
    }
    v12 = FsContext;
    BYTE1(v252) = (4 * *((_BYTE *)FsContext + 4)) & 0x20;
    a1[58] = *((_DWORD *)FsContext + 25);
    v13 = v12[10];
    if ( v13 || (dword_1C00841F0 & 0x10000000) != 0 )
    {
      LOBYTE(v252) = 8;
      if ( v13 )
        LOBYTE(v252) = 0;
    }
    if ( v10 == 4 )
    {
      if ( (*(_DWORD *)(v7 + 4) & 2) != 0 && (*(_QWORD *)(v7 + 1536) & 0xFFFFFFFFFFFFFFFEuLL) == v5 )
      {
        v266 = 512;
        if ( (a1[2] & 0x200) != 0 )
        {
          NtfsAcquireCheckpointSynchronization((__int64)a1, v7, 18);
          LOBYTE(v252) = v252 | 1;
        }
        LOBYTE(v4) = 1;
        NtfsAcquireExclusiveVcb(a1, v7, v4);
LABEL_13:
        v14 = *(_DWORD *)(v7 + 4);
        if ( (v14 & 0x8000823) == 1 && (*(_DWORD *)(v9 + 4) & 0x80u) == 0 )
          BYTE2(v252) |= 8u;
        if ( (v14 & 0x2000020) != 0 || (*(_DWORD *)(v9 + 4) & 0x8000000) != 0 )
          BYTE2(v252) |= 0x10u;
        if ( (v14 & 0x4000000) != 0 )
          BYTE1(v252) |= 8u;
        if ( *(_QWORD *)(v9 + 104) )
        {
          v157 = 0LL;
          v158 = 0;
          if ( *(_WORD *)v9 == 1794 )
          {
            v157 = v9;
          }
          else if ( *(_QWORD *)(v9 + 16) )
          {
            v157 = *(_QWORD *)(v9 + 168);
          }
          do
          {
            if ( (*(_DWORD *)(v157 + 16) & 0x200) == 0
              || (a1[3] & 0x40000000) != 0
              || (*(_DWORD *)(*((_QWORD *)a1 + 13) + 12LL) & 0x40000000) != 0
              || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v157 + 88) + 2232LL)) )
            {
              if ( v158 )
                break;
            }
            else
            {
              if ( v158 )
                ExReleaseResourceLite(*(PERESOURCE *)(v157 + 104));
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v157 + 88) + 9376LL), Executive, 0, 0, 0LL);
            }
            v158 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v157 + 104), 1u);
          }
          while ( v158 );
          for ( i = 0; ; ++i )
          {
            v302 = i;
            if ( i >= 2 )
              break;
            v16 = *(_QWORD *)&a1[2 * i + 10];
            if ( !v16 || v16 == v9 )
            {
              *(_QWORD *)&a1[2 * i + 10] = v9;
              break;
            }
          }
        }
        else
        {
          NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v6 + 168), v6, 8);
          if ( !*(_QWORD *)(v9 + 104) )
            goto LABEL_27;
          NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v6 + 168));
          NtfsAcquirePagingResourceExclusive((__int64)a1, v9, 1u);
          for ( j = 0; ; ++j )
          {
            v303 = j;
            if ( j >= 2 )
              break;
            v160 = *(_QWORD *)&a1[2 * j + 10];
            if ( !v160 || v160 == v9 )
            {
              *(_QWORD *)&a1[2 * j + 10] = v9;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v6 + 168), v6, 8);
LABEL_27:
        v19 = (volatile signed __int32 *)FsContext;
        if ( (*((_DWORD *)FsContext + 2) & 0x100) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFEFF);
          v6 = v263;
          --*(_DWORD *)(v263 + 432);
          v9 = v265;
          v262 = v267;
          v20 = v260;
          Context = v260;
        }
        else
        {
          v20 = Context;
        }
        if ( (v19[2] & 0x8000) != 0 )
        {
          --*(_DWORD *)(v6 + 528);
          _InterlockedAnd(v19 + 2, 0xFFFF7FFF);
          v6 = v263;
          v9 = v265;
          v262 = v267;
          v20 = v260;
          Context = v260;
        }
        v21 = (_QWORD *)*((_QWORD *)FsContext + 9);
        v270 = (__int64)v21;
        v274 = v21;
        v22 = v21;
        v293 = v21;
        v280 = v21;
        if ( v21 )
        {
          if ( (*((_DWORD *)v21 + 1) & 2) != 0 )
          {
            v274 = 0LL;
            v280 = 0LL;
            _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
            v6 = v263;
            v9 = v265;
            v262 = v267;
            v22 = v293;
            v21 = 0LL;
            v270 = 0LL;
            v20 = v260;
            Context = v260;
          }
          else
          {
            v23 = v21[3];
            v271 = v23;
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
          v306 = 0;
          v307 = 0;
          v161 = 0LL;
          *(_DWORD *)(v9 + 4) &= ~0x40000000u;
          _InterlockedAnd(v19 + 2, 0xFFFFFDFF);
          _InterlockedDecrement((volatile signed __int32 *)(v267 + 264));
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb(v265, v161, 1);
            v161 = (__int64)NextChildScb;
            if ( !NextChildScb )
              break;
            v165 = 0;
            v304 = 0;
            v166 = 0;
            v305 = 0;
            v167 = (_QWORD *)NextChildScb[58];
            v168 = 0LL;
            if ( v167 != NextChildScb + 58 )
              v168 = v167 - 5;
            while ( v168 )
            {
              if ( (v168[1] & 4) == 0 )
                v304 = --v165;
              if ( (*((_DWORD *)v168 + 1) & 0x80000) == 0 && !*(_WORD *)(v168[14] + 75LL) )
                v305 = ++v166;
              v169 = (_QWORD *)v168[5];
              v168 = 0LL;
              if ( NextChildScb + 58 != v169 )
                v168 = v169 - 5;
            }
            v306 = v165 + v163;
            v307 = v166 + v164;
          }
          _InterlockedExchangeAdd((volatile signed __int32 *)(v267 + 260), v163);
          _InterlockedExchangeAdd((volatile signed __int32 *)(v267 + 256), v164);
          v6 = v263;
          v9 = v265;
          v262 = v267;
          v22 = v293;
          v21 = v274;
          v270 = (__int64)v274;
          v20 = v260;
          Context = v260;
        }
        if ( (v252 & 0x80000) == 0 )
          goto LABEL_53;
        v24 = *((_QWORD *)FsContext + 10);
        if ( !v24 || (*(_DWORD *)(v24 + 4) & 2) != 0 )
          goto LABEL_39;
        v259 = TxfSetupTransactionContextFromCcb(
                 (__int64)v20,
                 (__int64)FileObject,
                 *(_DWORD *)(v24 + 36) == 0,
                 1,
                 (__int64)PostIrpRoutine);
        if ( (v259 & 0x80000000) != 0 )
        {
          v25 = 0LL;
          v280 = 0LL;
          HIBYTE(v252) = 32;
          _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
          v9 = v265;
          if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
          {
            v21 = v274;
            v270 = (__int64)v274;
          }
          else
          {
            v175 = *(_QWORD *)(v265 + 304);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v175 + 136), 1u);
            v277 = v175;
            v176 = *(_QWORD *)(v175 + 24);
            if ( v176
              && *(_QWORD *)(v176 + 232) == *(_QWORD *)(*((_QWORD *)FsContext + 10) + 56LL)
              && (*(_DWORD *)(v175 + 4) & 0x2000000) == 0 )
            {
              HIBYTE(v252) = 40;
              if ( v274 )
              {
                v177 = *((_DWORD *)v274 + 1);
                if ( (v177 & 2) == 0 )
                {
                  if ( (v177 & 1) != 0
                    || (*(_BYTE *)(v274[27] + 65LL) & 3) != 0 && (*(_DWORD *)(v274[6] + 4LL) & 0x20) != 0 )
                  {
                    MatchingLcbPair = NtfsFindMatchingLcbPair(v274);
                    ++*(_WORD *)(v265 + 172);
                    ++*(_DWORD *)(v175 + 20);
                    if ( MatchingLcbPair )
                      *((_DWORD *)MatchingLcbPair + 1) &= ~1u;
                    *(_DWORD *)(v179 + 4) &= ~1u;
                    if ( (*(_BYTE *)(*(_QWORD *)(v179 + 216) + 65LL) & 3) != 0 )
                      *(_DWORD *)(v9 + 4) &= ~0x20u;
                  }
                  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 304) + 4LL) & 0x800) == 0 )
                    HIBYTE(v252) = 44;
                }
              }
              v21 = 0LL;
              v270 = 0LL;
              v274 = 0LL;
            }
            else
            {
              v21 = v274;
              v270 = (__int64)v274;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v175 + 136));
            v277 = 0LL;
          }
          v259 = 0;
          v277 = 0LL;
          v6 = v263;
          v18 = v267;
          v262 = v267;
          v26 = v260;
          Context = v260;
          goto LABEL_41;
        }
        if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
        {
LABEL_39:
          v25 = 0LL;
LABEL_40:
          v26 = Context;
LABEL_41:
          if ( (v252 & 0x100000) != 0 )
            goto LABEL_53;
          v27 = 0LL;
          while ( 2 )
          {
            if ( v27 )
              v17 = *(_QWORD *)(v27 + 152);
            else
              v17 = *(_QWORD *)(v9 + 56);
            while ( 1 )
            {
              if ( v17 == v9 + 56 )
              {
                v29 = (volatile signed __int32 *)FsContext;
                v30 = *((_DWORD *)FsContext + 1);
                if ( (v30 & 0x40000) != 0 )
                {
                  if ( (v30 & 2) != 0 )
                  {
                    if ( (*((_DWORD *)v21 + 1) & 1) != 0
                      || (*(_BYTE *)(v21[27] + 65LL) & 3) != 0 && (*(_DWORD *)(v21[6] + 4LL) & 0x20) != 0 )
                    {
                      if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                        _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                      else
                        _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                    }
                    else if ( (*(_DWORD *)(v9 + 160) & 0x10000000) == 0
                           || NtfsIsLinkDeleteable((__int64)v26, v9, (__int64)v288, &v287) )
                    {
                      v116 = 0LL;
                      v284 = 0LL;
                      while ( 1 )
                      {
                        v117 = (volatile signed __int32 *)NtfsGetNextChildScb(v9, v116, 0);
                        v118 = (__int64)v117;
                        v284 = v117;
                        if ( !v117 )
                          break;
                        _InterlockedIncrement(v117 + 49);
                        v254 = v252 | 0x80;
                        if ( *((_DWORD *)v284 + 60) == 128 && (v284[62] & 0x1000040) == 0 )
                        {
                          if ( TxfCantFlushDefaultReaderImageSection((__int64)v284, MmFlushForDelete)
                            || (v119 = v284[34], *(_QWORD *)(v119 + 32))
                            && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v119 + 16), MmFlushForDelete) )
                          {
                            _InterlockedDecrement((volatile signed __int32 *)(v118 + 196));
                            LOBYTE(v252) = v254 & 0x7F;
                            v118 = (__int64)v284;
                            v9 = v265;
                            v21 = v274;
                            break;
                          }
                        }
                        _InterlockedDecrement((volatile signed __int32 *)(v118 + 196));
                        LOBYTE(v252) = v254 & 0x7F;
                        v116 = (__int64)v284;
                        v9 = v265;
                        v21 = v274;
                      }
                      if ( !v118 )
                      {
                        if ( (*(_BYTE *)(v21[27] + 65LL) & 3) != 0 )
                          *(_DWORD *)(v9 + 4) |= 0x20u;
                        --*(_WORD *)(v9 + 172);
                        *((_DWORD *)v21 + 1) |= 1u;
                        if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                          _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                        else
                          _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                        BYTE2(v252) |= 0x20u;
                        if ( (*(_DWORD *)(v265 + 160) & 0x10000000) != 0 )
                          FsRtlNotifyFilterChangeDirectoryLite(v263 + 712, v263 + 696, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
                      }
                    }
                  }
                  else
                  {
                    v284 = (_QWORD *)v6;
                    _InterlockedIncrement((volatile signed __int32 *)(v6 + 196));
                    v256 = v252 | 0x80;
                    if ( !TxfCantFlushDefaultReaderImageSection(v263, MmFlushForDelete) )
                    {
                      v180 = *(_QWORD *)(v263 + 272);
                      if ( !*(_QWORD *)(v180 + 32)
                        || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v180 + 16), MmFlushForDelete) )
                      {
                        _InterlockedOr((volatile signed __int32 *)(v263 + 184), 2u);
                        BYTE2(v252) |= 0x20u;
                      }
                    }
                    _InterlockedDecrement((volatile signed __int32 *)(v6 + 196));
                    LOBYTE(v252) = v256 & 0x7F;
                  }
                  _InterlockedAnd(v29 + 1, 0xFFFBFFFF);
                  v6 = v263;
                  v9 = v265;
                  v262 = v267;
                  v21 = v274;
                  v270 = (__int64)v274;
                  v26 = v260;
                  Context = v260;
                }
                if ( (v252 & 0x200000) == 0
                  || ((v120 = *(_DWORD *)(v6 + 240), v120 != 128) || *(_WORD *)v6 != 1797)
                  && (v120 != 160
                   || *(_WORD *)(v6 + 248) != 8
                   || **(_QWORD **)(v6 + 256) != *(_QWORD *)L"$I30"
                   || (unsigned __int16)(*(_WORD *)v6 - 1795) > 1u)
                  || (v259 = FsRtlCheckOplockEx(
                               (POPLOCK)(v6 + 88),
                               Irp,
                               0x20u,
                               v26,
                               NtfsOplockComplete,
                               (POPLOCK_FS_PREPOST_IRP)NtfsCleanupOplockPrePostIrp),
                      v259 != 259) )
                {
                  if ( *(_WORD *)(v9 + 172) || *(_DWORD *)(v9 + 20) != 1 )
                  {
                    if ( (*(_DWORD *)(v6 + 184) & 2) != 0 )
                    {
                      v181 = *(_QWORD *)(v9 + 304);
                      if ( v181 && (*(_DWORD *)(v181 + 4) & 1) != 0 )
                      {
                        if ( (v252 & 0x10000000) == 0
                          && (v252 & 0x2000000) != 0
                          && *(_DWORD *)(*(_QWORD *)(v6 + 512) + 36LL) == 1 )
                        {
                          BYTE1(v252) |= 4u;
                        }
                      }
                      else if ( *(_DWORD *)(v6 + 192) == 1 && (*(_DWORD *)(v6 + 496) & 0x200000) == 0 )
                      {
                        BYTE1(v252) |= 4u;
                      }
                    }
                  }
                  else
                  {
                    BYTE1(v252) |= 1u;
                  }
                  goto LABEL_53;
                }
                Irp = 0LL;
                v260 = 0LL;
                v68 = 871;
                v259 = 871;
                v64 = FileObject;
                goto LABEL_1029;
              }
              v27 = v17 - 152;
              v28 = *(_QWORD *)(v17 - 152 + 512);
              if ( !v28 || (*(_DWORD *)(v28 + 24) & 6) == 0 )
                break;
              v17 = *(_QWORD *)v17;
            }
            if ( (*(_DWORD *)(v27 + 496) & 0x40) == 0 || (*(_DWORD *)(v27 + 184) & 0x10) == 0 )
              continue;
            break;
          }
LABEL_53:
          if ( v294 == 2 )
          {
            if ( (*(_DWORD *)(v6 + 184) & 0x20) != 0
              || (v252 & 0x80000) == 0
              || (v252 & 0x100000) != 0
              || !NtfsIsFileStillValid(*(_QWORD *)(v6 + 168)) )
            {
              v31 = v262;
            }
            else
            {
              NtfsUpdateScbFromAttribute((__int64)Context, v6, 0LL, v190);
              v31 = v262;
            }
            NtfsSnapshotScb((__int64)Context, v6);
            v32 = *(_DWORD *)(v6 + 240);
            if ( v32 == 128 && *(_WORD *)v6 == 1797
              || v32 == 160
              && *(_WORD *)(v6 + 248) == 8
              && **(_QWORD **)(v6 + 256) == *(_QWORD *)L"$I30"
              && (unsigned __int16)(*(_WORD *)v6 - 1795) <= 1u )
            {
              FsRtlCheckOplock((POPLOCK)(v6 + 88), Irp, 0LL, 0LL, 0LL);
            }
            if ( *(_WORD *)v6 == 1797 && *(_QWORD *)(v6 + 552) )
            {
              RequestorProcess = IoGetRequestorProcess(Irp);
              v33 = FileObject;
              FsRtlFastUnlockAll(*(PFILE_LOCK *)(v6 + 552), FileObject, RequestorProcess, 0LL);
            }
            else
            {
              v33 = FileObject;
            }
            v34 = *(_DWORD *)(*(_QWORD *)(v6 + 176) + 4LL) & 0x4000005;
            if ( (_DWORD)v34 == 1 && *(_WORD *)v6 == 1797 && FsRtlOplockIsFastIoPossible((POPLOCK)(v6 + 88)) )
            {
              if ( *(_DWORD *)(v6 + 436)
                || (v35 = *(_QWORD *)(v6 + 552)) != 0 && *(_BYTE *)(v35 + 16)
                || (v34 = *(_QWORD *)(v6 + 176), (*(_DWORD *)(v34 + 4) & 0x2000000) != 0)
                || (*(_DWORD *)(v6 + 496) & 0x4000000) != 0
                || *(_QWORD *)(v6 + 512)
                || *(_QWORD *)(v34 + 40) )
              {
                v36 = 2;
              }
              else
              {
                v36 = 1;
              }
            }
            else
            {
              v36 = 0;
            }
            *(_BYTE *)(v6 + 5) = v36;
            if ( (v252 & 0x80000) == 0 || (v252 & 0x100000) != 0 )
            {
LABEL_615:
              *((_DWORD *)v33 + 20) |= 0x4000u;
              if ( (v252 & 0x80000) == 0 || !NtfsIsFileStillValid(v9) )
                TruncateSize = &NtfsLarge0;
              goto LABEL_227;
            }
            v34 = 0LL;
LABEL_75:
            if ( v34 )
              v17 = *(_QWORD *)(v34 + 152);
            else
              v17 = *(_QWORD *)(v9 + 56);
            while ( v17 != v9 + 56 )
            {
              v34 = v17 - 152;
              v37 = *(_QWORD *)(v17 - 152 + 512);
              if ( !v37 || (*(_DWORD *)(v37 + 24) & 6) == 0 )
              {
                if ( (*(_DWORD *)(v34 + 496) & 0x40) != 0 && (*(_DWORD *)(v34 + 184) & 0x10) != 0 )
                  goto LABEL_615;
                goto LABEL_75;
              }
              v17 = *(_QWORD *)v17;
            }
            if ( (*((_BYTE *)FsContext + 104) & 0x20) != 0 && *(_DWORD *)(v6 + 240) == 128 )
              *((_DWORD *)v33 + 20) |= 0x80000u;
            NtfsUpdateScbFromFileObject((__int64)v33, v6, 1);
            *((_DWORD *)v33 + 20) |= 0x4000u;
            if ( v259 )
            {
LABEL_227:
              v43 = Context;
              goto LABEL_110;
            }
            if ( v21 )
            {
              if ( (v38 = *((_DWORD *)v21 + 1), v17 = v38 & 1, (v38 & 1) == 0)
                && ((v34 = *(unsigned __int8 *)(v21[27] + 65LL), (v34 & 3) == 0)
                 || (v34 = *(unsigned int *)(v21[6] + 4LL), (v34 & 0x20) == 0))
                || *((_DWORD *)v21 + 53) != 1 )
              {
                if ( (v38 & 1) != 0
                  || (v34 = *(unsigned __int8 *)(v21[27] + 65LL), (v34 & 3) != 0)
                  && (v34 = *(unsigned int *)(v21[6] + 4LL), (v34 & 0x20) != 0) )
                {
                  v114 = FsContext;
                  if ( (*((_DWORD *)FsContext + 2) & 0x10000) != 0 )
                  {
                    v191 = (v38 & 0x40) == 0;
                    goto LABEL_853;
                  }
                }
LABEL_89:
                v39 = Context;
                goto LABEL_90;
              }
            }
            v34 = BYTE1(v252);
            LOBYTE(v34) = BYTE1(v252) & 1;
            if ( (v252 & 0x100) != 0 && (*(_DWORD *)(v9 + 4) & 0x8000) != 0 )
            {
              v39 = Context;
              NtfsPostSpecial((_DWORD)Context, v31, (unsigned int)NtfsDeleteUsnSpecial, v31 + 2208, 13);
              BYTE1(v252) &= ~1u;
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
                  NextParentLcb = NtfsGetNextParentLcb(v34, v9, (__int64)v21);
                  v21 = (_QWORD *)NextParentLcb;
                  v274 = (_QWORD *)NextParentLcb;
                  if ( !NextParentLcb )
                    break;
                  *(_DWORD *)(NextParentLcb + 4) &= ~1u;
                }
              }
              goto LABEL_90;
            }
            if ( !(_BYTE)v34 )
            {
              if ( v21 )
              {
                v34 = BYTE1(v252);
                LOBYTE(v34) = BYTE1(v252) | 0x40;
                BYTE1(v252) |= 0x40u;
                if ( (v252 & 0x10000000) == 0 )
                {
                  v105 = NtfsFindMatchingLcbPair(v21);
                  v278 = v105;
                  if ( v105 )
                  {
                    if ( *((_DWORD *)v105 + 53) )
                      BYTE1(v252) &= ~0x40u;
                  }
                }
                if ( (v252 & 0x4000) != 0 && *(_WORD *)(v9 + 174) > 1u )
                {
                  v106 = (int)Context;
                  NtfsAcquireExclusiveScbEx(Context, v271, 0);
                  v258[0] = 1;
                  if ( *(_QWORD *)(v9 + 200) )
                  {
                    NtfsAcquireSharedFcb(
                      (__int64)Context,
                      *(_QWORD *)(*(_QWORD *)(v31 + 160) + 168LL),
                      *(_QWORD *)(v31 + 160),
                      0);
                    LOBYTE(v252) = v252 | 2;
                    NtfsAcquireQuotaControl(Context, *(_QWORD *)(v9 + 200));
                  }
                  LOBYTE(v252) = v252 & 0xFB;
                  if ( (v252 & 0x10000000) != 0 )
                  {
                    NtfsCheckpointCurrentTransaction(Context);
                    LOBYTE(v252) = v252 | 0x20;
                  }
                  else
                  {
                    v107 = v21[27];
                    if ( (*(_BYTE *)(v107 + 65) & 3) == 2 )
                      v107 = 0LL;
                    NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, v9, -2147418112, 0, 0LL, 0LL, v107);
                    ShortName[184] = 0;
                    if ( (v252 & 0x2000) != 0 || *(_DWORD *)(v31 + 4) < 0 || (*((_DWORD *)v33 + 20) & 0x20000) != 0 )
                    {
                      NtfsRemoveLink((int)Context, (__int64)ShortName, 0LL);
                    }
                    else
                    {
                      NtfsRemoveLink((int)Context, (__int64)ShortName, (__int64)&ShortName[112]);
                      v108 = *(_BYTE *)(v21[27] + 65LL);
                      *(_QWORD *)&ShortName[112] = *(_QWORD *)(v9 + 112);
                      ShortName[185] = (v108 & 2) != 0;
                      FsRtlAddToTunnelCache(
                        (TUNNEL *)(v31 + 4720),
                        *(_QWORD *)(*(_QWORD *)(v271 + 168) + 8LL),
                        (UNICODE_STRING *)ShortName,
                        (UNICODE_STRING *)&ShortName[16],
                        (*(_BYTE *)(v21[27] + 65LL) & 2) != 0,
                        0x50u,
                        &ShortName[112]);
                    }
                    NtfsCheckpointCurrentTransaction(Context);
                    LOBYTE(v252) = v252 | 0x20;
                    --*(_WORD *)(v9 + 174);
                    FsRtlAcquireHeaderMutex(v21[3] + 104LL, v21[3] + 144LL);
                    NtfsRemovePrefixSafe((__int64)v21);
                    FsRtlReleaseHeaderMutex(v21[3] + 104LL, v21[3] + 144LL);
                    if ( (*((_DWORD *)v21 + 1) & 0x20) != 0 )
                    {
                      NtfsRemoveHashEntry(
                        (_DWORD *)(*(_QWORD *)(v21[6] + 88LL) + 4968LL),
                        *((unsigned int *)v21 + 52),
                        (__int64)v21);
                      *((_DWORD *)v21 + 52) = 0;
                      *((_DWORD *)v21 + 1) &= ~0x20u;
                    }
                    *((_DWORD *)v21 + 1) |= 2u;
                    *((_DWORD *)v21 + 51) = 0;
                    *((_DWORD *)v21 + 45) = 0;
                    v109 = (__int64)v278;
                    if ( v278 )
                    {
                      FsRtlAcquireHeaderMutex(v278[3] + 104LL, v278[3] + 144LL);
                      NtfsRemovePrefixSafe((__int64)v278);
                      FsRtlReleaseHeaderMutex(v278[3] + 104LL, v278[3] + 144LL);
                      if ( (*((_DWORD *)v278 + 1) & 0x20) != 0 )
                      {
                        NtfsRemoveHashEntry(
                          (_DWORD *)(*(_QWORD *)(v278[6] + 88LL) + 4968LL),
                          *((unsigned int *)v278 + 52),
                          (__int64)v278);
                        *((_DWORD *)v278 + 52) = 0;
                        *(_DWORD *)(v109 + 4) &= ~0x20u;
                      }
                      *(_DWORD *)(v109 + 4) |= 2u;
                      v110 = (__int64)v278;
                      *((_DWORD *)v278 + 51) = 0;
                      *(_DWORD *)(v110 + 180) = 0;
                    }
                  }
                  NtfsUpdateFcb(Fcb, 2684354576LL);
                  if ( (v252 & 0x2000) == 0 && !v259 && (v252 & 0x10000000) == 0 )
                    NtfsReportDirNotify(
                      v106,
                      *((_QWORD *)FsContext + 9),
                      v31,
                      (_DWORD)FsContext + 16,
                      *((unsigned __int16 *)FsContext + 16),
                      0LL,
                      1,
                      2,
                      Fcb,
                      0LL);
                  v280 = 0LL;
                  _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x200000u);
                  *((_DWORD *)v33 + 20) &= ~0x4000u;
                  v6 = v263;
                  NtfsUpdateScbFromFileObject((__int64)v33, v263, 1);
                  *((_DWORD *)v33 + 20) |= 0x4000u;
                  v9 = v265;
                  v40 = v267;
                  v262 = v267;
                  v39 = v260;
                  Context = v260;
                  goto LABEL_91;
                }
                if ( (v252 & 0x4000) != 0 )
                {
                  BYTE1(v252) &= ~0x40u;
                  v114 = FsContext;
                  if ( (*((_DWORD *)FsContext + 2) & 0x10000) != 0 )
                  {
                    v191 = (*((_DWORD *)v21 + 1) & 0x40) == 0;
LABEL_853:
                    if ( v191 && !*((_QWORD *)Context + 45) )
                    {
                      v192 = *(_QWORD *)(v31 + 192);
                      if ( v21[3] != v192 )
                      {
                        if ( v192 )
                        {
                          Datab = v114[1];
                          v39 = Context;
                          NtfsRenameToPrivateDir((int)Context, (__int64)v21, v271, Datab, (__int64)v258);
                          HIBYTE(v252) |= 0x80u;
                          goto LABEL_90;
                        }
                      }
                    }
                  }
                }
              }
              goto LABEL_89;
            }
            if ( v21 )
            {
              v278 = v21;
            }
            else
            {
              for ( k = *(_QWORD **)(v9 + 40); ; k = (_QWORD *)*k )
              {
                v310[12] = (__int64)k;
                if ( k == (_QWORD *)(v9 + 40) )
                  break;
                v278 = k - 7;
                if ( (*((_DWORD *)k - 13) & 2) == 0 )
                {
                  v195 = *(k - 4);
                  v271 = v195;
                  if ( v195 )
                    Fcb = *(_QWORD *)(v195 + 168);
                  break;
                }
              }
            }
            if ( v271 )
            {
              v89 = Context;
            }
            else
            {
              memset(v310, 0, 0x58uLL);
              v253 = v252 | 0x10;
              v278 = 0LL;
              v93 = (_DWORD *)(v9 + 8);
              v89 = Context;
              if ( !NtfsLookupInFileRecord(
                      (__int64)Context,
                      v9,
                      (_DWORD *)(v9 + 8),
                      48,
                      0LL,
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v310) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)Context, 2, 462105, v94, v9 + 8, v9, 0);
                NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0xFD00070D19LL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v260, 3221225730LL, 462105LL);
                NtfsRaiseStatusInternal((__int64)v260, -1073741566, v9 + 8, v265, 462105LL);
              }
              v95 = v310[0] + *(unsigned __int16 *)(v310[0] + 20);
              if ( *v93 == 5 || (v96 = *(_QWORD *)(v9 + 288), *(_DWORD *)(v96 + 88) == *v93) )
                v96 = *(_QWORD *)(*(_QWORD *)(v9 + 88) + 6304LL);
              Fcb = NtfsCreateFcb((__int64)Context, v31, (volatile signed __int32 *)v96, *(_QWORD *)v95, 66, 0LL);
              Scb = NtfsCreateScb((__int64)Context, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
              v271 = (__int64)Scb;
              if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) != 0 )
                NtfsSnapshotScb((__int64)Context, (__int64)Scb);
              v319 = v95 + 66;
              v318[0] = 2 * *(unsigned __int8 *)(v95 + 64);
              v318[1] = v318[0];
              NtfsCreateLcb((_DWORD)Context, v271, v9, (unsigned int)v318, *(_BYTE *)(v95 + 65), 0LL);
              v258[0] = 1;
              NtfsCleanupAttributeContext(v98, v310);
              LOBYTE(v252) = v253 & 0xEF;
              v33 = FileObject;
            }
            LOBYTE(v252) = v252 & 0xFB;
            ShortName[184] = 0;
            if ( (v252 & 0x2000) == 0
              && (v90 = v271) != 0
              && (v91 = FsContext, *((_QWORD *)FsContext + 9))
              && *(_DWORD *)(v31 + 4) >= 0
              && (*((_DWORD *)v33 + 20) & 0x20000) == 0 )
            {
              NtfsDeleteFile((__int64)v89, v9, v271, v258, (__int64)ShortName, (__int64)&ShortName[112]);
              v92 = *(_BYTE *)(*(_QWORD *)(v91[9] + 216LL) + 65LL);
              *(_QWORD *)&ShortName[112] = *(_QWORD *)(v9 + 112);
              ShortName[185] = (v92 & 2) != 0;
              FsRtlAddToTunnelCache(
                (TUNNEL *)(v31 + 4720),
                *(_QWORD *)(*(_QWORD *)(v90 + 168) + 8LL),
                (UNICODE_STRING *)ShortName,
                (UNICODE_STRING *)&ShortName[16],
                ShortName[185],
                0x50u,
                &ShortName[112]);
              v39 = Context;
            }
            else
            {
              v39 = Context;
              NtfsDeleteFile((__int64)Context, v9, v271, v258, (__int64)ShortName, 0LL);
            }
            --*(_WORD *)(v9 + 174);
            LOBYTE(v252) = v252 | 0x20;
            v17 = 2LL;
            v278 = 0LL;
            if ( v259 )
            {
LABEL_90:
              v40 = v262;
            }
            else
            {
              if ( (v252 & 0x2000) == 0 )
                NtfsReportDirNotify(
                  (_DWORD)Context,
                  *((_QWORD *)FsContext + 9),
                  v31,
                  (_DWORD)FsContext + 16,
                  *((unsigned __int16 *)FsContext + 16),
                  0LL,
                  1,
                  2,
                  Fcb,
                  0LL);
              BYTE1(v252) |= 2u;
              _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
              TruncateSize = &NtfsLarge0;
              v6 = v263;
              v9 = v265;
              v40 = v267;
              v262 = v267;
              v39 = v260;
              Context = v260;
            }
LABEL_91:
            if ( (*(_DWORD *)(v6 + 192) == 1 || (v252 & 0x800000) != 0) && *(_WORD *)(v9 + 172) && !v259 )
            {
              v34 = BYTE1(v252);
              if ( (v252 & 0x400) == 0 && (v252 & 0x800000) == 0 )
              {
                if ( *(_DWORD *)(v6 + 240) && (*(_DWORD *)(v6 + 184) & 4) != 0 )
                {
                  if ( (v252 & 0x40000000) == 0 && (v252 & 0x4000) == 0 && (*(_DWORD *)(v9 + 4) & 0x100) == 0 )
                    NtfsPrepareForUpdateDuplicate((_DWORD)v39, v9, (unsigned int)&v280, (unsigned int)&v271, 1, 0);
                  if ( (*(_DWORD *)(v6 + 184) & 8) != 0 )
                  {
                    memset(v310, 0, 0x58uLL);
                    LOBYTE(v252) = v252 | 0x10;
                    if ( !NtfsLookupInFileRecord(
                            (__int64)v39,
                            *(_QWORD *)(v6 + 168),
                            (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                            *(_DWORD *)(v6 + 240),
                            (PCUNICODE_STRING)(v6 + 248),
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)v310)
                      && (*(_DWORD *)(v6 + 496) & 4) == 0 )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(
                        (_DWORD)v39,
                        2,
                        462870,
                        v111,
                        *(_QWORD *)(v6 + 168) + 8LL,
                        *(_QWORD *)(v6 + 168),
                        0);
                      NtfsAttachRepairInfoPriv((__int64)v39, 512, 0LL, (_LIST_ENTRY *)0xA900071016LL);
                      v112 = v260;
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal((__int64)v260, 3221225730LL, 462870LL);
                      NtfsRaiseStatusInternal(
                        (__int64)v112,
                        -1073741566,
                        *(_QWORD *)(v6 + 168) + 8,
                        *(_QWORD *)(v6 + 168),
                        462870LL);
                    }
                    LOBYTE(v250) = 0;
                    LOBYTE(Size) = 0;
                    LOBYTE(Data) = 1;
                    LOBYTE(v242) = 1;
                    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
                      v39,
                      v9,
                      *(unsigned int *)(v6 + 32),
                      0LL,
                      0,
                      v242,
                      Data,
                      Size,
                      v250,
                      v310);
                    v113 = (*(_DWORD *)(v6 + 32) + 7) & 0xFFFFFFF8;
                    if ( v113 != *(_DWORD *)(v6 + 24) )
                      *(_DWORD *)(v6 + 24) = v113;
                  }
                  else
                  {
                    NtfsWriteFileSizes((__int64)v39, v6, 0LL, 0, 1, 1);
                  }
                  NtfsUpdateScbFromFileObject((__int64)v33, v6, 1);
                }
                goto LABEL_98;
              }
              if ( (v252 & 0x40000000) == 0
                && *(_QWORD *)(v9 + 200)
                && (v252 & 0x4000) == 0
                && (*(_DWORD *)(v9 + 4) & 0x100) == 0 )
              {
                NtfsPrepareForUpdateDuplicate((_DWORD)v39, v9, (unsigned int)&v280, (unsigned int)&v271, 1, 0);
              }
              if ( *(_DWORD *)(v6 + 240) )
              {
                if ( (v252 & 0x10) != 0 )
                  NtfsCleanupAttributeContext(v34, v310);
                memset(v310, 0, 0x58uLL);
                v257 = v252 | 0x10;
                v196 = Context;
                if ( !NtfsLookupInFileRecord(
                        (__int64)Context,
                        *(_QWORD *)(v6 + 168),
                        (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                        *(_DWORD *)(v6 + 240),
                        (PCUNICODE_STRING)(v6 + 248),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v310)
                  && (*(_DWORD *)(v6 + 496) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (_DWORD)v196,
                    2,
                    462622,
                    v197,
                    *(_QWORD *)(v6 + 168) + 8LL,
                    *(_QWORD *)(v6 + 168),
                    0);
                  NtfsAttachRepairInfoPriv((__int64)v196, 512, 0LL, (_LIST_ENTRY *)0xA900070F1ELL);
                  v198 = v260;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)v260, 3221225730LL, 462622LL);
                  NtfsRaiseStatusInternal(
                    (__int64)v198,
                    -1073741566,
                    *(_QWORD *)(v6 + 168) + 8,
                    *(_QWORD *)(v6 + 168),
                    462622LL);
                }
                do
                {
                  NtfsDeleteAttributeRecord(v196, v9, 15LL, v310);
                  v199 = *(_QWORD *)(v6 + 168);
                  if ( v310[5] )
                  {
                    LODWORD(Sizea) = 0;
                    v200 = NtfsLookupExternalAttribute((int)v196, v199, 0LL, 0, 0LL, Sizea, (__int64)v310);
                  }
                  else
                  {
                    v200 = NtfsLookupInFileRecord(
                             (__int64)v196,
                             v199,
                             0LL,
                             *(_DWORD *)(v6 + 240),
                             (PCUNICODE_STRING)(v6 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v310);
                  }
                }
                while ( v200 );
                NtfsCleanupAttributeContext(v201, v310);
                LOBYTE(v252) = v257 & 0xEF;
                v39 = Context;
                if ( *(__int16 *)(v6 + 444) >= 0 || (unsigned __int8)NtfsIsSparseStreamRemaining((int)Context, v9) )
                {
                  v202 = 0x200000;
                }
                else
                {
                  *(_DWORD *)(v9 + 160) &= ~0x200u;
                  *(_DWORD *)(v9 + 168) |= 4u;
                  v202 = 2129920;
                }
                NtfsPostUsnChangeWithOverrideOption((_DWORD)v39, v9, v202, 0, 0LL, 0LL, 0LL);
              }
              if ( !v259 )
              {
                if ( (v252 & 0x800000) != 0 )
                {
                  v311 = TxfWriteAttributeLogRecord(
                           (_DWORD)v39,
                           v9,
                           *(_DWORD *)(v6 + 240),
                           (int)v6 + 248,
                           0LL,
                           0,
                           0,
                           0,
                           16);
                  TxfUpdateTxfDataAttributeMembers(
                    (_DWORD)v39,
                    v9,
                    v203,
                    v204,
                    PostIrpRoutinea,
                    0,
                    (*(_DWORD *)(v9 + 4) & 0x100000) == 0,
                    (__int64)&v311,
                    0LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                NtfsCheckpointCurrentTransaction(v39);
                LOBYTE(v252) = v252 | 0x40;
              }
              v205 = (_DWORD *)(v6 + 496);
              v270 = v6 + 496;
              if ( *(_BYTE *)(v6 + 444) != 0 || (*(_BYTE *)(v6 + 496) & 1) != 0 )
                *(_QWORD *)(v6 + 448) = 0LL;
              *(_QWORD *)(v6 + 24) = 0LL;
              v206 = (int *)(v6 + 184);
              v207 = *(_DWORD *)(v6 + 184);
              if ( (v207 & 0x20000) != 0 && *(__int64 *)(v6 + 32) < 0 )
              {
                v208 = (__int64 *)(v6 + 448);
                v209 = *(_QWORD *)(v6 + 448);
                if ( v209 > 0 )
                  v209 = 0LL;
                v210 = (__int64 *)(v6 + 40);
                if ( v209 > *(_QWORD *)(v6 + 40) )
                {
                  if ( (v207 & 0x200) != 0 )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 462741LL);
                      v205 = (_DWORD *)v270;
                    }
                    v6 = v263;
                  }
                  v211 = *v206;
                  if ( (*v206 & 0x20000) != 0 )
                  {
                    v212 = *v208;
                    if ( *v208 < v209 )
                    {
                      if ( (v211 & 0x200) == 0 )
                        goto LABEL_927;
                      if ( !(_BYTE)NtfsStatusDebugFlags )
                      {
LABEL_926:
                        v6 = v263;
                        goto LABEL_927;
                      }
LABEL_925:
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462741LL);
                      v205 = (_DWORD *)v270;
                      goto LABEL_926;
                    }
                    if ( *v210 > v209 )
                    {
                      if ( *(_QWORD *)(*(_QWORD *)(v6 + 272) + 16LL) )
                      {
                        v213 = (v209 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                        if ( v213 < v212 )
                        {
                          if ( (v211 & 0x200) != 0 && v212 != v213 )
                          {
                            if ( (_BYTE)NtfsStatusDebugFlags )
                            {
                              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462741LL);
                              v205 = (_DWORD *)v270;
                            }
                            v6 = v263;
                          }
                          *v208 = v213;
                        }
                      }
                      else
                      {
                        if ( (v211 & 0x200) != 0 && v212 != v209 )
                        {
                          if ( !(_BYTE)NtfsStatusDebugFlags )
                            goto LABEL_926;
                          goto LABEL_925;
                        }
LABEL_927:
                        *v208 = v209;
                      }
                    }
                  }
                  *v210 = v209;
                }
              }
              *(_QWORD *)(v6 + 32) = 0LL;
              if ( (*v206 & 0x200) != 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 462742LL);
                  v205 = (_DWORD *)v270;
                }
                v6 = v263;
              }
              v214 = *v206;
              if ( (*v206 & 0x20000) != 0 )
              {
                v215 = (_QWORD *)(v6 + 448);
                v216 = *(_QWORD *)(v6 + 448);
                if ( v216 < 0 )
                {
                  if ( (v214 & 0x200) != 0 )
                  {
                    if ( !(_BYTE)NtfsStatusDebugFlags )
                      goto LABEL_948;
LABEL_947:
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 462742LL);
                    v205 = (_DWORD *)v270;
                    goto LABEL_948;
                  }
                  goto LABEL_949;
                }
                if ( *(__int64 *)(v6 + 40) > 0 )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(v6 + 272) + 16LL) )
                  {
                    if ( (v214 & 0x200) != 0 && v216 )
                    {
                      if ( !(_BYTE)NtfsStatusDebugFlags )
                        goto LABEL_948;
                      goto LABEL_947;
                    }
                    goto LABEL_949;
                  }
                  if ( v216 > 0 )
                  {
                    if ( (v214 & 0x200) != 0 )
                    {
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        goto LABEL_947;
LABEL_948:
                      v6 = v263;
                    }
LABEL_949:
                    *v215 = 0LL;
                  }
                }
              }
              *(_QWORD *)(v6 + 40) = 0LL;
              *(_DWORD *)(v6 + 240) = 0;
              if ( (v252 & 0x800000) == 0 || (*(_DWORD *)(*(_QWORD *)(v6 + 512) + 24LL) & 1) != 0 )
              {
                *v205 |= 0x440u;
                TruncateSize = &NtfsLarge0;
              }
              else
              {
                *v205 |= 0x200000u;
                *(_DWORD *)(*(_QWORD *)(v6 + 512) + 24LL) |= 2u;
              }
              *v205 &= 0xFFFFE5FF;
              _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x600000u);
              v41 = FileObject;
              *((_DWORD *)FileObject + 20) &= ~0x4000u;
              v6 = v263;
              NtfsUpdateScbFromFileObject((__int64)v41, v263, 1);
              *((_DWORD *)v41 + 20) |= 0x4000u;
              v9 = v265;
              v40 = v267;
              v262 = v267;
              v39 = v260;
              Context = v260;
            }
            else
            {
LABEL_98:
              v41 = FileObject;
            }
            if ( v259
              || *(_DWORD *)(v6 + 192) != 1
              || !*(_WORD *)(v9 + 172)
              || (v34 = BYTE1(v252), (v252 & 0x400) != 0)
              || *((_QWORD *)v41 + 5) != *(_QWORD *)(v6 + 272) + 16LL
              || !*(_DWORD *)(v6 + 240)
              || (*(_DWORD *)(v6 + 184) & 1) == 0 )
            {
              v33 = FileObject;
LABEL_107:
              v42 = *(_DWORD *)(v6 + 188);
              if ( !v42
                || *(_DWORD *)(v6 + 192) != v42 + 1
                || *(_DWORD *)(v6 + 436)
                || (*((_BYTE *)FsContext + 104) & 7) == 0
                || (v115 = *(_QWORD *)(v6 + 272), v34 = v115 + 16, !*(_QWORD *)(v115 + 16))
                || *(_QWORD *)(v115 + 32)
                || (*((_DWORD *)v33 + 20) & 8) != 0
                || v259
                || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)v34, 0LL)
                || (*(_DWORD *)(*(_QWORD *)(v6 + 168) + 4LL) & 0x100) != 0
                || (v252 & 0x4000) != 0 )
              {
                v43 = Context;
              }
              else
              {
                v43 = Context;
                NtfsCheckpointCurrentTransaction(Context);
                if ( v258[0] )
                {
                  NtfsReleaseFcb((__int64)v43, *(_QWORD *)(v271 + 168));
                  v258[0] = 0;
                }
                if ( *((_QWORD *)v43 + 4) )
                  NtfsReleaseSharedResources((__int64)v43);
                NtfsFlushAndPurgeScb(v43, v6);
                v43[4] = 0;
              }
              if ( *(_DWORD *)(v9 + 24) == 1 && (v252 & 4) != 0 )
              {
                v34 = *(_QWORD *)(v9 + 88);
                if ( *(_DWORD *)(v34 + 8368) <= (unsigned int)NtfsMaxDelayedCloseCount && !v259 )
                {
                  LOBYTE(v34) = (*(_BYTE *)(v9 + 4) & 4) == 0;
                  if ( ((unsigned __int8)v34 & ((*(_DWORD *)(v6 + 184) & 0x1000000) == 0)) != 0 )
                  {
                    _InterlockedOr((volatile signed __int32 *)(v6 + 184), 0x200000u);
                    v6 = v263;
                    v9 = v265;
                    v34 = v267;
                    v262 = v267;
                    v43 = v260;
                  }
                }
              }
LABEL_110:
              if ( v297 != 4 )
              {
                v44 = *(_QWORD *)(v9 + 136);
                v17 = *(_QWORD *)(v9 + 176);
                if ( v44 == v17 )
                  goto LABEL_112;
                v100 = *(_DWORD *)(v9 + 4);
                if ( (v100 & 0x10) != 0 )
                {
                  *(_QWORD *)(v9 + 136) = v17;
LABEL_404:
                  *(_DWORD *)(v9 + 168) |= 0x20u;
                  goto LABEL_112;
                }
                if ( (v100 & 1) == 0 )
                {
                  v34 = v44 + NtfsLastAccess;
                  if ( v44 + NtfsLastAccess < v17 || v17 < v44 )
                  {
                    *(_DWORD *)(v9 + 4) = v100 | 0x10;
                    goto LABEL_404;
                  }
                }
LABEL_112:
                if ( (v252 & 0x80000) != 0 && (v252 & 0x100000) == 0 )
                {
                  v34 = 0LL;
LABEL_115:
                  if ( v34 )
                    v17 = *(_QWORD *)(v34 + 152);
                  else
                    v17 = *(_QWORD *)(v9 + 56);
                  while ( v17 != v9 + 56 )
                  {
                    v34 = v17 - 152;
                    v45 = *(_QWORD *)(v17 - 152 + 512);
                    if ( !v45 || (*(_DWORD *)(v45 + 24) & 6) == 0 )
                    {
                      if ( (*(_DWORD *)(v34 + 496) & 0x40) != 0 && (*(_DWORD *)(v34 + 184) & 0x10) != 0 )
                        goto LABEL_131;
                      goto LABEL_115;
                    }
                    v17 = *(_QWORD *)v17;
                  }
                  if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 && !v259 && (v252 & 0x20000000) == 0 )
                    NtfsUpdateStandardInformation(v43, v9);
                  if ( ((*(_DWORD *)(v9 + 168) & 0xD00000FC) != 0
                     || v280
                     && (*((_DWORD *)v280 + 51) & 0xD00000FC) != 0
                     && ((*((_DWORD *)v280 + 1) & 0x40) == 0 || v252 >= 0))
                    && !v259 )
                  {
                    v78 = *(_DWORD *)(v9 + 4);
                    if ( (v78 & 0x100) == 0 )
                    {
                      v79 = 0;
                      v269 = 0;
                      if ( (v78 & 0x20000) != 0 )
                        goto LABEL_657;
                      if ( v271 )
                      {
                        v17 = *(_QWORD *)(v271 + 168);
                        if ( (*(_DWORD *)(v17 + 4) & 0x20000) != 0 || *(int *)(v17 + 160) < 0 )
                          goto LABEL_657;
                      }
                      if ( (v252 & 0x4000) != 0 )
                      {
LABEL_303:
                        if ( !v79 )
                          BYTE2(v252) |= 4u;
                      }
                      else
                      {
                        updated = 0;
                        v272 = 0;
                        if ( (v252 & 0x40000000) != 0 )
                        {
                          v33 = FileObject;
                        }
                        else
                        {
                          updated = NtfsPrepareForUpdateDuplicate(
                                      (_DWORD)v43,
                                      v9,
                                      (unsigned int)&v280,
                                      (unsigned int)&v271,
                                      1,
                                      1);
                          v272 = updated;
                          if ( v280 && (*((_DWORD *)v280 + 1) & 0x40) != 0 )
                          {
                            if ( v252 < 0 )
                              updated = 0;
                            v272 = updated;
                          }
                          v33 = FileObject;
                        }
                        if ( updated && (v252 & 0x40000000) == 0 )
                        {
                          v79 = NtfsUpdateDuplicateInfo((int)v43);
                          v269 = v79;
                          goto LABEL_303;
                        }
LABEL_657:
                        v269 = 1;
                      }
                    }
                  }
                  v34 = BYTE1(v252);
                  if ( (v252 & 0x2000) == 0 && !v259 )
                  {
                    if ( (v252 & 0x40000) != 0 && (v252 & 0x4000) == 0 || (*(_DWORD *)(v9 + 168) & 0x100) != 0 )
                    {
                      v81 = v280 ? *((_DWORD *)v280 + 51) : 0;
                      v82 = *(_DWORD *)(v9 + 168);
                      v34 = (__int64)v280;
                      if ( ((v81 | v82) & 0x40000000) != 0 )
                      {
                        if ( v280 )
                          v102 = *((_DWORD *)v280 + 51);
                        else
                          LOWORD(v102) = 0;
                        v84 = ((unsigned __int16)v102 | (unsigned __int16)v82) & 0x1F4 | 8;
                      }
                      else
                      {
                        if ( v280 )
                          v83 = *((_DWORD *)v280 + 51);
                        else
                          LOWORD(v83) = 0;
                        v84 = ((unsigned __int16)v83 | (unsigned __int16)v82) & 0x1FC;
                      }
                      v283 = v84;
                      if ( v84 )
                        NtfsReportDirNotify(
                          (_DWORD)v43,
                          *((_QWORD *)FsContext + 9),
                          v262,
                          (_DWORD)FsContext + 16,
                          *((unsigned __int16 *)FsContext + 16),
                          0LL,
                          v84,
                          3,
                          Fcb,
                          0LL);
                    }
                    *(_DWORD *)(v9 + 168) &= ~0x100u;
                    v17 = v6 + 248;
                    if ( *(_WORD *)(v6 + 248) && *(_DWORD *)(v6 + 240) == 128 )
                    {
                      v127 = *(_DWORD *)(v6 + 496);
                      if ( (v127 & 0x1C00) != 0 )
                      {
                        v283 = 0;
                        if ( (v127 & 0x400) != 0 )
                        {
                          v283 = 512;
                          v155 = 7;
                        }
                        else
                        {
                          v154 = 0;
                          if ( (v127 & 0x800) != 0 )
                            v154 = 1024;
                          v266 = v154;
                          v283 = v154;
                          if ( (v127 & 0x1000) != 0 )
                          {
                            v266 = v154 | 0x800;
                            v283 = v154 | 0x800;
                          }
                          v155 = 8;
                        }
                        NtfsReportDirNotify(
                          (_DWORD)v43,
                          *((_QWORD *)FsContext + 9),
                          v262,
                          (_DWORD)FsContext + 16,
                          *((unsigned __int16 *)FsContext + 16),
                          v6 + 248,
                          v266,
                          v155,
                          Fcb,
                          0LL);
                      }
                      *(_DWORD *)(v6 + 496) &= 0xFFFFE1FF;
                    }
                  }
                }
LABEL_131:
                *(_DWORD *)(v9 + 4) &= ~0x10u;
                if ( v258[0] && (v252 & 0x4000) == 0 )
                {
                  NtfsReleaseFcb((__int64)v43, *(_QWORD *)(v271 + 168));
                  v258[0] = 0;
                }
                if ( *((_QWORD *)v33 + 6) || TruncateSize )
                  CcUninitializeCacheMap(v33, TruncateSize, 0LL);
                if ( (v252 & 0x10) != 0 )
                {
                  NtfsCleanupAttributeContext(v34, v310);
                  LOBYTE(v252) = v252 & 0xEF;
                }
                v46 = *(_QWORD *)(v9 + 304);
                if ( v46 )
                  v47 = *(_QWORD *)(v46 + 24);
                else
                  v47 = 0LL;
                if ( v47 == *((_QWORD *)v43 + 45)
                  && (*(_DWORD *)(v9 + 20) == 1 && (!v46 || !*(_QWORD *)(v46 + 24))
                   || (v252 & 0x2000000) != 0 && *(_WORD *)(v46 + 144) == 1) )
                {
                  v48 = *(_QWORD *)(v9 + 272);
                  if ( v48 )
                  {
                    if ( *(_DWORD *)(v48 + 248) || *((_QWORD *)v43 + 25) == v9 && v43[54] )
                    {
                      v99 = 0LL;
                      while ( 1 )
                      {
                        if ( v99 )
                          v17 = *(_QWORD *)(v99 + 152);
                        else
                          v17 = *(_QWORD *)(v9 + 56);
                        v99 = v17 - 152;
                        if ( v17 == v9 + 56 )
                          v99 = 0LL;
                        if ( !v99 )
                          break;
                        if ( (*(_BYTE *)(v99 + 4) & 0x20) != 0 && (*(_DWORD *)(v99 + 184) & 0x40000) != 0 )
                          goto LABEL_142;
                      }
                      NtfsPostUsnChangeWithOverrideOption((_DWORD)v43, v9, 0x80000000, 0, 0LL, 0LL, 0LL);
                    }
                  }
                }
LABEL_142:
                if ( *((_QWORD *)v43 + 25) && !v259 )
                {
                  NtfsWriteUsnJournalChanges(v43);
                  NtfsCheckpointCurrentTransaction(v43);
                }
                v49 = v259;
                if ( v259 == -1073741608 || v259 == -1073741432 )
                {
                  v220 = v259;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)v260, v259, 463631LL);
                  NtfsRaiseStatusInternal((__int64)v260, v220, 0, 0, 463631LL);
                }
                if ( v259 && (v252 & 8) == 0 )
                {
                  *(_DWORD *)(v6 + 496) |= 0x20000000u;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                    && (v43[3] & 0x100000) == 0 )
                  {
                    WPP_SF_d(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      0xBu,
                      (__int64)&WPP_99390be134fc38c3e56b9b93a50fee31_Traceguids,
                      v49);
                  }
                  NtfsRaiseStatusInternal((__int64)v260, 0, 0, 0, 463646LL);
                }
                v50 = (volatile signed __int32 *)(v6 + 184);
                if ( (*(_DWORD *)(v6 + 184) & 4) != 0 && *(_DWORD *)(v6 + 192) == 1 )
                {
                  _InterlockedAnd(v50, 0xFFFFFFFB);
                  v6 = v263;
                  v9 = v265;
                  v43 = v260;
                }
                if ( (v252 & 0x10000) != 0 )
                {
                  _InterlockedAnd(v50, 0xFFFFFFFE);
                  v6 = v263;
                  v9 = v265;
                  v43 = v260;
                }
                if ( (v252 & 0x2000000) != 0 )
                {
                  v270 = v9 + 304;
                  v138 = v9 + 304;
                  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL), 1u);
                  v139 = *(_QWORD *)(v9 + 304);
                  v277 = v139;
                  if ( *(_WORD *)(v139 + 144) == 1 && (*(_DWORD *)(v139 + 4) & 0x10000) == 0 )
                  {
                    if ( *(_WORD *)(v9 + 172) > 1u )
                    {
                      ExReleaseResourceLite(*(PERESOURCE *)(v139 + 136));
                      v277 = 0LL;
                      TxfLogFcbInfoRecord((int)v43, *((_QWORD *)v43 + 45), v9, 0, 1);
                      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)v138 + 136LL), 1u);
                      v277 = *(_QWORD *)v138;
                    }
                    *(_DWORD *)(*(_QWORD *)(v9 + 304) + 4LL) |= 0x10000u;
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL));
                  v277 = 0LL;
                }
                if ( *(_DWORD *)(v9 + 20) == 1 )
                {
                  v51 = *(_DWORD *)(v9 + 8);
                  if ( v51 == 5 || *(_DWORD *)(*(_QWORD *)(v9 + 288) + 88LL) == v51 )
                  {
                    v85 = *(_QWORD *)(v9 + 288);
                    if ( v85 != *(_QWORD *)(*(_QWORD *)(v85 + 16) + 6304LL) )
                    {
                      if ( TxfMarkRmForShutdown(v85) )
                      {
                        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v9 + 288) + 136LL), 4u);
                        TxfQueueDelayedRmWorkItem(*(_QWORD *)(v9 + 288));
                        v6 = v263;
                        v43 = v260;
                      }
                    }
                  }
                }
              }
              if ( v259 == -1073741608 || v259 == -1073741432 )
              {
                v225 = v259;
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v260, v259, 463799LL);
                NtfsRaiseStatusInternal((__int64)v260, v225, 0, 0, 463799LL);
              }
              if ( v259 && (v252 & 8) == 0 )
              {
                *(_DWORD *)(v6 + 496) |= 0x20000000u;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                  && (!v43 || (v43[3] & 0x100000) == 0) )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0xCu,
                    (__int64)&WPP_99390be134fc38c3e56b9b93a50fee31_Traceguids,
                    v259);
                }
                NtfsRaiseStatusInternal((__int64)v260, 0, 0, 0, 463813LL);
              }
              if ( *((_QWORD *)FsContext + 16) && qword_1C00842C8 )
                qword_1C00842C8((char *)FsContext + 128, 0LL);
              if ( *(_DWORD *)(v6 + 192) == 1 && *(_QWORD *)(v6 + 520) && qword_1C00842C8 )
              {
                LOBYTE(v17) = 1;
                qword_1C00842C8(v6 + 520, v17);
              }
              v43[2] |= 0x8000000u;
              v52 = FsContext;
              _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x8000u);
              if ( (v252 & 0x4000) != 0 || (v252 & 0x10000000) != 0 )
              {
                v9 = v265;
                *(_DWORD *)(v265 + 4) &= ~0x4000u;
              }
              else
              {
                v9 = v265;
              }
              if ( (v252 & 0x4000) == 0 || (v252 & 0x10000000) != 0 )
              {
                v53 = v271;
                v54 = Irp;
              }
              else
              {
                v53 = v271;
                v54 = Irp;
                FsRtlCheckOplockEx((POPLOCK)(v271 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
              }
              v55 = BYTE1(v252) & 1;
              if ( (v252 & 0x100) == 0 )
              {
                v262 = v267;
                goto LABEL_166;
              }
              FsRtlCheckOplockEx((POPLOCK)(v53 + 88), v54, 0x50u, 0LL, 0LL, 0LL);
              v262 = v267;
              if ( (*(_DWORD *)(v267 + 8204) & 4) != 0 && (v298 == 3 || v299 == 2) )
              {
                v322[0] = 0LL;
                v322[1] = 0LL;
                v6 = v263;
                v221 = *(_QWORD *)(*(_QWORD *)(v263 + 168) + 8LL);
                v322[0] = v221;
                if ( v54 )
                {
                  ActivityIdIrp = IoGetActivityIdIrp(v54, &v324);
                  v223 = &v324;
                  if ( ActivityIdIrp < 0 )
                    v223 = 0LL;
                  v323 = v223;
                }
                else
                {
                  ActivityIdThread = (__int128 *)IoGetActivityIdThread(v221, v87);
                  if ( ActivityIdThread )
                  {
                    v324 = *ActivityIdThread;
                    v223 = &v324;
                    v323 = &v324;
                  }
                  else
                  {
                    v223 = 0LL;
                    v323 = 0LL;
                  }
                }
                FsRtlHeatLogIo(v262 + 8200, v54, v322, 0LL, v223);
              }
              else
              {
LABEL_166:
                v6 = v263;
              }
              if ( v55 || (v252 & 0x4000) != 0 || (v56 = (v252 & 0x10000000) != 0, (v252 & 0x10000000) != 0) )
              {
                v56 = (v252 & 0x10000000) != 0;
                v86 = (v252 & 0x10000000) != 0 ? Lcb : v274;
                if ( v55 || (*(_BYTE *)(v86[27] + 65LL) & 3) != 0 )
                  *(_DWORD *)(v9 + 4) &= ~0x20u;
              }
              if ( v55 || (v252 & 0x4000) != 0 || (v252 & 0x400) != 0 || v252 < 0 || v56 )
              {
                *((_QWORD *)v54 + 7) = 0LL;
                if ( v56 )
                {
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL), 1u);
                  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 304) + 4LL) & 0x200000) != 0 )
                    *((_QWORD *)v54 + 7) = 4LL;
                  else
                    *((_QWORD *)v54 + 7) = 8LL;
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL));
                }
                else if ( v55 )
                {
                  *((_QWORD *)v54 + 7) = 4LL;
                }
                else if ( (v252 & 0x4000) != 0 )
                {
                  *((_QWORD *)v54 + 7) = 8LL;
                }
                else if ( v252 < 0 )
                {
                  *((_QWORD *)v54 + 7) = 36LL;
                }
                if ( (v252 & 0x400) != 0 )
                  *((_QWORD *)v54 + 7) |= 0x10uLL;
              }
              if ( *((_QWORD *)FsContext + 10) && ((v252 & 0x1000000) != 0 || (v252 & 0x4000000) != 0) )
              {
                v57 = (__int64)v293;
                --*((_DWORD *)v293 + 8);
              }
              else
              {
                v57 = (__int64)v293;
              }
              if ( (v252 & 0x40000) == 0 || (v252 & 0x4000) != 0 )
              {
                v25 = v260;
              }
              else
              {
                v25 = v260;
                if ( (v260[99] & 0x80008) == 0 )
                {
                  NtfsUpdateLcbDuplicateInfo(v9, v280);
                  *(_DWORD *)(v9 + 168) = 0;
                }
              }
              if ( (v52[1] & 8) != 0 )
              {
                v58 = 1;
              }
              else if ( *((_BYTE *)FsContext + 88) == 4 )
              {
                v58 = 2;
              }
              else
              {
                v58 = 0;
              }
              v292 = v58;
              v59 = 0LL;
              v313 = 0LL;
              if ( v58 != 0
                && (v58 & 1) != 0
                && !v57
                && (!*(_WORD *)(v6 + 248)
                 && ((v76 = *(_DWORD *)(v6 + 240), v76 == 128) || !v76 && (*(_DWORD *)(v6 + 184) & 0x10) != 0)
                 || *(_DWORD *)(v6 + 240) == 160) )
              {
                v60 = FileObject;
                *((_BYTE *)FileObject + 76) = 0;
                *((_BYTE *)v60 + 79) = 1;
              }
              else
              {
                v60 = FileObject;
              }
              if ( v57 )
              {
                if ( !*(_WORD *)(v6 + 248) )
                {
                  v61 = *(_DWORD *)(v6 + 240);
                  if ( v61 == 128 || !v61 && (*(_DWORD *)(v6 + 184) & 0x10) != 0 )
                  {
                    v59 = v57 + 36;
                    v313 = v57 + 36;
                  }
                }
              }
              IoRemoveLinkShareAccess(v60, v6 + 212, v59);
              if ( v59 )
              {
                v62 = *(_BYTE *)(*(_QWORD *)(v57 + 216) + 65LL) & 3;
                if ( (unsigned __int8)(v62 - 1) <= 1u )
                {
                  if ( v62 == 2 )
                  {
                    v140 = NtfsLookupLcbByFlags(*(_QWORD *)(v57 + 48), 1);
                    if ( v140 )
                    {
                      v140[9] = *(_DWORD *)(v57 + 36);
                      v140[10] = *(_DWORD *)(v57 + 40);
                      v140[11] = *(_DWORD *)(v57 + 44);
                    }
                  }
                  else if ( v62 == 1 )
                  {
                    v73 = 0LL;
                    v74 = (_QWORD *)(*(_QWORD *)(v57 + 48) + 40LL);
                    for ( m = (_QWORD *)*v74; m != v74; m = (_QWORD *)*m )
                    {
                      if ( (*((_DWORD *)m - 13) & 2) == 0 && *(_BYTE *)(m[20] + 65LL) == 2 )
                      {
                        v73 = m - 7;
                        break;
                      }
                    }
                    if ( v73 )
                    {
                      v73[9] = *(_DWORD *)(v57 + 36);
                      v73[10] = *(_DWORD *)(v57 + 40);
                      v73[11] = *(_DWORD *)(v57 + 44);
                    }
                  }
                }
              }
              v63 = FsContext;
              v64 = FileObject;
              NtfsDecrementCleanupCounts(
                (__int64)v25,
                v6,
                v57,
                *((_DWORD *)FileObject + 20) & 8,
                *((int *)FsContext + 1) < 0 && (*((_BYTE *)FsContext + 8) & 2) == 0);
              v278 = 0LL;
              v274 = 0LL;
              v66 = *((_QWORD *)v63 + 10);
              if ( !v66 )
                goto LABEL_191;
              if ( *(_DWORD *)(v66 + 36) )
              {
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL), 1u);
                v277 = *(_QWORD *)(v9 + 304);
                --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v63 + 10) + 8LL) + 12LL);
                v141 = *(_QWORD *)(*((_QWORD *)v63 + 10) + 8LL);
                if ( !*(_DWORD *)(v141 + 12) && (*(_DWORD *)(v141 + 8) & 1) != 0 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL));
                  v277 = 0LL;
                  if ( !CcPurgeCacheSection(
                          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v63 + 10) + 8LL) + 24LL) + 16LL),
                          0LL,
                          0,
                          0) )
                    MmForceSectionClosed(
                      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v63 + 10) + 8LL) + 24LL) + 16LL),
                      1u);
                }
                else
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL));
                  v277 = 0LL;
                }
              }
              if ( (v252 & 0x2000000) != 0 || (v252 & 0x8000000) != 0 )
              {
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL), 1u);
                --*(_WORD *)(*(_QWORD *)(v9 + 304) + 144LL);
                --*(_DWORD *)(*(_QWORD *)(v6 + 512) + 36LL);
                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL));
              }
              v135 = *((_QWORD *)v63 + 10);
              v136 = *(_DWORD *)(v135 + 4);
              if ( (v136 & 2) == 0 && (*(_DWORD *)(v135 + 4) = v136 | 8, (v137 = *((_QWORD *)v25 + 45)) != 0) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v137 + 448));
                v6 = v263;
                v9 = v265;
                v67 = v267;
                v262 = v267;
                v25 = v260;
              }
              else
              {
LABEL_191:
                v67 = v262;
              }
              if ( (v252 & 0x200) != 0 )
              {
                v88 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v6 + 272) + 16LL);
                if ( v88->DataSectionObject )
                {
                  if ( !MmForceSectionClosed(v88, 1u) )
                    BYTE1(v252) &= ~2u;
                }
              }
              if ( (*((_DWORD *)v63 + 1) & 0x8000000) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)v63 + 1, 0xF7FFFFFF);
                v6 = v263;
                *(_DWORD *)(v263 + 496) &= ~2u;
                v9 = v265;
                v67 = v267;
                v262 = v267;
                v25 = v260;
              }
              if ( (*((_DWORD *)v63 + 2) & 0x1000) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)v63 + 2, 0xFFFFEFFF);
                v9 = v265;
                *(_DWORD *)(v265 + 16) &= ~2u;
                v6 = v263;
                v67 = v267;
                v262 = v267;
                v25 = v260;
              }
              if ( (*((_DWORD *)v63 + 2) & 0x400) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)v63 + 2, 0xFFFFFBFF);
                v6 = v263;
                --*(_DWORD *)(v263 + 204);
                v9 = v265;
                v67 = v267;
                v262 = v267;
                v25 = v260;
              }
              if ( v300 != 4 && *(_QWORD *)(v9 + 200) && (*(_DWORD *)(v9 + 4) & 1) != 0 )
                NtfsDereferenceQuotaControlBlock(v67, v9 + 200, 0LL);
              v68 = v259;
              if ( v259 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                  && (!v25 || (v25[3] & 0x100000) == 0) )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0xDu,
                    (__int64)&WPP_99390be134fc38c3e56b9b93a50fee31_Traceguids,
                    v259);
                }
                v25[4] = 0;
                NtfsRaiseStatusInternal((__int64)v260, 0, 0, 0, 464397LL);
              }
LABEL_1029:
              if ( v68 != 871 )
              {
                if ( (v252 & 0x200) != 0 && (*(_DWORD *)(v9 + 4) & 0x40) != 0 )
                {
                  v231 = 0;
                  v226 = v262;
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v262 + 624), 1u);
                  if ( (*(_DWORD *)(v9 + 4) & 0x40) != 0 )
                  {
                    Buffer[0] = *(_QWORD *)(v9 + 8);
                    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v9 + 88) + 1408LL), Buffer);
                    *(_DWORD *)(v9 + 4) &= ~0x40u;
                    v231 = 1;
                  }
                  ExReleaseResourceLite((PERESOURCE)(v226 + 624));
                  if ( v231 )
                  {
                    LOBYTE(v232) = 1;
                    NtfsDereferenceMftView(*(_QWORD *)(v9 + 88), v9 + 8, v232);
                  }
                  v64 = FileObject;
                }
                else
                {
                  v226 = v262;
                }
                v227 = *((_QWORD *)FsContext + 10);
                if ( v227 )
                  *(_DWORD *)(v227 + 4) &= ~0x40u;
                if ( v277 )
                  ExReleaseResourceLite(*(PERESOURCE *)(v277 + 136));
                if ( (v252 & 0x1000) != 0 )
                {
                  ExReleaseResourceLite((PERESOURCE)(v226 + 624));
                  BYTE1(v252) &= ~0x10u;
                }
                if ( (v252 & 2) != 0 )
                  NtfsReleaseFcb((__int64)v25, *(_QWORD *)(*(_QWORD *)(v226 + 160) + 168LL));
                ExReleaseResourceLite((PERESOURCE)(v226 + 2232));
                if ( (v252 & 1) != 0 )
                {
                  NtfsReleaseCheckpointSynchronization((__int64)v25, v226, 18);
                  LOBYTE(v252) = v252 & 0xFE;
                }
                if ( (v252 & 0x10) != 0 )
                  NtfsCleanupAttributeContext(v228, v310);
                if ( (v252 & 0x20000) != 0 )
                {
                  NtfsReleaseFcb((__int64)v25, *(_QWORD *)(v6 + 168));
                  FsRtlNotifyVolumeEvent(v64, 5u);
                }
              }
              if ( *(_BYTE **)&ShortName[24] != &ShortName[56] )
                ExFreePoolWithTag(*(PVOID *)&ShortName[24], 0);
              if ( (v252 & 0x80u) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)v284 + 49);
                v68 = v259;
                v25 = v260;
              }
              if ( (v252 & 0x800) != 0 && v68 >= 0 )
              {
                if ( v68 == 871 )
                  return (unsigned int)v68;
                if ( v301 != 4
                  && (v252 & 0x80000) != 0
                  && (v252 & 0x100000) == 0
                  && ((v252 & 0x100) != 0
                   || (v252 & 0x400) != 0
                   || (v252 & 0x4000) != 0
                   || (*((_WORD *)FsContext + 52) & 0x912) != 0) )
                {
                  v68 = v259;
                  v25 = v260;
                  if ( (_BYTE)NtfsStatusDebugFlags && v259 )
                    NtfsStatusTraceAndDebugInternal((__int64)v260, v259, 464752LL);
                  LOBYTE(v65) = 1;
                  NtfsExtendedCompleteRequestInternal((__int64)v25, 0LL, v68, v65, 1);
                  v237 = NtfsIoCallSelf(0LL, (__int64)v64, v236, (*(_DWORD *)(v267 + 24) & 0x100) != 0 ? 3 : 0);
                  v238 = v237;
                  if ( v237 != -1073741533 )
                  {
                    if ( v237 == -1073741643
                      || (unsigned int)(v237 + 1073741662) <= 1
                      || (unsigned int)(v237 + 1073741806) <= 2
                      || v237 == -2147483626 )
                    {
                      if ( v237 >= 0 )
                        goto LABEL_1051;
                    }
                    else
                    {
                      if ( v237 >= 0 )
                        goto LABEL_1051;
                      v238 = -1073700734;
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 3221266562LL, 464789LL);
                      v68 = v259;
                      v25 = v260;
                    }
                    v239 = v265;
                    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v265 + 96) + 8LL));
                    IoRaiseInformationalHardError(v238, (PUNICODE_STRING)FsContext + 1, *((PKTHREAD *)Irp + 19));
                    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v239 + 96) + 8LL));
                  }
                }
              }
LABEL_1051:
              if ( v68 != 871 )
              {
                v229 = v25[3];
                if ( (v229 & 1) != 0 )
                {
                  v25[3] = v229 | 2;
                }
                else
                {
                  v68 = v259;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                  {
                    if ( v259 )
                      NtfsStatusTraceAndDebugInternal((__int64)v260, v259, 465121LL);
                  }
                  LOBYTE(v65) = Irp != 0LL;
                  NtfsExtendedCompleteRequestInternal((__int64)v260, Irp, v68, v65, v68 >= 0);
                }
              }
              return (unsigned int)v68;
            }
            BYTE2(v252) |= 1u;
            if ( (v252 & 0x40000000) == 0 && (v252 & 0x4000) == 0 && (*(_DWORD *)(v9 + 4) & 0x100) == 0 )
              NtfsPrepareForUpdateDuplicate((_DWORD)v39, v9, (unsigned int)&v280, (unsigned int)&v271, 1, 0);
            if ( (*(_DWORD *)(v6 + 184) & 8) != 0 )
            {
              if ( ((*(_DWORD *)(v6 + 32) + 7) & 0xFFFFFFF8) < *(_DWORD *)(v6 + 24) )
              {
                if ( (v252 & 0x10) != 0 )
                  NtfsCleanupAttributeContext(v34, v310);
                memset(v310, 0, 0x58uLL);
                LOBYTE(v252) = v252 | 0x10;
                if ( !NtfsLookupInFileRecord(
                        (__int64)v39,
                        *(_QWORD *)(v6 + 168),
                        (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                        *(_DWORD *)(v6 + 240),
                        (PCUNICODE_STRING)(v6 + 248),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v310)
                  && (*(_DWORD *)(v6 + 496) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (_DWORD)v39,
                    2,
                    463053,
                    v217,
                    *(_QWORD *)(v6 + 168) + 8LL,
                    *(_QWORD *)(v6 + 168),
                    0);
                  NtfsAttachRepairInfoPriv((__int64)v39, 512, 0LL, (_LIST_ENTRY *)0xA9000710CDLL);
                  v218 = v260;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)v260, 3221225730LL, 463053LL);
                  NtfsRaiseStatusInternal(
                    (__int64)v218,
                    -1073741566,
                    *(_QWORD *)(v6 + 168) + 8,
                    *(_QWORD *)(v6 + 168),
                    463053LL);
                }
                LOBYTE(v251) = 0;
                LOBYTE(Sizeb) = 0;
                LOBYTE(Dataa) = 1;
                LOBYTE(v243) = 1;
                NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
                  v39,
                  v9,
                  *(unsigned int *)(v6 + 32),
                  0LL,
                  0,
                  v243,
                  Dataa,
                  Sizeb,
                  v251,
                  v310);
                v33 = FileObject;
                *(_DWORD *)(v6 + 24) = (*(_DWORD *)(v6 + 32) + 7) & 0xFFFFFFF8;
                *(_QWORD *)(v6 + 456) = *(_QWORD *)(v6 + 24);
                goto LABEL_284;
              }
            }
            else
            {
              v77 = *(_QWORD *)(v6 + 24);
              if ( v77 )
              {
                if ( (v77 + *(unsigned int *)(v40 + 472)) >> *(_BYTE *)(v40 + 480) != (__int64)(*(unsigned int *)(v40 + 472)
                                                                                              + *(_QWORD *)(v6 + 32)) >> *(_BYTE *)(v40 + 480) )
                  NtfsDeleteAllocation((int)v39, -1, 1, 1);
                v312 = *(_QWORD *)(v6 + 32);
                TruncateSize = (PLARGE_INTEGER)&v312;
              }
            }
            v33 = FileObject;
LABEL_284:
            NtfsUpdateScbFromFileObject((__int64)v33, v6, 1);
            goto LABEL_107;
          }
          if ( v10 == 3 )
          {
LABEL_205:
            v43 = Context;
            NtfsSnapshotScb((__int64)Context, v6);
            v69 = *(_DWORD *)(v6 + 240);
            if ( v69 == 128 && *(_WORD *)v6 == 1797
              || v69 == 160
              && *(_WORD *)(v6 + 248) == 8
              && **(_QWORD **)(v6 + 256) == *(_QWORD *)L"$I30"
              && (unsigned __int16)(*(_WORD *)v6 - 1795) <= 1u )
            {
              FsRtlCheckOplock((POPLOCK)(v6 + 88), Irp, 0LL, 0LL, 0LL);
            }
            NtfsUpdateScbFromFileObject((__int64)FileObject, v6, 1);
            *(_DWORD *)(v34 + 80) |= 0x4000u;
            if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
            {
              if ( BugCheckParameter2_4 == 6 )
              {
                FsRtlNotifyCleanup(*(PNOTIFY_SYNC *)(v262 + 1528), (PLIST_ENTRY)(v262 + 1512), FsContext);
                _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                _InterlockedDecrement((volatile signed __int32 *)(v267 + 2448));
              }
              else
              {
                FsRtlNotifyCleanup(*(PNOTIFY_SYNC *)(v6 + 712), (PLIST_ENTRY)(v6 + 696), FsContext);
                _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                _InterlockedDecrement((volatile signed __int32 *)(v267 + 2444));
              }
              v6 = v263;
              v9 = v265;
              v71 = v267;
              v262 = v267;
              v70 = v274;
              v43 = v260;
              Context = v260;
            }
            else
            {
              v70 = (_QWORD *)v270;
              v71 = v262;
            }
            if ( (v252 & 0x80000) == 0 || (v252 & 0x100000) != 0 || *(_WORD *)v6 != 1795 )
              goto LABEL_226;
            v34 = 0LL;
LABEL_217:
            if ( v34 )
              v17 = *(_QWORD *)(v34 + 152);
            else
              v17 = *(_QWORD *)(v9 + 56);
            while ( v17 != v9 + 56 )
            {
              v34 = v17 - 152;
              v72 = *(_QWORD *)(v17 - 152 + 512);
              if ( !v72 || (*(_DWORD *)(v72 + 24) & 6) == 0 )
              {
                if ( (*(_DWORD *)(v34 + 496) & 0x40) == 0 || (*(_DWORD *)(v34 + 184) & 0x10) == 0 )
                  goto LABEL_217;
LABEL_226:
                v33 = FileObject;
                goto LABEL_227;
              }
              v17 = *(_QWORD *)v17;
            }
            if ( (v252 & 0x100) != 0 )
            {
              if ( v70 )
              {
                v278 = v70;
                if ( (*((_DWORD *)v70 + 1) & 2) != 0 )
                {
                  v278 = 0LL;
                  v274 = 0LL;
                  v271 = 0LL;
                }
              }
              else
              {
                v187 = NtfsGetNextParentLcb(v34, v9, 0LL);
                v278 = (_QWORD *)v187;
                if ( v187 )
                {
                  v188 = *(_QWORD *)(v187 + 24);
                  v271 = v188;
                  if ( v188 )
                    Fcb = *(_QWORD *)(v188 + 168);
                }
              }
              if ( !v271 )
              {
                memset(v310, 0, 0x58uLL);
                v255 = v252 | 0x10;
                v121 = (_DWORD *)(v9 + 8);
                if ( !NtfsLookupInFileRecord(
                        (__int64)v43,
                        v9,
                        (_DWORD *)(v9 + 8),
                        48,
                        0LL,
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v310) )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v43, 2, 461638, v122, v9 + 8, v9, 0);
                  NtfsAttachRepairInfoPriv((__int64)v43, 256, 0LL, (_LIST_ENTRY *)0xFC00070B46LL);
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)v260, 3221225730LL, 461638LL);
                  NtfsRaiseStatusInternal((__int64)v260, -1073741566, v9 + 8, v265, 461638LL);
                }
                v123 = v310[0] + *(unsigned __int16 *)(v310[0] + 20);
                if ( *v121 == 5 || (v124 = *(_QWORD *)(v9 + 288), *(_DWORD *)(v124 + 88) == *v121) )
                  v124 = *(_QWORD *)(*(_QWORD *)(v9 + 88) + 6304LL);
                Fcb = NtfsCreateFcb((__int64)v43, v262, (volatile signed __int32 *)v124, *(_QWORD *)v123, 66, 0LL);
                v125 = NtfsCreateScb((__int64)v43, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                v271 = (__int64)v125;
                if ( (*(_DWORD *)(&v125[11].Next + 1) & 0x200) != 0 )
                  NtfsSnapshotScb((__int64)v43, (__int64)v125);
                v317 = v123 + 66;
                v316[0] = 2 * *(unsigned __int8 *)(v123 + 64);
                v316[1] = v316[0];
                NtfsCreateLcb((_DWORD)v43, v271, v9, (unsigned int)v316, *(_BYTE *)(v123 + 65), 0LL);
                v258[0] = 1;
                NtfsCleanupAttributeContext(v126, v310);
                LOBYTE(v252) = v255 & 0xEF;
              }
              NtfsDeleteFile((__int64)v43, v9, v271, v258, 0LL, 0LL);
              --*(_WORD *)(v9 + 174);
              LOBYTE(v252) = v252 | 0x20;
              v34 = v262;
              if ( *(int *)(v262 + 4) >= 0 )
                FsRtlDeleteKeyFromTunnelCache((TUNNEL *)(v262 + 4720), *(_QWORD *)(v9 + 8));
              v33 = FileObject;
              v17 = v262;
              v278 = 0LL;
              if ( v259 )
                goto LABEL_110;
              if ( (v252 & 0x2000) == 0 )
                NtfsReportDirNotify(
                  (_DWORD)v43,
                  *((_QWORD *)FsContext + 9),
                  v262,
                  (_DWORD)FsContext + 16,
                  *((unsigned __int16 *)FsContext + 16),
                  0LL,
                  2,
                  2,
                  Fcb,
                  0LL);
              BYTE1(v252) |= 2u;
              _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
            }
            else
            {
              if ( v70 )
              {
                v17 = *((unsigned int *)v70 + 1);
                if ( (v17 & 1) != 0
                  || (*(_BYTE *)(v70[27] + 65LL) & 3) != 0 && (v34 = *(unsigned int *)(v70[6] + 4LL), (v34 & 0x20) != 0) )
                {
                  if ( (*((_DWORD *)FsContext + 2) & 0x10000) != 0 && (v17 & 0x40) == 0 && !*((_QWORD *)v43 + 45) )
                  {
                    v189 = *(_QWORD *)(v71 + 192);
                    if ( v70[3] != v189 )
                    {
                      if ( v189 )
                      {
                        NtfsRenameToPrivateDir((int)v43, (__int64)v70, v271, *((_DWORD *)FsContext + 1), (__int64)v258);
                        HIBYTE(v252) |= 0x80u;
                        v33 = FileObject;
                        goto LABEL_110;
                      }
                    }
                  }
                }
              }
              if ( *(_DWORD *)(v9 + 24) != 1 )
                goto LABEL_226;
              if ( (v252 & 4) == 0 )
                goto LABEL_226;
              v34 = *(_QWORD *)(v9 + 88);
              if ( *(_DWORD *)(v34 + 8368) > (unsigned int)NtfsMaxDelayedCloseCount )
                goto LABEL_226;
              v33 = FileObject;
              if ( (*(_DWORD *)(v6 + 184) & 0x1000000) != 0 )
                goto LABEL_227;
              _InterlockedOr((volatile signed __int32 *)(v6 + 184), 0x200000u);
            }
            v6 = v263;
            v9 = v265;
            v262 = v267;
            v43 = v260;
            goto LABEL_110;
          }
          if ( v10 != 4 )
          {
            if ( v10 != 6 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41)
                && (!Context || (*((_DWORD *)Context + 3) & 0x100000) == 0) )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xAu,
                  (__int64)&WPP_99390be134fc38c3e56b9b93a50fee31_Traceguids,
                  v10);
              }
              KeBugCheckEx(0x24u, 0xAD00071170uLL, BugCheckParameter2, 0LL, 0LL);
            }
            goto LABEL_205;
          }
          v33 = FileObject;
          *((_DWORD *)FileObject + 20) |= 0x4000u;
          if ( *((_BYTE *)FsContext + 88) == 4 && (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
          {
            v182 = (struct _ERESOURCE *)(v262 + 6808);
            ExAcquireResourceExclusiveLite((PERESOURCE)(v262 + 6808), 1u);
            v276 = 1;
            ExAcquireResourceExclusiveLite(&stru_1C0083F00, 1u);
            v275 = 1;
            _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFBFF);
            v183 = v267;
            v262 = v267;
            *(_DWORD *)(v267 + 6912) &= ~2u;
            *(_QWORD *)(v183 + 6936) = 0LL;
            if ( !--dword_1C0083F90 )
              NtfsSendGlobalCorruptionActionEvent();
            ExReleaseResourceLite(&stru_1C0083F00);
            ExReleaseResourceLite(v182);
            v6 = v263;
            v9 = v265;
            v101 = v260;
            Context = v260;
          }
          else
          {
            v101 = Context;
          }
          v34 = v262;
          if ( *(PFILE_OBJECT *)(v262 + 1544) == v33 )
          {
            v17 = *(_QWORD *)(v262 + 72);
            if ( v17 )
            {
              NtfsAcquireExclusiveFcb((__int64)v101, *(_QWORD *)(v17 + 168), *(_QWORD *)(v262 + 72), 0);
              v184 = (_QWORD *)v262;
              *(_QWORD *)(v262 + 5408) = 0x7FFFFFFFFFFFFFFFLL;
              v184[677] = 0LL;
              v184[193] = 0LL;
              NtfsReleaseFcb((__int64)v101, *(_QWORD *)(v184[9] + 168LL));
              v34 = v262;
            }
          }
          v270 = v34 + 4;
          if ( (*(_DWORD *)(v34 + 4) & 2) == 0 )
            goto LABEL_227;
          v34 = *(_QWORD *)(v34 + 1536);
          if ( (PFILE_OBJECT)(v34 & 0xFFFFFFFFFFFFFFFEuLL) != v33 )
            goto LABEL_227;
          v153 = v101[2];
          if ( (v153 & 0x200) == 0 )
          {
            v101[2] = v153 | 0x200;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v260, 3221225688LL, 461354LL);
            NtfsRaiseStatusInternal((__int64)v260, -1073741608, 0, 0, 461354LL);
          }
          if ( (PFILE_OBJECT)v34 == (PFILE_OBJECT)((char *)v33 + 1) )
          {
            LOBYTE(v18) = 1;
            NtfsPerformDismountOnVcb((_DWORD)v101, v262, v18, 0, 0LL);
          }
          else if ( (*((_DWORD *)v33 + 20) & 0x1000) != 0 )
          {
            if ( (v252 & 0x80000) != 0 && (v252 & 0x100000) == 0 && NtfsIsFileStillValid(v9) )
            {
              NtfsReleaseFcb((__int64)v101, *(_QWORD *)(v6 + 168));
              NtfsFlushVolume(v101, v262, 6u);
              NtfsAcquireExclusiveFcb((__int64)v101, *(_QWORD *)(v6 + 168), v6, 8);
            }
            v17 = v262;
            if ( *(_DWORD *)(v262 + 248) == 1 && *(_DWORD *)(v262 + 252) - *(_DWORD *)(v262 + 260) == 1 )
              NtfsPerformDismountOnVcb((_DWORD)v101, v262, 1, 0, 0LL);
          }
          _InterlockedAnd((volatile signed __int32 *)v270, 0xFFFF7FFD);
          v34 = v267;
          v262 = v267;
          *(_QWORD *)(v267 + 1536) = 0LL;
          v156 = BYTE2(v252) | 2;
          BYTE2(v252) = v156;
          if ( (v156 & 8) == 0 || (v156 & 0x10) != 0 )
          {
            v9 = v265;
          }
          else
          {
            v9 = v265;
            if ( NtfsIsFileStillValid(v265) )
            {
              v34 = v262;
              if ( v259 || *(_DWORD *)(v262 + 2228) != -1073741202 )
              {
                v185 = v260;
                Context = v260;
              }
              else
              {
                *(_DWORD *)(v262 + 2228) = 0;
                v185 = v260;
                Context = v260;
                NtfsPostSpecial((_DWORD)v260, v34, (unsigned int)NtfsDeleteUsnSpecial, v34 + 2208, 13);
                v34 = v262;
              }
              if ( !v259 )
              {
                v186 = *(_DWORD *)(v34 + 4512);
                LOBYTE(v34) = (v186 & 0xE00) != 0;
                if ( ((unsigned __int8)v34 & ((v186 & 0x40) != 0)) != 0 )
                {
                  NtfsPostRepairQuotaIndex(v185, v262);
                  v6 = v263;
                  goto LABEL_227;
                }
              }
LABEL_676:
              v6 = v263;
              goto LABEL_227;
            }
          }
          Context = v260;
          goto LABEL_676;
        }
        HIBYTE(v252) = 2;
        v128 = v9 + 304;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 304) + 136LL), 1u);
        v129 = *(_QWORD *)(v9 + 304);
        v277 = v129;
        if ( v22 )
        {
          if ( (*((_DWORD *)v22 + 1) & 2) == 0 )
          {
            v130 = (_QWORD *)v270;
            Lcb = (_QWORD *)v270;
            if ( (*((_DWORD *)FsContext + 1) & 0x40002) != 0x40002 )
              goto LABEL_555;
            if ( (*(_DWORD *)(v270 + 4) & 1) != 0
              || (*(_BYTE *)(*(_QWORD *)(v270 + 216) + 65LL) & 3) != 0
              && (*(_DWORD *)(*(_QWORD *)(v270 + 48) + 4LL) & 0x20) != 0 )
            {
              if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
              else
                _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
              v262 = v267;
              Context = v260;
              v9 = v265;
            }
            else
            {
              if ( (*(_DWORD *)(v9 + 160) & 0x10000000) != 0
                && !NtfsIsLinkDeleteable((__int64)Context, v9, (__int64)v286, &v285) )
              {
LABEL_555:
                HIBYTE(v252) = 19;
                if ( (*((_DWORD *)v130 + 1) & 1) == 0
                  && ((*(_BYTE *)(v130[27] + 65LL) & 3) == 0 || (*(_DWORD *)(v130[6] + 4LL) & 0x20) == 0) )
                {
                  goto LABEL_558;
                }
                v142 = NtfsFindMatchingLcbPair(v130);
                v143 = *((_DWORD *)v130 + 8);
                v308 = v143;
                if ( v142 )
                {
                  v143 += *((_DWORD *)v142 + 8);
                  v308 = v143;
                }
                if ( v143 > 1 )
LABEL_558:
                  HIBYTE(v252) = 3;
                if ( (v252 & 0x10000000) != 0 && *(_WORD *)(v9 + 174) == 1 && *(_WORD *)(*(_QWORD *)v128 + 144LL) > 1u )
                {
                  HIBYTE(v252) &= ~0x10u;
                  *(_DWORD *)(*(_QWORD *)v128 + 4LL) |= 0x800u;
                }
                goto LABEL_560;
              }
              --*(_WORD *)(v9 + 172);
              *((_DWORD *)v130 + 1) |= 1u;
              if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
              else
                _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
              BYTE2(v252) |= 0x20u;
              --*(_DWORD *)(*(_QWORD *)v128 + 20LL);
              v9 = v265;
              if ( (*(_BYTE *)(v130[27] + 65LL) & 3) != 0 )
                *(_DWORD *)(v265 + 4) |= 0x20u;
              v262 = v267;
              Context = v260;
            }
            v130 = v274;
            v270 = (__int64)v274;
            v6 = v263;
            goto LABEL_555;
          }
          Lcb = v22;
          HIBYTE(v252) = 3;
        }
        else if ( *(_WORD *)(v129 + 144) == 1 && (*(_DWORD *)(v129 + 4) & 0x800) != 0 )
        {
          HIBYTE(v252) = 18;
          memset(v310, 0, 0x58uLL);
          LOBYTE(v252) = v252 | 0x10;
          v170 = (_DWORD *)(v9 + 8);
          v25 = 0LL;
          if ( !NtfsLookupInFileRecord((__int64)Context, v9, (_DWORD *)(v9 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v310) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)Context, 2, 460143, v171, v9 + 8, v9, 0);
            NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0xFB0007056FLL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v260, 3221225730LL, 460143LL);
            NtfsRaiseStatusInternal((__int64)v260, -1073741566, v9 + 8, v265, 460143LL);
          }
          v172 = v310[0] + *(unsigned __int16 *)(v310[0] + 20);
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v128 + 136LL));
          v277 = 0LL;
          if ( *v170 == 5 || (v173 = *(_QWORD *)(v9 + 288), *(_DWORD *)(v173 + 88) == *v170) )
            v173 = *(_QWORD *)(*(_QWORD *)(v9 + 88) + 6304LL);
          Fcb = NtfsCreateFcb((__int64)Context, v262, (volatile signed __int32 *)v173, *(_QWORD *)v172, 66, 0LL);
          v174 = NtfsCreateScb((__int64)Context, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
          v271 = (__int64)v174;
          if ( (*(_DWORD *)(&v174[11].Next + 1) & 0x200) != 0 )
            NtfsSnapshotScb((__int64)Context, (__int64)v174);
          v315 = v172 + 66;
          v314[0] = 2 * *(unsigned __int8 *)(v172 + 64);
          v314[1] = v314[0];
          Lcb = (_QWORD *)NtfsCreateLcb((_DWORD)Context, v271, v9, (unsigned int)v314, *(_BYTE *)(v172 + 65), 0LL);
          v258[0] = 1;
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)v128 + 136LL), 1u);
          v277 = *(_QWORD *)v128;
          goto LABEL_561;
        }
LABEL_560:
        v25 = 0LL;
LABEL_561:
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v128 + 136LL));
        v277 = 0LL;
        if ( (v252 & 0x10000000) != 0 )
        {
          v144 = 18;
          v291 = 18;
          Buffer[2] = 0LL;
          if ( v258[0] )
          {
            v144 = 22;
            v291 = 22;
          }
          if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
            v291 = v144 | 1;
          ShortName[184] = 0;
          v145 = *(_QWORD *)(v6 + 168);
          if ( *(_WORD *)(v145 + 174) == 1 )
          {
            NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, v145, -2147483136, 0, 0LL, 0LL, 0LL);
          }
          else
          {
            v147 = Lcb[27];
            if ( (*(_BYTE *)(v147 + 65) & 3) == 2 )
              v147 = 0LL;
            NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, v145, -2147418112, 0, 0LL, 0LL, v147);
            NtfsUpdateFcb(*(_QWORD *)(v6 + 168), 0x80000000LL);
          }
          if ( *(int *)(v262 + 4) < 0 || (*((_DWORD *)FileObject + 20) & 0x20000) != 0 )
            v146 = 0LL;
          else
            v146 = &ShortName[112];
          TxfDeleteFile((_DWORD)Context, 0LL, (__int64)ShortName, (__int64)v146);
          *(_DWORD *)(*(_QWORD *)v128 + 4LL) &= ~0x800u;
          v148 = v259;
          if ( v259 )
          {
            if ( v259 == -1073741608 )
            {
              if ( (*(_DWORD *)(MEMORY[0xD0] + 136LL) & 0x1000) != 0 )
                v148 = -1072037844;
              v259 = v148;
            }
            TxfRaiseAndAbortAtTopLevelPriv(
              (__int64)Context,
              0LL,
              0,
              0,
              0,
              v259,
              (__int64)"NtfsCommonCleanup",
              (__int64)"Cleanup.c",
              6);
          }
          NtfsUpdateFcb(Fcb, 2684354576LL);
          if ( *(_DWORD *)(v150 + 4) >= v18 && (*(_DWORD *)(v149 + 80) & 0x20000) == 0 )
          {
            v151 = *(_BYTE *)(Lcb[27] + 65LL);
            *(_QWORD *)&ShortName[112] = *(_QWORD *)(v9 + 112);
            ShortName[185] = (v151 & 2) != 0;
            FsRtlAddToTunnelCache(
              (TUNNEL *)(v150 + 4720),
              *(_QWORD *)(*(_QWORD *)(v271 + 168) + 8LL),
              (UNICODE_STRING *)ShortName,
              (UNICODE_STRING *)&ShortName[16],
              (*(_BYTE *)(Lcb[27] + 65LL) & 2) != 0,
              0x50u,
              &ShortName[112]);
            LODWORD(v150) = v262;
          }
          if ( (v252 & 0x2000) == 0 && *(_WORD *)v6 != 1796 )
          {
            if ( *(_WORD *)v6 == 1795 )
              v152 = 2;
            else
              v152 = 1;
            NtfsReportDirNotify(
              (_DWORD)Context,
              *((_QWORD *)FsContext + 9),
              v150,
              (_DWORD)FsContext + 16,
              *((unsigned __int16 *)FsContext + 16),
              0LL,
              v152,
              2,
              Fcb,
              0LL);
          }
        }
        if ( (*((_DWORD *)FsContext + 1) & 2) != 0
          && ((*(_DWORD *)(*(_QWORD *)(v9 + 304) + 4LL) & 0x800) != 0 || (v252 & 0x10000000) != 0) )
        {
          _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
          v6 = v263;
          v9 = v265;
          v262 = v267;
          v21 = v274;
          v270 = (__int64)v274;
          Context = v260;
        }
        else if ( *(_DWORD *)(v6 + 240) == 128
               && *(_WORD *)(v6 + 248)
               && (v131 = *(_QWORD *)(v6 + 512), *(_DWORD *)(v131 + 36) == 1)
               && (v132 = (_DWORD *)TxfCurrentWritableVersion(v131, 0, 1), (v309 = v132) != 0LL)
               && (v132[2] & 4) == 0
               && (v133 = *(unsigned int *)(*(_QWORD *)(v6 + 512) + 24LL), (v133 & 1) == 0)
               && (LOBYTE(v133) = (*(_BYTE *)(v6 + 184) & 2) == 0,
                   ((unsigned __int8)v133 & ((*((_DWORD *)FsContext + 1) & 0x40000) == 0)) == 0) )
        {
          if ( (v252 & 0x10) != 0 )
            NtfsCleanupAttributeContext(v133, v310);
          memset(v310, 0, 0x58uLL);
          LOBYTE(v252) = v252 | 0x10;
          if ( !NtfsLookupInFileRecord(
                  (__int64)Context,
                  *(_QWORD *)(v6 + 168),
                  (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                  *(_DWORD *)(v6 + 240),
                  (PCUNICODE_STRING)(v6 + 248),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v310)
            && (*(_DWORD *)(v6 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              (_DWORD)Context,
              2,
              460716,
              v134,
              *(_QWORD *)(v6 + 168) + 8LL,
              *(_QWORD *)(v6 + 168),
              0);
            NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, (_LIST_ENTRY *)0xA9000707ACLL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v260, 3221225730LL, 460716LL);
            NtfsRaiseStatusInternal(
              (__int64)v260,
              -1073741566,
              *(_QWORD *)(v6 + 168) + 8,
              *(_QWORD *)(v6 + 168),
              460716LL);
          }
          TxfOverwriteAttribute((__int64)Context, v6, v310, 1);
          v21 = (_QWORD *)v270;
          BYTE2(v252) |= 0x80u;
        }
        else
        {
          v21 = (_QWORD *)v270;
        }
        if ( v309 )
          TxfDereferenceTxfVscb(v309);
        goto LABEL_40;
      }
      NtfsAcquireSharedVcb((__int64)a1, v7, 1);
    }
    else if ( (a1[2] & 0x100) != 0 )
    {
      LOBYTE(v4) = 1;
      NtfsAcquireExclusiveVcb(a1, v7, v4);
    }
    else
    {
      while ( a1[64] )
      {
        v235 = *(void **)&a1[4 * --a1[64] + 68];
        if ( v235 )
        {
          CcUnpinData(v235);
          *(_QWORD *)&a1[4 * a1[64] + 68] = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v7 + 2232), (a1[2] & 1) != 0) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v260, 3221225688LL, 1901642LL);
        NtfsRaiseStatusInternal((__int64)v260, -1073741608, 0, 0, 1901642LL);
      }
    }
    v266 = 512;
    goto LABEL_13;
  }
  *(_DWORD *)(v5 + 80) |= 0x4000u;
  NtfsCompleteCleanupRequest(a1, Irp, 0LL);
  return 0LL;
}
