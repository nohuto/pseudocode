/*
 * XREFs of NtfsCommonCleanup @ 0x1C00D1710
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsCommonCleanupCallout @ 0x1C01026D0 (NtfsCommonCleanupCallout.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextParentLcb @ 0x1C0005138 (NtfsGetNextParentLcb.c)
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCleanupCounts @ 0x1C000EAB0 (NtfsDecrementCleanupCounts.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000EC50 (NtfsUpdateScbFromFileObject.c)
 *     NtfsIsLinkDeleteable @ 0x1C000EEA8 (NtfsIsLinkDeleteable.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C00161F4 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001B6D0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0022624 (NtfsFindMatchingLcbPair.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022658 (NtfsAcquireCheckpointSynchronization.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C00247B8 (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_D @ 0x1C0035F7C (WPP_SF_D.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C00408BC (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentWritableVersion @ 0x1C00460D0 (TxfCurrentWritableVersion.c)
 *     TxfLogFcbInfoRecord @ 0x1C0046D58 (TxfLogFcbInfoRecord.c)
 *     TxfMarkRmForShutdown @ 0x1C0046FD4 (TxfMarkRmForShutdown.c)
 *     TxfOverwriteAttribute @ 0x1C004711C (TxfOverwriteAttribute.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004761C (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsIoCallSelf @ 0x1C004F970 (NtfsIoCallSelf.c)
 *     NtfsRemoveLink @ 0x1C009E338 (NtfsRemoveLink.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 *     NtfsUpdateFcb @ 0x1C00A30D4 (NtfsUpdateFcb.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsRemovePrefixSafe @ 0x1C00A613C (NtfsRemovePrefixSafe.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00C7DB0 (NtfsReleaseSharedResources.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00C84A0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E7A74 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00F664C (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F66CC (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsReportDirNotify @ 0x1C00F68E8 (NtfsReportDirNotify.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01023B0 (NtfsFlushAndPurgeScb.c)
 *     NtfsDereferenceMftView @ 0x1C0103448 (NtfsDereferenceMftView.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C012A238 (NtfsSendGlobalCorruptionActionEvent.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsPostSpecial @ 0x1C0148150 (NtfsPostSpecial.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0176E34 (NtfsIsSparseStreamRemaining.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C017E858 (NtfsBackoutFailedLinkRemove.c)
 *     NtfsCleanupExceptionFilter @ 0x1C017E900 (NtfsCleanupExceptionFilter.c)
 *     NtfsCompleteCleanupRequest @ 0x1C017E9DC (NtfsCompleteCleanupRequest.c)
 *     NtfsIsFileStillValid @ 0x1C017EA5C (NtfsIsFileStillValid.c)
 *     NtfsRenameToPrivateDir @ 0x1C017EA94 (NtfsRenameToPrivateDir.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsClearSfioReservation @ 0x1C018DFDC (NtfsClearSfioReservation.c)
 *     NtfsAcquireQuotaControl @ 0x1C01AAF8C (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01AC540 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01AD58C (NtfsPostRepairQuotaIndex.c)
 *     TxfDeleteFile @ 0x1C01CACD8 (TxfDeleteFile.c)
 *     TxfDereferenceTxfVscb @ 0x1C01CC430 (TxfDereferenceTxfVscb.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C01D5864 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01D5B20 (TxfWriteAttributeLogRecord.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 */

__int64 __fastcall NtfsCommonCleanup(LARGE_INTEGER *a1, _IRP *a2)
{
  LARGE_INTEGER *v3; // rsi
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // r12
  unsigned __int8 *v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // r14
  __int64 v14; // rcx
  char v15; // al
  void *QuadPart; // rcx
  int v17; // ecx
  __int64 v18; // rcx
  unsigned int i; // ecx
  LARGE_INTEGER v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int j; // ecx
  LARGE_INTEGER v24; // rdx
  volatile signed __int32 *v25; // r13
  __int64 v26; // r15
  __int64 v27; // r12
  __int64 v28; // r14
  __int64 v29; // r11
  unsigned int v30; // esi
  unsigned int v31; // r14d
  __int64 v32; // rdi
  _QWORD *NextChildScb; // rax
  int v34; // r8d
  int v35; // r9d
  _QWORD *v36; // r10
  __int64 v37; // rdx
  _QWORD *v38; // rdx
  __int64 v39; // rcx
  int v40; // r8d
  int *v41; // r13
  __int64 v42; // rax
  _DWORD *v43; // r14
  int v44; // r9d
  __int64 v45; // r13
  __int64 v46; // r8
  PSLIST_ENTRY Scb; // rax
  _QWORD *MatchingLcbPair; // rax
  unsigned int v49; // ecx
  int v50; // r14d
  __int64 v51; // rdx
  __int64 v52; // rcx
  _BYTE *v53; // rax
  int v54; // r8d
  __int64 v55; // r9
  __int64 v56; // r10
  char v57; // cl
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rcx
  int v61; // r9d
  __int64 v62; // rdi
  __int64 v63; // rdx
  int v64; // eax
  _QWORD *v65; // rax
  __int64 v66; // r10
  _QWORD *v67; // rcx
  __int64 v68; // rax
  int v69; // ecx
  __int64 v70; // rdx
  volatile signed __int32 *v71; // rax
  __int64 v72; // rdi
  __int64 v73; // rcx
  __int64 v74; // rcx
  int v75; // eax
  int v76; // esi
  __int64 v77; // r12
  __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // rcx
  PFILE_OBJECT v81; // r15
  struct _ERESOURCE *v82; // rbx
  __int64 v83; // r14
  DWORD LowPart; // eax
  __int64 v85; // r14
  char v86; // al
  int v87; // eax
  __int64 v88; // r8
  __int64 v89; // rax
  _QWORD *v90; // r14
  __int64 v91; // r14
  _DWORD *v92; // r14
  int v93; // r9d
  __int64 v94; // r15
  __int64 v95; // r8
  PSLIST_ENTRY v96; // rax
  __int64 v97; // rcx
  __int64 v98; // rax
  int v99; // eax
  struct _KPROCESS *RequestorProcess; // rax
  PFILE_OBJECT v101; // r14
  __int64 v102; // rax
  char v103; // al
  __int64 v104; // rax
  int v105; // r8d
  _DWORD *v106; // r14
  bool v107; // zf
  __int64 v108; // r14
  __int64 NextParentLcb; // rax
  _QWORD *k; // rcx
  __int64 v111; // r14
  _DWORD *v112; // r14
  int v113; // r9d
  __int64 v114; // r15
  __int64 v115; // r8
  PSLIST_ENTRY v116; // rax
  __int64 v117; // rcx
  __int64 v118; // r14
  _QWORD *v119; // r15
  char v120; // r8
  __int64 v121; // rdx
  _QWORD *v122; // rax
  int v123; // edi
  __int64 v124; // rcx
  char v125; // cl
  __int64 v126; // r14
  __int64 v127; // r14
  PFILE_OBJECT v128; // r12
  __int64 v129; // rax
  int v130; // r9d
  PVOID v131; // rbx
  unsigned int v132; // eax
  int v133; // r9d
  PVOID v134; // rbx
  __int64 v135; // rdx
  char v136; // al
  __int64 v137; // rcx
  int *v138; // r12
  int v139; // eax
  __int64 *v140; // r14
  __int64 v141; // rbx
  __int64 *v142; // r8
  int v143; // ecx
  signed __int64 v144; // rdx
  bool v145; // zf
  signed __int64 v146; // rsi
  _QWORD *v147; // rbx
  __int64 v148; // rcx
  bool v149; // zf
  __int64 v150; // rax
  int v151; // eax
  __int64 v152; // rdx
  int v153; // r9d
  PVOID v154; // rbx
  int v155; // eax
  __int64 v156; // rax
  __int64 v157; // rdx
  __int64 v158; // r8
  int v159; // r15d
  __int64 v160; // r9
  __int64 v161; // r8
  __int64 v162; // rax
  int v163; // eax
  char v164; // cl
  char updated; // al
  int v166; // r8d
  int v167; // edx
  int v168; // eax
  int v169; // eax
  int v170; // eax
  int v171; // edx
  int v172; // ecx
  __int64 v173; // rax
  __int64 v174; // rcx
  __int64 v175; // rax
  __int64 v176; // rcx
  __int64 v177; // rcx
  int v178; // r8d
  volatile signed __int32 *v179; // rcx
  __int64 v180; // rcx
  int v181; // ecx
  __int64 v182; // rcx
  int v183; // ebx
  void (__fastcall *v184)(__int64, __int64); // rax
  __int64 v185; // rdi
  PIRP v186; // rsi
  char v187; // r12
  unsigned __int64 v188; // rcx
  int ActivityIdIrp; // eax
  __int128 *v190; // rdx
  __int128 *ActivityIdThread; // rax
  bool v192; // dl
  __int64 v193; // rax
  __int64 v194; // rcx
  _QWORD *v195; // rsi
  __int64 v196; // r12
  int *v197; // r15
  int v198; // eax
  __int64 v199; // rax
  __int64 v200; // rcx
  __int64 v201; // rcx
  int v202; // eax
  __int64 v203; // rcx
  SECTION_OBJECT_POINTERS *v204; // rcx
  volatile signed __int32 *v205; // rcx
  char v206; // r15
  __int64 v207; // r8
  __int64 v208; // rcx
  __int64 v209; // rcx
  PFILE_OBJECT v210; // rbx
  __int64 v211; // r8
  int v212; // eax
  NTSTATUS v213; // edi
  __int64 v214; // rbx
  int v215; // eax
  int v217; // ebx
  __int64 KeyByShortName; // [rsp+20h] [rbp-428h]
  BOOLEAN KeyByShortNamea[8]; // [rsp+20h] [rbp-428h]
  int KeyByShortNamec; // [rsp+20h] [rbp-428h]
  BOOLEAN KeyByShortNameb[8]; // [rsp+20h] [rbp-428h]
  int Size; // [rsp+38h] [rbp-410h]
  size_t Sizea; // [rsp+38h] [rbp-410h]
  int Sizeb; // [rsp+38h] [rbp-410h]
  size_t v225; // [rsp+40h] [rbp-408h]
  int v226; // [rsp+70h] [rbp-3D8h]
  char v227; // [rsp+70h] [rbp-3D8h]
  char v228; // [rsp+70h] [rbp-3D8h]
  char v229; // [rsp+70h] [rbp-3D8h]
  char v230; // [rsp+70h] [rbp-3D8h]
  char v231; // [rsp+70h] [rbp-3D8h]
  char v232; // [rsp+71h] [rbp-3D7h]
  _BYTE v233[4]; // [rsp+78h] [rbp-3D0h] BYREF
  int v234; // [rsp+7Ch] [rbp-3CCh]
  PVOID Context1; // [rsp+80h] [rbp-3C8h]
  int v236[2]; // [rsp+88h] [rbp-3C0h]
  __int64 v237; // [rsp+90h] [rbp-3B8h]
  TABLE_SEARCH_RESULT SearchResult[2]; // [rsp+98h] [rbp-3B0h]
  PFILE_OBJECT FileObject; // [rsp+A0h] [rbp-3A8h]
  int v240; // [rsp+A8h] [rbp-3A0h]
  __int64 v241; // [rsp+B0h] [rbp-398h]
  PVOID FsContext; // [rsp+B8h] [rbp-390h]
  char v243; // [rsp+C0h] [rbp-388h]
  char v244; // [rsp+C1h] [rbp-387h]
  __int64 v245; // [rsp+C8h] [rbp-380h]
  char v246; // [rsp+D0h] [rbp-378h]
  char v247; // [rsp+D1h] [rbp-377h]
  __int64 v248; // [rsp+D8h] [rbp-370h]
  __int64 v249; // [rsp+E0h] [rbp-368h]
  char v250; // [rsp+E8h] [rbp-360h]
  char v251; // [rsp+E9h] [rbp-35Fh]
  int v252; // [rsp+ECh] [rbp-35Ch]
  _QWORD *v253; // [rsp+F0h] [rbp-358h]
  __int64 v254; // [rsp+F8h] [rbp-350h]
  PIRP Irp; // [rsp+100h] [rbp-348h]
  _DWORD *Fcb; // [rsp+108h] [rbp-340h]
  __int64 v257; // [rsp+110h] [rbp-338h]
  int v258; // [rsp+118h] [rbp-330h]
  _QWORD *v259; // [rsp+120h] [rbp-328h]
  int *v260; // [rsp+128h] [rbp-320h]
  bool v261; // [rsp+130h] [rbp-318h] BYREF
  char v262[2]; // [rsp+131h] [rbp-317h] BYREF
  bool v263; // [rsp+133h] [rbp-315h] BYREF
  char v264[12]; // [rsp+134h] [rbp-314h] BYREF
  __int64 Lcb; // [rsp+140h] [rbp-308h]
  PLARGE_INTEGER TruncateSize; // [rsp+148h] [rbp-300h]
  int v267; // [rsp+150h] [rbp-2F8h]
  __int64 v268; // [rsp+158h] [rbp-2F0h]
  unsigned int v269; // [rsp+160h] [rbp-2E8h]
  unsigned int v270; // [rsp+164h] [rbp-2E4h]
  int v271; // [rsp+168h] [rbp-2E0h]
  int v272; // [rsp+16Ch] [rbp-2DCh]
  unsigned int v273; // [rsp+170h] [rbp-2D8h]
  unsigned int v274; // [rsp+174h] [rbp-2D4h]
  unsigned int v275; // [rsp+178h] [rbp-2D0h]
  int v276[4]; // [rsp+180h] [rbp-2C8h]
  __int64 v277[14]; // [rsp+190h] [rbp-2B8h] BYREF
  __int64 v278; // [rsp+200h] [rbp-248h] BYREF
  __int64 v279; // [rsp+208h] [rbp-240h] BYREF
  const void *v280[2]; // [rsp+210h] [rbp-238h] BYREF
  const void *v281[2]; // [rsp+220h] [rbp-228h] BYREF
  const void *v282[2]; // [rsp+230h] [rbp-218h] BYREF
  __int64 Buffer[30]; // [rsp+240h] [rbp-208h] BYREF
  _BYTE ShortName[192]; // [rsp+330h] [rbp-118h] BYREF
  __int128 v285; // [rsp+3F0h] [rbp-58h] BYREF
  __int128 *v286; // [rsp+400h] [rbp-48h]
  __int128 v287; // [rsp+408h] [rbp-40h] BYREF

  v3 = a1;
  Context1 = a1;
  Irp = a2;
  v234 = 0;
  v245 = 0LL;
  Fcb = 0LL;
  v254 = 0LL;
  *(_QWORD *)v276 = 0LL;
  Lcb = 0LL;
  v259 = 0LL;
  v253 = 0LL;
  TruncateSize = 0LL;
  v233[0] = 0;
  memset(&ShortName[2], 0, 0xBEuLL);
  v226 = 12;
  if ( NtfsDetailedCleanupResultsEnabled )
    *((_QWORD *)a2 + 7) = 2LL;
  *(_QWORD *)&ShortName[8] = &ShortName[32];
  *(_QWORD *)&ShortName[24] = &ShortName[56];
  *(_DWORD *)ShortName = 1572864;
  *(_DWORD *)&ShortName[16] = 3407872;
  v5 = *(_QWORD *)(*((_QWORD *)Irp + 23) + 48LL);
  FileObject = (PFILE_OBJECT)v5;
  v248 = v5;
  v6 = *(_QWORD *)(v5 + 24);
  v237 = v6;
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 176);
    *(_QWORD *)v236 = v7;
    v241 = v7;
    v8 = *(unsigned __int8 **)(v5 + 32);
    FsContext = v8;
    v9 = *(_QWORD *)(v6 + 168);
    *(_QWORD *)SearchResult = v9;
    if ( v8 )
    {
      v252 = v8[88];
      if ( ((v252 - 1) & 0xFFFFFFFB) != 0 )
      {
        v10 = *(_QWORD *)(v5 + 40);
        if ( v10 != *(_QWORD *)(v6 + 272) + 16LL
          && *(_DWORD *)(v6 + 240) == 128
          && (*(_QWORD *)(v10 + 40)
           || (v11 = *(_QWORD *)(v6 + 512)) != 0 && (v12 = *(_QWORD **)(v11 + 112)) != 0LL && v10 == *v12 + 16LL) )
        {
          BYTE2(v226) = 64;
        }
        v13 = FsContext;
        BYTE1(v226) = (32 * ((*((_BYTE *)FsContext + 4) & 8) != 0)) & 0x20;
        v3[29].LowPart = *((_DWORD *)FsContext + 25);
        v14 = v13[10];
        if ( v14 || (dword_1C0078E70 & 0x10000000) != 0 )
        {
          v15 = 8;
          if ( v14 )
            v15 = 0;
          LOBYTE(v226) = v15;
        }
        if ( v252 == 4 )
        {
          if ( (*(_DWORD *)(v7 + 4) & 2) != 0 && (*(_QWORD *)(v7 + 1488) & 0xFFFFFFFFFFFFFFFEuLL) == v5 )
          {
            v240 = 512;
            if ( (v3[1].LowPart & 0x200) != 0 )
            {
              NtfsAcquireCheckpointSynchronization((__int64)v3, v7, 18);
              LOBYTE(v226) = v226 | 1;
            }
            LOBYTE(v4) = 1;
            NtfsAcquireExclusiveVcb(v3, v7, v4);
LABEL_36:
            v17 = *(_DWORD *)(v7 + 4);
            if ( (v17 & 0x8000823) == 1 && (*(_DWORD *)(v9 + 4) & 0x80u) == 0 )
              BYTE2(v226) |= 8u;
            if ( (v17 & 0x2000020) != 0 || (*(_DWORD *)(v9 + 4) & 0x8000000) != 0 )
              BYTE2(v226) |= 0x10u;
            if ( (v17 & 0x4000000) != 0 )
              BYTE1(v226) |= 8u;
            if ( *(_QWORD *)(v9 + 104) )
            {
              v18 = 0LL;
              if ( *(_WORD *)v9 == 1794 )
              {
                v18 = v9;
              }
              else if ( *(_QWORD *)(v9 + 16) )
              {
                v18 = *(_QWORD *)(v9 + 168);
              }
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 104), 1u);
              for ( i = 0; ; ++i )
              {
                v269 = i;
                if ( i >= 2 )
                  break;
                v20 = v3[i + 5];
                if ( !v20.QuadPart || v20.QuadPart == v9 )
                {
                  v3[i + 5].QuadPart = v9;
                  break;
                }
              }
            }
            else
            {
              NtfsAcquireExclusiveFcb((__int64)v3, *(_QWORD *)(v6 + 168), v6, 8);
              if ( !*(_QWORD *)(v9 + 104) )
                goto LABEL_64;
              NtfsReleaseFcb((__int64)v3, *(_QWORD *)(v6 + 168));
              NtfsAcquirePagingResourceExclusive(v22, v9, 1u);
              for ( j = 0; ; ++j )
              {
                v270 = j;
                if ( j >= 2 )
                  break;
                v24 = v3[j + 5];
                if ( !v24.QuadPart || v24.QuadPart == v9 )
                {
                  v3[j + 5].QuadPart = v9;
                  break;
                }
              }
            }
            NtfsAcquireExclusiveFcb((__int64)v3, *(_QWORD *)(v6 + 168), v6, 8);
LABEL_64:
            v25 = (volatile signed __int32 *)FsContext;
            if ( (*((_DWORD *)FsContext + 2) & 0x100) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFFEFF);
              v6 = v237;
              --*(_DWORD *)(v237 + 432);
              v9 = *(_QWORD *)SearchResult;
              *(_QWORD *)v236 = v241;
              v3 = (LARGE_INTEGER *)Context1;
            }
            if ( (v25[2] & 0x8000) != 0 )
            {
              --*(_DWORD *)(v6 + 528);
              _InterlockedAnd(v25 + 2, 0xFFFF7FFF);
              v6 = v237;
              v9 = *(_QWORD *)SearchResult;
              *(_QWORD *)v236 = v241;
              v3 = (LARGE_INTEGER *)Context1;
            }
            v26 = *((_QWORD *)FsContext + 9);
            v249 = v26;
            v27 = v26;
            v268 = v26;
            v257 = v26;
            if ( v26 )
            {
              if ( (*(_DWORD *)(v26 + 4) & 2) != 0 )
              {
                v249 = 0LL;
                v257 = 0LL;
                _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
                v6 = v237;
                v9 = *(_QWORD *)SearchResult;
                *(_QWORD *)v236 = v241;
                v27 = v268;
                v26 = 0LL;
                v3 = (LARGE_INTEGER *)Context1;
              }
              else
              {
                v28 = *(_QWORD *)(v26 + 24);
                v245 = v28;
                if ( v28 )
                  Fcb = *(_DWORD **)(v28 + 168);
              }
            }
            if ( (*((_DWORD *)FsContext + 1) & 0x100) != 0 && v252 == 2 )
              TxfUnmarkObjectAsClfsLog(v6, FsContext);
            LODWORD(v29) = 0;
            if ( (v25[2] & 0x200) != 0 )
            {
              v30 = 0;
              v273 = 0;
              v31 = 0;
              v274 = 0;
              v32 = 0LL;
              *(_DWORD *)(v9 + 4) &= ~0x40000000u;
              _InterlockedAnd(v25 + 2, 0xFFFFFDFF);
              _InterlockedDecrement((volatile signed __int32 *)(v241 + 264));
              while ( 1 )
              {
                NextChildScb = NtfsGetNextChildScb(*(__int64 *)SearchResult, v32, 1);
                v32 = (__int64)NextChildScb;
                if ( !NextChildScb )
                  break;
                v34 = v29;
                v271 = v29;
                v35 = v29;
                v272 = v29;
                v36 = NextChildScb + 58;
                if ( (_QWORD *)*v36 == v36 )
                  v37 = v29;
                else
                  v37 = *v36 - 40LL;
                while ( v37 )
                {
                  if ( (*(_DWORD *)(v37 + 8) & 4) == 0 )
                    v271 = --v34;
                  if ( (*(_DWORD *)(v37 + 4) & 0x80000) == 0 && !*(_WORD *)(*(_QWORD *)(v37 + 112) + 75LL) )
                    v272 = ++v35;
                  v38 = *(_QWORD **)(v37 + 40);
                  if ( v36 == v38 )
                    v37 = v29;
                  else
                    v37 = (__int64)(v38 - 5);
                }
                v30 += v34;
                v273 = v30;
                v31 += v35;
                v274 = v31;
              }
              _InterlockedExchangeAdd((volatile signed __int32 *)(v241 + 260), v30);
              _InterlockedExchangeAdd((volatile signed __int32 *)(v241 + 256), v31);
              v6 = v237;
              v9 = *(_QWORD *)SearchResult;
              *(_QWORD *)v236 = v241;
              v27 = v268;
              v26 = v249;
              v3 = (LARGE_INTEGER *)Context1;
            }
            if ( (v226 & 0x80000) == 0 )
              goto LABEL_276;
            v39 = *((_QWORD *)FsContext + 10);
            if ( v39 && (*(_DWORD *)(v39 + 4) & 2) == 0 )
            {
              v40 = v29;
              LOBYTE(v40) = *(_DWORD *)(v39 + 36) == 0;
              v234 = TxfSetupTransactionContextFromCcb(v3, (__int64)FileObject, v40, 1, KeyByShortName);
              if ( v234 >= 0 )
              {
                if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
                  goto LABEL_209;
                HIBYTE(v226) = 2;
                v41 = (int *)(v9 + 296);
                v260 = (int *)(v9 + 296);
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL), 1u);
                v42 = *(_QWORD *)(v9 + 296);
                v254 = v42;
                if ( !v27 )
                {
                  if ( *(_WORD *)(v42 + 144) == 1 && (*(_DWORD *)(v42 + 4) & 0x800) != 0 )
                  {
                    HIBYTE(v226) = 18;
                    memset(v277, 0, 0x58uLL);
                    LOBYTE(v226) = v226 | 0x10;
                    v43 = (_DWORD *)(v9 + 8);
                    LODWORD(v225) = 0;
                    if ( !NtfsLookupInFileRecord(
                            (__int64)v3,
                            v9,
                            (_DWORD *)(v9 + 8),
                            0x30u,
                            0LL,
                            0LL,
                            0,
                            0LL,
                            v225,
                            (__int64)v277) )
                    {
                      NtfsAttachCorruption_BadFRS((_DWORD)v3, 2, 460143, v44, v9 + 8, v9);
                      NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFB0007056FLL);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000102, 460143LL);
                      NtfsRaiseStatusInternal((__int64)Context1, -1073741566, (int)v43, SearchResult[0], 460143LL);
                    }
                    v45 = v277[0] + *(unsigned __int16 *)(v277[0] + 20);
                    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v260 + 136LL));
                    v254 = 0LL;
                    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v236 + 624LL));
                    v232 = BYTE1(v226) | 0x10;
                    if ( *v43 == 5 || (v46 = *(_QWORD *)(v9 + 280), *(_DWORD *)(v46 + 88) == *v43) )
                      v46 = *(_QWORD *)(*(_QWORD *)(v9 + 88) + 6320LL);
                    Fcb = NtfsCreateFcb(
                            (__int64)v3,
                            *(__int64 *)v236,
                            (volatile signed __int32 *)v46,
                            *(_QWORD *)v45,
                            2,
                            0LL);
                    NtfsAcquireExclusiveFcbHoldingFcbTable((__int64)v3, (__int64)Fcb);
                    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v236 + 624LL));
                    BYTE1(v226) = v232 & 0xEF;
                    Scb = NtfsCreateScb((__int64)v3, (__int64)Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                    v245 = (__int64)Scb;
                    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) != 0 )
                      NtfsSnapshotScb((__int64)v3, (__int64)Scb);
                    v280[1] = (const void *)(v45 + 66);
                    LOWORD(v280[0]) = 2 * *(unsigned __int8 *)(v45 + 64);
                    WORD1(v280[0]) = v280[0];
                    Lcb = NtfsCreateLcb((__int64)v3, v245, v9, v280, *(_BYTE *)(v45 + 65), 0LL);
                    v233[0] = 1;
                    v41 = v260;
                    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)v260 + 136LL), 1u);
                    v254 = *(_QWORD *)v260;
                    goto LABEL_142;
                  }
