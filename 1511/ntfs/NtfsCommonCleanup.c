/*
 * XREFs of NtfsCommonCleanup @ 0x1C00E4A10
 * Callers:
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsCommonCleanupCallout @ 0x1C00E49D0 (NtfsCommonCleanupCallout.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001DF0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsIsLinkDeleteable @ 0x1C0005574 (NtfsIsLinkDeleteable.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsGetNextParentLcb @ 0x1C000C360 (NtfsGetNextParentLcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsDecrementCleanupCounts @ 0x1C00168E0 (NtfsDecrementCleanupCounts.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0016A80 (NtfsUpdateScbFromFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C001742C (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsFindMatchingLcbPair @ 0x1C002126C (NtfsFindMatchingLcbPair.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00212B4 (NtfsAcquireCheckpointSynchronization.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0024A2C (TxfQueueDelayedRmWorkItem.c)
 *     NtfsIoCallSelf @ 0x1C00264E8 (NtfsIoCallSelf.c)
 *     TxfLogFcbInfoRecord @ 0x1C002696C (TxfLogFcbInfoRecord.c)
 *     TxfCurrentWritableVersion @ 0x1C0026BAC (TxfCurrentWritableVersion.c)
 *     TxfMarkRmForShutdown @ 0x1C0027D48 (TxfMarkRmForShutdown.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002811C (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_D @ 0x1C0038170 (WPP_SF_D.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C004550C (TxfOverwriteAttribute.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0045A10 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B426C (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateFcb @ 0x1C00BB23C (NtfsUpdateFcb.c)
 *     NtfsReportDirNotify @ 0x1C00BE284 (NtfsReportDirNotify.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00BF774 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00BFBE8 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CBA00 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00CC170 (NtfsReleaseSharedResources.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsRemovePrefixSafe @ 0x1C00F1A2C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00F1A68 (NtfsRemoveHashEntry.c)
 *     NtfsRemoveLink @ 0x1C00F44B0 (NtfsRemoveLink.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FC0B4 (NtfsFlushAndPurgeScb.c)
 *     NtfsDereferenceMftView @ 0x1C01045A8 (NtfsDereferenceMftView.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C011E958 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsPostSpecial @ 0x1C0124F60 (NtfsPostSpecial.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfVscb @ 0x1C01331C4 (TxfDereferenceTxfVscb.c)
 *     TxfDeleteFile @ 0x1C0136BDC (TxfDeleteFile.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C0147998 (TxfUnmarkObjectAsClfsLog.c)
 *     NtfsIsFileStillValid @ 0x1C0149220 (NtfsIsFileStillValid.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0180D00 (NtfsIsSparseStreamRemaining.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C0188C58 (NtfsBackoutFailedLinkRemove.c)
 *     NtfsCleanupExceptionFilter @ 0x1C0188CFC (NtfsCleanupExceptionFilter.c)
 *     NtfsCompleteCleanupRequest @ 0x1C0188DD8 (NtfsCompleteCleanupRequest.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01AEB4C (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01B0040 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01B0EB4 (NtfsPostRepairQuotaIndex.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01CC538 (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsCommonCleanup(_DWORD *a1, _IRP *a2)
{
  __int64 v4; // r15
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // r13
  _UNICODE_STRING *v9; // r12
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // ecx
  __int64 v13; // rcx
  unsigned int i; // ecx
  __int64 v15; // rdx
  __int64 v16; // rdx
  int v17; // eax
  _QWORD *v18; // r10
  __int64 v19; // rsi
  _DWORD *v20; // r13
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  int v25; // eax
  PFILE_OBJECT v26; // r15
  __int64 v27; // rcx
  __int64 v28; // rax
  char v29; // al
  __int64 v30; // rax
  int v31; // eax
  _QWORD *v32; // r13
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rsi
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  volatile signed __int32 *v39; // rcx
  int v40; // ecx
  void (__fastcall *v41)(__int64, __int64); // rax
  int *v42; // r15
  char v43; // r14
  _DWORD *p_Buffer; // rsi
  __int64 v45; // rax
  _DWORD *v46; // r13
  __int64 v47; // r9
  struct _FAST_MUTEX *v48; // rsi
  int v49; // eax
  PVOID v50; // r15
  _QWORD *v51; // rsi
  __int64 v52; // rax
  int v53; // eax
  char v54; // cl
  char updated; // al
  int v56; // ecx
  int v57; // edx
  int v58; // edx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  int v62; // r9d
  __int64 v63; // r8
  __int64 v64; // rdx
  __int64 v65; // rax
  __int64 v66; // r9
  __int64 v67; // rsi
  _QWORD *v68; // rax
  PIRP v69; // r13
  SECTION_OBJECT_POINTERS *v70; // rcx
  __int64 v71; // rsi
  char v72; // r8
  _DWORD *v73; // rsi
  int v74; // r9d
  __int64 v75; // r13
  __int64 v76; // r8
  PSLIST_ENTRY v77; // rax
  __int64 v78; // rcx
  int v79; // r9d
  unsigned int v80; // eax
  struct _KPROCESS *RequestorProcess; // rax
  __int64 v82; // rdx
  volatile signed __int32 *v83; // rax
  _QWORD *v84; // r10
  volatile signed __int32 *v85; // rsi
  __int64 v86; // rcx
  int v87; // eax
  int v88; // eax
  __int64 v89; // rsi
  _DWORD *v90; // rsi
  int v91; // r9d
  __int64 v92; // r15
  __int64 v93; // r8
  PSLIST_ENTRY v94; // rax
  __int64 v95; // rcx
  __int64 v96; // rax
  _QWORD *v97; // rsi
  __int64 v98; // rcx
  __int64 v99; // rax
  __int64 v100; // rcx
  int v101; // r9d
  __int64 v102; // rcx
  int v103; // eax
  __int64 v104; // rax
  __int64 v105; // rcx
  __int64 v106; // rax
  __int64 v107; // rcx
  _QWORD *v108; // rax
  _QWORD *v109; // rdi
  __int64 v110; // rcx
  char v111; // cl
  _DWORD *v112; // r15
  _DWORD *v113; // rbx
  __int64 v114; // r8
  int v115; // r8d
  _QWORD *v116; // rax
  unsigned int v117; // ecx
  __int64 v118; // rax
  int v119; // esi
  __int64 v120; // rdx
  _BYTE *v121; // rax
  __int64 v122; // rcx
  __int64 v123; // r8
  __int64 v124; // r11
  char v125; // cl
  int v126; // edx
  int v127; // eax
  char v128; // al
  __int64 v129; // rcx
  unsigned int j; // ecx
  __int64 v131; // rdx
  __int64 v132; // rdi
  _QWORD *NextChildScb; // rax
  unsigned int v134; // r10d
  unsigned int v135; // r11d
  int v136; // r8d
  int v137; // r9d
  _QWORD *v138; // rbx
  __int64 v139; // rdx
  _QWORD *v140; // rdx
  _DWORD *v141; // rsi
  int v142; // r9d
  __int64 v143; // r15
  __int64 v144; // r8
  PSLIST_ENTRY Scb; // rax
  __int64 v146; // rsi
  __int64 v147; // rdx
  int v148; // eax
  _QWORD *MatchingLcbPair; // rax
  __int64 v150; // r10
  __int64 v151; // rcx
  __int64 v152; // rax
  __int64 v153; // rsi
  __int64 v154; // rbx
  _QWORD *v155; // rax
  __int64 v156; // rsi
  int v157; // r9d
  _QWORD *v158; // r10
  __int64 NextParentLcb; // rax
  _QWORD *k; // rcx
  __int64 v161; // rsi
  int v162; // r9d
  __int64 v163; // rdx
  char v164; // al
  __int64 v165; // rcx
  unsigned int v166; // r8d
  __int64 v167; // rax
  int v168; // r9d
  int ActivityIdIrp; // eax
  __int128 *v171; // rdx
  __int128 *ActivityIdThread; // rax
  __int64 v173; // rax
  __int64 v174; // rbx
  __int64 v175; // rcx
  PFILE_OBJECT v176; // rbx
  int v177; // eax
  char v179; // r15
  __int64 v180; // r8
  __int64 v181; // rax
  _QWORD *v182; // rax
  void *v183; // rcx
  __int64 v184; // r8
  int v185; // eax
  NTSTATUS v186; // edi
  __int64 v187; // rbx
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-428h]
  char PostIrpRoutinec; // [rsp+20h] [rbp-428h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutinea; // [rsp+20h] [rbp-428h]
  char PostIrpRoutined; // [rsp+20h] [rbp-428h]
  int PostIrpRoutinee; // [rsp+20h] [rbp-428h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutineb; // [rsp+20h] [rbp-428h]
  size_t Size; // [rsp+38h] [rbp-410h]
  int v195; // [rsp+70h] [rbp-3D8h]
  char v196; // [rsp+70h] [rbp-3D8h]
  char v197; // [rsp+70h] [rbp-3D8h]
  char v198; // [rsp+70h] [rbp-3D8h]
  char v199; // [rsp+70h] [rbp-3D8h]
  char v200; // [rsp+70h] [rbp-3D8h]
  char v201; // [rsp+71h] [rbp-3D7h]
  int v202; // [rsp+74h] [rbp-3D4h]
  _DWORD *v203; // [rsp+78h] [rbp-3D0h]
  char v204[8]; // [rsp+80h] [rbp-3C8h] BYREF
  __int64 v205; // [rsp+88h] [rbp-3C0h]
  PVOID Context; // [rsp+90h] [rbp-3B8h]
  _QWORD *v207; // [rsp+98h] [rbp-3B0h]
  PFILE_OBJECT FileObject; // [rsp+A0h] [rbp-3A8h]
  int v209; // [rsp+A8h] [rbp-3A0h]
  __int64 v210; // [rsp+B0h] [rbp-398h]
  _UNICODE_STRING *v211; // [rsp+B8h] [rbp-390h]
  _QWORD *v212; // [rsp+C0h] [rbp-388h]
  __int64 v213; // [rsp+C8h] [rbp-380h]
  __int64 v214; // [rsp+D0h] [rbp-378h]
  char v215; // [rsp+D8h] [rbp-370h]
  char v216; // [rsp+D9h] [rbp-36Fh]
  char v217; // [rsp+DAh] [rbp-36Eh]
  __int64 v218[2]; // [rsp+E0h] [rbp-368h] BYREF
  char v219; // [rsp+F0h] [rbp-358h]
  char v220; // [rsp+F1h] [rbp-357h]
  char v221; // [rsp+F2h] [rbp-356h]
  int Buffer_low; // [rsp+F4h] [rbp-354h]
  _QWORD *v223; // [rsp+F8h] [rbp-350h]
  __int64 v224; // [rsp+100h] [rbp-348h]
  _DWORD *Fcb; // [rsp+108h] [rbp-340h]
  _QWORD *v226; // [rsp+110h] [rbp-338h] BYREF
  PIRP Irp; // [rsp+118h] [rbp-330h]
  int v228; // [rsp+120h] [rbp-328h]
  _QWORD *v229; // [rsp+128h] [rbp-320h]
  char v230[8]; // [rsp+130h] [rbp-318h] BYREF
  bool v231; // [rsp+138h] [rbp-310h] BYREF
  _QWORD *Lcb; // [rsp+140h] [rbp-308h]
  char v233[3]; // [rsp+148h] [rbp-300h] BYREF
  bool v234; // [rsp+14Bh] [rbp-2FDh] BYREF
  __int64 v235; // [rsp+150h] [rbp-2F8h]
  PLARGE_INTEGER TruncateSize; // [rsp+158h] [rbp-2F0h]
  int v237; // [rsp+160h] [rbp-2E8h]
  _QWORD *v238; // [rsp+168h] [rbp-2E0h]
  int v239; // [rsp+170h] [rbp-2D8h]
  int v240; // [rsp+174h] [rbp-2D4h]
  unsigned int v241; // [rsp+178h] [rbp-2D0h]
  unsigned int v242; // [rsp+17Ch] [rbp-2CCh]
  int v243; // [rsp+180h] [rbp-2C8h]
  unsigned int v244; // [rsp+184h] [rbp-2C4h]
  int v245; // [rsp+188h] [rbp-2C0h]
  __int64 v246[13]; // [rsp+190h] [rbp-2B8h] BYREF
  const void *v247[2]; // [rsp+1F8h] [rbp-250h] BYREF
  __int64 v248; // [rsp+208h] [rbp-240h] BYREF
  const void *v249[3]; // [rsp+210h] [rbp-238h] BYREF
  const void *v250[2]; // [rsp+228h] [rbp-220h] BYREF
  __int64 v251; // [rsp+238h] [rbp-210h] BYREF
  __int64 Buffer[30]; // [rsp+240h] [rbp-208h] BYREF
  _BYTE ShortName[192]; // [rsp+330h] [rbp-118h] BYREF
  __int128 v254; // [rsp+3F0h] [rbp-58h] BYREF
  __int128 *v255; // [rsp+400h] [rbp-48h]
  __int128 v256; // [rsp+408h] [rbp-40h] BYREF

  Context = a1;
  v203 = a1;
  Irp = a2;
  v202 = 0;
  v218[0] = 0LL;
  Fcb = 0LL;
  v224 = 0LL;
  v4 = 0LL;
  v235 = 0LL;
  Lcb = 0LL;
  v229 = 0LL;
  v223 = 0LL;
  TruncateSize = 0LL;
  v204[0] = 0;
  memset(&ShortName[2], 0, 0xBEuLL);
  v195 = 12;
  *(_QWORD *)&ShortName[8] = &ShortName[32];
  *(_QWORD *)&ShortName[24] = &ShortName[56];
  *(_DWORD *)ShortName = 1572864;
  *(_DWORD *)&ShortName[16] = 3407872;
  v6 = *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL);
  FileObject = (PFILE_OBJECT)v6;
  v218[1] = v6;
  v7 = *(_QWORD *)(v6 + 24);
  v210 = v7;
  if ( !v7 )
    goto LABEL_897;
  v8 = *(_QWORD *)(v7 + 176);
  v205 = v8;
  v214 = v8;
  v9 = *(_UNICODE_STRING **)(v6 + 32);
  v211 = v9;
  v10 = *(_QWORD *)(v7 + 168);
  v213 = v10;
  if ( !v9 || (Buffer_low = LOBYTE(v9[5].Buffer), ((Buffer_low - 1) & 0xFFFFFFFB) == 0) )
  {
LABEL_897:
    *(_DWORD *)(v6 + 80) |= 0x4000u;
    NtfsCompleteCleanupRequest(a1, Irp, 0LL);
    return 0LL;
  }
  v11 = *(_QWORD *)(v6 + 40);
  if ( v11 != *(_QWORD *)(v7 + 272) + 16LL
    && *(_DWORD *)(v7 + 240) == 128
    && (*(_QWORD *)(v11 + 40)
     || (v181 = *(_QWORD *)(v7 + 512)) != 0 && (v182 = *(_QWORD **)(v181 + 112)) != 0LL && v11 == *v182 + 16LL) )
  {
    BYTE2(v195) = 64;
  }
  BYTE1(v195) = (32 * ((*(_DWORD *)(&v9->MaximumLength + 1) & 8) != 0)) & 0x20;
  a1[58] = *(_DWORD *)(&v9[6].MaximumLength + 1);
  if ( *(_QWORD *)&v9[5].Length )
    LOBYTE(v195) = 0;
  if ( Buffer_low == 4 )
  {
    if ( (*(_DWORD *)(v8 + 4) & 2) == 0 || (*(_QWORD *)(v8 + 1480) & 0xFFFFFFFFFFFFFFFEuLL) != v6 )
    {
      NtfsAcquireSharedVcb((__int64)a1, v8, 1);
      goto LABEL_11;
    }
    if ( (a1[2] & 0x200) != 0 )
    {
      NtfsAcquireCheckpointSynchronization((__int64)a1, v8, 18);
      LOBYTE(v195) = v195 | 1;
    }
LABEL_863:
    LOBYTE(v5) = 1;
    NtfsAcquireExclusiveVcb(a1, v8, v5);
    goto LABEL_11;
  }
  if ( (a1[2] & 0x100) != 0 )
    goto LABEL_863;
  while ( a1[64] )
  {
    v183 = *(void **)&a1[4 * --a1[64] + 68];
    if ( v183 )
    {
      CcUnpinData(v183);
      *(_QWORD *)&a1[4 * a1[64] + 68] = 0LL;
    }
  }
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(v8 + 2176), (a1[2] & 1) != 0) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v203, -1073741608, 1901484);
    NtfsRaiseStatusInternal((__int64)v203, -1073741608, 0, 0, 1901484LL);
  }
LABEL_11:
  v12 = *(_DWORD *)(v8 + 4);
  if ( (v12 & 0x8000823) == 1 && (*(_DWORD *)(v10 + 4) & 0x80u) == 0 )
    BYTE2(v195) |= 8u;
  if ( (v12 & 0x2000020) != 0 || (*(_DWORD *)(v10 + 4) & 0x8000000) != 0 )
    BYTE2(v195) |= 0x10u;
  if ( (v12 & 0x4000000) != 0 )
    BYTE1(v195) |= 8u;
  if ( *(_QWORD *)(v10 + 104) )
  {
    v13 = 0LL;
    if ( *(_WORD *)v10 == 1794 )
    {
      v13 = v10;
    }
    else if ( *(_QWORD *)(v10 + 16) )
    {
      v13 = *(_QWORD *)(v10 + 168);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 104), 1u);
    for ( i = 0; ; ++i )
    {
      v241 = i;
      if ( i >= 2 )
        break;
      v15 = *(_QWORD *)&a1[2 * i + 10];
      if ( !v15 || v15 == v10 )
      {
        *(_QWORD *)&a1[2 * i + 10] = v10;
        break;
      }
    }
    v209 = 8;
LABEL_26:
    NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v7 + 168), v7, 8);
    goto LABEL_27;
  }
  v209 = 8;
  NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v7 + 168), v7, 8);
  if ( *(_QWORD *)(v10 + 104) )
  {
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v7 + 168));
    NtfsAcquirePagingResourceExclusive(v129, v10, 1u);
    for ( j = 0; ; ++j )
    {
      v244 = j;
      if ( j >= 2 )
        break;
      v131 = *(_QWORD *)&a1[2 * j + 10];
      if ( !v131 || v131 == v10 )
      {
        *(_QWORD *)&a1[2 * j + 10] = v10;
        goto LABEL_26;
      }
    }
    goto LABEL_26;
  }
LABEL_27:
  v17 = (int)v9->Buffer;
  if ( (v17 & 0x100) != 0 )
  {
    LODWORD(v9->Buffer) = v17 & 0xFFFFFEFF;
    --*(_DWORD *)(v7 + 432);
  }
  if ( ((__int64)v9->Buffer & 0x8000) != 0 )
  {
    --*(_DWORD *)(v7 + 528);
    LODWORD(v9->Buffer) &= ~0x8000u;
  }
  v18 = v9[4].Buffer;
  v207 = v18;
  v212 = v18;
  v238 = v18;
  v226 = v18;
  if ( v18 )
  {
    if ( (*((_DWORD *)v18 + 1) & 2) != 0 )
    {
      v18 = 0LL;
      v207 = 0LL;
      v212 = 0LL;
      v226 = 0LL;
      *(_DWORD *)(&v9->MaximumLength + 1) &= ~0x40000u;
    }
    else
    {
      v19 = v18[3];
      v218[0] = v19;
      if ( v19 )
        Fcb = *(_DWORD **)(v19 + 168);
    }
  }
  if ( (*(_DWORD *)(&v9->MaximumLength + 1) & 0x100) != 0 && Buffer_low == 2 )
  {
    TxfUnmarkObjectAsClfsLog(v7, v9);
    v18 = v207;
  }
  if ( ((__int64)v9->Buffer & 0x200) != 0 )
  {
    v245 = 0;
    v239 = 0;
    v132 = 0LL;
    *(_DWORD *)(v10 + 4) &= ~0x40000000u;
    LODWORD(v9->Buffer) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(v205 + 256));
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(v213, v132, 1);
      v132 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      v136 = 0;
      v240 = 0;
      v137 = 0;
      v243 = 0;
      v138 = NextChildScb + 58;
      if ( (_QWORD *)*v138 == v138 )
        v139 = 0LL;
      else
        v139 = *v138 - 40LL;
      while ( v139 )
      {
        if ( (*(_DWORD *)(v139 + 8) & 4) == 0 )
          v240 = --v136;
        if ( (*(_DWORD *)(v139 + 4) & 0x80000) == 0 && !*(_WORD *)(*(_QWORD *)(v139 + 112) + 75LL) )
          v243 = ++v137;
        v140 = *(_QWORD **)(v139 + 40);
        if ( v138 == v140 )
          v139 = 0LL;
        else
          v139 = (__int64)(v140 - 5);
      }
      v245 = v136 + v134;
      v239 = v137 + v135;
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)(v214 + 252), v134);
    _InterlockedExchangeAdd((volatile signed __int32 *)(v214 + 248), v135);
    v9 = v211;
    v7 = v210;
    v10 = v213;
    v205 = v214;
    v18 = v212;
    v207 = v212;
    v20 = v203;
    Context = v203;
    v4 = v235;
  }
  else
  {
    v20 = Context;
  }
  if ( (v195 & 0x80000) == 0 )
    goto LABEL_52;
  v21 = *(_QWORD *)&v9[5].Length;
  if ( v21 && (*(_DWORD *)(v21 + 4) & 2) == 0 )
  {
    v202 = TxfSetupTransactionContextFromCcb(
             (__int64)v20,
             (__int64)FileObject,
             *(_DWORD *)(*(_QWORD *)&v9[5].Length + 36LL) == 0,
             1,
             (__int64)PostIrpRoutine);
    if ( v202 < 0 )
    {
      v226 = 0LL;
      HIBYTE(v195) = 32;
      *(_DWORD *)(&v9->MaximumLength + 1) &= ~0x40000u;
      if ( !*(_DWORD *)(*(_QWORD *)&v9[5].Length + 36LL) )
      {
        v146 = *(_QWORD *)(v10 + 296);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v146 + 136), 1u);
        v224 = v146;
        v147 = *(_QWORD *)(v146 + 24);
        if ( v147
          && *(_QWORD *)(v147 + 232) == *(_QWORD *)(*(_QWORD *)&v9[5].Length + 56LL)
          && (*(_DWORD *)(v146 + 4) & 0x2000000) == 0 )
        {
          HIBYTE(v195) = 40;
          if ( v207 )
          {
            v148 = *((_DWORD *)v207 + 1);
            if ( (v148 & 2) == 0 )
            {
              if ( (v148 & 1) != 0 || (*(_BYTE *)(v207[26] + 65LL) & 3) != 0 && (*(_DWORD *)(v207[5] + 4LL) & 0x20) != 0 )
              {
                MatchingLcbPair = NtfsFindMatchingLcbPair(v207);
                ++*(_WORD *)(v10 + 172);
                ++*(_DWORD *)(v146 + 20);
                if ( MatchingLcbPair )
                  *((_DWORD *)MatchingLcbPair + 1) &= ~1u;
                *(_DWORD *)(v150 + 4) &= ~1u;
                if ( (*(_BYTE *)(*(_QWORD *)(v150 + 208) + 65LL) & 3) != 0 )
                  *(_DWORD *)(v10 + 4) &= ~0x20u;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(v10 + 296) + 4LL) & 0x800) == 0 )
                HIBYTE(v195) = 44;
            }
          }
          v207 = 0LL;
          v212 = 0LL;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v146 + 136));
        v224 = 0LL;
      }
      v202 = 0;
    }
    else if ( !*(_DWORD *)(*(_QWORD *)&v9[5].Length + 36LL) )
    {
      HIBYTE(v195) = 2;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 296) + 136LL), 1u);
      v96 = *(_QWORD *)(v10 + 296);
      v224 = v96;
      if ( v238 )
      {
        if ( (*((_DWORD *)v238 + 1) & 2) != 0 )
        {
          Lcb = v238;
          HIBYTE(v195) = 3;
        }
        else
        {
          v97 = v207;
          Lcb = v207;
          if ( (*(_DWORD *)(&v9->MaximumLength + 1) & 0x40002) == 262146
            && (*((_BYTE *)v207 + 4) & 1) == 0
            && ((*(_BYTE *)(v207[26] + 65LL) & 3) == 0 || (*(_DWORD *)(v207[5] + 4LL) & 0x20) == 0)
            && ((*(_DWORD *)(v10 + 160) & 0x10000000) == 0 || NtfsIsLinkDeleteable((int)v20, v10, (__int64)v233, &v231)) )
          {
            --*(_WORD *)(v10 + 172);
            *((_DWORD *)v97 + 1) |= 1u;
            BYTE2(v195) |= 0x20u;
            --*(_DWORD *)(*(_QWORD *)(v10 + 296) + 20LL);
            if ( (*(_BYTE *)(v97[26] + 65LL) & 3) != 0 )
              *(_DWORD *)(v10 + 4) |= 0x20u;
          }
          HIBYTE(v195) = 19;
          if ( (*((_DWORD *)v97 + 1) & 1) == 0
            && ((*(_BYTE *)(v97[26] + 65LL) & 3) == 0 || (*(_DWORD *)(v97[5] + 4LL) & 0x20) == 0) )
          {
            goto LABEL_432;
          }
          v116 = NtfsFindMatchingLcbPair(v97);
          v117 = *((_DWORD *)v97 + 8);
          v242 = v117;
          if ( v116 )
          {
            v117 += *((_DWORD *)v116 + 8);
            v242 = v117;
          }
          if ( v117 > 1 )
LABEL_432:
            HIBYTE(v195) = 3;
          if ( (v195 & 0x10000000) != 0 && *(_WORD *)(v10 + 174) == 1 )
          {
            v118 = *(_QWORD *)(v10 + 296);
            if ( *(_WORD *)(v118 + 144) > 1u )
            {
              HIBYTE(v195) &= ~0x10u;
              *(_DWORD *)(v118 + 4) |= 0x800u;
            }
          }
        }
      }
      else if ( *(_WORD *)(v96 + 144) == 1 && (*(_DWORD *)(v96 + 4) & 0x800) != 0 )
      {
        HIBYTE(v195) = 18;
        memset(v246, 0, 0x58uLL);
        LOBYTE(v195) = v195 | 0x10;
        v141 = (_DWORD *)(v10 + 8);
        if ( !NtfsLookupInFileRecord((__int64)v20, v10, (_DWORD *)(v10 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v246) )
        {
          NtfsAttachCorruption_BadFRS((_DWORD)v20, 2, 460114, v142, v10 + 8, v10);
          NtfsAttachRepairInfoPriv((__int64)v20, 256, 0LL, (_LIST_ENTRY *)0xFB00070552LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v203, -1073741566, 460114);
          NtfsRaiseStatusInternal((__int64)v203, -1073741566, (int)v141, v213, 460114LL);
        }
        v143 = v246[0] + *(unsigned __int16 *)(v246[0] + 20);
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 296) + 136LL));
        v224 = 0LL;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v205 + 616));
        v201 = BYTE1(v195) | 0x10;
        if ( *v141 == 5 || (v144 = *(_QWORD *)(v10 + 280), *(_DWORD *)(v144 + 88) == *v141) )
          v144 = *(_QWORD *)(*(_QWORD *)(v10 + 88) + 6312LL);
        Fcb = NtfsCreateFcb((__int64)Context, v205, (volatile signed __int32 *)v144, *(_QWORD *)v143, 2, 0LL);
        NtfsAcquireExclusiveFcbHoldingFcbTable((__int64)Context, (__int64)Fcb);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v205 + 616));
        BYTE1(v195) = v201 & 0xEF;
        v20 = Context;
        Scb = NtfsCreateScb((__int64)Context, (__int64)Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
        v218[0] = (__int64)Scb;
        if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) != 0 )
          NtfsSnapshotScb((__int64)Context, (__int64)Scb);
        v247[1] = (const void *)(v143 + 66);
        LOWORD(v247[0]) = 2 * *(unsigned __int8 *)(v143 + 64);
        WORD1(v247[0]) = v247[0];
        Lcb = (_QWORD *)NtfsCreateLcb((__int64)Context, v218[0], v10, v247, *(_BYTE *)(v143 + 65), 0LL);
        v204[0] = 1;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 296) + 136LL), 1u);
        v224 = *(_QWORD *)(v10 + 296);
        v4 = v235;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 296) + 136LL));
      v224 = 0LL;
      if ( (v195 & 0x10000000) != 0 )
      {
        v119 = 18;
        v237 = 18;
        v249[2] = 0LL;
        if ( v204[0] )
        {
          v119 = 22;
          v237 = 22;
        }
        if ( (*(_DWORD *)(&v9->MaximumLength + 1) & 1) != 0 )
          v237 = v119 | 1;
        ShortName[184] = 0;
        v120 = *(_QWORD *)(v7 + 168);
        if ( *(_WORD *)(v120 + 174) == 1 )
        {
          NtfsPostUsnChangeWithOverrideOption((__int64)v20, v120, 0x80000200, 0, 0LL, 0LL, 0LL);
        }
        else
        {
          v122 = Lcb[26];
          if ( (*(_BYTE *)(v122 + 65) & 3) == 2 )
            v122 = 0LL;
          NtfsPostUsnChangeWithOverrideOption((__int64)v20, v120, 0x80010000, 0, 0LL, 0LL, v122);
          NtfsUpdateFcb(*(_QWORD *)(v7 + 168), 0x80000000);
        }
        if ( *(int *)(v205 + 4) < 0 || (*((_DWORD *)FileObject + 20) & 0x20000) != 0 )
          v121 = 0LL;
        else
          v121 = &ShortName[112];
        TxfDeleteFile((int)v20, *(_QWORD *)(v7 + 168), 0LL, (__int64)ShortName, (__int64)v121);
        *(_DWORD *)(*(_QWORD *)(v10 + 296) + 4LL) &= ~0x800u;
        if ( v202 )
          TxfRaiseAndAbortAtTopLevelPriv(
            (__int64)v20,
            0LL,
            0,
            0,
            0,
            v202,
            (__int64)"NtfsCommonCleanup",
            (__int64)"Cleanup.c",
            223);
        NtfsUpdateFcb((__int64)Fcb, -1610612720);
        if ( *(int *)(v124 + 4) >= 0 && (*(_DWORD *)(v123 + 80) & 0x20000) == 0 )
        {
          v125 = *(_BYTE *)(Lcb[26] + 65LL);
          *(_QWORD *)&ShortName[112] = *(_QWORD *)(v10 + 112);
          ShortName[185] = (v125 & 2) != 0;
          FsRtlAddToTunnelCache(
            (TUNNEL *)(v124 + 4664),
            *(_QWORD *)(*(_QWORD *)(v218[0] + 168) + 8LL),
            (UNICODE_STRING *)ShortName,
            (UNICODE_STRING *)&ShortName[16],
            (*(_BYTE *)(Lcb[26] + 65LL) & 2) != 0,
            0x50u,
            &ShortName[112]);
          v124 = v205;
        }
        if ( (v195 & 0x2000) == 0 && *(_WORD *)v7 != 1796 )
        {
          if ( *(_WORD *)v7 == 1795 )
            v126 = 2;
          else
            v126 = 1;
          NtfsReportDirNotify(
            (__int64)v20,
            (__int64)v9[4].Buffer,
            v124,
            &v9[1].Length,
            v9[2].Length,
            0LL,
            v126,
            2,
            (__int64)Fcb);
        }
        v4 = v235;
      }
      v16 = *(unsigned int *)(&v9->MaximumLength + 1);
      if ( (v16 & 2) != 0 && ((*(_DWORD *)(*(_QWORD *)(v10 + 296) + 4LL) & 0x800) != 0 || (v195 & 0x10000000) != 0) )
      {
        LODWORD(v16) = v16 & 0xFFFBFFFF;
        *(_DWORD *)(&v9->MaximumLength + 1) = v16;
      }
      else if ( *(_DWORD *)(v7 + 240) == 128 )
      {
        if ( *(_WORD *)(v7 + 248) )
        {
          v98 = *(_QWORD *)(v7 + 512);
          if ( *(_DWORD *)(v98 + 36) == 1 )
          {
            v99 = TxfCurrentWritableVersion(v98, 0, 1);
            v4 = v99;
            v235 = v99;
            if ( v99 )
            {
              if ( (*(_DWORD *)(v99 + 8) & 4) == 0 )
              {
                v100 = *(_QWORD *)(v7 + 512);
                v16 = *(unsigned int *)(v100 + 24);
                if ( (v16 & 1) == 0 )
                {
                  LOBYTE(v100) = (*(_BYTE *)(v7 + 184) & 2) == 0;
                  if ( ((unsigned __int8)v100 & ((*(_DWORD *)(&v9->MaximumLength + 1) & 0x40000) == 0)) == 0 )
                  {
                    if ( (v195 & 0x10) != 0 )
                      NtfsCleanupAttributeContext(v100, v246);
                    memset(v246, 0, 0x58uLL);
                    LOBYTE(v195) = v195 | 0x10;
                    if ( !NtfsLookupInFileRecord(
                            (__int64)v20,
                            *(_QWORD *)(v7 + 168),
                            (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                            *(_DWORD *)(v7 + 240),
                            (PCUNICODE_STRING)(v7 + 248),
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)v246)
                      && (*(_DWORD *)(v7 + 496) & 4) == 0 )
                    {
                      NtfsAttachCorruption_BadFRS(
                        (_DWORD)v20,
                        2,
                        460676,
                        v101,
                        *(_QWORD *)(v7 + 168) + 8LL,
                        *(_QWORD *)(v7 + 168));
                      NtfsAttachRepairInfoPriv((__int64)v20, 512, 0LL, (_LIST_ENTRY *)0xA900070784LL);
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal((__int64)v203, -1073741566, 460676);
                      NtfsRaiseStatusInternal(
                        (__int64)v203,
                        -1073741566,
                        *(_QWORD *)(v7 + 168) + 8,
                        *(_QWORD *)(v7 + 168),
                        460676LL);
                    }
                    TxfOverwriteAttribute((__int64)v20, v7, v246, 1);
                    v18 = v207;
                    BYTE2(v195) |= 0x80u;
                    goto LABEL_456;
                  }
                }
              }
            }
          }
        }
      }
      v18 = v207;
LABEL_456:
      if ( !v4 )
        goto LABEL_40;
      TxfDereferenceTxfVscb(v4);
    }
    v18 = v207;
  }
LABEL_40:
  if ( (v195 & 0x100000) == 0 )
  {
    v22 = 0LL;
    while ( 2 )
    {
      if ( v22 )
        v16 = *(_QWORD *)(v22 + 152);
      else
        v16 = *(_QWORD *)(v10 + 56);
      while ( 1 )
      {
        if ( v16 == v10 + 56 )
        {
          v24 = *(_DWORD *)(&v9->MaximumLength + 1);
          if ( (v24 & 0x40000) != 0 )
          {
            if ( (v24 & 2) != 0 )
            {
              if ( (*((_DWORD *)v18 + 1) & 1) == 0
                && ((*(_BYTE *)(v18[26] + 65LL) & 3) == 0 || (*(_DWORD *)(v18[5] + 4LL) & 0x20) == 0)
                && ((*(_DWORD *)(v10 + 160) & 0x10000000) == 0
                 || NtfsIsLinkDeleteable((int)v20, v10, (__int64)v230, &v234)) )
              {
                v82 = 0LL;
                v229 = 0LL;
                while ( 1 )
                {
                  v83 = (volatile signed __int32 *)NtfsGetNextChildScb(v10, v82, 0);
                  v85 = v83;
                  v229 = v83;
                  if ( !v83 )
                    break;
                  _InterlockedIncrement(v83 + 49);
                  v197 = v195 | 0x80;
                  if ( *((_DWORD *)v229 + 60) == 128 && (v229[62] & 0x1000040) == 0 )
                  {
                    if ( TxfCantFlushDefaultReaderImageSection((__int64)v229, MmFlushForDelete)
                      || (v86 = v229[34], *(_QWORD *)(v86 + 32))
                      && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v86 + 16), MmFlushForDelete) )
                    {
                      _InterlockedDecrement(v85 + 49);
                      LOBYTE(v195) = v197 & 0x7F;
                      v9 = v211;
                      v7 = v210;
                      v10 = v213;
                      v205 = v214;
                      v84 = v212;
                      v207 = v212;
                      v20 = v203;
                      Context = v203;
                      break;
                    }
                  }
                  _InterlockedDecrement(v85 + 49);
                  LOBYTE(v195) = v197 & 0x7F;
                  v82 = (__int64)v229;
                  v9 = v211;
                  v7 = v210;
                  v10 = v213;
                  v205 = v214;
                  v207 = v212;
                  v20 = v203;
                  Context = v203;
                }
                if ( !v229 )
                {
                  if ( (*(_BYTE *)(v84[26] + 65LL) & 3) != 0 )
                    *(_DWORD *)(v10 + 4) |= 0x20u;
                  --*(_WORD *)(v10 + 172);
                  *((_DWORD *)v84 + 1) |= 1u;
                  BYTE2(v195) |= 0x20u;
                  if ( (*(_DWORD *)(v10 + 160) & 0x10000000) != 0 )
                    FsRtlNotifyFilterChangeDirectoryLite(v7 + 704, v7 + 688, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
                }
              }
            }
            else
            {
              v229 = (_QWORD *)v7;
              _InterlockedIncrement((volatile signed __int32 *)(v7 + 196));
              v199 = v195 | 0x80;
              if ( !TxfCantFlushDefaultReaderImageSection(v210, MmFlushForDelete) )
              {
                v151 = *(_QWORD *)(v210 + 272);
                if ( !*(_QWORD *)(v151 + 32)
                  || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v151 + 16), MmFlushForDelete) )
                {
                  _InterlockedOr((volatile signed __int32 *)(v210 + 184), 2u);
                  BYTE2(v195) |= 0x20u;
                }
              }
              _InterlockedDecrement((volatile signed __int32 *)(v7 + 196));
              LOBYTE(v195) = v199 & 0x7F;
              v9 = v211;
              v7 = v210;
              v10 = v213;
              v205 = v214;
              v207 = v212;
              v20 = v203;
              Context = v203;
            }
            *(_DWORD *)(&v9->MaximumLength + 1) &= ~0x40000u;
          }
          if ( (v195 & 0x200000) != 0 )
          {
            if ( (v87 = *(_DWORD *)(v7 + 240), v87 == 128) && *(_WORD *)v7 == 1797
              || v87 == 160
              && *(_WORD *)(v7 + 248) == 8
              && **(_QWORD **)(v7 + 256) == *(_QWORD *)L"$I30"
              && (unsigned __int16)(*(_WORD *)v7 - 1795) <= 1u )
            {
              v202 = FsRtlCheckOplockEx(
                       (POPLOCK)(v7 + 88),
                       Irp,
                       0x20u,
                       v20,
                       NtfsOplockComplete,
                       (POPLOCK_FS_PREPOST_IRP)NtfsCleanupOplockPrePostIrp);
              if ( v202 == 259 )
              {
                Irp = 0LL;
                v46 = 0LL;
                v203 = 0LL;
                v202 = 871;
                v48 = (struct _FAST_MUTEX *)v205;
                goto LABEL_825;
              }
            }
          }
          if ( *(_WORD *)(v10 + 172) || *(_DWORD *)(v10 + 20) != 1 )
          {
            if ( (*(_DWORD *)(v7 + 184) & 2) != 0 )
            {
              v152 = *(_QWORD *)(v10 + 296);
              if ( v152 && (*(_DWORD *)(v152 + 4) & 1) != 0 )
              {
                if ( (v195 & 0x10000000) == 0
                  && (v195 & 0x2000000) != 0
                  && *(_DWORD *)(*(_QWORD *)(v7 + 512) + 36LL) == 1 )
                {
                  BYTE1(v195) |= 4u;
                }
              }
              else if ( *(_DWORD *)(v7 + 192) == 1 && (*(_DWORD *)(v7 + 496) & 0x200000) == 0 )
              {
                BYTE1(v195) |= 4u;
              }
            }
          }
          else
          {
            BYTE1(v195) |= 1u;
          }
          goto LABEL_52;
        }
        v22 = v16 - 152;
        v23 = *(_QWORD *)(v16 - 152 + 512);
        if ( !v23 || (*(_DWORD *)(v23 + 24) & 6) == 0 )
          break;
        v16 = *(_QWORD *)v16;
      }
      if ( (*(_DWORD *)(v22 + 496) & 0x40) == 0 || (*(_DWORD *)(v22 + 184) & 0x10) == 0 )
        continue;
      break;
    }
  }
LABEL_52:
  if ( Buffer_low != 2 )
  {
    if ( Buffer_low != 3 )
    {
      v27 = (unsigned int)(Buffer_low - 4);
      if ( Buffer_low == 4 )
      {
        v26 = FileObject;
        *((_DWORD *)FileObject + 20) |= 0x4000u;
        if ( LOBYTE(v9[5].Buffer) == 4 && (*(_DWORD *)(&v9->MaximumLength + 1) & 0x400) != 0 )
        {
          v153 = v205;
          ExAcquireResourceExclusiveLite((PERESOURCE)(v205 + 6816), 1u);
          v221 = 1;
          ExAcquireResourceExclusiveLite(&stru_1C0073C60, 1u);
          v220 = 1;
          *(_DWORD *)(&v9->MaximumLength + 1) &= ~0x400u;
          *(_DWORD *)(v153 + 6920) &= ~2u;
          *(_QWORD *)(v153 + 6944) = 0LL;
          if ( !--dword_1C0073CF0 )
            NtfsSendGlobalCorruptionActionEvent();
          ExReleaseResourceLite(&stru_1C0073C60);
          ExReleaseResourceLite((PERESOURCE)(v153 + 6816));
        }
        v67 = v205;
        if ( *(PFILE_OBJECT *)(v205 + 1488) == v26 )
        {
          v16 = *(_QWORD *)(v205 + 72);
          if ( v16 )
          {
            NtfsAcquireExclusiveFcb((__int64)v20, *(_QWORD *)(v16 + 168), *(_QWORD *)(v205 + 72), 0);
            *(_QWORD *)(v205 + 5416) = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(v67 + 5424) = 0LL;
            *(_QWORD *)(v67 + 1488) = 0LL;
            NtfsReleaseFcb((__int64)v20, *(_QWORD *)(*(_QWORD *)(v67 + 72) + 168LL));
          }
        }
        if ( (*(_DWORD *)(v67 + 4) & 2) != 0 )
        {
          v27 = *(_QWORD *)(v67 + 1480);
          if ( (PFILE_OBJECT)(v27 & 0xFFFFFFFFFFFFFFFEuLL) == v26 )
          {
            v127 = v20[2];
            if ( (v127 & 0x200) == 0 )
            {
              v20[2] = v127 | 0x200;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v203, -1073741608, 461292);
              NtfsRaiseStatusInternal((__int64)v203, -1073741608, 0, 0, 461292LL);
            }
            if ( (PFILE_OBJECT)v27 == (PFILE_OBJECT)((char *)v26 + 1) )
              goto LABEL_581;
            if ( (*((_DWORD *)v26 + 20) & 0x1000) != 0 )
            {
              if ( (v195 & 0x80000) != 0 && (v195 & 0x100000) == 0 && (unsigned __int8)NtfsIsFileStillValid(v10) )
              {
                NtfsReleaseFcb((__int64)v20, *(_QWORD *)(v7 + 168));
                NtfsFlushVolume(v20, v67, 6LL);
                NtfsAcquireExclusiveFcb((__int64)v20, *(_QWORD *)(v7 + 168), v7, 8);
              }
              if ( *(_DWORD *)(v67 + 240) == 1 )
              {
                v27 = (unsigned int)(*(_DWORD *)(v67 + 244) - *(_DWORD *)(v67 + 252));
                if ( (_DWORD)v27 == 1 )
LABEL_581:
                  NtfsPerformDismountOnVcb(v20, 0LL);
              }
            }
            *(_DWORD *)(v67 + 4) &= 0xFFFF7FFD;
            *(_QWORD *)(v67 + 1480) = 0LL;
            v128 = BYTE2(v195) | 2;
            BYTE2(v195) = v128;
            if ( (v128 & 8) != 0 && (v128 & 0x10) == 0 && (unsigned __int8)NtfsIsFileStillValid(v10) && !v202 )
            {
              if ( *(_DWORD *)(v67 + 2172) == -1073741202 )
              {
                *(_DWORD *)(v67 + 2172) = 0;
                NtfsPostSpecial((_DWORD)v20, v67, (unsigned int)NtfsDeleteUsnSpecial, v67 + 2152, 13);
              }
              LOBYTE(v27) = (*(_DWORD *)(v67 + 4456) & 0xE00) != 0;
              if ( ((unsigned __int8)v27 & ((*(_DWORD *)(v67 + 4456) & 0x40) != 0)) != 0 )
                NtfsPostRepairQuotaIndex(v20, v67);
            }
          }
        }
        goto LABEL_99;
      }
      if ( Buffer_low != 6 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (!v20 || (v20[3] & 0x100000) == 0) )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xAu,
            (__int64)&WPP_4660c9a87fe62bb38a143e8efa8078e0_Traceguids,
            Buffer_low);
        }
        KeBugCheckEx(0x24u, 0xAD00071110uLL, Buffer_low, 0LL, 0LL);
      }
    }
    NtfsSnapshotScb((__int64)v20, v7);
    v49 = *(_DWORD *)(v7 + 240);
    if ( v49 == 128 && *(_WORD *)v7 == 1797
      || v49 == 160
      && *(_WORD *)(v7 + 248) == 8
      && **(_QWORD **)(v7 + 256) == *(_QWORD *)L"$I30"
      && (unsigned __int16)(*(_WORD *)v7 - 1795) <= 1u )
    {
      FsRtlCheckOplock((POPLOCK)(v7 + 88), Irp, 0LL, 0LL, 0LL);
    }
    NtfsUpdateScbFromFileObject((__int64)FileObject, v7, 1);
    *(_DWORD *)(v27 + 80) |= 0x4000u;
    if ( (*(_DWORD *)(&v9->MaximumLength + 1) & 0x800000) != 0 )
    {
      if ( Buffer_low == 6 )
      {
        v154 = v205;
        FsRtlNotifyCleanup(*(PNOTIFY_SYNC *)(v205 + 1472), (PLIST_ENTRY)(v205 + 1456), v9);
        *(_DWORD *)(&v9->MaximumLength + 1) &= ~0x800000u;
        _InterlockedDecrement((volatile signed __int32 *)(v154 + 2392));
      }
      else
      {
        FsRtlNotifyCleanup(*(PNOTIFY_SYNC *)(v7 + 704), (PLIST_ENTRY)(v7 + 688), v9);
        *(_DWORD *)(&v9->MaximumLength + 1) &= ~0x800000u;
        _InterlockedDecrement((volatile signed __int32 *)(v205 + 2388));
        v27 = v214;
      }
      v205 = v214;
      v10 = v213;
      v7 = v210;
      v9 = v211;
      v51 = v212;
      v207 = v212;
      v50 = v203;
      Context = v203;
    }
    else
    {
      v50 = Context;
      v51 = v207;
    }
    if ( (v195 & 0x80000) != 0 && (v195 & 0x100000) == 0 )
    {
      v27 = 1795LL;
      if ( *(_WORD *)v7 == 1795 )
      {
        v27 = 0LL;
LABEL_187:
        if ( v27 )
          v16 = *(_QWORD *)(v27 + 152);
        else
          v16 = *(_QWORD *)(v10 + 56);
        while ( v16 != v10 + 56 )
        {
          v27 = v16 - 152;
          v52 = *(_QWORD *)(v16 - 152 + 512);
          if ( !v52 || (*(_DWORD *)(v52 + 24) & 6) == 0 )
          {
            if ( (*(_DWORD *)(v27 + 496) & 0x40) != 0 && (*(_DWORD *)(v27 + 184) & 0x10) != 0 )
              goto LABEL_192;
            goto LABEL_187;
          }
          v16 = *(_QWORD *)v16;
        }
        if ( (v195 & 0x100) != 0 )
        {
          v215 = 0;
          if ( v51 )
          {
            v223 = v51;
          }
          else
          {
            v155 = (_QWORD *)(v10 + 40);
            if ( (_QWORD *)*v155 != v155 )
            {
              v223 = (_QWORD *)(*v155 - 48LL);
              v156 = v223[3];
              v218[0] = v156;
              if ( v156 )
                Fcb = *(_DWORD **)(v156 + 168);
            }
          }
          if ( v223 && (*((_DWORD *)v223 + 1) & 2) != 0 )
          {
            v223 = 0LL;
            v207 = 0LL;
            v212 = 0LL;
            v218[0] = 0LL;
          }
          if ( !v218[0] )
          {
            memset(v246, 0, 0x58uLL);
            v198 = v195 | 0x10;
            v90 = (_DWORD *)(v10 + 8);
            if ( !NtfsLookupInFileRecord((__int64)v50, v10, (_DWORD *)(v10 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v246) )
            {
              NtfsAttachCorruption_BadFRS((_DWORD)v50, 2, 461560, v91, v10 + 8, v10);
              NtfsAttachRepairInfoPriv((__int64)v50, 256, 0LL, (_LIST_ENTRY *)0xFC00070AF8LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v203, -1073741566, 461560);
              NtfsRaiseStatusInternal((__int64)v203, -1073741566, (int)v90, v213, 461560LL);
            }
            v92 = v246[0] + *(unsigned __int16 *)(v246[0] + 20);
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v205 + 616));
            v215 = 1;
            if ( *v90 == 5 || (v93 = *(_QWORD *)(v10 + 280), *(_DWORD *)(v93 + 88) == *v90) )
              v93 = *(_QWORD *)(*(_QWORD *)(v10 + 88) + 6312LL);
            Fcb = NtfsCreateFcb((__int64)Context, v205, (volatile signed __int32 *)v93, *(_QWORD *)v92, 2, 0LL);
            NtfsAcquireExclusiveFcbHoldingFcbTable((__int64)Context, (__int64)Fcb);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v205 + 616));
            v215 = 0;
            v94 = NtfsCreateScb((__int64)Context, (__int64)Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v218[0] = (__int64)v94;
            if ( (*(_DWORD *)(&v94[11].Next + 1) & 0x200) != 0 )
              NtfsSnapshotScb((__int64)Context, (__int64)v94);
            v249[1] = (const void *)(v92 + 66);
            LOWORD(v249[0]) = 2 * *(unsigned __int8 *)(v92 + 64);
            WORD1(v249[0]) = v249[0];
            PostIrpRoutined = *(_BYTE *)(v92 + 65);
            v50 = Context;
            NtfsCreateLcb((__int64)Context, v218[0], v10, v249, PostIrpRoutined, 0LL);
            v204[0] = 1;
            NtfsCleanupAttributeContext(v95, v246);
            LOBYTE(v195) = v198 & 0xEF;
          }
          NtfsDeleteFile((__int64)v50, v10, v218[0], v204, 0LL, 0LL);
          --*(_WORD *)(v10 + 174);
          LOBYTE(v195) = v195 | 0x20;
          v89 = v205;
          if ( *(int *)(v205 + 4) >= 0 )
            FsRtlDeleteKeyFromTunnelCache((TUNNEL *)(v205 + 4664), *(_QWORD *)(v10 + 8));
          v223 = 0LL;
          if ( !v202 )
          {
            if ( (v195 & 0x2000) == 0 )
              NtfsReportDirNotify(
                (__int64)v50,
                (__int64)v9[4].Buffer,
                v89,
                &v9[1].Length,
                v9[2].Length,
                0LL,
                2,
                2,
                (__int64)Fcb);
            BYTE1(v195) |= 2u;
            *(_DWORD *)(&v9->MaximumLength + 1) &= 0xFFFFFF8F;
          }
        }
        else if ( *(_DWORD *)(v10 + 24) == 1 && (v195 & 4) != 0 )
        {
          v27 = *(_QWORD *)(v10 + 88);
          if ( *(_DWORD *)(v27 + 8344) <= (unsigned int)NtfsMaxDelayedCloseCount )
            goto LABEL_217;
        }
      }
    }
LABEL_192:
    v26 = FileObject;
    goto LABEL_99;
  }
  if ( (*(_DWORD *)(v7 + 184) & 0x20) == 0
    && (v195 & 0x80000) != 0
    && (v195 & 0x100000) == 0
    && (unsigned __int8)NtfsIsFileStillValid(*(_QWORD *)(v7 + 168)) )
  {
    NtfsUpdateScbFromAttribute((__int64)v20, v7, 0LL, v157);
  }
  NtfsSnapshotScb((__int64)v20, v7);
  v25 = *(_DWORD *)(v7 + 240);
  if ( v25 == 128 && *(_WORD *)v7 == 1797
    || v25 == 160
    && *(_WORD *)(v7 + 248) == 8
    && **(_QWORD **)(v7 + 256) == *(_QWORD *)L"$I30"
    && (unsigned __int16)(*(_WORD *)v7 - 1795) <= 1u )
  {
    FsRtlCheckOplock((POPLOCK)(v7 + 88), Irp, 0LL, 0LL, 0LL);
  }
  if ( *(_WORD *)v7 == 1797 && *(_QWORD *)(v7 + 544) )
  {
    RequestorProcess = IoGetRequestorProcess(Irp);
    v26 = FileObject;
    FsRtlFastUnlockAll(*(PFILE_LOCK *)(v7 + 544), FileObject, RequestorProcess, 0LL);
  }
  else
  {
    v26 = FileObject;
  }
  v27 = *(_DWORD *)(*(_QWORD *)(v7 + 176) + 4LL) & 0x4000005;
  if ( (_DWORD)v27 == 1 && *(_WORD *)v7 == 1797 && FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
  {
    if ( *(_DWORD *)(v7 + 436)
      || (v28 = *(_QWORD *)(v7 + 544)) != 0 && *(_BYTE *)(v28 + 16)
      || (v27 = *(_QWORD *)(v7 + 176), (*(_DWORD *)(v27 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(v7 + 496) & 0x4000000) != 0
      || *(_QWORD *)(v7 + 512)
      || *(_QWORD *)(v27 + 40) )
    {
      v29 = 2;
    }
    else
    {
      v29 = 1;
    }
  }
  else
  {
    v29 = 0;
  }
  *(_BYTE *)(v7 + 5) = v29;
  if ( (v195 & 0x80000) == 0 || (v195 & 0x100000) != 0 )
  {
LABEL_572:
    *((_DWORD *)v26 + 20) |= 0x4000u;
    if ( (v195 & 0x80000) == 0 || !(unsigned __int8)NtfsIsFileStillValid(v10) )
      TruncateSize = &NtfsLarge0;
LABEL_99:
    v32 = Context;
    goto LABEL_100;
  }
  v27 = 0LL;
LABEL_73:
  if ( v27 )
    v16 = *(_QWORD *)(v27 + 152);
  else
    v16 = *(_QWORD *)(v10 + 56);
  while ( v16 != v10 + 56 )
  {
    v27 = v16 - 152;
    v30 = *(_QWORD *)(v16 - 152 + 512);
    if ( !v30 || (*(_DWORD *)(v30 + 24) & 6) == 0 )
    {
      if ( (*(_DWORD *)(v27 + 496) & 0x40) == 0 || (*(_DWORD *)(v27 + 184) & 0x10) == 0 )
        goto LABEL_73;
      goto LABEL_572;
    }
    v16 = *(_QWORD *)v16;
  }
  if ( ((__int64)v9[6].Buffer & 0x20) != 0 && *(_DWORD *)(v7 + 240) == 128 )
    *((_DWORD *)v26 + 20) |= 0x80000u;
  NtfsUpdateScbFromFileObject((__int64)v26, v7, 1);
  *((_DWORD *)v26 + 20) |= 0x4000u;
  if ( v202 )
    goto LABEL_99;
  if ( !v207
    || ((*((_DWORD *)v207 + 1) & 1) != 0
     || (v27 = *(unsigned __int8 *)(v207[26] + 65LL), (v27 & 3) != 0)
     && (v27 = *(unsigned int *)(v207[5] + 4LL), (v27 & 0x20) != 0))
    && *((_DWORD *)v207 + 51) == 1 )
  {
    v27 = BYTE1(v195);
    LOBYTE(v27) = BYTE1(v195) & 1;
    if ( (v195 & 0x100) != 0 && (*(_DWORD *)(v10 + 4) & 0x8000) != 0 )
    {
      NtfsPostSpecial((_DWORD)v20, v205, (unsigned int)NtfsDeleteUsnSpecial, v205 + 2152, 13);
      BYTE1(v195) &= ~1u;
      ++*(_WORD *)(v10 + 172);
      *(_DWORD *)(v10 + 4) &= ~0x20u;
      v158 = v207;
      if ( v207 )
      {
        *((_DWORD *)v207 + 1) &= ~1u;
      }
      else
      {
        while ( 1 )
        {
          NextParentLcb = NtfsGetNextParentLcb(v10, (__int64)v158);
          v158 = (_QWORD *)NextParentLcb;
          v207 = (_QWORD *)NextParentLcb;
          v212 = (_QWORD *)NextParentLcb;
          if ( !NextParentLcb )
            break;
          *(_DWORD *)(NextParentLcb + 4) &= ~1u;
        }
      }
    }
    else if ( (_BYTE)v27 )
    {
      v217 = 0;
      if ( v207 )
      {
        v223 = v207;
      }
      else
      {
        for ( k = *(_QWORD **)(v10 + 40); ; k = (_QWORD *)*k )
        {
          v246[12] = (__int64)k;
          if ( k == (_QWORD *)(v10 + 40) )
            break;
          v223 = k - 6;
          if ( (*((_DWORD *)k - 11) & 2) == 0 )
          {
            v161 = *(k - 3);
            v218[0] = v161;
            if ( v161 )
              Fcb = *(_DWORD **)(v161 + 168);
            break;
          }
        }
      }
      if ( !v218[0] )
      {
        memset(v246, 0, 0x58uLL);
        v196 = v195 | 0x10;
        v223 = 0LL;
        v73 = (_DWORD *)(v10 + 8);
        if ( !NtfsLookupInFileRecord((__int64)v20, v10, (_DWORD *)(v10 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v246) )
        {
          NtfsAttachCorruption_BadFRS((_DWORD)v20, 2, 462028, v74, v10 + 8, v10);
          NtfsAttachRepairInfoPriv((__int64)v20, 256, 0LL, (_LIST_ENTRY *)0xFD00070CCCLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v203, -1073741566, 462028);
          NtfsRaiseStatusInternal((__int64)v203, -1073741566, (int)v73, v213, 462028LL);
        }
        v75 = v246[0] + *(unsigned __int16 *)(v246[0] + 20);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v205 + 616));
        v217 = 1;
        if ( *v73 == 5 || (v76 = *(_QWORD *)(v10 + 280), *(_DWORD *)(v76 + 88) == *v73) )
          v76 = *(_QWORD *)(*(_QWORD *)(v10 + 88) + 6312LL);
        Fcb = NtfsCreateFcb((__int64)Context, v205, (volatile signed __int32 *)v76, *(_QWORD *)v75, 2, 0LL);
        NtfsAcquireExclusiveFcbHoldingFcbTable((__int64)Context, (__int64)Fcb);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v205 + 616));
        v217 = 0;
        v77 = NtfsCreateScb((__int64)Context, (__int64)Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
        v218[0] = (__int64)v77;
        if ( (*(_DWORD *)(&v77[11].Next + 1) & 0x200) != 0 )
          NtfsSnapshotScb((__int64)Context, (__int64)v77);
        v250[1] = (const void *)(v75 + 66);
        LOWORD(v250[0]) = 2 * *(unsigned __int8 *)(v75 + 64);
        WORD1(v250[0]) = v250[0];
        PostIrpRoutinec = *(_BYTE *)(v75 + 65);
        v20 = Context;
        NtfsCreateLcb((__int64)Context, v218[0], v10, v250, PostIrpRoutinec, 0LL);
        v204[0] = 1;
        NtfsCleanupAttributeContext(v78, v246);
        LOBYTE(v195) = v196 & 0xEF;
      }
      LOBYTE(v195) = v195 & 0xFB;
      ShortName[184] = 0;
      if ( (v195 & 0x2000) == 0
        && (v71 = v218[0]) != 0
        && v9[4].Buffer
        && *(_DWORD *)(v205 + 4) >= 0
        && (*((_DWORD *)FileObject + 20) & 0x20000) == 0 )
      {
        NtfsDeleteFile((__int64)v20, v10, v218[0], v204, (__int64)ShortName, (__int64)&ShortName[112]);
        v72 = *(_BYTE *)(*((_QWORD *)v9[4].Buffer + 26) + 65LL);
        *(_QWORD *)&ShortName[112] = *(_QWORD *)(v10 + 112);
        ShortName[185] = (v72 & 2) != 0;
        FsRtlAddToTunnelCache(
          (TUNNEL *)(v205 + 4664),
          *(_QWORD *)(*(_QWORD *)(v71 + 168) + 8LL),
          (UNICODE_STRING *)ShortName,
          (UNICODE_STRING *)&ShortName[16],
          ShortName[185],
          0x50u,
          &ShortName[112]);
      }
      else
      {
        NtfsDeleteFile((__int64)v20, v10, v218[0], v204, (__int64)ShortName, 0LL);
      }
      --*(_WORD *)(v10 + 174);
      LOBYTE(v195) = v195 | 0x20;
      v16 = v205;
      v223 = 0LL;
      if ( (v195 & 0x2000) == 0 )
        NtfsReportDirNotify(
          (__int64)v20,
          (__int64)v9[4].Buffer,
          v205,
          &v9[1].Length,
          v9[2].Length,
          0LL,
          1,
          2,
          (__int64)Fcb);
      BYTE1(v195) |= 2u;
      *(_DWORD *)(&v9->MaximumLength + 1) &= 0xFFFFFF8F;
      TruncateSize = &NtfsLarge0;
      v26 = FileObject;
    }
    else if ( v207 )
    {
      v27 = BYTE1(v195);
      LOBYTE(v27) = BYTE1(v195) | 0x40;
      BYTE1(v195) |= 0x40u;
      if ( (v195 & 0x10000000) == 0 )
      {
        v108 = NtfsFindMatchingLcbPair(v207);
        v223 = v108;
        if ( v108 )
        {
          if ( *((_DWORD *)v108 + 51) )
            BYTE1(v195) &= ~0x40u;
        }
      }
      if ( (v195 & 0x4000) != 0 && *(_WORD *)(v10 + 174) > 1u )
      {
        NtfsAcquireExclusiveScbEx((__int64)v20, v218[0], 0);
        v204[0] = 1;
        if ( *(_QWORD *)(v10 + 200) )
        {
          NtfsAcquireSharedFcb((__int64)v20, *(_QWORD *)(*(_QWORD *)(v205 + 160) + 168LL), *(_QWORD *)(v205 + 160), 0);
          LOBYTE(v195) = v195 | 2;
          NtfsAcquireQuotaControl(v20);
        }
        LOBYTE(v195) = v195 & 0xFB;
        if ( (v195 & 0x10000000) != 0 )
        {
          NtfsCheckpointCurrentTransaction((__int64)v20);
          LOBYTE(v195) = v195 | 0x20;
        }
        else
        {
          v109 = v207;
          v110 = v207[26];
          if ( (*(_BYTE *)(v110 + 65) & 3) == 2 )
            v110 = 0LL;
          NtfsPostUsnChangeWithOverrideOption((__int64)v20, v10, 0x80010000, 0, 0LL, 0LL, v110);
          ShortName[184] = 0;
          if ( (v195 & 0x2000) != 0 || *(_DWORD *)(v205 + 4) < 0 || (*((_DWORD *)v26 + 20) & 0x20000) != 0 )
          {
            NtfsRemoveLink((int)v20, v10, (__int64)ShortName, 0LL);
          }
          else
          {
            NtfsRemoveLink((int)v20, v10, (__int64)ShortName, (__int64)&ShortName[112]);
            v111 = *(_BYTE *)(v207[26] + 65LL);
            *(_QWORD *)&ShortName[112] = *(_QWORD *)(v10 + 112);
            ShortName[185] = (v111 & 2) != 0;
            FsRtlAddToTunnelCache(
              (TUNNEL *)(v205 + 4664),
              *(_QWORD *)(*(_QWORD *)(v218[0] + 168) + 8LL),
              (UNICODE_STRING *)ShortName,
              (UNICODE_STRING *)&ShortName[16],
              (*(_BYTE *)(v207[26] + 65LL) & 2) != 0,
              0x50u,
              &ShortName[112]);
          }
          NtfsCheckpointCurrentTransaction((__int64)v20);
          LOBYTE(v195) = v195 | 0x20;
          --*(_WORD *)(v10 + 174);
          FsRtlAcquireHeaderMutex(v109[3] + 104LL);
          _InterlockedIncrement((volatile signed __int32 *)(v109[3] + 144LL));
          NtfsRemovePrefixSafe(v212);
          _InterlockedIncrement((volatile signed __int32 *)(v109[3] + 144LL));
          FsRtlReleaseHeaderMutex(v109[3] + 104LL);
          v112 = v212;
          v207 = v212;
          if ( (*((_DWORD *)v212 + 1) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(*(_QWORD *)(v212[5] + 88LL) + 4976LL, *((unsigned int *)v212 + 50), v212);
            *((_DWORD *)v212 + 50) = 0;
            v112[1] &= ~0x20u;
          }
          v112[1] |= 2u;
          v112[49] = 0;
          v112[43] = 0;
          if ( v223 )
          {
            FsRtlAcquireHeaderMutex(v223[3] + 104LL);
            _InterlockedIncrement((volatile signed __int32 *)(v223[3] + 144LL));
            NtfsRemovePrefixSafe(v223);
            _InterlockedIncrement((volatile signed __int32 *)(v223[3] + 144LL));
            FsRtlReleaseHeaderMutex(v223[3] + 104LL);
            v113 = v223;
            if ( (*((_DWORD *)v223 + 1) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(*(_QWORD *)(v223[5] + 88LL) + 4976LL, *((unsigned int *)v223 + 50), v223);
              *((_DWORD *)v223 + 50) = 0;
              v113[1] &= ~0x20u;
            }
            v113[1] |= 2u;
            v113[49] = 0;
            v113[43] = 0;
            v9 = v211;
            v7 = v210;
            v10 = v213;
            v205 = v214;
            v207 = v212;
            v20 = v203;
            Context = v203;
            v26 = FileObject;
          }
          else
          {
            v9 = v211;
            v7 = v210;
            v10 = v213;
            v205 = v214;
            v20 = v203;
            Context = v203;
            v26 = FileObject;
          }
        }
        NtfsUpdateFcb((__int64)Fcb, -1610612720);
        if ( (v195 & 0x2000) == 0 && (v195 & 0x10000000) == 0 )
          NtfsReportDirNotify(
            (__int64)v20,
            (__int64)v9[4].Buffer,
            v114,
            &v9[1].Length,
            v9[2].Length,
            0LL,
            1,
            2,
            (__int64)Fcb);
        v226 = 0LL;
        *(_DWORD *)(&v9->MaximumLength + 1) |= 0x200000u;
        *((_DWORD *)v26 + 20) &= ~0x4000u;
        NtfsUpdateScbFromFileObject((__int64)v26, v7, 1);
        *((_DWORD *)v26 + 20) |= 0x4000u;
      }
      else
      {
        BYTE1(v195) &= ~0x40u;
      }
    }
  }
  if ( (*(_DWORD *)(v7 + 192) == 1 || (v195 & 0x800000) != 0) && *(_WORD *)(v10 + 172) )
  {
    v27 = BYTE1(v195);
    if ( (v195 & 0x400) != 0 || (v195 & 0x800000) != 0 )
    {
      if ( (v195 & 0x40000000) == 0
        && *(_QWORD *)(v10 + 200)
        && (v195 & 0x4000) == 0
        && (*(_DWORD *)(v10 + 4) & 0x100) == 0 )
      {
        NtfsPrepareForUpdateDuplicate((__int64)v20, v10, (__int64 *)&v226, v218, 1, 0);
      }
      if ( *(_DWORD *)(v7 + 240) )
      {
        if ( (v195 & 0x10) != 0 )
          NtfsCleanupAttributeContext(v27, v246);
        memset(v246, 0, 0x58uLL);
        v200 = v195 | 0x10;
        if ( !NtfsLookupInFileRecord(
                (__int64)v20,
                *(_QWORD *)(v7 + 168),
                (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                *(_DWORD *)(v7 + 240),
                (PCUNICODE_STRING)(v7 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v246)
          && (*(_DWORD *)(v7 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS((_DWORD)v20, 2, 462526, v162, *(_QWORD *)(v7 + 168) + 8LL, *(_QWORD *)(v7 + 168));
          NtfsAttachRepairInfoPriv((__int64)v20, 512, 0LL, (_LIST_ENTRY *)0xA900070EBELL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v203, -1073741566, 462526);
          NtfsRaiseStatusInternal(
            (__int64)v203,
            -1073741566,
            *(_QWORD *)(v7 + 168) + 8,
            *(_QWORD *)(v7 + 168),
            462526LL);
        }
        do
        {
          NtfsDeleteAttributeRecord((__int64)v20, v10, 15, (int **)v246);
          v163 = *(_QWORD *)(v7 + 168);
          if ( v246[5] )
          {
            LODWORD(Size) = 0;
            v164 = NtfsLookupExternalAttribute((int)v20, v163, *(_DWORD *)(v7 + 240), 0LL, 0, 0LL, Size, (__int64)v246);
          }
          else
          {
            v164 = NtfsLookupInFileRecord(
                     (__int64)v20,
                     v163,
                     0LL,
                     *(_DWORD *)(v7 + 240),
                     (PCUNICODE_STRING)(v7 + 248),
                     0LL,
                     0,
                     0LL,
                     0,
                     (__int64)v246);
          }
        }
        while ( v164 );
        NtfsCleanupAttributeContext(v165, v246);
        LOBYTE(v195) = v200 & 0xEF;
        if ( *(__int16 *)(v7 + 444) >= 0 || (unsigned __int8)NtfsIsSparseStreamRemaining((int)v20, v10) )
        {
          v166 = 0x200000;
        }
        else
        {
          *(_DWORD *)(v10 + 160) &= ~0x200u;
          *(_DWORD *)(v10 + 168) |= 4u;
          v166 = 2129920;
        }
        NtfsPostUsnChangeWithOverrideOption((__int64)v20, v10, v166, 0, 0LL, 0LL, 0LL);
        v26 = FileObject;
      }
      if ( (v195 & 0x800000) != 0 )
      {
        v248 = TxfWriteAttributeLogRecord((_DWORD)v20, v10, *(_DWORD *)(v7 + 240), (int)v7 + 248, 0LL, 0, 0, 0, 16);
        TxfUpdateTxfDataAttributeMembers(
          (int)v20,
          v10,
          PostIrpRoutinee,
          0,
          (*(_DWORD *)(v10 + 4) & 0x100000) == 0,
          (__int64)&v248,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      NtfsCheckpointCurrentTransaction((__int64)v20);
      LOBYTE(v195) = v195 | 0x40;
      *(_QWORD *)(v7 + 448) = 0LL;
      *(_QWORD *)(v7 + 24) = 0LL;
      *(_QWORD *)(v7 + 32) = 0LL;
      if ( (*(_DWORD *)(v7 + 184) & 0x200) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 462646);
        v207 = v212;
        v20 = v203;
        v26 = FileObject;
        Context = v203;
        v205 = v214;
        v10 = v213;
        v7 = v210;
        v9 = v211;
      }
      *(_QWORD *)(v7 + 40) = 0LL;
      *(_DWORD *)(v7 + 240) = 0;
      if ( (v195 & 0x800000) == 0 || (v167 = *(_QWORD *)(v7 + 512), (*(_DWORD *)(v167 + 24) & 1) != 0) )
      {
        *(_DWORD *)(v7 + 496) |= 0x440u;
        TruncateSize = &NtfsLarge0;
      }
      else
      {
        *(_DWORD *)(v7 + 496) |= 0x200000u;
        *(_DWORD *)(v167 + 24) |= 2u;
      }
      *(_DWORD *)(v7 + 496) &= 0xFFFFE5FF;
      *(_DWORD *)(&v9->MaximumLength + 1) |= 0x600000u;
      *((_DWORD *)v26 + 20) &= ~0x4000u;
      NtfsUpdateScbFromFileObject((__int64)v26, v7, 1);
      *((_DWORD *)v26 + 20) |= 0x4000u;
    }
    else if ( *(_DWORD *)(v7 + 240) && (*(_DWORD *)(v7 + 184) & 4) != 0 )
    {
      if ( (v195 & 0x40000000) == 0 && (v195 & 0x4000) == 0 && (*(_DWORD *)(v10 + 4) & 0x100) == 0 )
        NtfsPrepareForUpdateDuplicate((__int64)v20, v10, (__int64 *)&v226, v218, 1, 0);
      if ( (*(_DWORD *)(v7 + 184) & 8) != 0 )
      {
        memset(v246, 0, 0x58uLL);
        LOBYTE(v195) = v195 | 0x10;
        if ( !NtfsLookupInFileRecord(
                (__int64)v20,
                *(_QWORD *)(v7 + 168),
                (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                *(_DWORD *)(v7 + 240),
                (PCUNICODE_STRING)(v7 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v246)
          && (*(_DWORD *)(v7 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS((_DWORD)v20, 2, 462775, v79, *(_QWORD *)(v7 + 168) + 8LL, *(_QWORD *)(v7 + 168));
          NtfsAttachRepairInfoPriv((__int64)v20, 512, 0LL, (_LIST_ENTRY *)0xA900070FB7LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v203, -1073741566, 462775);
          NtfsRaiseStatusInternal(
            (__int64)v203,
            -1073741566,
            *(_QWORD *)(v7 + 168) + 8,
            *(_QWORD *)(v7 + 168),
            462775LL);
        }
        LODWORD(PostIrpRoutinea) = 0;
        NtfsChangeAttributeValue(
          (__int64)v20,
          v10,
          *(_DWORD *)(v7 + 32),
          0LL,
          (SIZE_T)PostIrpRoutinea,
          1,
          1,
          0,
          0,
          v246);
        v80 = (*(_DWORD *)(v7 + 32) + 7) & 0xFFFFFFF8;
        if ( v80 != *(_DWORD *)(v7 + 24) )
          *(_DWORD *)(v7 + 24) = v80;
      }
      else
      {
        NtfsWriteFileSizes((__int64)v20, v7, 0LL, 0, 1, 1);
      }
      NtfsUpdateScbFromFileObject((__int64)v26, v7, 1);
    }
  }
  if ( *(_DWORD *)(v7 + 192) == 1 )
  {
    if ( *(_WORD *)(v10 + 172) )
    {
      v27 = BYTE1(v195);
      if ( (v195 & 0x400) == 0
        && *((_QWORD *)v26 + 5) == *(_QWORD *)(v7 + 272) + 16LL
        && *(_DWORD *)(v7 + 240)
        && (*(_DWORD *)(v7 + 184) & 1) != 0 )
      {
        BYTE2(v195) |= 1u;
        if ( (v195 & 0x40000000) != 0 || (v195 & 0x4000) != 0 || (*(_DWORD *)(v10 + 4) & 0x100) != 0 )
        {
          v63 = v205;
        }
        else
        {
          NtfsPrepareForUpdateDuplicate((__int64)v20, v10, (__int64 *)&v226, v218, 1, 0);
          v63 = v205;
        }
        if ( (*(_DWORD *)(v7 + 184) & 8) != 0 )
        {
          if ( ((*(_DWORD *)(v7 + 32) + 7) & 0xFFFFFFF8) < *(_DWORD *)(v7 + 24) )
          {
            if ( (v195 & 0x10) != 0 )
              NtfsCleanupAttributeContext(v27, v246);
            memset(v246, 0, 0x58uLL);
            LOBYTE(v195) = v195 | 0x10;
            if ( !NtfsLookupInFileRecord(
                    (__int64)v20,
                    *(_QWORD *)(v7 + 168),
                    (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                    *(_DWORD *)(v7 + 240),
                    (PCUNICODE_STRING)(v7 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v246)
              && (*(_DWORD *)(v7 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(
                (_DWORD)v20,
                2,
                462958,
                v168,
                *(_QWORD *)(v7 + 168) + 8LL,
                *(_QWORD *)(v7 + 168));
              NtfsAttachRepairInfoPriv((__int64)v20, 512, 0LL, (_LIST_ENTRY *)0xA90007106ELL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v203, -1073741566, 462958);
              NtfsRaiseStatusInternal(
                (__int64)v203,
                -1073741566,
                *(_QWORD *)(v7 + 168) + 8,
                *(_QWORD *)(v7 + 168),
                462958LL);
            }
            LODWORD(PostIrpRoutineb) = 0;
            NtfsChangeAttributeValue(
              (__int64)v20,
              v10,
              *(_DWORD *)(v7 + 32),
              0LL,
              (SIZE_T)PostIrpRoutineb,
              1,
              1,
              0,
              0,
              v246);
            *(_DWORD *)(v7 + 24) = (*(_DWORD *)(v7 + 32) + 7) & 0xFFFFFFF8;
            *(_QWORD *)(v7 + 456) = *(_QWORD *)(v7 + 24);
          }
        }
        else
        {
          v64 = *(_QWORD *)(v7 + 24);
          if ( v64 )
          {
            v65 = *(unsigned int *)(v63 + 464);
            v66 = (v65 + *(_QWORD *)(v7 + 32)) >> *(_BYTE *)(v63 + 472);
            if ( (v64 + v65) >> *(_BYTE *)(v63 + 472) != v66 )
              NtfsDeleteAllocation((__int64)v20, v26, (struct _CC_FILE_SIZES *)v7, v66, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
            v251 = *(_QWORD *)(v7 + 32);
            TruncateSize = (PLARGE_INTEGER)&v251;
          }
        }
        NtfsUpdateScbFromFileObject((__int64)v26, v7, 1);
      }
    }
  }
  v31 = *(_DWORD *)(v7 + 188);
  if ( v31 )
  {
    if ( *(_DWORD *)(v7 + 192) == v31 + 1 && !*(_DWORD *)(v7 + 436) && ((__int64)v9[6].Buffer & 7) != 0 )
    {
      v106 = *(_QWORD *)(v7 + 272);
      v27 = v106 + 16;
      if ( *(_QWORD *)(v106 + 16) )
      {
        if ( !*(_QWORD *)(v106 + 32)
          && (*((_DWORD *)v26 + 20) & 8) == 0
          && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)v27, 0LL)
          && (*(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) & 0x100) == 0
          && (v195 & 0x4000) == 0 )
        {
          NtfsCheckpointCurrentTransaction((__int64)v20);
          if ( v204[0] )
          {
            NtfsReleaseFcb((__int64)v20, *(_QWORD *)(v218[0] + 168));
            v204[0] = 0;
          }
          if ( *((_QWORD *)v20 + 4) )
            NtfsReleaseSharedResources((__int64)v20);
          NtfsFlushAndPurgeScb(v20, v7);
          v20[4] = 0;
        }
      }
    }
  }
  if ( *(_DWORD *)(v10 + 24) != 1 )
    goto LABEL_99;
  if ( (v195 & 4) == 0 )
    goto LABEL_99;
  v27 = *(_QWORD *)(v10 + 88);
  if ( *(_DWORD *)(v27 + 8344) > (unsigned int)NtfsMaxDelayedCloseCount || (*(_DWORD *)(v10 + 4) & 4) != 0 )
    goto LABEL_99;
LABEL_217:
  _InterlockedOr((volatile signed __int32 *)(v7 + 184), 0x200000u);
  v9 = v211;
  v7 = v210;
  v10 = v213;
  v205 = v214;
  v207 = v212;
  v32 = v203;
  Context = v203;
  v26 = FileObject;
LABEL_100:
  if ( Buffer_low == 4 )
    goto LABEL_143;
  v33 = *(_QWORD *)(v10 + 136);
  v16 = *(_QWORD *)(v10 + 176);
  if ( v33 == v16 )
    goto LABEL_102;
  v62 = *(_DWORD *)(v10 + 4);
  if ( (v62 & 0x10) != 0 )
  {
    *(_QWORD *)(v10 + 136) = v16;
  }
  else
  {
    if ( (v62 & 1) != 0 )
      goto LABEL_102;
    v27 = v33 + NtfsLastAccess;
    if ( v33 + NtfsLastAccess >= v16 && v16 >= v33 )
      goto LABEL_102;
    *(_DWORD *)(v10 + 4) = v62 | 0x10;
  }
  *(_DWORD *)(v10 + 168) |= 0x20u;
LABEL_102:
  if ( (v195 & 0x80000) == 0 || (v195 & 0x100000) != 0 )
    goto LABEL_121;
  v27 = 0LL;
  while ( 2 )
  {
    if ( v27 )
      v16 = *(_QWORD *)(v27 + 152);
    else
      v16 = *(_QWORD *)(v10 + 56);
    while ( 1 )
    {
      if ( v16 == v10 + 56 )
      {
        if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 && !v202 && (v195 & 0x20000000) == 0 )
          NtfsUpdateStandardInformation((__int64)v32, v10);
        if ( (*(_DWORD *)(v10 + 168) & 0xD00000FC) == 0 && (!v226 || (*((_DWORD *)v226 + 49) & 0xD00000FC) == 0)
          || v202
          || (v53 = *(_DWORD *)(v10 + 4), (v53 & 0x100) != 0) )
        {
LABEL_115:
          v27 = BYTE1(v195);
          if ( (v195 & 0x2000) != 0 || v202 )
            goto LABEL_121;
          if ( (v195 & 0x40000) != 0 && (v195 & 0x4000) == 0 || (*(_DWORD *)(v10 + 168) & 0x100) != 0 )
          {
            if ( v226 )
              v56 = *((_DWORD *)v226 + 49);
            else
              v56 = 0;
            v57 = *(_DWORD *)(v10 + 168);
            if ( ((v56 | v57) & 0x40000000) != 0 )
            {
              if ( v226 )
                v27 = *((unsigned int *)v226 + 49);
              else
                v27 = 0LL;
              v58 = ((unsigned __int16)v27 | (unsigned __int16)v57) & 0x1F4 | 8;
            }
            else
            {
              if ( v226 )
                v27 = *((unsigned int *)v226 + 49);
              else
                v27 = 0LL;
              v58 = ((unsigned __int16)v27 | (unsigned __int16)v57) & 0x1FC;
            }
            v228 = v58;
            v35 = v205;
            if ( v58 )
              NtfsReportDirNotify(
                (__int64)v32,
                (__int64)v9[4].Buffer,
                v205,
                &v9[1].Length,
                v9[2].Length,
                0LL,
                v58,
                3,
                (__int64)Fcb);
          }
          else
          {
            v35 = v205;
          }
          *(_DWORD *)(v10 + 168) &= ~0x100u;
          v16 = v7 + 248;
          if ( !*(_WORD *)(v7 + 248) || *(_DWORD *)(v7 + 240) != 128 )
            goto LABEL_121;
          v88 = *(_DWORD *)(v7 + 496);
          if ( (v88 & 0x1C00) == 0 )
          {
LABEL_390:
            *(_DWORD *)(v7 + 496) &= 0xFFFFE1FF;
            goto LABEL_121;
          }
          v115 = 0;
          v228 = 0;
          if ( (v88 & 0x400) != 0 )
          {
            v115 = 512;
            v209 = 7;
          }
          else
          {
            if ( (v88 & 0x800) != 0 )
            {
              v115 = 1024;
              v228 = 1024;
            }
            if ( (v88 & 0x1000) == 0 )
              goto LABEL_538;
            v115 |= 0x800u;
          }
          v228 = v115;
LABEL_538:
          NtfsReportDirNotify(
            (__int64)v32,
            (__int64)v9[4].Buffer,
            v35,
            &v9[1].Length,
            v9[2].Length,
            v7 + 248,
            v115,
            v209,
            (__int64)Fcb);
          goto LABEL_390;
        }
        v54 = 0;
        v216 = 0;
        if ( (v53 & 0x20000) == 0 )
        {
          if ( !v218[0]
            || (v16 = *(_QWORD *)(v218[0] + 168), (*(_DWORD *)(v16 + 4) & 0x20000) == 0) && *(int *)(v16 + 160) >= 0 )
          {
            if ( (v195 & 0x4000) != 0 )
              goto LABEL_238;
            updated = 0;
            v219 = 0;
            if ( (v195 & 0x40000000) == 0 )
            {
              updated = NtfsPrepareForUpdateDuplicate((__int64)v32, v10, (__int64 *)&v226, v218, 1, 1);
              v219 = updated;
            }
            if ( updated && (v195 & 0x40000000) == 0 )
            {
              v54 = NtfsUpdateDuplicateInfo((__int64)v32, v10, (__int64)v226, v218[0]);
              v216 = v54;
LABEL_238:
              if ( !v54 )
                BYTE2(v195) |= 4u;
              goto LABEL_115;
            }
          }
        }
        v216 = 1;
        goto LABEL_115;
      }
      v27 = v16 - 152;
      v34 = *(_QWORD *)(v16 - 152 + 512);
      if ( !v34 || (*(_DWORD *)(v34 + 24) & 6) == 0 )
        break;
      v16 = *(_QWORD *)v16;
    }
    if ( (*(_DWORD *)(v27 + 496) & 0x40) == 0 || (*(_DWORD *)(v27 + 184) & 0x10) == 0 )
      continue;
    break;
  }
LABEL_121:
  *(_DWORD *)(v10 + 4) &= ~0x10u;
  if ( v204[0] && (v195 & 0x4000) == 0 )
  {
    NtfsReleaseFcb((__int64)v32, *(_QWORD *)(v218[0] + 168));
    v204[0] = 0;
  }
  if ( *((_QWORD *)v26 + 6) || TruncateSize )
    CcUninitializeCacheMap(v26, TruncateSize, 0LL);
  if ( (v195 & 0x10) != 0 )
  {
    NtfsCleanupAttributeContext(v27, v246);
    LOBYTE(v195) = v195 & 0xEF;
  }
  v36 = *(_QWORD *)(v10 + 296);
  if ( v36 )
    v37 = *(_QWORD *)(v36 + 24);
  else
    v37 = 0LL;
  if ( v37 == v32[45]
    && (*(_DWORD *)(v10 + 20) == 1 && (!v36 || !*(_QWORD *)(v36 + 24))
     || (v195 & 0x2000000) != 0 && *(_WORD *)(v36 + 144) == 1) )
  {
    v38 = *(_QWORD *)(v10 + 264);
    if ( v38 )
    {
      if ( *(_DWORD *)(v38 + 248) || v32[25] == v10 && *((_DWORD *)v32 + 54) )
      {
        v60 = 0LL;
        do
        {
          if ( v60 )
            v61 = *(_QWORD *)(v60 + 152);
          else
            v61 = *(_QWORD *)(v10 + 56);
          if ( v61 == v10 + 56 )
            goto LABEL_272;
          v60 = v61 - 152;
        }
        while ( v60 && ((*(_BYTE *)(v60 + 4) & 0x20) == 0 || (*(_DWORD *)(v60 + 184) & 0x40000) == 0) );
        if ( !v60 )
LABEL_272:
          NtfsPostUsnChangeWithOverrideOption((__int64)v32, v10, 0x80000000, 0, 0LL, 0LL, 0LL);
      }
    }
  }
  if ( v32[25] && !v202 )
  {
    NtfsWriteUsnJournalChanges(v32);
    NtfsCheckpointCurrentTransaction((__int64)v32);
  }
  if ( v202 == -1073741608 || v202 == -1073741432 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v203, v202, 463525);
    NtfsRaiseStatusInternal((__int64)v203, v202, 0, 0, 463525LL);
  }
  if ( v202 && (v195 & 8) == 0 )
  {
    *(_DWORD *)(v7 + 496) |= 0x20000000u;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)v32 + 3) & 0x100000) == 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_4660c9a87fe62bb38a143e8efa8078e0_Traceguids,
        v202);
    }
    NtfsRaiseStatusInternal((__int64)v203, 0, 0, 0, 463540LL);
  }
  v39 = (volatile signed __int32 *)(v7 + 184);
  if ( (*(_DWORD *)(v7 + 184) & 4) != 0 && *(_DWORD *)(v7 + 192) == 1 )
  {
    _InterlockedAnd(v39, 0xFFFFFFFB);
    v9 = v211;
    v7 = v210;
    v10 = v213;
    v205 = v214;
    v207 = v212;
    v32 = v203;
    Context = v203;
  }
  if ( (v195 & 0x10000) != 0 )
  {
    _InterlockedAnd(v39, 0xFFFFFFFE);
    v9 = v211;
    v7 = v210;
    v10 = v213;
    v205 = v214;
    v207 = v212;
    v32 = v203;
    Context = v203;
  }
  if ( (v195 & 0x2000000) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 296) + 136LL), 1u);
    v105 = *(_QWORD *)(v10 + 296);
    v224 = v105;
    if ( *(_WORD *)(v105 + 144) == 1 && (*(_DWORD *)(v105 + 4) & 0x10000) == 0 )
    {
      if ( *(_WORD *)(v10 + 172) > 1u )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v105 + 136));
        v224 = 0LL;
        TxfLogFcbInfoRecord((__int64)v32, v32[45], v10, 0, 1, 0LL);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 296) + 136LL), 1u);
        v224 = *(_QWORD *)(v10 + 296);
      }
      *(_DWORD *)(*(_QWORD *)(v10 + 296) + 4LL) |= 0x10000u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 296) + 136LL));
    v224 = 0LL;
  }
  if ( *(_DWORD *)(v10 + 20) == 1 )
  {
    v40 = *(_DWORD *)(v10 + 8);
    if ( v40 == 5 || *(_DWORD *)(*(_QWORD *)(v10 + 280) + 88LL) == v40 )
    {
      v59 = *(_QWORD *)(v10 + 280);
      if ( v59 != *(_QWORD *)(*(_QWORD *)(v59 + 16) + 6312LL) )
      {
        if ( TxfMarkRmForShutdown(v59) )
        {
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v10 + 280) + 136LL), 4u);
          TxfQueueDelayedRmWorkItem(*(_QWORD *)(v10 + 280));
          v9 = v211;
          v7 = v210;
          v10 = v213;
          v205 = v214;
          v207 = v212;
          v32 = v203;
          Context = v203;
        }
      }
    }
  }
LABEL_143:
  if ( v202 == -1073741608 || v202 == -1073741432 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v203, v202, 463693);
    NtfsRaiseStatusInternal((__int64)v203, v202, 0, 0, 463693LL);
  }
  if ( v202 && (v195 & 8) == 0 )
  {
    *(_DWORD *)(v7 + 496) |= 0x20000000u;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!v32 || (*((_DWORD *)v32 + 3) & 0x100000) == 0) )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_4660c9a87fe62bb38a143e8efa8078e0_Traceguids,
        v202);
    }
    NtfsRaiseStatusInternal((__int64)v203, 0, 0, 0, 463707LL);
  }
  v41 = (void (__fastcall *)(__int64, __int64))qword_1C0074028;
  if ( *(_QWORD *)&v9[8].Length && qword_1C0074028 )
  {
    ((void (__fastcall *)(_UNICODE_STRING *, _QWORD))qword_1C0074028)(&v9[8], 0LL);
    v41 = (void (__fastcall *)(__int64, __int64))qword_1C0074028;
  }
  if ( *(_DWORD *)(v7 + 192) == 1 && *(_QWORD *)(v7 + 520) && v41 )
  {
    LOBYTE(v16) = 1;
    v41(v7 + 520, v16);
  }
  *((_DWORD *)v32 + 2) |= 0x8000000u;
  v42 = (int *)(&v9->MaximumLength + 1);
  *(_DWORD *)(&v9->MaximumLength + 1) |= 0x8000u;
  if ( (v195 & 0x4000) != 0 || (v195 & 0x10000000) != 0 )
    *(_DWORD *)(v10 + 4) &= ~0x4000u;
  if ( (v195 & 0x4000) != 0 && (v195 & 0x10000000) == 0 )
    FsRtlCheckOplockEx((POPLOCK)(v218[0] + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
  v43 = BYTE1(v195) & 1;
  if ( (v195 & 0x100) != 0 )
  {
    v69 = Irp;
    FsRtlCheckOplockEx((POPLOCK)(v218[0] + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
    if ( (*(_DWORD *)(v205 + 8180) & 4) != 0 && (unsigned int)(Buffer_low - 2) <= 1 )
    {
      LOBYTE(v254) = 0;
      *(_QWORD *)((char *)&v254 + 1) = 0LL;
      *((_QWORD *)&v254 + 1) = 0LL;
      *(_QWORD *)&v254 = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL);
      if ( v69 )
      {
        ActivityIdIrp = IoGetActivityIdIrp(v69, &v256);
        v171 = &v256;
        if ( ActivityIdIrp < 0 )
          v171 = 0LL;
      }
      else
      {
        ActivityIdThread = (__int128 *)IoGetActivityIdThread(v205);
        if ( ActivityIdThread )
        {
          v256 = *ActivityIdThread;
          v171 = &v256;
        }
        else
        {
          v171 = 0LL;
        }
      }
      v255 = v171;
      FsRtlHeatLogIo(v205 + 8176, Irp, &v254, 0LL, v171);
    }
  }
  if ( v43 || (v195 & 0x4000) != 0 || (v195 & 0x10000000) != 0 )
  {
    v68 = (v195 & 0x10000000) != 0 ? Lcb : v207;
    if ( v43 || (*(_BYTE *)(v68[26] + 65LL) & 3) != 0 )
      *(_DWORD *)(v10 + 4) &= ~0x20u;
  }
  if ( *(_QWORD *)&v9[5].Length && ((v195 & 0x1000000) != 0 || (v195 & 0x4000000) != 0) )
    --*((_DWORD *)v238 + 8);
  if ( (v195 & 0x40000) != 0 && (v195 & 0x4000) == 0 && (*((_DWORD *)Context + 99) & 0x80008) == 0 )
  {
    NtfsUpdateLcbDuplicateInfo(v10, (__int64)v226);
    *(_DWORD *)(v10 + 168) = 0;
  }
  p_Buffer = &v9->Buffer;
  NtfsDecrementCleanupCounts(
    (__int64)FileObject,
    (unsigned __int16 *)v7,
    (__int64)v238,
    *((_DWORD *)FileObject + 20) & 8,
    *v42 < 0 && ((__int64)v9->Buffer & 2) == 0);
  v223 = 0LL;
  v212 = 0LL;
  v45 = *(_QWORD *)&v9[5].Length;
  if ( !v45 )
    goto LABEL_159;
  if ( *(_DWORD *)(v45 + 36) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 296) + 136LL), 1u);
    v224 = *(_QWORD *)(v10 + 296);
    --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v9[5].Length + 8LL) + 12LL);
    v107 = *(_QWORD *)(*(_QWORD *)&v9[5].Length + 8LL);
    if ( !*(_DWORD *)(v107 + 12) && (*(_DWORD *)(v107 + 8) & 1) != 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 296) + 136LL));
      v224 = 0LL;
      if ( !CcPurgeCacheSection(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v9[5].Length + 8LL) + 24LL) + 16LL),
              0LL,
              0,
              0) )
        MmForceSectionClosed(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v9[5].Length + 8LL) + 24LL) + 16LL),
          1u);
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 296) + 136LL));
      v224 = 0LL;
    }
  }
  if ( (v195 & 0x2000000) != 0 || (v195 & 0x8000000) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 296) + 136LL), 1u);
    --*(_WORD *)(*(_QWORD *)(v10 + 296) + 144LL);
    --*(_DWORD *)(*(_QWORD *)(v7 + 512) + 36LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 296) + 136LL));
  }
  v102 = *(_QWORD *)&v9[5].Length;
  v103 = *(_DWORD *)(v102 + 4);
  if ( (v103 & 2) != 0 )
  {
LABEL_159:
    v46 = Context;
  }
  else
  {
    *(_DWORD *)(v102 + 4) = v103 | 8;
    v46 = Context;
    v104 = *((_QWORD *)Context + 45);
    if ( v104 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v104 + 448));
      v9 = v211;
      v7 = v210;
      v10 = v213;
      v205 = v214;
      v46 = v203;
    }
  }
  if ( (v195 & 0x200) != 0 )
  {
    v70 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v7 + 272) + 16LL);
    if ( v70->DataSectionObject )
    {
      if ( !MmForceSectionClosed(v70, 1u) )
        BYTE1(v195) &= ~2u;
    }
  }
  IoRemoveShareAccess(FileObject, (PSHARE_ACCESS)(v7 + 212));
  if ( (*v42 & 0x8000000) != 0 )
  {
    *v42 &= ~0x8000000u;
    *(_DWORD *)(v7 + 496) &= ~2u;
  }
  if ( (*p_Buffer & 0x1000) != 0 )
  {
    *p_Buffer &= ~0x1000u;
    *(_DWORD *)(v10 + 16) &= ~2u;
  }
  if ( (*p_Buffer & 0x400) != 0 )
  {
    *p_Buffer &= ~0x400u;
    --*(_DWORD *)(v7 + 204);
  }
  if ( Buffer_low != 4 && *(_QWORD *)(v10 + 200) )
  {
    v48 = (struct _FAST_MUTEX *)v205;
    if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
      NtfsDereferenceQuotaControlBlock(v205, v10 + 200, 0LL);
  }
  else
  {
    v48 = (struct _FAST_MUTEX *)v205;
  }
  if ( v202 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (v46[3] & 0x100000) == 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_4660c9a87fe62bb38a143e8efa8078e0_Traceguids,
        v202);
    }
    v46[4] = 0;
    NtfsRaiseStatusInternal((__int64)v203, 0, 0, 0, 464176LL);
  }
LABEL_825:
  if ( v202 == 871 )
    goto LABEL_840;
  if ( (v195 & 0x200) != 0 && (*(_DWORD *)(v10 + 4) & 0x40) != 0 )
  {
    v179 = 0;
    KeAcquireGuardedMutex(v48 + 11);
    if ( (*(_DWORD *)(v10 + 4) & 0x40) != 0 )
    {
      Buffer[0] = *(_QWORD *)(v10 + 8);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v10 + 88) + 1352LL), Buffer);
      *(_DWORD *)(v10 + 4) &= ~0x40u;
      v179 = 1;
    }
    KeReleaseGuardedMutex(v48 + 11);
    if ( v179 )
    {
      LOBYTE(v180) = 1;
      NtfsDereferenceMftView(*(_QWORD *)(v10 + 88), v10 + 8, v180);
    }
  }
  v173 = *(_QWORD *)&v9[5].Length;
  if ( v173 )
    *(_DWORD *)(v173 + 4) &= ~0x40u;
  if ( v224 )
    ExReleaseResourceLite(*(PERESOURCE *)(v224 + 136));
  v174 = v205;
  if ( (v195 & 0x1000) != 0 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v205 + 616));
    BYTE1(v195) &= ~0x10u;
  }
  if ( (v195 & 2) != 0 )
    NtfsReleaseFcb((__int64)v46, *(_QWORD *)(*(_QWORD *)(v174 + 160) + 168LL));
  ExReleaseResourceLite((PERESOURCE)(v174 + 2176));
  if ( (v195 & 1) != 0 )
  {
    NtfsReleaseCheckpointSynchronization((__int64)v46, v174, 18);
    LOBYTE(v195) = v195 & 0xFE;
  }
  if ( (v195 & 0x10) != 0 )
    NtfsCleanupAttributeContext(v175, v246);
  if ( (v195 & 0x20000) != 0 )
  {
    NtfsReleaseFcb((__int64)v46, *(_QWORD *)(v7 + 168));
    v176 = FileObject;
    FsRtlNotifyVolumeEvent(FileObject, 5u);
  }
  else
  {
LABEL_840:
    v176 = FileObject;
  }
  if ( *(_BYTE **)&ShortName[24] != &ShortName[56] )
    ExFreePoolWithTag(*(PVOID *)&ShortName[24], 0);
  if ( (v195 & 0x80u) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v229 + 49);
    v9 = v211;
    v46 = v203;
  }
  if ( (v195 & 0x800) != 0
    && v202 != 871
    && Buffer_low != 4
    && (v195 & 0x80000) != 0
    && (v195 & 0x100000) == 0
    && ((v195 & 0x100) != 0 || (v195 & 0x400) != 0 || (v195 & 0x4000) != 0 || ((__int64)v9[6].Buffer & 0x912) != 0) )
  {
    v46 = v203;
    LOBYTE(v47) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)v203, 0LL, v202, v47, 1);
    v185 = NtfsIoCallSelf(0LL, (__int64)v176, v184, (*(_DWORD *)(v214 + 24) & 0x100) != 0 ? 3 : 0);
    v186 = v185;
    if ( v185 != -1073741533 )
    {
      if ( v185 == -1073741643
        || (unsigned int)(v185 + 1073741662) <= 1
        || (unsigned int)(v185 + 1073741806) <= 2
        || v185 == -2147483626 )
      {
        if ( v185 < 0 )
          goto LABEL_895;
      }
      else if ( v185 < 0 )
      {
        v186 = -1073700734;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073700734, 464558);
        v46 = v203;
LABEL_895:
        v187 = v213;
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v213 + 96) + 8LL));
        IoRaiseInformationalHardError(v186, v211 + 1, *((PKTHREAD *)Irp + 19));
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v187 + 96) + 8LL));
      }
    }
  }
  if ( v202 != 871 )
  {
    v177 = v46[3];
    if ( (v177 & 1) != 0 )
    {
      v46[3] = v177 | 2;
    }
    else
    {
      LOBYTE(v47) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)v203, (__int64)Irp, v202, v47, v202 >= 0);
    }
  }
  return (unsigned int)v202;
}