LABEL_141:
                  v27 = 0LL;
LABEL_142:
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v41 + 136LL));
                  v254 = 0LL;
                  if ( (v226 & 0x10000000) != 0 )
                  {
                    v267 = 18;
                    v277[12] = 0LL;
                    v50 = 18;
                    if ( v233[0] )
                      v50 = 22;
                    v267 = v50;
                    if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
                      v267 = v50 | 1;
                    ShortName[184] = 0;
                    v51 = *(_QWORD *)(v6 + 168);
                    if ( *(_WORD *)(v51 + 174) == 1 )
                    {
                      NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v51, 0LL, 0LL, 0LL);
                    }
                    else
                    {
                      v52 = *(_QWORD *)(Lcb + 208);
                      if ( (*(_BYTE *)(v52 + 65) & 3) == 2 )
                        v52 = 0LL;
                      NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v51, 0LL, 0LL, v52);
                      NtfsUpdateFcb(*(_QWORD *)(v6 + 168), 0x80000000);
                    }
                    if ( *(int *)(*(_QWORD *)v236 + 4LL) < 0
                      || (v53 = &ShortName[112], (*((_DWORD *)FileObject + 20) & 0x20000) != 0) )
                    {
                      v53 = 0LL;
                    }
                    TxfDeleteFile((int)v3, *(_QWORD *)(v6 + 168), 0LL, (__int64)ShortName, (__int64)v53);
                    *(_DWORD *)(*(_QWORD *)v260 + 4LL) &= ~0x800u;
                    v54 = v234;
                    if ( v234 )
                    {
                      if ( v234 == -1073741608 )
                      {
                        if ( (*(_DWORD *)(*(_QWORD *)(v27 + 208) + 136LL) & 0x1000) != 0 )
                          v54 = -1072037844;
                        v234 = v54;
                      }
                      TxfRaiseAndAbortAtTopLevelPriv(
                        (__int64)v3,
                        v27,
                        0,
                        0,
                        0,
                        v234,
                        (__int64)"NtfsCommonCleanup",
                        (__int64)"Cleanup.c",
                        18);
                    }
                    NtfsUpdateFcb((__int64)Fcb, -1610612720);
                    if ( *(int *)(v56 + 4) >= 0 && (*(_DWORD *)(v55 + 80) & 0x20000) == 0 )
                    {
                      v57 = *(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL);
                      *(_QWORD *)&ShortName[112] = *(_QWORD *)(v9 + 112);
                      ShortName[185] = (v57 & 2) != 0;
                      FsRtlAddToTunnelCache(
                        (TUNNEL *)(v56 + 4672),
                        *(_QWORD *)(*(_QWORD *)(v245 + 168) + 8LL),
                        (UNICODE_STRING *)ShortName,
                        (UNICODE_STRING *)&ShortName[16],
                        (*(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) & 2) != 0,
                        0x50u,
                        &ShortName[112]);
                      LODWORD(v56) = v236[0];
                    }
                    if ( (v226 & 0x2000) == 0 && *(_WORD *)v6 != 1796 )
                      NtfsReportDirNotify(
                        (_DWORD)v3,
                        *((_QWORD *)FsContext + 9),
                        v56,
                        (_DWORD)FsContext + 16,
                        *((unsigned __int16 *)FsContext + 16),
                        0LL,
                        (*(_WORD *)v6 == 1795) + 1,
                        2,
                        (__int64)Fcb);
                  }
                  if ( (*((_DWORD *)FsContext + 1) & 2) != 0
                    && ((*(_DWORD *)(*(_QWORD *)(v9 + 296) + 4LL) & 0x800) != 0 || (v226 & 0x10000000) != 0) )
                  {
                    _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
                    v6 = v237;
                    v9 = *(_QWORD *)SearchResult;
                    *(_QWORD *)v236 = v241;
                    v26 = v249;
                    v3 = (LARGE_INTEGER *)Context1;
                  }
                  else if ( *(_DWORD *)(v6 + 240) == 128 )
                  {
                    if ( *(_WORD *)(v6 + 248) )
                    {
                      v58 = *(_QWORD *)(v6 + 512);
                      if ( *(_DWORD *)(v58 + 36) == 1 )
                      {
                        v59 = TxfCurrentWritableVersion(v58, 0, 1);
                        *(_QWORD *)v276 = v59;
                        if ( v59 )
                        {
                          if ( (*(_DWORD *)(v59 + 8) & 4) == 0 )
                          {
                            v60 = *(unsigned int *)(*(_QWORD *)(v6 + 512) + 24LL);
                            if ( (v60 & 1) == 0
                              && ((*(_DWORD *)(v6 + 184) & 2) != 0 || (*((_DWORD *)FsContext + 1) & 0x40000) != 0) )
                            {
                              if ( (v226 & 0x10) != 0 )
                                NtfsCleanupAttributeContext(v60, v277);
                              memset(v277, 0, 0x58uLL);
                              LOBYTE(v226) = v226 | 0x10;
                              LODWORD(v225) = 0;
                              if ( !NtfsLookupInFileRecord(
                                      (__int64)v3,
                                      *(_QWORD *)(v6 + 168),
                                      (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                                      *(_DWORD *)(v6 + 240),
                                      (const UNICODE_STRING *)(v6 + 248),
                                      0LL,
                                      0,
                                      0LL,
                                      v225,
                                      (__int64)v277)
                                && (*(_DWORD *)(v6 + 496) & 4) == 0 )
                              {
                                NtfsAttachCorruption_BadFRS(
                                  (_DWORD)v3,
                                  2,
                                  460727,
                                  v61,
                                  *(_QWORD *)(v6 + 168) + 8LL,
                                  *(_QWORD *)(v6 + 168));
                                NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA9000707B7LL);
                                if ( NtfsStatusDebugFlags )
                                  NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000102, 460727LL);
                                NtfsRaiseStatusInternal(
                                  (__int64)Context1,
                                  -1073741566,
                                  *(_QWORD *)(v6 + 168) + 8,
                                  *(_QWORD *)(v6 + 168),
                                  460727LL);
                              }
                              TxfOverwriteAttribute((__int64)v3, v6, v277, 1);
                              BYTE2(v226) |= 0x80u;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( *(_QWORD *)v276 )
                    TxfDereferenceTxfVscb(v276[0]);
                  goto LABEL_209;
                }
                if ( (*(_DWORD *)(v27 + 4) & 2) != 0 )
                {
                  Lcb = v27;
                  HIBYTE(v226) = 3;
                  goto LABEL_141;
                }
                Lcb = v26;
                if ( (*((_DWORD *)FsContext + 1) & 0x40002) == 0x40002 )
                {
                  if ( (*(_DWORD *)(v26 + 4) & 1) != 0
                    || (*(_BYTE *)(*(_QWORD *)(v26 + 208) + 65LL) & 3) != 0
                    && (*(_DWORD *)(*(_QWORD *)(v26 + 40) + 4LL) & 0x20) != 0 )
                  {
                    if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                      _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                    else
                      _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                    *(_QWORD *)v236 = v241;
                    v9 = *(_QWORD *)SearchResult;
LABEL_129:
                    v3 = (LARGE_INTEGER *)Context1;
                    v26 = v249;
                    v6 = v237;
                    goto LABEL_130;
                  }
                  if ( (*(_DWORD *)(v9 + 160) & 0x10000000) == 0
                    || NtfsIsLinkDeleteable((int)v3, v9, (__int64)v262, &v261) )
                  {
                    --*(_WORD *)(v9 + 172);
                    *(_DWORD *)(v26 + 4) |= 1u;
                    if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                      _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                    else
                      _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                    BYTE2(v226) |= 0x20u;
                    --*(_DWORD *)(*(_QWORD *)v41 + 20LL);
                    v9 = *(_QWORD *)SearchResult;
                    if ( (*(_BYTE *)(*(_QWORD *)(v26 + 208) + 65LL) & 3) != 0 )
                      *(_DWORD *)(*(_QWORD *)SearchResult + 4LL) |= 0x20u;
                    *(_QWORD *)v236 = v241;
                    goto LABEL_129;
                  }
                }
LABEL_130:
                HIBYTE(v226) = 19;
                if ( (*(_DWORD *)(v26 + 4) & 1) == 0
                  && ((*(_BYTE *)(*(_QWORD *)(v26 + 208) + 65LL) & 3) == 0
                   || (*(_DWORD *)(*(_QWORD *)(v26 + 40) + 4LL) & 0x20) == 0) )
                {
                  goto LABEL_136;
                }
                MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)v26);
                v49 = *(_DWORD *)(v26 + 32);
                v275 = v49;
                if ( MatchingLcbPair )
                {
                  v49 += *((_DWORD *)MatchingLcbPair + 8);
                  v275 = v49;
                }
                if ( v49 > 1 )
LABEL_136:
                  HIBYTE(v226) = 3;
                if ( (v226 & 0x10000000) != 0 && *(_WORD *)(v9 + 174) == 1 && *(_WORD *)(*(_QWORD *)v41 + 144LL) > 1u )
                {
                  HIBYTE(v226) &= ~0x10u;
                  *(_DWORD *)(*(_QWORD *)v41 + 4LL) |= 0x800u;
                }
                goto LABEL_141;
              }
              v257 = 0LL;
              HIBYTE(v226) = 32;
              _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
              v9 = *(_QWORD *)SearchResult;
              if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
              {
                v26 = v249;
              }
              else
              {
                v62 = *(_QWORD *)(*(_QWORD *)SearchResult + 296LL);
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v62 + 136), 1u);
                v254 = v62;
                v63 = *(_QWORD *)(v62 + 24);
                if ( v63
                  && *(_QWORD *)(v63 + 232) == *(_QWORD *)(*((_QWORD *)FsContext + 10) + 56LL)
                  && (*(_DWORD *)(v62 + 4) & 0x2000000) == 0 )
                {
                  HIBYTE(v226) = 40;
                  if ( v249 )
                  {
                    v64 = *(_DWORD *)(v249 + 4);
                    if ( (v64 & 2) == 0 )
                    {
                      if ( (v64 & 1) != 0
                        || (*(_BYTE *)(*(_QWORD *)(v249 + 208) + 65LL) & 3) != 0
                        && (*(_DWORD *)(*(_QWORD *)(v249 + 40) + 4LL) & 0x20) != 0 )
                      {
                        v65 = NtfsFindMatchingLcbPair((_QWORD *)v249);
                        ++*(_WORD *)(*(_QWORD *)SearchResult + 172LL);
                        ++*(_DWORD *)(v62 + 20);
                        if ( v65 )
                          *((_DWORD *)v65 + 1) &= ~1u;
                        *(_DWORD *)(v66 + 4) &= ~1u;
                        if ( (*(_BYTE *)(*(_QWORD *)(v66 + 208) + 65LL) & 3) != 0 )
                          *(_DWORD *)(v9 + 4) &= ~0x20u;
                      }
                      if ( (*(_DWORD *)(*(_QWORD *)(v9 + 296) + 4LL) & 0x800) == 0 )
                        HIBYTE(v226) = 44;
                    }
                  }
                  v26 = 0LL;
                  v249 = 0LL;
                }
                else
                {
                  v26 = v249;
                }
                ExReleaseResourceLite(*(PERESOURCE *)(v62 + 136));
                v254 = 0LL;
              }
              v234 = 0;
              v6 = v237;
              *(_QWORD *)v236 = v241;
              v3 = (LARGE_INTEGER *)Context1;
            }
LABEL_209:
            if ( (v226 & 0x100000) == 0 )
            {
              v21 = 0LL;
LABEL_211:
              if ( v21 )
                v67 = *(_QWORD **)(v21 + 152);
              else
                v67 = *(_QWORD **)(v9 + 56);
              while ( v67 != (_QWORD *)(v9 + 56) )
              {
                v21 = (__int64)(v67 - 19);
                v68 = v67[45];
                if ( !v68 || (*(_DWORD *)(v68 + 24) & 6) == 0 )
                {
                  if ( (*(_DWORD *)(v21 + 496) & 0x40) != 0 && (*(_DWORD *)(v21 + 184) & 0x10) != 0 )
                    goto LABEL_276;
                  goto LABEL_211;
                }
                v67 = (_QWORD *)*v67;
              }
              v69 = *((_DWORD *)FsContext + 1);
              if ( (v69 & 0x40000) != 0 )
              {
                if ( (v69 & 2) != 0 )
                {
                  if ( (*(_DWORD *)(v26 + 4) & 1) != 0
                    || (*(_BYTE *)(*(_QWORD *)(v26 + 208) + 65LL) & 3) != 0
                    && (*(_DWORD *)(*(_QWORD *)(v26 + 40) + 4LL) & 0x20) != 0 )
                  {
                    if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                      _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                    else
                      _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                  }
                  else if ( (*(_DWORD *)(v9 + 160) & 0x10000000) == 0
                         || NtfsIsLinkDeleteable((int)v3, v9, (__int64)v264, &v263) )
                  {
                    v70 = 0LL;
                    v259 = 0LL;
                    while ( 1 )
                    {
                      v71 = (volatile signed __int32 *)NtfsGetNextChildScb(v9, v70, 0);
                      v72 = (__int64)v71;
                      v259 = v71;
                      if ( !v71 )
                        break;
                      _InterlockedIncrement(v71 + 49);
                      v227 = v226 | 0x80;
                      if ( *((_DWORD *)v259 + 60) == 128 && (v259[62] & 0x1000040) == 0 )
                      {
                        if ( TxfCantFlushDefaultReaderImageSection((__int64)v259, MmFlushForDelete)
                          || (v73 = v259[34], *(_QWORD *)(v73 + 32))
                          && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v73 + 16), MmFlushForDelete) )
                        {
                          _InterlockedDecrement((volatile signed __int32 *)(v72 + 196));
                          LOBYTE(v226) = v227 & 0x7F;
                          v72 = (__int64)v259;
                          v9 = *(_QWORD *)SearchResult;
                          v26 = v249;
                          break;
                        }
                      }
                      _InterlockedDecrement((volatile signed __int32 *)(v72 + 196));
                      LOBYTE(v226) = v227 & 0x7F;
                      v70 = (__int64)v259;
                      v9 = *(_QWORD *)SearchResult;
                      v26 = v249;
                    }
                    if ( !v72 )
                    {
                      if ( (*(_BYTE *)(*(_QWORD *)(v26 + 208) + 65LL) & 3) != 0 )
                        *(_DWORD *)(v9 + 4) |= 0x20u;
                      --*(_WORD *)(v9 + 172);
                      *(_DWORD *)(v26 + 4) |= 1u;
                      if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                        _InterlockedOr((volatile signed __int32 *)FsContext + 2, 0x10000u);
                      else
                        _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFEFFFF);
                      BYTE2(v226) |= 0x20u;
                      if ( (*(_DWORD *)(*(_QWORD *)SearchResult + 160LL) & 0x10000000) != 0 )
                        FsRtlNotifyFilterChangeDirectoryLite(v237 + 704, v237 + 688, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
                    }
                  }
                }
                else
                {
                  v259 = (_QWORD *)v6;
                  _InterlockedIncrement((volatile signed __int32 *)(v6 + 196));
                  v228 = v226 | 0x80;
                  if ( !TxfCantFlushDefaultReaderImageSection(v237, MmFlushForDelete) )
                  {
                    v74 = *(_QWORD *)(v237 + 272);
                    if ( !*(_QWORD *)(v74 + 32)
                      || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v74 + 16), MmFlushForDelete) )
                    {
                      _InterlockedOr((volatile signed __int32 *)(v237 + 184), 2u);
                      BYTE2(v226) |= 0x20u;
                    }
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(v6 + 196));
                  LOBYTE(v226) = v228 & 0x7F;
                }
                _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFBFFFF);
                v6 = v237;
                v9 = *(_QWORD *)SearchResult;
                *(_QWORD *)v236 = v241;
                v26 = v249;
                v3 = (LARGE_INTEGER *)Context1;
              }
              if ( (v226 & 0x200000) != 0 )
              {
                if ( (v75 = *(_DWORD *)(v6 + 240), v75 == 128) && *(_WORD *)v6 == 1797
                  || v75 == 160
                  && *(_WORD *)(v6 + 248) == 8
                  && **(_QWORD **)(v6 + 256) == *(_QWORD *)L"$I30"
                  && (unsigned __int16)(*(_WORD *)v6 - 1795) <= 1u )
                {
                  v234 = FsRtlCheckOplockEx(
                           (POPLOCK)(v6 + 88),
                           Irp,
                           0x20u,
                           v3,
                           NtfsOplockComplete,
                           (POPLOCK_FS_PREPOST_IRP)NtfsCleanupOplockPrePostIrp);
                  if ( v234 == 259 )
                  {
                    Irp = 0LL;
                    Context1 = 0LL;
                    v76 = 871;
                    v234 = 871;
                    v77 = *(_QWORD *)v236;
                    goto LABEL_942;
                  }
                }
              }
              if ( *(_WORD *)(v9 + 172) || *(_DWORD *)(v9 + 20) != 1 )
              {
                if ( (*(_DWORD *)(v6 + 184) & 2) != 0 )
                {
                  v78 = *(_QWORD *)(v9 + 296);
                  if ( v78 && (*(_DWORD *)(v78 + 4) & 1) != 0 )
                  {
                    if ( (v226 & 0x10000000) == 0
                      && (v226 & 0x2000000) != 0
                      && *(_DWORD *)(*(_QWORD *)(v6 + 512) + 36LL) == 1 )
                    {
                      BYTE1(v226) |= 4u;
                    }
                  }
                  else if ( *(_DWORD *)(v6 + 192) == 1 && (*(_DWORD *)(v6 + 496) & 0x200000) == 0 )
                  {
                    BYTE1(v226) |= 4u;
                  }
                }
              }
              else
              {
                BYTE1(v226) |= 1u;
              }
            }
LABEL_276:
            v79 = (unsigned int)(v252 - 2);
            if ( v252 != 2 )
            {
              if ( v252 == 3 )
              {
LABEL_324:
                NtfsSnapshotScb((__int64)v3, v6);
                v87 = *(_DWORD *)(v6 + 240);
                if ( v87 == 128 && *(_WORD *)v6 == 1797
                  || v87 == 160
                  && *(_WORD *)(v6 + 248) == 8
                  && **(_QWORD **)(v6 + 256) == *(_QWORD *)L"$I30"
                  && (unsigned __int16)(*(_WORD *)v6 - 1795) <= 1u )
                {
                  FsRtlCheckOplock((POPLOCK)(v6 + 88), Irp, 0LL, 0LL, 0LL);
                }
                NtfsUpdateScbFromFileObject((__int64)FileObject, v6, 1);
                *(_DWORD *)(v80 + 80) |= 0x4000u;
                if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
                {
                  if ( v252 == 6 )
                  {
                    FsRtlNotifyCleanup(
                      *(PNOTIFY_SYNC *)(*(_QWORD *)v236 + 1480LL),
                      (PLIST_ENTRY)(*(_QWORD *)v236 + 1464LL),
                      FsContext);
                    _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                    _InterlockedDecrement((volatile signed __int32 *)(v241 + 2400));
                  }
                  else
                  {
                    FsRtlNotifyCleanup(*(PNOTIFY_SYNC *)(v6 + 704), (PLIST_ENTRY)(v6 + 688), FsContext);
                    _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFF7FFFFF);
                    _InterlockedDecrement((volatile signed __int32 *)(v241 + 2396));
                  }
                  v6 = v237;
                  v9 = *(_QWORD *)SearchResult;
                  v88 = v241;
                  *(_QWORD *)v236 = v241;
                  v26 = v249;
                  v3 = (LARGE_INTEGER *)Context1;
                }
                else
                {
                  v88 = *(_QWORD *)v236;
                }
                if ( (v226 & 0x80000) != 0 && (v226 & 0x100000) == 0 )
                {
                  v80 = 1795LL;
                  if ( *(_WORD *)v6 == 1795 )
                  {
                    v21 = 0LL;
LABEL_341:
                    if ( v21 )
                      v80 = *(_QWORD *)(v21 + 152);
                    else
                      v80 = *(_QWORD *)(v9 + 56);
                    while ( v80 != v9 + 56 )
                    {
                      v21 = v80 - 152;
                      v89 = *(_QWORD *)(v80 - 152 + 512);
                      if ( !v89 || (*(_DWORD *)(v89 + 24) & 6) == 0 )
                      {
                        if ( (*(_DWORD *)(v21 + 496) & 0x40) != 0 && (*(_DWORD *)(v21 + 184) & 0x10) != 0 )
                          goto LABEL_682;
                        goto LABEL_341;
                      }
                      v80 = *(_QWORD *)v80;
                    }
                    if ( (v226 & 0x100) != 0 )
                    {
                      v243 = 0;
                      if ( v26 )
                      {
                        v253 = (_QWORD *)v26;
                      }
                      else
                      {
                        v90 = (_QWORD *)(v9 + 40);
                        if ( (_QWORD *)*v90 != v90 )
                        {
                          v253 = (_QWORD *)(*v90 - 48LL);
                          v91 = v253[3];
                          v245 = v91;
                          if ( v91 )
                            Fcb = *(_DWORD **)(v91 + 168);
                        }
                      }
                      if ( v253 && (*((_DWORD *)v253 + 1) & 2) != 0 )
                      {
                        v253 = 0LL;
                        v249 = 0LL;
                        v245 = 0LL;
                      }
                      if ( !v245 )
                      {
                        memset(v277, 0, 0x58uLL);
                        v229 = v226 | 0x10;
                        v92 = (_DWORD *)(v9 + 8);
                        LODWORD(v225) = 0;
                        if ( !NtfsLookupInFileRecord(
                                (__int64)v3,
                                v9,
                                (_DWORD *)(v9 + 8),
                                0x30u,
                                0LL,
                                0LL,
                                0,
                                0LL,
                                v225,
                                (__int64)v277) )
                        {
                          NtfsAttachCorruption_BadFRS((_DWORD)v3, 2, 461651, v93, v9 + 8, v9);
                          NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFC00070B53LL);
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000102, 461651LL);
                          NtfsRaiseStatusInternal((__int64)Context1, -1073741566, (int)v92, SearchResult[0], 461651LL);
                        }
                        v94 = v277[0] + *(unsigned __int16 *)(v277[0] + 20);
                        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v236 + 624LL));
                        v243 = 1;
                        if ( *v92 == 5 || (v95 = *(_QWORD *)(v9 + 280), *(_DWORD *)(v95 + 88) == *v92) )
                          v95 = *(_QWORD *)(*(_QWORD *)(v9 + 88) + 6320LL);
                        Fcb = NtfsCreateFcb(
                                (__int64)v3,
                                *(__int64 *)v236,
                                (volatile signed __int32 *)v95,
                                *(_QWORD *)v94,
                                2,
                                0LL);
                        NtfsAcquireExclusiveFcbHoldingFcbTable((__int64)v3, (__int64)Fcb);
                        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v236 + 624LL));
                        v243 = 0;
                        v96 = NtfsCreateScb(
                                (__int64)v3,
                                (__int64)Fcb,
                                160,
                                (const void **)&NtfsFileNameIndex,
                                0,
                                0LL,
                                0LL);
                        v245 = (__int64)v96;
                        if ( (*(_DWORD *)(&v96[11].Next + 1) & 0x200) != 0 )
                          NtfsSnapshotScb((__int64)v3, (__int64)v96);
                        v281[1] = (const void *)(v94 + 66);
                        LOWORD(v281[0]) = 2 * *(unsigned __int8 *)(v94 + 64);
                        WORD1(v281[0]) = v281[0];
                        NtfsCreateLcb((__int64)v3, v245, v9, v281, *(_BYTE *)(v94 + 65), 0LL);
                        v233[0] = 1;
                        NtfsCleanupAttributeContext(v97, v277);
                        LOBYTE(v226) = v229 & 0xEF;
                      }
                      NtfsDeleteFile((__int64)v3, v9, v245, v233, 0LL, 0LL);
                      --*(_WORD *)(v9 + 174);
                      LOBYTE(v226) = v226 | 0x20;
                      if ( *(int *)(*(_QWORD *)v236 + 4LL) >= 0 )
                        FsRtlDeleteKeyFromTunnelCache((TUNNEL *)(*(_QWORD *)v236 + 4672LL), *(_QWORD *)(v9 + 8));
                      v253 = 0LL;
                      if ( !v234 )
                      {
                        if ( (v226 & 0x2000) == 0 )
                          NtfsReportDirNotify(
                            (_DWORD)v3,
                            *((_QWORD *)FsContext + 9),
                            v236[0],
                            (_DWORD)FsContext + 16,
                            *((unsigned __int16 *)FsContext + 16),
                            0LL,
                            2,
                            2,
                            (__int64)Fcb);
                        BYTE1(v226) |= 2u;
                        _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
                        goto LABEL_677;
                      }
                      goto LABEL_682;
                    }
                    if ( v26 )
                    {
                      v21 = *(unsigned int *)(v26 + 4);
                      if ( (v21 & 1) != 0
                        || (*(_BYTE *)(*(_QWORD *)(v26 + 208) + 65LL) & 3) != 0
                        && (v80 = *(unsigned int *)(*(_QWORD *)(v26 + 40) + 4LL), (v80 & 0x20) != 0) )
                      {
                        if ( (*((_DWORD *)FsContext + 2) & 0x10000) != 0 && (v21 & 0x40) == 0 && !v3[45].QuadPart )
                        {
                          v98 = *(_QWORD *)(v88 + 192);
                          if ( *(_QWORD *)(v26 + 24) != v98 )
                          {
                            if ( v98 )
                            {
                              NtfsRenameToPrivateDir((int)v3, v26, v245, *((_DWORD *)FsContext + 1), (__int64)v233);
                              HIBYTE(v226) |= 0x80u;
                              goto LABEL_682;
                            }
                          }
                        }
                      }
                    }
                    if ( *(_DWORD *)(v9 + 24) == 1 && (v226 & 4) != 0 )
                    {
                      v80 = *(_QWORD *)(v9 + 88);
                      if ( *(_DWORD *)(v80 + 8368) <= (unsigned int)NtfsMaxDelayedCloseCount
                        && (*(_DWORD *)(v6 + 184) & 0x1000000) == 0 )
                      {
LABEL_676:
                        _InterlockedOr((volatile signed __int32 *)(v6 + 184), 0x200000u);
LABEL_677:
                        v6 = v237;
                        v9 = *(_QWORD *)SearchResult;
                        v159 = v241;
                        v3 = (LARGE_INTEGER *)Context1;
                        goto LABEL_683;
                      }
                    }
                  }
                }
LABEL_682:
                v159 = v236[0];
                goto LABEL_683;
              }
              v80 = (unsigned int)(v252 - 4);
              if ( v252 != 4 )
              {
                if ( v252 != 6 )
                {
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 41)
                    && (!v3 || (v3[1].HighPart & 0x100000) == 0) )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      0xAu,
                      (__int64)&WPP_a931848c0ad838b544531e1d790593b5_Traceguids,
                      v252);
                  }
                  KeBugCheckEx(0x24u, 0xAD000711B2uLL, v252, 0LL, 0LL);
                }
                goto LABEL_324;
              }
              v81 = FileObject;
              *((_DWORD *)FileObject + 20) |= 0x4000u;
              if ( *((_BYTE *)FsContext + 88) == 4 && (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
              {
                v82 = (struct _ERESOURCE *)(*(_QWORD *)v236 + 6824LL);
                ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v236 + 6824LL), 1u);
                v251 = 1;
                ExAcquireResourceExclusiveLite(&stru_1C0078B80, 1u);
                v250 = 1;
                _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFBFF);
                v83 = v241;
                *(_QWORD *)v236 = v241;
                *(_DWORD *)(v241 + 6928) &= ~2u;
                *(_QWORD *)(v83 + 6952) = 0LL;
                if ( !--dword_1C0078C10 )
                  NtfsSendGlobalCorruptionActionEvent();
                ExReleaseResourceLite(&stru_1C0078B80);
                ExReleaseResourceLite(v82);
                v6 = v237;
                v9 = *(_QWORD *)SearchResult;
                v3 = (LARGE_INTEGER *)Context1;
              }
              else
              {
                v83 = *(_QWORD *)v236;
              }
              if ( *(PFILE_OBJECT *)(v83 + 1496) == v81 )
              {
                v21 = *(_QWORD *)(v83 + 72);
                if ( v21 )
                {
                  NtfsAcquireExclusiveFcb((__int64)v3, *(_QWORD *)(v21 + 168), *(_QWORD *)(v83 + 72), 0);
                  *(_QWORD *)(v83 + 5424) = 0x7FFFFFFFFFFFFFFFLL;
                  *(_QWORD *)(v83 + 5432) = 0LL;
                  *(_QWORD *)(v83 + 1496) = 0LL;
                  NtfsReleaseFcb((__int64)v3, *(_QWORD *)(*(_QWORD *)(v83 + 72) + 168LL));
                  v81 = FileObject;
                }
              }
              if ( (*(_DWORD *)(v83 + 4) & 2) == 0 )
                goto LABEL_682;
              v80 = *(_QWORD *)(v83 + 1488);
              if ( (PFILE_OBJECT)(v80 & 0xFFFFFFFFFFFFFFFEuLL) != v81 )
                goto LABEL_682;
              LowPart = v3[1].LowPart;
              if ( (LowPart & 0x200) == 0 )
              {
                v3[1].LowPart = LowPart | 0x200;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC00000D8, 461365LL);
                NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 461365LL);
              }
              if ( (PFILE_OBJECT)v80 == (PFILE_OBJECT)((char *)FileObject + 1) )
                goto LABEL_310;
              if ( (*((_DWORD *)FileObject + 20) & 0x1000) != 0 )
              {
                if ( (v226 & 0x80000) != 0 && (v226 & 0x100000) == 0 && (unsigned __int8)NtfsIsFileStillValid(v9) )
                {
                  NtfsReleaseFcb((__int64)v3, *(_QWORD *)(v6 + 168));
                  NtfsFlushVolume(v3, v83, 6LL);
                  NtfsAcquireExclusiveFcb((__int64)v3, *(_QWORD *)(v6 + 168), v6, 8);
                }
                if ( *(_DWORD *)(v83 + 248) == 1 )
                {
                  v80 = (unsigned int)(*(_DWORD *)(v83 + 252) - *(_DWORD *)(v83 + 260));
                  if ( (_DWORD)v80 == 1 )
LABEL_310:
                    NtfsPerformDismountOnVcb(v3, 0LL);
                }
              }
              _InterlockedAnd((volatile signed __int32 *)(v83 + 4), 0xFFFF7FFD);
              v85 = v241;
              *(_QWORD *)v236 = v241;
              *(_QWORD *)(v241 + 1488) = 0LL;
              v86 = BYTE2(v226) | 2;
              BYTE2(v226) = v86;
              if ( (v86 & 8) == 0 || (v86 & 0x10) != 0 )
              {
                v9 = *(_QWORD *)SearchResult;
              }
              else
              {
                v9 = *(_QWORD *)SearchResult;
                if ( (unsigned __int8)NtfsIsFileStillValid(*(_QWORD *)SearchResult) )
                {
                  if ( v234 || *(_DWORD *)(v85 + 2180) != -1073741202 )
                  {
                    v3 = (LARGE_INTEGER *)Context1;
                  }
                  else
                  {
                    *(_DWORD *)(v85 + 2180) = 0;
                    v3 = (LARGE_INTEGER *)Context1;
                    NtfsPostSpecial((_DWORD)Context1, v85, (unsigned int)NtfsDeleteUsnSpecial, v85 + 2160, 13);
                  }
                  if ( !v234 )
                  {
                    LOBYTE(v80) = (*(_DWORD *)(v85 + 4464) & 0xE00) != 0;
                    if ( ((unsigned __int8)v80 & ((*(_DWORD *)(v85 + 4464) & 0x40) != 0)) != 0 )
                    {
                      NtfsPostRepairQuotaIndex(v3, v85);
                      v6 = v237;
                      goto LABEL_682;
                    }
                  }
LABEL_323:
                  v6 = v237;
                  goto LABEL_682;
                }
              }
              v3 = (LARGE_INTEGER *)Context1;
              goto LABEL_323;
            }
            if ( (*(_DWORD *)(v6 + 184) & 0x20) == 0
              && (v226 & 0x80000) != 0
              && (v226 & 0x100000) == 0
              && (unsigned __int8)NtfsIsFileStillValid(*(_QWORD *)(v6 + 168)) )
            {
              NtfsUpdateScbFromAttribute((int)v3);
            }
            NtfsClearSfioReservation(v79, Irp, FileObject, *(_QWORD *)v236, v6, FsContext);
            NtfsSnapshotScb((__int64)v3, v6);
            v99 = *(_DWORD *)(v6 + 240);
            if ( v99 == 128 && *(_WORD *)v6 == 1797
              || v99 == 160
              && *(_WORD *)(v6 + 248) == 8
              && **(_QWORD **)(v6 + 256) == *(_QWORD *)L"$I30"
              && (unsigned __int16)(*(_WORD *)v6 - 1795) <= 1u )
            {
              FsRtlCheckOplock((POPLOCK)(v6 + 88), Irp, 0LL, 0LL, 0LL);
            }
            if ( *(_WORD *)v6 == 1797 && *(_QWORD *)(v6 + 544) )
            {
              RequestorProcess = IoGetRequestorProcess(Irp);
              v101 = FileObject;
              FsRtlFastUnlockAll(*(PFILE_LOCK *)(v6 + 544), FileObject, RequestorProcess, 0LL);
            }
            else
            {
              v101 = FileObject;
            }
            v80 = *(_DWORD *)(*(_QWORD *)(v6 + 176) + 4LL) & 0x4000005;
            if ( (_DWORD)v80 == 1 && *(_WORD *)v6 == 1797 && FsRtlOplockIsFastIoPossible((POPLOCK)(v6 + 88)) )
            {
              if ( *(_DWORD *)(v6 + 436)
                || (v102 = *(_QWORD *)(v6 + 544)) != 0 && *(_BYTE *)(v102 + 16)
                || (v80 = *(_QWORD *)(v6 + 176), (*(_DWORD *)(v80 + 4) & 0x2000000) != 0)
                || (*(_DWORD *)(v6 + 496) & 0x4000000) != 0
                || *(_QWORD *)(v6 + 512)
                || *(_QWORD *)(v80 + 40) )
              {
                v103 = 2;
              }
              else
              {
                v103 = 1;
              }
            }
            else
            {
              v103 = 0;
            }
            *(_BYTE *)(v6 + 5) = v103;
            if ( (v226 & 0x80000) == 0 || (v226 & 0x100000) != 0 )
            {
LABEL_679:
              *((_DWORD *)v101 + 20) |= 0x4000u;
              if ( (v226 & 0x80000) == 0 || !(unsigned __int8)NtfsIsFileStillValid(v9) )
                TruncateSize = &NtfsLarge0;
              goto LABEL_682;
            }
            v21 = 0LL;
LABEL_424:
            if ( v21 )
              v80 = *(_QWORD *)(v21 + 152);
            else
              v80 = *(_QWORD *)(v9 + 56);
            while ( v80 != v9 + 56 )
            {
              v21 = v80 - 152;
              v104 = *(_QWORD *)(v80 - 152 + 512);
              if ( !v104 || (*(_DWORD *)(v104 + 24) & 6) == 0 )
              {
                if ( (*(_DWORD *)(v21 + 496) & 0x40) != 0 && (*(_DWORD *)(v21 + 184) & 0x10) != 0 )
                  goto LABEL_679;
                goto LABEL_424;
              }
              v80 = *(_QWORD *)v80;
            }
            if ( (*((_BYTE *)FsContext + 104) & 0x20) != 0 && *(_DWORD *)(v6 + 240) == 128 )
              *((_DWORD *)v101 + 20) |= 0x80000u;
            NtfsUpdateScbFromFileObject((__int64)v101, v6, 1);
            *((_DWORD *)v101 + 20) |= 0x4000u;
            if ( v234 )
              goto LABEL_682;
            if ( !v26
              || ((v105 = *(_DWORD *)(v26 + 4), v21 = v105 & 1, (v105 & 1) != 0)
               || (v80 = *(unsigned __int8 *)(*(_QWORD *)(v26 + 208) + 65LL), (v80 & 3) != 0)
               && (v80 = *(unsigned int *)(*(_QWORD *)(v26 + 40) + 4LL), (v80 & 0x20) != 0))
              && *(_DWORD *)(v26 + 204) == 1 )
            {
              v80 = BYTE1(v226);
              LOBYTE(v80) = BYTE1(v226) & 1;
              if ( (v226 & 0x100) != 0 && (*(_DWORD *)(v9 + 4) & 0x8000) != 0 )
              {
                v108 = *(_QWORD *)v236;
                NtfsPostSpecial((_DWORD)v3, v236[0], (unsigned int)NtfsDeleteUsnSpecial, v236[0] + 2160, 13);
                BYTE1(v226) &= ~1u;
                ++*(_WORD *)(v9 + 172);
                *(_DWORD *)(v9 + 4) &= ~0x20u;
                if ( v26 )
                {
                  *(_DWORD *)(v26 + 4) &= ~1u;
                }
                else
                {
                  while ( 1 )
                  {
                    NextParentLcb = NtfsGetNextParentLcb(v9, v26);
                    v26 = NextParentLcb;
                    v249 = NextParentLcb;
                    if ( !NextParentLcb )
                      break;
                    *(_DWORD *)(NextParentLcb + 4) &= ~1u;
                  }
                }
                goto LABEL_523;
              }
              if ( (_BYTE)v80 )
              {
                v246 = 0;
                if ( v26 )
                {
                  v253 = (_QWORD *)v26;
                }
                else
                {
                  for ( k = *(_QWORD **)(v9 + 40); ; k = (_QWORD *)*k )
                  {
                    v277[13] = (__int64)k;
                    if ( k == (_QWORD *)(v9 + 40) )
                      break;
                    v253 = k - 6;
                    if ( (*((_DWORD *)k - 11) & 2) == 0 )
                    {
                      v111 = *(k - 3);
                      v245 = v111;
                      if ( v111 )
                        Fcb = *(_DWORD **)(v111 + 168);
                      break;
                    }
                  }
                }
                if ( !v245 )
                {
                  memset(v277, 0, 0x58uLL);
                  v230 = v226 | 0x10;
                  v253 = 0LL;
                  v112 = (_DWORD *)(v9 + 8);
                  LODWORD(v225) = 0;
                  if ( !NtfsLookupInFileRecord(
                          (__int64)v3,
                          v9,
                          (_DWORD *)(v9 + 8),
                          0x30u,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          v225,
                          (__int64)v277) )
                  {
                    NtfsAttachCorruption_BadFRS((_DWORD)v3, 2, 462150, v113, v9 + 8, v9);
                    NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFD00070D46LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000102, 462150LL);
                    NtfsRaiseStatusInternal((__int64)Context1, -1073741566, (int)v112, SearchResult[0], 462150LL);
                  }
                  v114 = v277[0] + *(unsigned __int16 *)(v277[0] + 20);
                  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v236 + 624LL));
                  v246 = 1;
                  if ( *v112 == 5 || (v115 = *(_QWORD *)(v9 + 280), *(_DWORD *)(v115 + 88) == *v112) )
                    v115 = *(_QWORD *)(*(_QWORD *)(v9 + 88) + 6320LL);
                  Fcb = NtfsCreateFcb(
                          (__int64)v3,
                          *(__int64 *)v236,
                          (volatile signed __int32 *)v115,
                          *(_QWORD *)v114,
                          2,
                          0LL);
                  NtfsAcquireExclusiveFcbHoldingFcbTable((__int64)v3, (__int64)Fcb);
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v236 + 624LL));
                  v246 = 0;
                  v116 = NtfsCreateScb((__int64)v3, (__int64)Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                  v245 = (__int64)v116;
                  if ( (*(_DWORD *)(&v116[11].Next + 1) & 0x200) != 0 )
                    NtfsSnapshotScb((__int64)v3, (__int64)v116);
                  v282[1] = (const void *)(v114 + 66);
                  LOWORD(v282[0]) = 2 * *(unsigned __int8 *)(v114 + 64);
                  WORD1(v282[0]) = v282[0];
                  NtfsCreateLcb((__int64)v3, v245, v9, v282, *(_BYTE *)(v114 + 65), 0LL);
                  v233[0] = 1;
                  NtfsCleanupAttributeContext(v117, v277);
                  LOBYTE(v226) = v230 & 0xEF;
                }
                LOBYTE(v226) = v226 & 0xFB;
                ShortName[184] = 0;
                if ( (v226 & 0x2000) != 0
                  || (v118 = v245) == 0
                  || (v119 = FsContext, !*((_QWORD *)FsContext + 9))
                  || *(int *)(*(_QWORD *)v236 + 4LL) < 0
                  || (*((_DWORD *)FileObject + 20) & 0x20000) != 0 )
                {
                  NtfsDeleteFile((__int64)v3, v9, v245, v233, (__int64)ShortName, 0LL);
                  v108 = *(_QWORD *)v236;
                }
                else
                {
                  NtfsDeleteFile((__int64)v3, v9, v245, v233, (__int64)ShortName, (__int64)&ShortName[112]);
                  v120 = *(_BYTE *)(*(_QWORD *)(v119[9] + 208LL) + 65LL);
                  *(_QWORD *)&ShortName[112] = *(_QWORD *)(v9 + 112);
                  ShortName[185] = (v120 & 2) != 0;
                  v121 = *(_QWORD *)(v118 + 168);
                  v108 = *(_QWORD *)v236;
                  FsRtlAddToTunnelCache(
                    (TUNNEL *)(*(_QWORD *)v236 + 4672LL),
                    *(_QWORD *)(v121 + 8),
                    (UNICODE_STRING *)ShortName,
                    (UNICODE_STRING *)&ShortName[16],
                    ShortName[185],
                    0x50u,
                    &ShortName[112]);
                }
                --*(_WORD *)(v9 + 174);
                LOBYTE(v226) = v226 | 0x20;
                v253 = 0LL;
                if ( !v234 )
                {
                  if ( (v226 & 0x2000) == 0 )
                    NtfsReportDirNotify(
                      (_DWORD)v3,
                      *((_QWORD *)FsContext + 9),
                      v236[0],
                      (_DWORD)FsContext + 16,
                      *((unsigned __int16 *)FsContext + 16),
                      0LL,
                      1,
                      2,
                      (__int64)Fcb);
                  BYTE1(v226) |= 2u;
                  _InterlockedAnd((volatile signed __int32 *)FsContext + 1, 0xFFFFFF8F);
                  TruncateSize = &NtfsLarge0;
                  v6 = v237;
                  v9 = *(_QWORD *)SearchResult;
                  v108 = v241;
                  *(_QWORD *)v236 = v241;
                  v3 = (LARGE_INTEGER *)Context1;
                }
                goto LABEL_523;
              }
              if ( v26 )
              {
                v80 = BYTE1(v226);
                LOBYTE(v80) = BYTE1(v226) | 0x40;
                BYTE1(v226) |= 0x40u;
                if ( (v226 & 0x10000000) == 0 )
                {
                  v122 = NtfsFindMatchingLcbPair((_QWORD *)v26);
                  v253 = v122;
                  v101 = FileObject;
                  if ( v122 )
                  {
                    if ( *((_DWORD *)v122 + 51) )
                      BYTE1(v226) &= ~0x40u;
                  }
                }
                if ( (v226 & 0x4000) != 0 && *(_WORD *)(v9 + 174) > 1u )
                {
                  NtfsAcquireExclusiveScbEx(v3, v245, 0);
                  v233[0] = 1;
                  v123 = v236[0];
                  if ( *(_QWORD *)(v9 + 200) )
                  {
                    NtfsAcquireSharedFcb(
                      (__int64)v3,
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v236 + 160LL) + 168LL),
                      *(_QWORD *)(*(_QWORD *)v236 + 160LL),
                      0);
                    LOBYTE(v226) = v226 | 2;
                    NtfsAcquireQuotaControl(v3);
                  }
                  LOBYTE(v226) = v226 & 0xFB;
                  if ( (v226 & 0x10000000) != 0 )
                  {
                    NtfsCheckpointCurrentTransaction(v3);
                    LOBYTE(v226) = v226 | 0x20;
                  }
                  else
                  {
                    v124 = *(_QWORD *)(v26 + 208);
                    if ( (*(_BYTE *)(v124 + 65) & 3) == 2 )
                      v124 = 0LL;
                    NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v9, 0LL, 0LL, v124);
                    ShortName[184] = 0;
                    if ( (v226 & 0x2000) != 0
                      || *(int *)(*(_QWORD *)v236 + 4LL) < 0
                      || (*((_DWORD *)v101 + 20) & 0x20000) != 0 )
                    {
                      NtfsRemoveLink((__int64)v3, v9, v245, (const void **)(v26 + 104), (__int64)ShortName, 0LL);
                    }
                    else
                    {
                      NtfsRemoveLink(
                        (__int64)v3,
                        v9,
                        v245,
                        (const void **)(v26 + 104),
                        (__int64)ShortName,
                        (__int64)&ShortName[112]);
                      v125 = *(_BYTE *)(*(_QWORD *)(v26 + 208) + 65LL);
                      *(_QWORD *)&ShortName[112] = *(_QWORD *)(v9 + 112);
                      ShortName[185] = (v125 & 2) != 0;
                      FsRtlAddToTunnelCache(
                        (TUNNEL *)(*(_QWORD *)v236 + 4672LL),
                        *(_QWORD *)(*(_QWORD *)(v245 + 168) + 8LL),
                        (UNICODE_STRING *)ShortName,
                        (UNICODE_STRING *)&ShortName[16],
                        (*(_BYTE *)(*(_QWORD *)(v26 + 208) + 65LL) & 2) != 0,
                        0x50u,
                        &ShortName[112]);
                    }
                    NtfsCheckpointCurrentTransaction(v3);
                    LOBYTE(v226) = v226 | 0x20;
                    --*(_WORD *)(v9 + 174);
                    FsRtlAcquireHeaderMutex(*(_QWORD *)(v26 + 24) + 104LL, *(_QWORD *)(v26 + 24) + 144LL);
                    NtfsRemovePrefixSafe(v26);
                    FsRtlReleaseHeaderMutex(*(_QWORD *)(v26 + 24) + 104LL, *(_QWORD *)(v26 + 24) + 144LL);
                    if ( (*(_DWORD *)(v26 + 4) & 0x20) != 0 )
                    {
                      NtfsRemoveHashEntry(
                        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 40) + 88LL) + 4984LL),
                        *(unsigned int *)(v26 + 200),
                        v26);
                      *(_DWORD *)(v26 + 200) = 0;
                      *(_DWORD *)(v26 + 4) &= ~0x20u;
                    }
                    *(_DWORD *)(v26 + 4) |= 2u;
                    *(_DWORD *)(v26 + 196) = 0;
                    *(_DWORD *)(v26 + 172) = 0;
                    v126 = (__int64)v253;
                    if ( v253 )
                    {
                      FsRtlAcquireHeaderMutex(v253[3] + 104LL, v253[3] + 144LL);
                      NtfsRemovePrefixSafe((__int64)v253);
                      FsRtlReleaseHeaderMutex(v253[3] + 104LL, v253[3] + 144LL);
                      if ( (*((_DWORD *)v253 + 1) & 0x20) != 0 )
                      {
                        NtfsRemoveHashEntry(
                          (_DWORD *)(*(_QWORD *)(v253[5] + 88LL) + 4984LL),
                          *((unsigned int *)v253 + 50),
                          (__int64)v253);
                        *((_DWORD *)v253 + 50) = 0;
                        *(_DWORD *)(v126 + 4) &= ~0x20u;
                      }
                      *(_DWORD *)(v126 + 4) |= 2u;
                      v127 = (__int64)v253;
                      *((_DWORD *)v253 + 49) = 0;
                      *(_DWORD *)(v127 + 172) = 0;
                    }
                  }
                  NtfsUpdateFcb((__int64)Fcb, -1610612720);
                  v128 = FileObject;
                  if ( (v226 & 0x2000) == 0 && !v234 && (v226 & 0x10000000) == 0 )
                    NtfsReportDirNotify(
                      (_DWORD)v3,
                      *((_QWORD *)FsContext + 9),
                      v123,
                      (_DWORD)FsContext + 16,
                      *((unsigned __int16 *)FsContext + 16),
                      0LL,
                      1,
                      2,
                      (__int64)Fcb);
                  v257 = 0LL;
                  _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x200000u);
                  *((_DWORD *)FileObject + 20) &= ~0x4000u;
                  v6 = v237;
                  NtfsUpdateScbFromFileObject((__int64)v128, v237, 1);
                  *((_DWORD *)v128 + 20) |= 0x4000u;
                  v9 = *(_QWORD *)SearchResult;
                  v108 = v241;
                  *(_QWORD *)v236 = v241;
                  v3 = (LARGE_INTEGER *)Context1;
LABEL_524:
                  if ( *(_DWORD *)(v6 + 192) != 1 && (v226 & 0x800000) == 0 || !*(_WORD *)(v9 + 172) || v234 )
                    goto LABEL_625;
                  v80 = BYTE1(v226);
                  if ( (v226 & 0x400) == 0 && (v226 & 0x800000) == 0 )
                  {
                    if ( *(_DWORD *)(v6 + 240) && (*(_DWORD *)(v6 + 184) & 4) != 0 )
                    {
                      if ( (v226 & 0x40000000) == 0 && (v226 & 0x4000) == 0 && (*(_DWORD *)(v9 + 4) & 0x100) == 0 )
                        NtfsPrepareForUpdateDuplicate((int)v3, (TABLE_SEARCH_RESULT)v9, 1, 0);
                      if ( (*(_DWORD *)(v6 + 184) & 8) != 0 )
                      {
                        memset(v277, 0, 0x58uLL);
                        LOBYTE(v226) = v226 | 0x10;
                        LODWORD(v225) = 0;
                        if ( !NtfsLookupInFileRecord(
                                (__int64)v3,
                                *(_QWORD *)(v6 + 168),
                                (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                                *(_DWORD *)(v6 + 240),
                                (const UNICODE_STRING *)(v6 + 248),
                                0LL,
                                0,
                                0LL,
                                v225,
                                (__int64)v277)
                          && (*(_DWORD *)(v6 + 496) & 4) == 0 )
                        {
                          NtfsAttachCorruption_BadFRS(
                            (_DWORD)v3,
                            2,
                            462932,
                            v130,
                            *(_QWORD *)(v6 + 168) + 8LL,
                            *(_QWORD *)(v6 + 168));
                          NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA900071054LL);
                          v131 = Context1;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000102, 462932LL);
                          NtfsRaiseStatusInternal(
                            (__int64)v131,
                            -1073741566,
                            *(_QWORD *)(v6 + 168) + 8,
                            *(_QWORD *)(v6 + 168),
                            462932LL);
                        }
                        LOBYTE(Size) = 0;
                        *(_DWORD *)KeyByShortNamea = 0;
                        NtfsChangeAttributeValue((int)v3, v9, *(SIZE_T *)KeyByShortNamea, 1, 1, Size, 0, (__int64)v277);
                        v132 = (*(_DWORD *)(v6 + 32) + 7) & 0xFFFFFFF8;
                        if ( v132 != *(_DWORD *)(v6 + 24) )
                          *(_DWORD *)(v6 + 24) = v132;
                      }
                      else
                      {
                        NtfsWriteFileSizes((int)v3, 1, 1);
                      }
                      NtfsUpdateScbFromFileObject((__int64)v128, v6, 1);
                    }
LABEL_625:
                    if ( !v234 && *(_DWORD *)(v6 + 192) == 1 )
                    {
                      if ( *(_WORD *)(v9 + 172) )
                      {
                        if ( (v226 & 0x400) == 0 && *((_QWORD *)v128 + 5) == *(_QWORD *)(v6 + 272) + 16LL )
                        {
                          v151 = *(_DWORD *)(v6 + 240);
                          if ( v151 )
                          {
                            if ( v151 != 32
                              || (v80 = *(_QWORD *)(*(_QWORD *)(v108 + 48) + 168LL), *(_QWORD *)(v6 + 168) != v80) )
                            {
                              if ( (*(_DWORD *)(v6 + 184) & 1) != 0 )
                              {
                                BYTE2(v226) |= 1u;
                                if ( (v226 & 0x40000000) == 0
                                  && (v226 & 0x4000) == 0
                                  && (*(_DWORD *)(v9 + 4) & 0x100) == 0 )
                                {
                                  NtfsPrepareForUpdateDuplicate((int)v3, (TABLE_SEARCH_RESULT)v9, 1, 0);
                                }
                                if ( (*(_DWORD *)(v6 + 184) & 8) != 0 )
                                {
                                  if ( ((*(_DWORD *)(v6 + 32) + 7) & 0xFFFFFFF8) < *(_DWORD *)(v6 + 24) )
                                  {
                                    if ( (v226 & 0x10) != 0 )
                                      NtfsCleanupAttributeContext(v80, v277);
                                    memset(v277, 0, 0x58uLL);
                                    LOBYTE(v226) = v226 | 0x10;
                                    LODWORD(v225) = 0;
                                    if ( !NtfsLookupInFileRecord(
                                            (__int64)v3,
                                            *(_QWORD *)(v6 + 168),
                                            (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                                            *(_DWORD *)(v6 + 240),
                                            (const UNICODE_STRING *)(v6 + 248),
                                            0LL,
                                            0,
                                            0LL,
                                            v225,
                                            (__int64)v277)
                                      && (*(_DWORD *)(v6 + 496) & 4) == 0 )
                                    {
                                      NtfsAttachCorruption_BadFRS(
                                        (_DWORD)v3,
                                        2,
                                        463119,
                                        v153,
                                        *(_QWORD *)(v6 + 168) + 8LL,
                                        *(_QWORD *)(v6 + 168));
                                      NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA90007110FLL);
                                      v154 = Context1;
                                      if ( NtfsStatusDebugFlags )
                                        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000102, 463119LL);
                                      NtfsRaiseStatusInternal(
                                        (__int64)v154,
                                        -1073741566,
                                        *(_QWORD *)(v6 + 168) + 8,
                                        *(_QWORD *)(v6 + 168),
                                        463119LL);
                                    }
                                    LOBYTE(Sizeb) = 0;
                                    *(_DWORD *)KeyByShortNameb = 0;
                                    NtfsChangeAttributeValue(
                                      (int)v3,
                                      v9,
                                      *(SIZE_T *)KeyByShortNameb,
                                      1,
                                      1,
                                      Sizeb,
                                      0,
                                      (__int64)v277);
                                    *(_DWORD *)(v6 + 24) = (*(_DWORD *)(v6 + 32) + 7) & 0xFFFFFFF8;
                                    *(_QWORD *)(v6 + 456) = *(_QWORD *)(v6 + 24);
                                  }
                                }
                                else
                                {
                                  v152 = *(_QWORD *)(v6 + 24);
                                  if ( v152 )
                                  {
                                    if ( (v152 + *(unsigned int *)(v108 + 472)) >> *(_BYTE *)(v108 + 480) != (__int64)(*(unsigned int *)(v108 + 472) + *(_QWORD *)(v6 + 32)) >> *(_BYTE *)(v108 + 480) )
                                      NtfsDeleteAllocation((int)v3, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
                                    v279 = *(_QWORD *)(v6 + 32);
                                    TruncateSize = (PLARGE_INTEGER)&v279;
                                  }
                                }
                                v128 = FileObject;
                                NtfsUpdateScbFromFileObject((__int64)FileObject, v6, 1);
                              }
                            }
                          }
                        }
                      }
                    }
                    v155 = *(_DWORD *)(v6 + 188);
                    if ( !v155
                      || *(_DWORD *)(v6 + 192) != v155 + 1
                      || *(_DWORD *)(v6 + 436)
                      || (*((_BYTE *)FsContext + 104) & 7) == 0
                      || (v156 = *(_QWORD *)(v6 + 272), v80 = v156 + 16, !*(_QWORD *)(v156 + 16))
                      || *(_QWORD *)(v156 + 32)
                      || (*((_DWORD *)v128 + 20) & 8) != 0
                      || v234
                      || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)v80, 0LL)
                      || (*(_DWORD *)(*(_QWORD *)(v6 + 168) + 4LL) & 0x100) != 0
                      || (v226 & 0x4000) != 0 )
                    {
                      v159 = v236[0];
                    }
                    else
                    {
                      NtfsCheckpointCurrentTransaction(v3);
                      v159 = v236[0];
                      if ( v233[0] )
                      {
                        NtfsReleaseFcb((__int64)v3, *(_QWORD *)(v245 + 168));
                        v233[0] = 0;
                      }
                      if ( v3[4].QuadPart )
                        NtfsReleaseSharedResources((__int64)v3, v157, v158);
                      NtfsFlushAndPurgeScb((int)v3);
                      v3[2].LowPart = 0;
                    }
                    if ( *(_DWORD *)(v9 + 24) != 1
                      || (v226 & 4) == 0
                      || (v80 = *(_QWORD *)(v9 + 88), *(_DWORD *)(v80 + 8368) > (unsigned int)NtfsMaxDelayedCloseCount)
                      || v234
                      || (*(_DWORD *)(v9 + 4) & 4) != 0
                      || (*(_DWORD *)(v6 + 184) & 0x1000000) != 0 )
                    {
LABEL_683:
                      if ( v252 == 4 )
                        goto LABEL_830;
                      v160 = *(_QWORD *)(v9 + 136);
                      v161 = *(_QWORD *)(v9 + 176);
                      if ( v160 != v161 )
                      {
                        v21 = *(unsigned int *)(v9 + 4);
                        if ( (v21 & 0x10) != 0 )
                        {
                          *(_QWORD *)(v9 + 136) = v161;
LABEL_691:
                          *(_DWORD *)(v9 + 168) |= 0x20u;
                          goto LABEL_692;
                        }
                        if ( (v21 & 1) == 0 )
                        {
                          v80 = v160 + NtfsLastAccess;
                          if ( v160 + NtfsLastAccess < v161 || v161 < v160 )
                          {
                            v21 = (unsigned int)v21 | 0x10;
                            *(_DWORD *)(v9 + 4) = v21;
                            goto LABEL_691;
                          }
                        }
                      }
LABEL_692:
                      if ( (v226 & 0x80000) == 0 || (v226 & 0x100000) != 0 )
                      {
LABEL_764:
                        *(_DWORD *)(v9 + 4) &= ~0x10u;
                        if ( v233[0] && (v226 & 0x4000) == 0 )
                        {
                          NtfsReleaseFcb((__int64)v3, *(_QWORD *)(v245 + 168));
                          v233[0] = 0;
                        }
                        if ( *((_QWORD *)FileObject + 6) || TruncateSize )
                          CcUninitializeCacheMap(FileObject, TruncateSize, 0LL);
                        if ( (v226 & 0x10) != 0 )
                        {
                          NtfsCleanupAttributeContext(v80, v277);
                          LOBYTE(v226) = v226 & 0xEF;
                        }
                        v173 = *(_QWORD *)(v9 + 296);
                        if ( v173 )
                          v174 = *(_QWORD *)(v173 + 24);
                        else
                          v174 = 0LL;
                        if ( v174 == v3[45].QuadPart
                          && (*(_DWORD *)(v9 + 20) == 1 && (!v173 || !*(_QWORD *)(v173 + 24))
                           || (v226 & 0x2000000) != 0 && *(_WORD *)(v173 + 144) == 1) )
                        {
                          v175 = *(_QWORD *)(v9 + 264);
                          if ( v175 )
                          {
                            if ( *(_DWORD *)(v175 + 248) || v3[25].QuadPart == v9 && v3[27].LowPart )
                            {
                              v176 = 0LL;
                              while ( 1 )
                              {
                                v177 = v176 ? *(_QWORD *)(v176 + 152) : *(_QWORD *)(v9 + 56);
                                if ( v177 == v9 + 56 )
                                  break;
                                v176 = v177 - 152;
                                if ( !v176
                                  || (*(_BYTE *)(v176 + 4) & 0x20) != 0 && (*(_DWORD *)(v176 + 184) & 0x40000) != 0 )
                                {
                                  if ( v176 )
                                    goto LABEL_796;
                                  break;
                                }
                              }
                              NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v9, 0LL, 0LL, 0LL);
                            }
                          }
                        }
LABEL_796:
                        if ( v3[25].QuadPart && !v234 )
                        {
                          NtfsWriteUsnJournalChanges(v3);
                          NtfsCheckpointCurrentTransaction(v3);
                        }
                        v178 = v234;
                        if ( v234 == -1073741608 || v234 == -1073741432 )
                        {
                          v183 = v234;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal((__int64)Context1, v234, 463695LL);
                          NtfsRaiseStatusInternal((__int64)Context1, v183, 0, 0, 463695LL);
                        }
                        if ( v234 && (v226 & 8) == 0 )
                        {
                          *(_DWORD *)(v6 + 496) |= 0x20000000u;
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                            && (v3[1].HighPart & 0x100000) == 0 )
                          {
                            WPP_SF_D(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              0xBu,
                              (__int64)&WPP_a931848c0ad838b544531e1d790593b5_Traceguids,
                              v178);
                          }
                          NtfsRaiseStatusInternal((__int64)Context1, 0, 0, 0, 463710LL);
                        }
                        v179 = (volatile signed __int32 *)(v6 + 184);
                        if ( (*(_DWORD *)(v6 + 184) & 4) != 0 && *(_DWORD *)(v6 + 192) == 1 )
                        {
                          _InterlockedAnd(v179, 0xFFFFFFFB);
                          v6 = v237;
                          v9 = *(_QWORD *)SearchResult;
                          v3 = (LARGE_INTEGER *)Context1;
                        }
                        if ( (v226 & 0x10000) != 0 )
                        {
                          _InterlockedAnd(v179, 0xFFFFFFFE);
                          v6 = v237;
                          v9 = *(_QWORD *)SearchResult;
                          v3 = (LARGE_INTEGER *)Context1;
                        }
                        if ( (v226 & 0x2000000) != 0 )
                        {
                          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL), 1u);
                          v180 = *(_QWORD *)(v9 + 296);
                          v254 = v180;
                          if ( *(_WORD *)(v180 + 144) == 1 && (*(_DWORD *)(v180 + 4) & 0x10000) == 0 )
                          {
                            if ( *(_WORD *)(v9 + 172) > 1u )
                            {
                              ExReleaseResourceLite(*(PERESOURCE *)(v180 + 136));
                              v254 = 0LL;
                              TxfLogFcbInfoRecord((__int64)v3, v3[45].QuadPart, v9, 0, 1, 0LL);
                              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL), 1u);
                              v254 = *(_QWORD *)(v9 + 296);
                            }
                            *(_DWORD *)(*(_QWORD *)(v9 + 296) + 4LL) |= 0x10000u;
                          }
                          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL));
                          v254 = 0LL;
                        }
                        if ( *(_DWORD *)(v9 + 20) == 1 )
                        {
                          v181 = *(_DWORD *)(v9 + 8);
                          if ( v181 == 5 || *(_DWORD *)(*(_QWORD *)(v9 + 280) + 88LL) == v181 )
                          {
                            v182 = *(_QWORD *)(v9 + 280);
                            if ( v182 != *(_QWORD *)(*(_QWORD *)(v182 + 16) + 6320LL) )
                            {
                              if ( TxfMarkRmForShutdown(v182) )
                              {
                                _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v9 + 280) + 136LL), 4u);
                                TxfQueueDelayedRmWorkItem(*(_QWORD *)(v9 + 280));
                                v6 = v237;
                                v3 = (LARGE_INTEGER *)Context1;
                              }
                            }
                          }
                        }
LABEL_830:
                        if ( v234 == -1073741608 || v234 == -1073741432 )
                        {
                          v217 = v234;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal((__int64)Context1, v234, 463863LL);
                          NtfsRaiseStatusInternal((__int64)Context1, v217, 0, 0, 463863LL);
                        }
                        if ( v234 && (v226 & 8) == 0 )
                        {
                          *(_DWORD *)(v6 + 496) |= 0x20000000u;
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                            && (!v3 || (v3[1].HighPart & 0x100000) == 0) )
                          {
                            WPP_SF_D(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              0xCu,
                              (__int64)&WPP_a931848c0ad838b544531e1d790593b5_Traceguids,
                              v234);
                          }
                          NtfsRaiseStatusInternal((__int64)Context1, 0, 0, 0, 463877LL);
                        }
                        v184 = (void (__fastcall *)(__int64, __int64))qword_1C0078F48;
                        if ( *((_QWORD *)FsContext + 16) && qword_1C0078F48 )
                        {
                          qword_1C0078F48((char *)FsContext + 128, 0LL);
                          v184 = (void (__fastcall *)(__int64, __int64))qword_1C0078F48;
                        }
                        if ( *(_DWORD *)(v6 + 192) == 1 && *(_QWORD *)(v6 + 520) && v184 )
                        {
                          LOBYTE(v21) = 1;
                          v184(v6 + 520, v21);
                        }
                        v3[1].LowPart |= 0x8000000u;
                        v260 = (int *)FsContext;
                        _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x8000u);
                        if ( (v226 & 0x4000) != 0 || (v226 & 0x10000000) != 0 )
                        {
                          v9 = *(_QWORD *)SearchResult;
                          *(_DWORD *)(*(_QWORD *)SearchResult + 4LL) &= ~0x4000u;
                        }
                        else
                        {
                          v9 = *(_QWORD *)SearchResult;
                        }
                        if ( (v226 & 0x4000) == 0 || (v226 & 0x10000000) != 0 )
                        {
                          v185 = v245;
                          v186 = Irp;
                        }
                        else
                        {
                          v185 = v245;
                          v186 = Irp;
                          FsRtlCheckOplockEx((POPLOCK)(v245 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                        }
                        v187 = BYTE1(v226) & 1;
                        if ( (v226 & 0x100) != 0 )
                        {
                          FsRtlCheckOplockEx((POPLOCK)(v185 + 88), v186, 0x50u, 0LL, 0LL, 0LL);
                          *(_QWORD *)v236 = v241;
                          if ( (*(_DWORD *)(v241 + 8204) & 4) != 0 && (unsigned int)(v252 - 2) <= 1 )
                          {
                            LOBYTE(v285) = 0;
                            *(_QWORD *)((char *)&v285 + 1) = 0LL;
                            v6 = v237;
                            v188 = *(_QWORD *)(*(_QWORD *)(v237 + 168) + 8LL);
                            v285 = v188;
                            if ( v186 )
                            {
                              ActivityIdIrp = IoGetActivityIdIrp(v186, &v287);
                              v190 = &v287;
                              if ( ActivityIdIrp < 0 )
                                v190 = 0LL;
                            }
                            else
                            {
                              ActivityIdThread = (__int128 *)IoGetActivityIdThread(v188);
                              if ( ActivityIdThread )
                              {
                                v287 = *ActivityIdThread;
                                v190 = &v287;
                              }
                              else
                              {
                                v190 = 0LL;
                              }
                            }
                            v286 = v190;
                            FsRtlHeatLogIo(*(_QWORD *)v236 + 8200LL, v186, &v285, 0LL, v190);
                            goto LABEL_869;
                          }
                        }
                        else
                        {
                          *(_QWORD *)v236 = v241;
                        }
                        v6 = v237;
LABEL_869:
                        if ( v187 || (v226 & 0x4000) != 0 || (v192 = (v226 & 0x10000000) != 0, (v226 & 0x10000000) != 0) )
                        {
                          v192 = (v226 & 0x10000000) != 0;
                          v193 = v249;
                          if ( (v226 & 0x10000000) != 0 )
                            v193 = Lcb;
                          if ( v187 || (*(_BYTE *)(*(_QWORD *)(v193 + 208) + 65LL) & 3) != 0 )
                            *(_DWORD *)(v9 + 4) &= ~0x20u;
                        }
                        if ( NtfsDetailedCleanupResultsEnabled
                          && (v187 || (v226 & 0x4000) != 0 || (v226 & 0x400) != 0 || v226 < 0 || v192) )
                        {
                          *((_QWORD *)v186 + 7) = 0LL;
                          if ( v192 )
                          {
                            ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL), 1u);
                            v194 = 8LL;
                            if ( (*(_DWORD *)(*(_QWORD *)(v9 + 296) + 4LL) & 0x200000) != 0 )
                              v194 = 4LL;
                            *((_QWORD *)v186 + 7) = v194;
                            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL));
                          }
                          else if ( v187 )
                          {
                            *((_QWORD *)v186 + 7) = 4LL;
                          }
                          else if ( (v226 & 0x4000) != 0 )
                          {
                            *((_QWORD *)v186 + 7) = 8LL;
                          }
                          else if ( v226 < 0 )
                          {
                            *((_QWORD *)v186 + 7) = 36LL;
                          }
                          if ( (v226 & 0x400) != 0 )
                            *((_QWORD *)v186 + 7) |= 0x10uLL;
                        }
                        v195 = FsContext;
                        if ( *((_QWORD *)FsContext + 10) && ((v226 & 0x1000000) != 0 || (v226 & 0x4000000) != 0) )
                        {
                          v196 = v268;
                          --*(_DWORD *)(v268 + 32);
                        }
                        else
                        {
                          v196 = v268;
                        }
                        if ( (v226 & 0x40000) != 0
                          && (v226 & 0x4000) == 0
                          && (*((_DWORD *)Context1 + 99) & 0x80008) == 0 )
                        {
                          NtfsUpdateLcbDuplicateInfo(v9, v257);
                          *(_DWORD *)(v9 + 168) = 0;
                        }
                        v197 = v260;
                        if ( v260[1] >= 0 || (v198 = 1, (*((_DWORD *)FsContext + 2) & 2) != 0) )
                          v198 = 0;
                        NtfsDecrementCleanupCounts(
                          (__int64)FileObject,
                          (unsigned __int16 *)v6,
                          v196,
                          *((_DWORD *)FileObject + 20) & 8,
                          v198);
                        v253 = 0LL;
                        v249 = 0LL;
                        v199 = v195[10];
                        if ( !v199 )
                          goto LABEL_920;
                        if ( *(_DWORD *)(v199 + 36) )
                        {
                          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL), 1u);
                          v254 = *(_QWORD *)(v9 + 296);
                          --*(_DWORD *)(*(_QWORD *)(v195[10] + 8LL) + 12LL);
                          v200 = *(_QWORD *)(v195[10] + 8LL);
                          if ( *(_DWORD *)(v200 + 12) || (*(_DWORD *)(v200 + 8) & 1) == 0 )
                          {
                            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL));
                            v254 = 0LL;
                          }
                          else
                          {
                            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL));
                            v254 = 0LL;
                            if ( !CcPurgeCacheSection(
                                    (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v195[10] + 8LL) + 24LL) + 16LL),
                                    0LL,
                                    0,
                                    0) )
                              MmForceSectionClosed(
                                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v195[10] + 8LL) + 24LL) + 16LL),
                                1u);
                          }
                        }
                        if ( (v226 & 0x2000000) != 0 || (v226 & 0x8000000) != 0 )
                        {
                          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL), 1u);
                          --*(_WORD *)(*(_QWORD *)(v9 + 296) + 144LL);
                          --*(_DWORD *)(*(_QWORD *)(v6 + 512) + 36LL);
                          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL));
                        }
                        v201 = v195[10];
                        v202 = *(_DWORD *)(v201 + 4);
                        if ( (v202 & 2) == 0
                          && (*(_DWORD *)(v201 + 4) = v202 | 8, (v203 = *((_QWORD *)Context1 + 45)) != 0) )
                        {
                          _InterlockedDecrement((volatile signed __int32 *)(v203 + 448));
                          v6 = v237;
                          v9 = *(_QWORD *)SearchResult;
                          v77 = v241;
                        }
                        else
                        {
LABEL_920:
                          v77 = *(_QWORD *)v236;
                        }
                        if ( (v226 & 0x200) != 0 )
                        {
                          v204 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v6 + 272) + 16LL);
                          if ( v204->DataSectionObject )
                          {
                            if ( !MmForceSectionClosed(v204, 1u) )
                              BYTE1(v226) &= ~2u;
                          }
                        }
                        IoRemoveShareAccess(FileObject, (PSHARE_ACCESS)(v6 + 212));
                        if ( (v197[1] & 0x8000000) != 0 )
                        {
                          _InterlockedAnd(v197 + 1, 0xF7FFFFFF);
                          v6 = v237;
                          *(_DWORD *)(v237 + 496) &= ~2u;
                          v9 = *(_QWORD *)SearchResult;
                          v77 = v241;
                        }
                        v205 = (volatile signed __int32 *)FsContext;
                        if ( (*((_DWORD *)FsContext + 2) & 0x1000) != 0 )
                        {
                          _InterlockedAnd((volatile signed __int32 *)FsContext + 2, 0xFFFFEFFF);
                          v9 = *(_QWORD *)SearchResult;
                          *(_DWORD *)(*(_QWORD *)SearchResult + 16LL) &= ~2u;
                          v6 = v237;
                          v77 = v241;
                        }
                        if ( (v205[2] & 0x400) != 0 )
                        {
                          _InterlockedAnd(v205 + 2, 0xFFFFFBFF);
                          v6 = v237;
                          --*(_DWORD *)(v237 + 204);
                          v9 = *(_QWORD *)SearchResult;
                          v77 = v241;
                        }
                        if ( v252 != 4 && *(_QWORD *)(v9 + 200) && (*(_DWORD *)(v9 + 4) & 1) != 0 )
                          NtfsDereferenceQuotaControlBlock(v77, v9 + 200, 0LL);
                        v76 = v234;
                        if ( v234 )
                        {
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                            && (*((_DWORD *)Context1 + 3) & 0x100000) == 0 )
                          {
                            WPP_SF_D(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              0xDu,
                              (__int64)&WPP_a931848c0ad838b544531e1d790593b5_Traceguids,
                              v234);
                          }
                          *((_DWORD *)Context1 + 4) = 0;
                          NtfsRaiseStatusInternal((__int64)Context1, 0, 0, 0, 464455LL);
                        }
LABEL_942:
                        if ( v76 == 871 )
                          goto LABEL_963;
                        if ( (v226 & 0x200) != 0 && (*(_DWORD *)(v9 + 4) & 0x40) != 0 )
                        {
                          v206 = 0;
                          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v77 + 624));
                          if ( (*(_DWORD *)(v9 + 4) & 0x40) != 0 )
                          {
                            Buffer[0] = *(_QWORD *)(v9 + 8);
                            RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v9 + 88) + 1360LL), Buffer);
                            *(_DWORD *)(v9 + 4) &= ~0x40u;
                            v206 = 1;
                          }
                          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v77 + 624));
                          if ( v206 )
                          {
                            LOBYTE(v207) = 1;
                            NtfsDereferenceMftView(*(_QWORD *)(v9 + 88), v9 + 8, v207);
                          }
                        }
                        v208 = *((_QWORD *)FsContext + 10);
                        if ( v208 )
                          *(_DWORD *)(v208 + 4) &= ~0x40u;
                        if ( v254 )
                          ExReleaseResourceLite(*(PERESOURCE *)(v254 + 136));
                        if ( (v226 & 0x1000) != 0 )
                        {
                          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v77 + 624));
                          BYTE1(v226) &= ~0x10u;
                        }
                        if ( (v226 & 2) != 0 )
                          NtfsReleaseFcb((__int64)Context1, *(_QWORD *)(*(_QWORD *)(v77 + 160) + 168LL));
                        ExReleaseResourceLite((PERESOURCE)(v77 + 2184));
                        if ( (v226 & 1) != 0 )
                        {
                          NtfsReleaseCheckpointSynchronization((__int64)Context1, v77, 18);
                          LOBYTE(v226) = v226 & 0xFE;
                        }
                        if ( (v226 & 0x10) != 0 )
                          NtfsCleanupAttributeContext(v209, v277);
                        if ( (v226 & 0x20000) == 0 )
                        {
LABEL_963:
                          v210 = FileObject;
                        }
                        else
                        {
                          NtfsReleaseFcb((__int64)Context1, *(_QWORD *)(v6 + 168));
                          v210 = FileObject;
                          FsRtlNotifyVolumeEvent(FileObject, 5u);
                        }
                        if ( *(_BYTE **)&ShortName[24] != &ShortName[56] )
                          ExFreePoolWithTag(*(PVOID *)&ShortName[24], 0);
                        if ( (v226 & 0x80u) != 0 )
                        {
                          _InterlockedDecrement((volatile signed __int32 *)v259 + 49);
                          v76 = v234;
                        }
                        if ( (v226 & 0x800) != 0 && v76 >= 0 )
                        {
                          if ( v76 == 871 )
                            return (unsigned int)v76;
                          if ( v252 != 4
                            && (v226 & 0x80000) != 0
                            && (v226 & 0x100000) == 0
                            && ((v226 & 0x100) != 0
                             || (v226 & 0x400) != 0
                             || (v226 & 0x4000) != 0
                             || (*((_WORD *)FsContext + 52) & 0x912) != 0) )
                          {
                            v76 = v234;
                            if ( NtfsStatusDebugFlags && v234 )
                              NtfsStatusTraceAndDebugInternal((__int64)Context1, v234, 464810LL);
                            NtfsExtendedCompleteRequestInternal((__int64)Context1, 0LL, v76, 1u, 1);
                            v212 = NtfsIoCallSelf(
                                     0LL,
                                     (__int64)v210,
                                     v211,
                                     (*(_DWORD *)(v241 + 24) & 0x100) != 0 ? 3 : 0);
                            v213 = v212;
                            if ( v212 != -1073741533 && v212 < 0 )
                            {
                              if ( (unsigned int)(v212 + 1073741662) > 1
                                && (unsigned int)(v212 + 1073741806) > 2
                                && v212 != -2147483626
                                && v212 != -1073741643 )
                              {
                                v213 = -1073700734;
                                if ( NtfsStatusDebugFlags )
                                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000A082, 464847LL);
                                v76 = v234;
                              }
                              v214 = *(_QWORD *)SearchResult;
                              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)SearchResult + 96LL) + 8LL));
                              IoRaiseInformationalHardError(
                                v213,
                                (PUNICODE_STRING)FsContext + 1,
                                *((PKTHREAD *)Irp + 19));
                              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v214 + 96) + 8LL));
                            }
                          }
                        }
                        if ( v76 != 871 )
                        {
                          v215 = *((_DWORD *)Context1 + 3);
                          if ( (v215 & 1) != 0 )
                          {
                            *((_DWORD *)Context1 + 3) = v215 | 2;
                          }
                          else
                          {
                            v76 = v234;
                            if ( NtfsStatusDebugFlags && v234 )
                              NtfsStatusTraceAndDebugInternal((__int64)Context1, v234, 465179LL);
                            NtfsExtendedCompleteRequestInternal((__int64)Context1, Irp, v76, Irp != 0LL, v76 >= 0);
                          }
                        }
                        return (unsigned int)v76;
                      }
                      v21 = 0LL;
LABEL_695:
                      if ( v21 )
                        v80 = *(_QWORD *)(v21 + 152);
                      else
                        v80 = *(_QWORD *)(v9 + 56);
                      while ( v80 != v9 + 56 )
                      {
                        v21 = v80 - 152;
                        v162 = *(_QWORD *)(v80 - 152 + 512);
                        if ( !v162 || (*(_DWORD *)(v162 + 24) & 6) == 0 )
                        {
                          if ( (*(_DWORD *)(v21 + 496) & 0x40) != 0 && (*(_DWORD *)(v21 + 184) & 0x10) != 0 )
                            goto LABEL_764;
                          goto LABEL_695;
                        }
                        v80 = *(_QWORD *)v80;
                      }
                      if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 && !v234 && (v226 & 0x20000000) == 0 )
                        NtfsUpdateStandardInformation((int)v3, v9);
                      if ( ((*(_DWORD *)(v9 + 168) & 0xD00000FC) != 0
                         || v257
                         && (*(_DWORD *)(v257 + 196) & 0xD00000FC) != 0
                         && ((*(_DWORD *)(v257 + 4) & 0x40) == 0 || v226 >= 0))
                        && !v234 )
                      {
                        v163 = *(_DWORD *)(v9 + 4);
                        if ( (v163 & 0x100) == 0 )
                        {
                          v164 = 0;
                          v244 = 0;
                          if ( (v163 & 0x20000) == 0 )
                          {
                            if ( !v245
                              || (v21 = *(_QWORD *)(v245 + 168), (*(_DWORD *)(v21 + 4) & 0x20000) == 0)
                              && *(int *)(v21 + 160) >= 0 )
                            {
                              if ( (v226 & 0x4000) != 0 )
                                goto LABEL_730;
                              updated = 0;
                              v247 = 0;
                              if ( (v226 & 0x40000000) == 0 )
                              {
                                updated = NtfsPrepareForUpdateDuplicate((int)v3, (TABLE_SEARCH_RESULT)v9, 1, 1);
                                v247 = updated;
                                if ( v257 )
                                {
                                  if ( (*(_DWORD *)(v257 + 4) & 0x40) != 0 )
                                  {
                                    if ( v226 < 0 )
                                      updated = 0;
                                    v247 = updated;
                                  }
                                }
                              }
                              if ( updated && (v226 & 0x40000000) == 0 )
                              {
                                v164 = NtfsUpdateDuplicateInfo((int)v3, v9);
                                v244 = v164;
LABEL_730:
                                if ( !v164 )
                                  BYTE2(v226) |= 4u;
                                goto LABEL_733;
                              }
                            }
                          }
                          v244 = 1;
                        }
                      }
LABEL_733:
                      v80 = BYTE1(v226);
                      if ( (v226 & 0x2000) == 0 && !v234 )
                      {
                        if ( (v226 & 0x40000) != 0 && (v226 & 0x4000) == 0 || (*(_DWORD *)(v9 + 168) & 0x100) != 0 )
                        {
                          v166 = v257 ? *(_DWORD *)(v257 + 196) : 0;
                          v167 = *(_DWORD *)(v9 + 168);
                          v80 = v257;
                          if ( ((v166 | v167) & 0x40000000) != 0 )
                          {
                            if ( v257 )
                              v168 = *(_DWORD *)(v257 + 196);
                            else
                              LOWORD(v168) = 0;
                            v21 = ((unsigned __int16)v168 | (unsigned __int16)v167) & 0x1F4 | 8u;
                          }
                          else
                          {
                            if ( v257 )
                              v169 = *(_DWORD *)(v257 + 196);
                            else
                              LOWORD(v169) = 0;
                            v21 = ((unsigned __int16)v169 | (unsigned __int16)v167) & 0x1FC;
                          }
                          v258 = v21;
                          if ( (_DWORD)v21 )
                            NtfsReportDirNotify(
                              (_DWORD)v3,
                              *((_QWORD *)FsContext + 9),
                              v159,
                              (_DWORD)FsContext + 16,
                              *((unsigned __int16 *)FsContext + 16),
                              0LL,
                              v21,
                              3,
                              (__int64)Fcb);
                        }
                        *(_DWORD *)(v9 + 168) &= ~0x100u;
                        if ( *(_WORD *)(v6 + 248) && *(_DWORD *)(v6 + 240) == 128 )
                        {
                          v170 = *(_DWORD *)(v6 + 496);
                          if ( (v170 & 0x1C00) != 0 )
                          {
                            v258 = 0;
                            if ( (v170 & 0x400) != 0 )
                            {
                              v258 = 512;
                              v171 = 7;
                            }
                            else
                            {
                              v172 = 0;
                              if ( (v170 & 0x800) != 0 )
                                v172 = 1024;
                              v240 = v172;
                              v258 = v172;
                              if ( (v170 & 0x1000) != 0 )
                              {
                                v240 = v172 | 0x800;
                                v258 = v172 | 0x800;
                              }
                              v171 = 8;
                            }
                            NtfsReportDirNotify(
                              (_DWORD)v3,
                              *((_QWORD *)FsContext + 9),
                              v159,
                              (_DWORD)FsContext + 16,
                              *((unsigned __int16 *)FsContext + 16),
                              v6 + 248,
                              v240,
                              v171,
                              (__int64)Fcb);
                          }
                          *(_DWORD *)(v6 + 496) &= 0xFFFFE1FF;
                        }
                      }
                      goto LABEL_764;
                    }
                    goto LABEL_676;
                  }
                  if ( (v226 & 0x40000000) == 0
                    && *(_QWORD *)(v9 + 200)
                    && (v226 & 0x4000) == 0
                    && (*(_DWORD *)(v9 + 4) & 0x100) == 0 )
                  {
                    NtfsPrepareForUpdateDuplicate((int)v3, (TABLE_SEARCH_RESULT)v9, 1, 0);
                  }
                  if ( *(_DWORD *)(v6 + 240) )
                  {
                    if ( (v226 & 0x10) != 0 )
                      NtfsCleanupAttributeContext(v80, v277);
                    memset(v277, 0, 0x58uLL);
                    v231 = v226 | 0x10;
                    LODWORD(v225) = 0;
                    if ( !NtfsLookupInFileRecord(
                            (__int64)v3,
                            *(_QWORD *)(v6 + 168),
                            (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                            *(_DWORD *)(v6 + 240),
                            (const UNICODE_STRING *)(v6 + 248),
                            0LL,
                            0,
                            0LL,
                            v225,
                            (__int64)v277)
                      && (*(_DWORD *)(v6 + 496) & 4) == 0 )
                    {
                      NtfsAttachCorruption_BadFRS(
                        (_DWORD)v3,
                        2,
                        462684,
                        v133,
                        *(_QWORD *)(v6 + 168) + 8LL,
                        *(_QWORD *)(v6 + 168));
                      NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA900070F5CLL);
                      v134 = Context1;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000102, 462684LL);
                      NtfsRaiseStatusInternal(
                        (__int64)v134,
                        -1073741566,
                        *(_QWORD *)(v6 + 168) + 8,
                        *(_QWORD *)(v6 + 168),
                        462684LL);
                    }
                    do
                    {
                      NtfsDeleteAttributeRecord((__int64)v3, v9, 15, (int **)v277);
                      v135 = *(_QWORD *)(v6 + 168);
                      if ( v277[5] )
                      {
                        LODWORD(Sizea) = 0;
                        v136 = NtfsLookupExternalAttribute(
                                 (__int64)v3,
                                 v135,
                                 *(_DWORD *)(v6 + 240),
                                 (const UNICODE_STRING *)(v6 + 248),
                                 0LL,
                                 0,
                                 0LL,
                                 Sizea,
                                 (__int64)v277);
                      }
                      else
                      {
                        LODWORD(v225) = 0;
                        v136 = NtfsLookupInFileRecord(
                                 (__int64)v3,
                                 v135,
                                 0LL,
                                 *(_DWORD *)(v6 + 240),
                                 (const UNICODE_STRING *)(v6 + 248),
                                 0LL,
                                 0,
                                 0LL,
                                 v225,
                                 (__int64)v277);
                      }
                    }
                    while ( v136 );
                    NtfsCleanupAttributeContext(v137, v277);
                    LOBYTE(v226) = v231 & 0xEF;
                    if ( (*(_WORD *)(v6 + 444) & 0x8000) != 0
                      && !(unsigned __int8)NtfsIsSparseStreamRemaining((int)v3, v9) )
                    {
                      *(_DWORD *)(v9 + 160) &= ~0x200u;
                      *(_DWORD *)(v9 + 168) |= 4u;
                    }
                    NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v9, 0LL, 0LL, 0LL);
                  }
                  if ( !v234 )
                  {
                    if ( (v226 & 0x800000) != 0 )
                    {
                      v278 = TxfWriteAttributeLogRecord(
                               (_DWORD)v3,
                               v9,
                               *(_DWORD *)(v6 + 240),
                               (int)v6 + 248,
                               0LL,
                               0,
                               0,
                               0,
                               16);
                      TxfUpdateTxfDataAttributeMembers(
                        (int)v3,
                        v9,
                        KeyByShortNamec,
                        0,
                        (*(_DWORD *)(v9 + 4) & 0x100000) == 0,
                        (__int64)&v278,
                        0LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                    NtfsCheckpointCurrentTransaction(v3);
                    LOBYTE(v226) = v226 | 0x40;
                  }
                  if ( *(_BYTE *)(v6 + 444) || (*(_DWORD *)(v6 + 496) & 1) != 0 )
                    *(_QWORD *)(v6 + 448) = 0LL;
                  *(_QWORD *)(v6 + 24) = 0LL;
                  v138 = (int *)(v6 + 184);
                  v139 = *(_DWORD *)(v6 + 184);
                  if ( (v139 & 0x20000) == 0 || *(__int64 *)(v6 + 32) >= 0 )
                    goto LABEL_603;
                  v140 = (__int64 *)(v6 + 448);
                  v141 = *(_QWORD *)(v6 + 448);
                  if ( v141 > 0 )
                    v141 = 0LL;
                  v142 = (__int64 *)(v6 + 40);
                  v260 = (int *)(v6 + 40);
                  if ( v141 <= *(_QWORD *)(v6 + 40) )
                  {
LABEL_603:
                    *(_QWORD *)(v6 + 32) = 0LL;
                    if ( (*v138 & 0x200) != 0 )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 462804LL);
                      v6 = v237;
                    }
                    if ( (*v138 & 0x20000) == 0 )
                      goto LABEL_620;
                    v147 = (_QWORD *)(v6 + 448);
                    v148 = *(_QWORD *)(v6 + 448);
                    if ( v148 >= 0 )
                    {
                      if ( *(__int64 *)(v6 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v6 + 272) + 16LL) && v148 <= 0 )
                        goto LABEL_620;
                      if ( (*v138 & 0x200) == 0 )
                      {
LABEL_619:
                        *v147 = 0LL;
LABEL_620:
                        *(_QWORD *)(v6 + 40) = 0LL;
                        *(_DWORD *)(v6 + 240) = 0;
                        if ( (v226 & 0x800000) == 0 || (v150 = *(_QWORD *)(v6 + 512), (*(_DWORD *)(v150 + 24) & 1) != 0) )
                        {
                          *(_DWORD *)(v6 + 496) |= 0x440u;
                          TruncateSize = &NtfsLarge0;
                        }
                        else
                        {
                          *(_DWORD *)(v6 + 496) |= 0x200000u;
                          *(_DWORD *)(v150 + 24) |= 2u;
                        }
                        *(_DWORD *)(v6 + 496) &= 0xFFFFE5FF;
                        _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x600000u);
                        v128 = FileObject;
                        *((_DWORD *)FileObject + 20) &= ~0x4000u;
                        v6 = v237;
                        NtfsUpdateScbFromFileObject((__int64)v128, v237, 1);
                        *((_DWORD *)v128 + 20) |= 0x4000u;
                        v9 = *(_QWORD *)SearchResult;
                        v108 = v241;
                        *(_QWORD *)v236 = v241;
                        v3 = (LARGE_INTEGER *)Context1;
                        goto LABEL_625;
                      }
                      v149 = v148 == 0;
                    }
                    else
                    {
                      v149 = (*v138 & 0x200) == 0;
                    }
                    if ( !v149 )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 462804LL);
                      v6 = v237;
                    }
                    goto LABEL_619;
                  }
                  if ( (v139 & 0x200) != 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 462803LL);
                      v142 = (__int64 *)v260;
                    }
                    v6 = v237;
                  }
                  v143 = *v138;
                  if ( (*v138 & 0x20000) != 0 )
                  {
                    v144 = *v140;
                    if ( *v140 < v141 )
                    {
                      v145 = (*v138 & 0x200) == 0;
                      goto LABEL_597;
                    }
                    if ( *v142 > v141 )
                    {
                      if ( *(_QWORD *)(*(_QWORD *)(v6 + 272) + 16LL) )
                      {
                        v146 = (v141 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                        if ( v146 < v144 )
                        {
                          if ( (v143 & 0x200) != 0 && v144 != v146 )
                          {
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 462803LL);
                            v6 = v237;
                          }
                          *v140 = v146;
                        }
                        goto LABEL_602;
                      }
                      if ( (v143 & 0x200) == 0 )
                        goto LABEL_601;
                      v145 = v144 == v141;
LABEL_597:
                      if ( !v145 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 462803LL);
                        v6 = v237;
                      }
LABEL_601:
                      *v140 = v141;
                    }
                  }
LABEL_602:
                  *(_QWORD *)v260 = v141;
                  goto LABEL_603;
                }
                if ( (v226 & 0x4000) != 0 )
                {
                  BYTE1(v226) &= ~0x40u;
                  v106 = FsContext;
                  if ( (*((_DWORD *)FsContext + 2) & 0x10000) != 0 )
                  {
                    v107 = (*(_DWORD *)(v26 + 4) & 0x40) == 0;
                    goto LABEL_517;
                  }
                }
              }
            }
            else if ( (v105 & 1) != 0
                   || (v80 = *(unsigned __int8 *)(*(_QWORD *)(v26 + 208) + 65LL), (v80 & 3) != 0)
                   && (v80 = *(unsigned int *)(*(_QWORD *)(v26 + 40) + 4LL), (v80 & 0x20) != 0) )
            {
              v106 = FsContext;
              if ( (*((_DWORD *)FsContext + 2) & 0x10000) != 0 )
              {
                v107 = (v105 & 0x40) == 0;
LABEL_517:
                if ( v107 && !v3[45].QuadPart )
                {
                  v129 = *(_QWORD *)(*(_QWORD *)v236 + 192LL);
                  if ( *(_QWORD *)(v26 + 24) != v129 )
                  {
                    if ( v129 )
                    {
                      NtfsRenameToPrivateDir((int)v3, v26, v245, v106[1], (__int64)v233);
                      HIBYTE(v226) |= 0x80u;
                    }
                  }
                }
              }
            }
            v108 = *(_QWORD *)v236;
LABEL_523:
            v128 = FileObject;
            goto LABEL_524;
          }
          NtfsAcquireSharedVcb((__int64)v3, (struct _ERESOURCE *)v7, 1);
        }
        else if ( (v3[1].LowPart & 0x100) != 0 )
        {
          LOBYTE(v4) = 1;
          NtfsAcquireExclusiveVcb(v3, v7, v4);
        }
        else
        {
          while ( v3[32].LowPart )
          {
            QuadPart = (void *)v3[2 * --v3[32].LowPart + 34].QuadPart;
            if ( QuadPart )
            {
              CcUnpinData(QuadPart);
              v3[2 * v3[32].LowPart + 34].QuadPart = 0LL;
            }
          }
          if ( !ExAcquireResourceSharedLite((PERESOURCE)(v7 + 2184), v3[1].LowPart & 1) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC00000D8, 1901494LL);
            NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 1901494LL);
          }
        }
        v240 = 512;
        goto LABEL_36;
      }
    }
  }
  *(_DWORD *)(v5 + 80) |= 0x4000u;
  NtfsCompleteCleanupRequest(v3, Irp, 0LL);
  return 0LL;
}
