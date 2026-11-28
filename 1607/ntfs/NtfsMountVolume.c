/*
 * XREFs of NtfsMountVolume @ 0x1C01231D4
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00C67A0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C010A84C (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsPurgeCacheSection @ 0x1C00050BC (NtfsPurgeCacheSection.c)
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005398 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsTelemetryGuard @ 0x1C000612C (NtfsTelemetryGuard.c)
 *     NtfsPerformPrefetch @ 0x1C0006978 (NtfsPerformPrefetch.c)
 *     NtfsIncrementCloseCounts @ 0x1C0007058 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0010280 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     NtfsReleaseAllResources @ 0x1C001C128 (NtfsReleaseAllResources.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0022CCC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsInitializeRepairLog @ 0x1C0023960 (NtfsInitializeRepairLog.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002411C (NtfsSetVolumeInformationFlags.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C002632C (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeMftViewCounts @ 0x1C0026E84 (NtfsInitializeMftViewCounts.c)
 *     NtfsTelemetryFillVcbMountGuid @ 0x1C0027054 (NtfsTelemetryFillVcbMountGuid.c)
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable @ 0x1C00270B0 (NtfsCalcMaxDirtyPagesInDirtyPageTable.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00335A4 (NtfsLookupRealAllocationInternal.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsReleaseVolumeCorruption @ 0x1C00360D8 (NtfsReleaseVolumeCorruption.c)
 *     NtfsCatchCorruptionExceptionFilter @ 0x1C0039E7C (NtfsCatchCorruptionExceptionFilter.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C003B4E4 (NtfsGrowMftsAttributeListAllocation.c)
 *     Template_phzr1jhzr4hzr6 @ 0x1C003BC98 (Template_phzr1jhzr4hzr6.c)
 *     Template_qjhzr2 @ 0x1C003BDDC (Template_qjhzr2.c)
 *     WPP_SF_qqZZ @ 0x1C003C454 (WPP_SF_qqZZ.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0050090 (NtfsPostVcbIsCorrupt.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsForEachVcb @ 0x1C00AAEF8 (NtfsForEachVcb.c)
 *     NtfsInitializeRestartTable @ 0x1C00ACB6C (NtfsInitializeRestartTable.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BA690 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00BAAB0 (NtfsCheckFileRecord.c)
 *     NtfsInitializeMftRecord @ 0x1C00DCA6C (NtfsInitializeMftRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsMapStream @ 0x1C00E776C (NtfsMapStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPinStream @ 0x1C00EA0F0 (NtfsPinStream.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C0100160 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0110F48 (NtfsInitializeRecordAllocation.c)
 *     NtfsInitializeClusterAllocation @ 0x1C011BA5C (NtfsInitializeClusterAllocation.c)
 *     NtfsTelemetryMount @ 0x1C011EE2C (NtfsTelemetryMount.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C011F1F4 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsRepairGetVolumeId @ 0x1C011F3F0 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeName @ 0x1C011F4A0 (NtfsFillVcbVolumeName.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C011F5A8 (NtfsFillVcbVolumeGuid.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011FC88 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeleteDirectory @ 0x1C0120224 (NtfsInitializeDeleteDirectory.c)
 *     NtfsInitializeUsnJournal @ 0x1C0120350 (NtfsInitializeUsnJournal.c)
 *     NtfsInitializeCorruptLog @ 0x1C0121360 (NtfsInitializeCorruptLog.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C01230D4 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsOpenSystemFile @ 0x1C0126FE0 (NtfsOpenSystemFile.c)
 *     NtfsRestartVolume @ 0x1C0133624 (NtfsRestartVolume.c)
 *     NtfsStartLogFile @ 0x1C0133850 (NtfsStartLogFile.c)
 *     NtfsInitializeQuotaFile @ 0x1C01396D8 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0139764 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C01397F8 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C013988C (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeDevice @ 0x1C013AF6C (NtfsInitializeDevice.c)
 *     NtfsUpgradeSecurity @ 0x1C0144EB0 (NtfsUpgradeSecurity.c)
 *     NtfsSynchronizeBootSectors @ 0x1C0145348 (NtfsSynchronizeBootSectors.c)
 *     NtfsReadBootSector @ 0x1C0145508 (NtfsReadBootSector.c)
 *     NtfsOpenRootDirectory @ 0x1C0145C40 (NtfsOpenRootDirectory.c)
 *     NtfsScanMftBitmap @ 0x1C0147468 (NtfsScanMftBitmap.c)
 *     NtfsIsBootSectorNtfs @ 0x1C014793C (NtfsIsBootSectorNtfs.c)
 *     NtfsGetVolumeInformation @ 0x1C0147CF8 (NtfsGetVolumeInformation.c)
 *     NtfsUpdateVolumeInfo @ 0x1C0147EAC (NtfsUpdateVolumeInfo.c)
 *     NtfsPostSpecial @ 0x1C0148150 (NtfsPostSpecial.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C0148708 (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C014891C (NtfsSetAndGetVolumeTimes.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C01492D8 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01496A0 (NtfsCheckSecurityFragmentation.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C0149B6C (NtfsCloseAttributesFromRestart.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1C014A088 (NtfsComputeTrimLimitsForVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C014A104 (NtfsUpdateOatVersion.c)
 *     EfsNotifyVolumeMount @ 0x1C014A280 (EfsNotifyVolumeMount.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C014A2D8 (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01803DC (NtfsCorruptLogPurgeRecords.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsForceFullChkdsk @ 0x1C01874B8 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C0187544 (NtfsForceProactiveScan.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01889CC (NtfsProcessAttachedCorruptions.c)
 *     NtfsTriggerSpotVerify @ 0x1C0189EB4 (NtfsTriggerSpotVerify.c)
 *     NtfsUpdateAttributeTable @ 0x1C01A3F18 (NtfsUpdateAttributeTable.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01AD0E0 (NtfsMarkQuotaCorrupt.c)
 *     NtfsShutdownVolume @ 0x1C01C428C (NtfsShutdownVolume.c)
 *     NtfsTelemetryFailedMount @ 0x1C01C5DD0 (NtfsTelemetryFailedMount.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 */

__int64 __fastcall NtfsMountVolume(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  unsigned __int16 *v4; // rbp
  int v7; // ebx
  int ActivityIdIrp; // eax
  unsigned __int16 *v9; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v11; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // ebx
  __int64 v17; // r14
  __int64 v18; // rcx
  __int64 v19; // r8
  NTSTATUS NameString; // r12d
  char *PoolWithTag; // r13
  __int64 v22; // r12
  int BootSector; // ebx
  __int64 v24; // r8
  int v25; // eax
  int v26; // eax
  __int16 v27; // ax
  int v28; // eax
  unsigned int i; // eax
  int v30; // eax
  unsigned int v31; // eax
  char v32; // al
  unsigned int v33; // r8d
  unsigned int v34; // ecx
  int v35; // eax
  unsigned int j; // eax
  char v37; // al
  unsigned int v38; // r8d
  unsigned int v39; // ecx
  __int64 v40; // rax
  int v41; // eax
  __int64 v42; // r12
  signed __int64 v43; // rdx
  unsigned __int16 *v44; // rbx
  PVOID v45; // rax
  _OBJECT_NAME_INFORMATION *v46; // rax
  const void **v47; // rbx
  __int16 v48; // ax
  PVOID v49; // rax
  unsigned int v50; // edx
  unsigned __int64 v51; // r13
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // r12
  __int64 v55; // rdx
  __int64 v56; // rbx
  __int64 v57; // rcx
  unsigned int v58; // r12d
  __int64 v59; // rbx
  PVOID *v60; // r13
  char v61; // bl
  int v62; // r9d
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rdx
  unsigned __int16 v69; // ax
  char v70; // al
  __int64 v71; // rdx
  void *v72; // rcx
  unsigned int k; // ebx
  void *v74; // rcx
  __int64 v75; // rcx
  volatile signed __int32 *v76; // r13
  __int64 v77; // r9
  __int64 v78; // rbx
  char restarted; // al
  signed int v80; // edx
  __int64 v81; // r13
  __int64 *v82; // r12
  int v83; // edx
  __int64 v84; // rax
  int v85; // r8d
  unsigned int v86; // edx
  __int64 v87; // rbx
  _QWORD *v88; // rax
  int v89; // ecx
  signed __int64 v90; // rdx
  bool v91; // zf
  signed __int64 v92; // r13
  _QWORD *v93; // r9
  int v94; // edx
  signed __int64 v95; // rcx
  signed __int64 v96; // r8
  bool v97; // zf
  signed __int64 v98; // rcx
  unsigned __int64 v99; // rcx
  unsigned int v100; // r13d
  __int64 v101; // rdx
  struct _MDL *Mdl; // rax
  struct _MDL *v103; // rax
  int v104; // r9d
  __int64 v105; // rdx
  __int64 v106; // rbx
  _QWORD *NextChildScb; // rax
  struct _CC_FILE_SIZES *v108; // rbx
  signed __int64 v109; // r9
  _FILE_OBJECT *QuadPart; // rcx
  __int64 v111; // rbx
  __int64 v112; // rax
  __int64 v113; // rax
  signed __int64 v114; // r9
  signed __int64 v115; // r9
  __int64 v116; // rcx
  unsigned int v117; // r14d
  void *v118; // rcx
  struct _MDL *v119; // rbx
  __int64 v120; // r14
  __int64 v121; // rcx
  __int64 v122; // r13
  int v123; // eax
  int v124; // r9d
  __int64 v125; // rbx
  int v126; // eax
  __int64 v127; // r9
  unsigned __int64 v128; // rdx
  int v129; // r9d
  __int64 *v130; // rbx
  int v131; // r9d
  __int64 v132; // rax
  _QWORD *v133; // r12
  __int64 v134; // rcx
  _QWORD *v135; // rax
  int v136; // edx
  __int64 v137; // r14
  _QWORD *v138; // rax
  int v139; // ecx
  signed __int64 v140; // rdx
  bool v141; // zf
  signed __int64 v142; // r12
  _QWORD *v143; // rax
  int v144; // edx
  signed __int64 v145; // r8
  signed __int64 v146; // rcx
  bool v147; // zf
  signed __int64 v148; // rcx
  unsigned __int64 v149; // rcx
  __int64 v150; // r14
  __int64 *v151; // r12
  signed __int64 v152; // rax
  __int64 v153; // rcx
  signed __int64 v154; // rdx
  int v155; // r8d
  signed __int64 v156; // r14
  _QWORD *v157; // rax
  int v158; // edx
  signed __int64 v159; // rcx
  bool v160; // zf
  signed __int64 v161; // r12
  char v162; // al
  int v163; // r9d
  ULONG v164; // ecx
  int *v165; // rbx
  int v166; // r9d
  __int64 v167; // r14
  __int64 v168; // rcx
  __int64 v169; // r14
  unsigned int v170; // eax
  int v171; // eax
  __int64 v172; // r14
  char v173; // al
  char v174; // bl
  __int64 v175; // r14
  __int64 v176; // r8
  __int64 v177; // r14
  _DWORD *v178; // rbx
  __int64 v179; // r14
  __int64 v180; // r14
  __int64 v181; // r14
  __int64 *v182; // rbx
  char v183; // dl
  char v184; // r8
  __int64 v185; // r9
  __int64 v186; // r14
  _DWORD *v187; // rbx
  int v188; // eax
  char v189; // r12
  unsigned int v190; // eax
  int v191; // ecx
  unsigned __int8 v192; // cf
  __int64 v193; // r14
  __int64 v194; // r14
  _QWORD *v195; // r13
  __int64 v196; // rcx
  __int64 v197; // r14
  __int64 v198; // rdx
  unsigned int *v199; // rbx
  unsigned int v200; // eax
  unsigned int v201; // eax
  unsigned int v202; // eax
  __int64 v203; // r14
  __int64 v204; // r14
  volatile signed __int32 *v205; // r12
  __int64 v206; // r14
  __int64 v207; // r14
  void *v208; // rcx
  __int64 v209; // rdx
  char v210; // al
  char v211; // r8
  void *v212; // rcx
  void *v213; // rcx
  __int64 v214; // rbx
  __int64 v215; // rax
  void *v216; // rcx
  __int64 v217; // r13
  __int64 v218; // rax
  __int64 v219; // rax
  __int64 v220; // rax
  __int64 v221; // rax
  __int64 v222; // rax
  __int64 v223; // rax
  __int64 v224; // rcx
  __int64 v225; // rdx
  __int64 v226; // rcx
  __int64 v227; // rax
  __int64 v228; // rax
  __int64 v229; // rax
  __int64 v230; // rax
  __int64 v231; // rax
  __int64 v232; // rax
  __int64 v233; // rax
  char v234; // bl
  __int64 v235; // rbx
  ULONG TimeIncrement; // eax
  int v237; // ecx
  __int64 v238; // rcx
  __int64 v239; // rcx
  __int64 Context; // rbx
  PDEVICE_OBJECT v241; // rcx
  unsigned __int16 v242; // dx
  __int16 v243; // r8
  unsigned __int16 v244; // dx
  __int16 v245; // ax
  __int64 v246; // rcx
  unsigned __int16 v247; // ax
  unsigned __int64 v248; // r9
  __int64 v249; // rbx
  __int64 v250; // r14
  ULONG v251; // eax
  __int64 v252; // r8
  __int64 v253; // rcx
  _QWORD *v254; // rax
  _QWORD *v255; // rdx
  __int64 v256; // rcx
  __int64 *v257; // rax
  __int64 v258; // rcx
  size_t v259; // [rsp+40h] [rbp-60h]
  _WORD v260[2]; // [rsp+A0h] [rbp+0h] BYREF

  v4 = (unsigned __int16 *)((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL);
  *((_QWORD *)v4 + 10) = a2;
  *((_QWORD *)v4 + 8) = a1;
  *((_QWORD *)v4 + 9) = a2;
  *((_QWORD *)v4 + 32) = a3;
  *((_QWORD *)v4 + 55) = a4;
  *((_DWORD *)v4 + 5) = 0;
  *((_DWORD *)v4 + 28) = 0;
  *((_DWORD *)v4 + 29) = 0;
  *((_QWORD *)v4 + 19) = 0LL;
  *((_QWORD *)v4 + 21) = 0LL;
  *((_QWORD *)v4 + 11) = 0LL;
  *((_QWORD *)v4 + 27) = 0LL;
  *((_OWORD *)v4 + 42) = 0LL;
  *((_OWORD *)v4 + 43) = 0LL;
  *((_OWORD *)v4 + 44) = 0LL;
  *((_OWORD *)v4 + 45) = 0LL;
  *((_OWORD *)v4 + 46) = 0LL;
  *((_OWORD *)v4 + 47) = 0LL;
  *((_OWORD *)v4 + 48) = 0LL;
  *((_OWORD *)v4 + 49) = 0LL;
  *((_BYTE *)v4 + 32) = 0;
  *((_BYTE *)v4 + 5) = 0;
  *((_BYTE *)v4 + 24) = 0;
  *((_BYTE *)v4 + 36) = 0;
  *((_BYTE *)v4 + 4) = 1;
  *((_BYTE *)v4 + 27) = 0;
  *((_BYTE *)v4 + 34) = 0;
  *((_BYTE *)v4 + 16) = 0;
  *((_BYTE *)v4 + 28) = 0;
  *((_BYTE *)v4 + 35) = 0;
  *((_BYTE *)v4 + 30) = 0;
  *v4 = 0;
  *((_QWORD *)v4 + 22) = 0LL;
  *((_BYTE *)v4 + 17) = 0;
  *((_BYTE *)v4 + 26) = 0;
  *((_BYTE *)v4 + 31) = 0;
  *((_QWORD *)v4 + 35) = MEMORY[0xFFFFF78000000320];
  v7 = MEMORY[0xFFFFF78000000014];
  *((_QWORD *)v4 + 6) = MEMORY[0xFFFFF78000000014];
  if ( (dword_1C0078E70 & 0x4000000) == 0 )
  {
LABEL_8:
    *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x280) = 0LL;
    goto LABEL_9;
  }
  if ( !a2 )
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      *(_OWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x288) = *ActivityIdThread;
      *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x280) = ((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                            + 648;
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  ActivityIdIrp = IoGetActivityIdIrp(a2, v4 + 324);
  v9 = v4 + 324;
  if ( ActivityIdIrp < 0 )
    v9 = 0LL;
  *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x280) = v9;
LABEL_9:
  if ( NtfsDisable )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000014F, 1182270LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v11 = 1182271LL;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, v11);
    return 3221225807LL;
  }
  v13 = *((_QWORD *)a2 + 23);
  *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160) = v13;
  *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150) = *(_QWORD *)(v13 + 16);
  v14 = *(_QWORD *)(v13 + 8);
  *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = v14;
  v15 = *(_QWORD *)(v14 + 16);
  if ( (*(_DWORD *)(v15 + 52) & 4) != 0 )
  {
    *((_QWORD *)a2 + 7) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000014F, 1182291LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v11 = 1182292LL;
    goto LABEL_14;
  }
  *(_DWORD *)(v15 + 48) &= ~2u;
  if ( NtfsDisableDevice == *(_QWORD *)(v13 + 16) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000014F, 1182307LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v11 = 1182308LL;
    goto LABEL_14;
  }
  if ( (dword_1C0078E70 & 0x1000) == 0 )
  {
    v17 = 0LL;
    *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
    *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
    *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = 0LL;
    NameString = NtfsInitializeDevice(
                   a1,
                   *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0),
                   *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150),
                   (int)v4 + 32,
                   (__int64)(v4 + 76));
    *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = NameString;
    if ( NameString < 0 )
    {
LABEL_530:
      PoolWithTag = *(char **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
LABEL_531:
      if ( *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 5) )
      {
        NtfsReleaseVolumeCorruption(v18, v17);
        *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 0;
      }
      v212 = *(void **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8);
      if ( v212 )
        CcUnpinData(v212);
      if ( *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) )
        ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8), 0);
      v213 = *(void **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0);
      if ( v213 )
        ExFreePoolWithTag(v213, 0);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B) )
      {
        LOBYTE(v19) = *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
        NtfsCloseAttributesFromRestart(a1, v17, v19);
      }
      v214 = 0LL;
      v215 = 8LL;
      *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 8LL;
      do
      {
        v216 = *(void **)&v4[v214 + 336];
        if ( v216 )
        {
          CcUnpinData(v216);
          *(_QWORD *)&v4[v214 + 336] = 0LL;
          v215 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
        }
        v217 = *(_QWORD *)&v4[v214 + 368];
        if ( v217 )
        {
          if ( (*(_BYTE *)(v217 + 10) & 2) != 0 )
            MmUnlockPages(*(PMDL *)&v4[v214 + 368]);
          IoFreeMdl((PMDL)v217);
          *(_QWORD *)&v4[v214 + 368] = 0LL;
          v215 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
        }
        v214 += 4LL;
        *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = --v215;
      }
      while ( v215 );
      v218 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98);
      if ( v218 )
      {
        v17 = v218 + 336;
        *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v218 + 336;
        v219 = *(_QWORD *)(v218 + 384);
        if ( v219 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v219 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 48) + 168LL));
        v220 = *(_QWORD *)(v17 + 56);
        if ( v220 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v220 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 56) + 168LL));
        v221 = *(_QWORD *)(v17 + 64);
        if ( v221 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v221 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 64) + 168LL));
        v222 = *(_QWORD *)(v17 + 184);
        if ( v222 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v222 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 184) + 168LL));
        v223 = *(_QWORD *)(v17 + 80);
        if ( v223 )
        {
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v223 + 168) + 96LL) + 64LL)) )
            NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 80) + 168LL));
          NtfsDeleteInternalAttributeStream(v224, *(_QWORD *)(v17 + 80), 1);
          if ( !*(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1E) )
            *(_QWORD *)(v17 + 80) = 0LL;
        }
        v225 = *(_QWORD *)(v17 + 128);
        if ( v225 )
        {
          if ( !*(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
            NtfsDecrementCloseCounts(a1, v225, 0, 1, 0, 0, (char *)v4 + 62);
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 128) + 168LL) + 96LL)
                                                         + 64LL)) )
            NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 128) + 168LL));
          NtfsDeleteInternalAttributeStream(v226, *(_QWORD *)(v17 + 128), 1);
          if ( !*(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
            *(_QWORD *)(v17 + 128) = 0LL;
        }
        v227 = *(_QWORD *)(v17 + 32);
        if ( v227 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v227 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 32) + 168LL));
        v228 = *(_QWORD *)(v17 + 72);
        if ( v228 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v228 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 72) + 168LL));
        v229 = *(_QWORD *)(v17 + 88);
        if ( v229 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v229 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 88) + 168LL));
        v230 = *(_QWORD *)(v17 + 200);
        if ( v230 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v230 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 200) + 168LL));
        v231 = *(_QWORD *)(v17 + 104);
        if ( v231 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v231 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 104) + 168LL));
        v232 = *(_QWORD *)(v17 + 40);
        if ( v232 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v232 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 40) + 168LL));
        v233 = *(_QWORD *)(v17 + 96);
        if ( v233 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v233 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 96) + 168LL));
        if ( *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
        {
          *(_DWORD *)(a1 + 20) = 0;
          do
          {
            v234 = 0;
            *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x19) = 0;
            NtfsReleaseAllResources(a1);
            if ( (*(_DWORD *)(a1 + 336) & 1) != 0 || (*(_DWORD *)(a1 + 12) & 0x3000) != 0 )
            {
              NtfsProcessAttachedCorruptions(a1, (char *)v4 + 25);
              v234 = *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x19);
            }
          }
          while ( v234 );
          NtfsFillVcbVolumeGuid(a1);
          NtfsFillVcbVolumeName(a1, v17, 0);
          if ( ((*(_DWORD *)(v17 + 24) & 4) != 0 || *(_WORD *)(v17 + 7872))
            && (dword_1C0078E70 & 0x4000000) != 0
            && (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0
            && NameString != -1073741489 )
          {
            NtfsRepairGetVolumeId(a1, v17, 1, (__int64)(v4 + 96), (_BYTE *)v4 + 17);
            if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
              Template_qjhzr2(
                v17 + 7808,
                *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) >> 1,
                *(const GUID **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x280),
                NameString,
                v17 + 7808,
                *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) >> 1,
                *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8));
            if ( *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x11) )
            {
              ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8), 0);
              *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x11) = 0;
            }
          }
          if ( *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1F) )
          {
            v235 = MEMORY[0xFFFFF78000000320];
            *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x158) = MEMORY[0xFFFFF78000000320];
            if ( NtfsTelemetryGuard(0x200u) )
            {
              TimeIncrement = KeQueryTimeIncrement();
              v17 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
              NtfsTelemetryFailedMount(
                v4 + 320,
                v17,
                *(unsigned int *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14),
                (v235 - *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118)) * TimeIncrement);
            }
            else
            {
              v17 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
            }
          }
          NtfsPerformDismountOnVcb((PVOID)a1, (__int64)(v4 + 120));
          if ( (*(_DWORD *)(a1 + 8) & 0x8000) != 0
            || (v237 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), v237 == -1073741432)
            || v237 == -1073741608 )
          {
            v238 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0);
            if ( v238 )
              *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160) + 8LL) = v238;
          }
          *(_QWORD *)(a1 + 64) = 0LL;
          *(_DWORD *)(a1 + 12) &= ~0x100000u;
        }
      }
      if ( !*(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 4)
        && *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) )
      {
        _InterlockedAdd((volatile signed __int32 *)(v17 + 252), 1u);
        _InterlockedAdd(
          (volatile signed __int32 *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 260LL),
          1u);
        v239 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v239 + 6320) + 64LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v239 + 6320) + 48LL), 1u);
        v17 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      }
      if ( *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) )
      {
        NtfsReleaseVcbCheckDelete((_DWORD *)a1, (_DWORD *)v17);
        if ( *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
          v17 = 0LL;
        *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v17;
      }
      NtfsForEachVcb(a1, (__int64)NtfsFilterVcbForDeletion, 0LL, (__int64)NtfsCheckVcbForDeletion, 0LL, 0, 0);
      if ( !*(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
      {
        Context = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        *(_QWORD *)(Context + 6696) = MEMORY[0xFFFFF78000000014];
        IoRegisterPlugPlayNotification(
          EventCategoryTargetDeviceChange,
          0,
          *(PVOID *)(*(_QWORD *)(Context + 48) + 264LL),
          DriverObject,
          NtfsPnpCallbackRoutine,
          (PVOID)Context,
          (PVOID *)(Context + 7992));
        v241 = WPP_GLOBAL_Control;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          v242 = *(_WORD *)(*(_QWORD *)(Context + 240) + 6LL);
          if ( v242 > 0x40u || (v243 = *(_WORD *)(*(_QWORD *)(Context + 240) + 6LL), (v242 & 1) != 0) )
            v243 = 0;
          *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168) = v243;
          v244 = *(_WORD *)(*(_QWORD *)(Context + 240) + 6LL);
          if ( v244 > 0x40u || (v245 = *(_WORD *)(*(_QWORD *)(Context + 240) + 6LL), (v244 & 1) != 0) )
            v245 = 0;
          *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x16A) = v245;
          *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170) = 0LL;
          if ( v243 )
            *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170) = *(_QWORD *)(Context + 240) + 32LL;
          if ( v241 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            WPP_SF_qqZZ(
              *((_QWORD *)v241 + 3),
              0xAu,
              (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
              a1,
              Context,
              v4 + 180,
              Context + 7856);
        }
        if ( (dword_1C0078E70 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
        {
          NtfsFillVcbVolumeGuid(a1);
          NtfsRepairGetVolumeId(a1, Context, 0, (__int64)(v4 + 96), (_BYTE *)v4 + 17);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
          {
            v246 = *(_QWORD *)(Context + 240);
            v247 = *(_WORD *)(v246 + 6);
            if ( v247 > 0x40u || (v248 = v247, (v247 & 1) != 0) )
              v248 = 0LL;
            Template_phzr1jhzr4hzr6(
              Context + 7808,
              &NTFS_ETW_EVENT_VOLUME_MOUNT,
              *(const GUID **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x280),
              v248 >> 1,
              *(_WORD *)(Context + 7856) >> 1,
              *(_QWORD *)(Context + 7864),
              Context + 7808,
              *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) >> 1,
              *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8),
              v248 >> 1,
              v246 + 32);
          }
          if ( *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x11) )
          {
            ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8), 0);
            *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x11) = 0;
          }
        }
        v249 = MEMORY[0xFFFFF78000000320];
        *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x158) = MEMORY[0xFFFFF78000000320];
        v250 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        NtfsTelemetryFillVcbVolumeState(v250);
        if ( NtfsTelemetryGuard(0x800u) )
        {
          v251 = KeQueryTimeIncrement();
          NtfsTelemetryMount(
            a1,
            (_OWORD **)v4 + 80,
            v250,
            *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14),
            (v249 - *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118)) * v251);
        }
        NtfsPurgeFileRecordCache(a1);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v250 + 6824), 1u);
        *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 1;
        NtfsSetIrpContextVcb(a1, v250);
        if ( (dword_1C0078E70 & 0x1000) != 0 )
        {
          ExReleaseResourceLite(&Resource);
          *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0;
          NtfsReleaseVolumeCorruption(v253, v250);
          *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 0;
          NtfsShutdownVolume((PVOID)a1, v250);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v250 + 6824), 1u);
          *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 1;
        }
        LOBYTE(v252) = 1;
        NtfsSetVcbShortNameCreationFlag(v250, *v4 >> 7, v252);
        NtfsSetVcbCorruptionHandlingFlags(v250);
        NtfsUpdateProjectedCorruptionState(a1, v250);
        if ( (*(_DWORD *)(v250 + 4) & 0x8000823) == 1
          && (*(_DWORD *)(v250 + 4) & 0x12000004) == 0x10000000
          && !*(_DWORD *)(v250 + 6940) )
        {
          NtfsSendVolumeCorruptionActionEvent(a1, v250);
        }
        v254 = (_QWORD *)(v250 + 8);
        v255 = (_QWORD *)qword_1C0078B00;
        if ( *(__int64 **)qword_1C0078B00 != &qword_1C0078AF8 )
          __fastfail(3u);
        *v254 = &qword_1C0078AF8;
        *(_QWORD *)(v250 + 16) = v255;
        *v255 = v254;
        qword_1C0078B00 = v250 + 8;
        ExReleaseResourceLite(&Resource);
        *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0;
        if ( (*(_DWORD *)(v250 + 6936) & 8) != 0 )
          NtfsTriggerSpotVerify(a1, v250, (unsigned int)dword_1C0078CE8);
        NtfsReleaseVolumeCorruption(v256, v250);
        *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 0;
        v257 = *(__int64 **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100);
        if ( v257 )
          *v257 = v250;
        v258 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0);
        if ( v258 )
          EfsNotifyVolumeMount(*(PVOID *)(v258 + 16));
        KeClearEvent((PRKEVENT)(*(_QWORD *)(*(_QWORD *)(v250 + 6320) + 24LL) + 1280LL));
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v250 + 6320) + 136LL), 0x4000u);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v250 + 6320) + 24LL) + 912LL), 1u);
      }
      v16 = *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
      if ( NtfsStatusDebugFlags && v16 )
        NtfsStatusTraceAndDebugInternal(a1, v16, 1185934LL);
      NtfsExtendedCompleteRequestInternal(
        a1,
        *(_IRP **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50),
        v16,
        *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) != 0LL,
        v16 >= 0);
      if ( v16 >= 0 )
        ObfDereferenceObject(*(PVOID *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 216LL));
      return (unsigned int)v16;
    }
    v17 = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v17;
    *(_DWORD *)(v17 + 8652) = *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x34);
    *(_DWORD *)(v17 + 8648) = v7;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned int *)(v17 + 356), 0x6646744Eu);
    *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = PoolWithTag;
    v22 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
    BootSector = NtfsReadBootSector(a1, v22, v17, PoolWithTag, 3);
    *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C4) = BootSector;
    if ( !(unsigned __int8)NtfsIsBootSectorNtfs(PoolWithTag, v17) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_37:
        NameString = -1073741489;
LABEL_38:
        *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = NameString;
LABEL_39:
        v17 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        goto LABEL_530;
      }
      v24 = 1182366LL;
LABEL_36:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, v24);
      goto LABEL_37;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsFillVcbVolumeName(a1, v17, 0);
    NtfsTelemetryFillVcbMountGuid(v17);
    *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1F) = 1;
    v25 = *(unsigned __int16 *)(PoolWithTag + 11);
    *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130) = v25;
    v18 = (unsigned __int8)PoolWithTag[13];
    *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x132) = v18;
    *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x134) = *((_WORD *)PoolWithTag + 7);
    *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x136) = PoolWithTag[16];
    *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) = *(_WORD *)(PoolWithTag + 17);
    *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x13A) = *(_WORD *)(PoolWithTag + 19);
    *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x13C) = PoolWithTag[21];
    *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x13E) = *((_WORD *)PoolWithTag + 11);
    *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140) = *((_WORD *)PoolWithTag + 12);
    *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x142) = *((_WORD *)PoolWithTag + 13);
    *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x144) = *((_DWORD *)PoolWithTag + 7);
    *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148) = *((_DWORD *)PoolWithTag + 8);
    *(_DWORD *)(v17 + 356) = v25;
    v26 = v25 * v18;
    *(_DWORD *)(v17 + 348) = v26;
    if ( v26 != 512
      && v26 != 1024
      && v26 != 2048
      && v26 != 4096
      && v26 != 0x2000
      && v26 != 0x4000
      && v26 != 0x8000
      && v26 != 0x10000 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_37;
      v24 = 1182446LL;
      goto LABEL_36;
    }
    NtfsComputeTrimLimitsForVolume(v17);
    *(_QWORD *)(v17 + 416) = *((_QWORD *)PoolWithTag + 5);
    *(_QWORD *)(v17 + 400) = *((_QWORD *)PoolWithTag + 6);
    *(_QWORD *)(v17 + 408) = *((_QWORD *)PoolWithTag + 7);
    if ( (*(_DWORD *)(v17 + 4) & 0x2000000) == 0 )
      NtfsSynchronizeBootSectors(a1, v22, v17, PoolWithTag, BootSector);
    v27 = dword_1C0078E70;
    if ( (dword_1C0078E70 & 0x20) != 0 )
    {
      *(_DWORD *)(v17 + 6692) |= 1u;
      v27 = dword_1C0078E70;
    }
    if ( (v27 & 0x800) != 0 )
      *(_DWORD *)(v17 + 6692) |= 2u;
    v28 = *(_DWORD *)(v17 + 348) - 1;
    *(_DWORD *)(v17 + 472) = v28;
    *(_DWORD *)(v17 + 476) = ~v28;
    *(_DWORD *)(v17 + 480) = 0;
    for ( i = *(_DWORD *)(v17 + 348); ; i >>= 1 )
    {
      *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = i;
      if ( i <= 1 )
        break;
      ++*(_DWORD *)(v17 + 480);
    }
    v30 = 4096 >> *(_DWORD *)(v17 + 480);
    *(_DWORD *)(v17 + 396) = v30;
    if ( !v30 )
      *(_DWORD *)(v17 + 396) = 1;
    v31 = (unsigned int)(*(_DWORD *)(v17 + 312) + *(_DWORD *)(v17 + 472)) >> *(_DWORD *)(v17 + 480);
    *(_DWORD *)(v17 + 312) = v31;
    if ( !v31 )
      *(_DWORD *)(v17 + 312) = 1;
    *(_DWORD *)(v17 + 316) = 1;
    v32 = PoolWithTag[64];
    if ( v32 >= 0 )
    {
      *(_DWORD *)(v17 + 352) = v32 << *(_DWORD *)(v17 + 480);
      v35 = PoolWithTag[64];
    }
    else
    {
      v33 = 1 << -v32;
      *(_DWORD *)(v17 + 352) = v33;
      v34 = *(_DWORD *)(v17 + 348);
      if ( v33 < v34 )
      {
        *(_DWORD *)(v17 + 388) = v34 / v33;
LABEL_69:
        *(_DWORD *)(v17 + 484) = 0;
        for ( j = *(_DWORD *)(v17 + 352); ; j >>= 1 )
        {
          *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = j;
          if ( j <= 1 )
            break;
          ++*(_DWORD *)(v17 + 484);
        }
        *(_DWORD *)(v17 + 488) = *(_DWORD *)(v17 + 484) - *(_DWORD *)(v17 + 480);
        if ( !*(_DWORD *)(v17 + 384) )
          *(_DWORD *)(v17 + 488) = *(_DWORD *)(v17 + 480) - *(_DWORD *)(v17 + 484);
        *(_DWORD *)(v17 + 392) = 0x100000000LL >> *(_BYTE *)(v17 + 480);
        v37 = PoolWithTag[68];
        if ( v37 >= 0 )
        {
          *(_DWORD *)(v17 + 340) = v37;
          *(_DWORD *)(v17 + 344) = v37 << *(_DWORD *)(v17 + 480);
        }
        else
        {
          v38 = 1 << -v37;
          *(_DWORD *)(v17 + 344) = v38;
          v39 = *(_DWORD *)(v17 + 348);
          if ( v38 >= v39 )
            *(_DWORD *)(v17 + 340) = v38 / v39;
          else
            *(_DWORD *)(v17 + 340) = v38 >> 9;
        }
        v40 = (__int64)(*(_QWORD *)(v17 + 416) * *(unsigned int *)(v17 + 356)) >> *(_BYTE *)(v17 + 480);
        *(_QWORD *)(v17 + 288) = v40;
        *(_QWORD *)(v17 + 328) = v40;
        *(_WORD *)(v17 + 792) = -1;
        if ( *(_DWORD *)(v17 + 348) > 0x1000u )
          *(_WORD *)(v17 + 792) = -256;
        *(_DWORD *)(v17 + 336) = (unsigned int)(5 * *(_DWORD *)(v17 + 352)) >> 4;
        *(_QWORD *)(v17 + 432) = *((_QWORD *)PoolWithTag + 9);
        v41 = *((_DWORD *)PoolWithTag + 18);
        v42 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0);
        *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v42;
        *(_DWORD *)(v42 + 24) = v41;
        *(_DWORD *)(v17 + 4760) = 0x10000;
        *(_DWORD *)(v17 + 4764) = (unsigned int)(*(_DWORD *)(v17 + 472) + 0x10000) >> *(_DWORD *)(v17 + 480);
        v43 = ((unsigned __int64)*(unsigned int *)(v17 + 348) << 32) - *(unsigned int *)(v17 + 4760);
        *(_QWORD *)(v17 + 7800) = v43;
        *(_QWORD *)(v17 + 4768) = v43 >> *(_BYTE *)(v17 + 480);
        if ( (*(_DWORD *)(*(_QWORD *)(v42 + 16) + 48LL) & 0x100) != 0 )
        {
          ++*(_DWORD *)(v17 + 268);
          dword_1C0078E70 |= 0x100000u;
        }
        if ( (dword_1C0078E70 & 0x8000) == 0 )
          *(_DWORD *)(v17 + 5580) |= 1u;
        NtfsInitializeMftViewCounts(v17);
        *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) = 0LL;
        v44 = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned int *)(v17 + 352), 0x6646744Eu);
        *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = v44;
        memset(v44, 0, *(unsigned int *)(v17 + 352));
        NtfsInitializeMftRecord(0, v17, (__int64)(v4 + 136), (__int64)v44, 0LL, 0);
        v45 = ExAllocatePoolWithTag((POOL_TYPE)17, v44[10] + 4LL, 0x6646744Eu);
        *(_QWORD *)(v17 + 5808) = v45;
        memmove(v45, v44, v44[10] + 4LL);
        ExFreePoolWithTag(v44, 0);
        *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = 0LL;
        NameString = ObQueryNameString(*(PVOID *)(v42 + 16), 0LL, 0, (PULONG)v4 + 37);
        *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = NameString;
        if ( NameString == -1073741820 )
        {
          v46 = (_OBJECT_NAME_INFORMATION *)ExAllocatePoolWithTag(
                                              (POOL_TYPE)17,
                                              *(unsigned int *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x94),
                                              0x6646744Eu);
          *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = v46;
          NameString = ObQueryNameString(
                         *(PVOID *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) + 16LL),
                         v46,
                         *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x94),
                         (PULONG)v4 + 37);
          *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = NameString;
        }
        if ( NameString < 0 )
          goto LABEL_531;
        v47 = *(const void ***)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8);
        v48 = *(_WORD *)v47;
        *(_WORD *)(v17 + 7856) = *(_WORD *)v47;
        *(_WORD *)(v17 + 7858) = v48;
        v49 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)v47, 0x6646744Eu);
        *(_QWORD *)(v17 + 7864) = v49;
        memmove(v49, v47[1], *(unsigned __int16 *)v47);
        v50 = 4 * *(_DWORD *)(v17 + 352);
        v51 = (v50 + *(_DWORD *)(v17 + 472)) >> *(_DWORD *)(v17 + 480);
        *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v51;
        if ( v50 < *(_DWORD *)(v17 + 348) )
          v50 = *(_DWORD *)(v17 + 348);
        *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C0) = v50;
        v52 = *(_QWORD *)(v17 + 400);
        v18 = *(_QWORD *)(v17 + 408);
        if ( v52 <= v18 )
        {
          v18 -= v52;
          v53 = v18;
        }
        else
        {
          v53 = v52 - v18;
        }
        LOBYTE(v18) = *(_BYTE *)(v17 + 480);
        v54 = v50;
        if ( v53 << v18 < v50 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_37;
          v24 = 1182840LL;
          goto LABEL_36;
        }
        NtfsOpenSystemFile(a1, v50, 128, 1);
        v55 = 54LL;
        if ( !NtfsDiskAccountingEnabled )
          v55 = 38LL;
        CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*(_QWORD *)(v17 + 48) + 264LL), v55);
        *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = v51;
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                 (_QWORD *)(*(_QWORD *)(v17 + 48) + 384LL),
                                 0LL,
                                 *(_QWORD *)(v17 + 400),
                                 v51,
                                 0,
                                 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1182875LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1182875LL);
        }
        NtfsOpenSystemFile(a1, v54, 128, 1);
        CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*(_QWORD *)(v17 + 56) + 264LL), 1u, 1u);
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                 (_QWORD *)(*(_QWORD *)(v17 + 56) + 384LL),
                                 0LL,
                                 *(_QWORD *)(v17 + 408),
                                 v51,
                                 0,
                                 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1182898LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1182898LL);
        }
        v56 = v17 + 184;
        NtfsOpenSystemFile(a1, *(_QWORD *)(v17 + 288) << *(_BYTE *)(v17 + 480), 128, 0);
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                 (_QWORD *)(*(_QWORD *)(v17 + 184) + 384LL),
                                 0LL,
                                 0LL,
                                 *(_QWORD *)(v17 + 288),
                                 0,
                                 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1182927LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1182927LL);
        }
        v57 = *(_QWORD *)(*(_QWORD *)v56 + 168LL);
        if ( !*(_QWORD *)(v57 + 280) )
          TxfSetupTxfRmcbForFcb(v57, &RootIndexFileReference, 0);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v56 + 168LL) + 4LL) |= 8u;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v56 + 168LL) + 174LL) = 1;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v56 + 168LL) + 172LL) = 1;
        v58 = 0;
        *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0;
        while ( v58 <= 3 )
        {
          *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x6C) = 0;
          *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v58;
          *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x6E) = v58;
          if ( !v58 )
            *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x6E) = 1;
          v59 = 2 * v58;
          v60 = (PVOID *)&v4[4 * v59 + 336];
          NtfsReadMftRecord(a1, v17, (int *)v4 + 26, 0LL, 0, v60, (PVOID *)v4 + 12);
          NtfsMapStream(
            a1,
            *(_QWORD *)(v17 + 56),
            (LARGE_INTEGER)(v58 * *(_DWORD *)(v17 + 352)),
            *(_DWORD *)(v17 + 352),
            (PVOID *)&v4[4 * (unsigned int)(v59 + 1) + 336],
            (PVOID *)v4 + 17);
          v61 = NtfsCheckFileRecord(
                  a1,
                  *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
                  (__int64)(v4 + 52),
                  0LL,
                  0,
                  (_DWORD *)v4 + 63);
          *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3C) = v61;
          if ( v61 && !v58 )
          {
            memset(v4 + 272, 0, 0x58uLL);
            LODWORD(v259) = 0;
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(*(_QWORD *)(v17 + 48) + 168LL),
                    (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 48) + 168LL) + 8LL),
                    0x20u,
                    0LL,
                    0LL,
                    0,
                    0LL,
                    v259,
                    (__int64)(v4 + 272)) )
            {
              LODWORD(v259) = 0;
              if ( NtfsLookupInFileRecord(
                     a1,
                     *(_QWORD *)(*(_QWORD *)(v17 + 48) + 168LL),
                     (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 48) + 168LL) + 8LL),
                     0x30u,
                     0LL,
                     0LL,
                     0,
                     0LL,
                     v259,
                     (__int64)(v4 + 272)) )
              {
                v64 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x220);
                v65 = *(unsigned __int16 *)(v64 + 20);
                if ( *(_BYTE *)(v65 + v64 + 64) != 3
                  || (v63 = *(unsigned int *)(v65 + v64 + 66), (_DWORD)v63 != *(_DWORD *)L"$MFT")
                  || (v63 = *(unsigned __int16 *)(v65 + v64 + 70), (_WORD)v63 != aMft[2]) )
                {
                  v61 = 0;
                  *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3C) = 0;
                }
              }
            }
            NtfsCleanupAttributeContext(v63, (_QWORD *)v4 + 68);
          }
          if ( !v61 )
          {
            v66 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88);
            if ( *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) == v66
              || !NtfsCheckFileRecord(a1, v66, (__int64)(v4 + 52), 0LL, 0, (_DWORD *)v4 + 63)
              || (*(_DWORD *)(v17 + 4) & 0x2000000) != 0 )
            {
              NtfsAttachCorruption_BadFRS(a1, 2, 1183065, v62, (__int64)(v4 + 52), 0LL);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x600120D59LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1183065LL);
              NtfsRaiseStatusInternal(a1, -1073741774, (_DWORD)v4 + 104, 0, 1183065LL);
            }
            *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = 0x7FFFFFFFFFFFFFFFLL;
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(v17 + 48),
              (LARGE_INTEGER)(v58 * *(_DWORD *)(v17 + 352)),
              *(_DWORD *)(v17 + 352),
              v60);
            memmove(
              *(void **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
              *(const void **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88),
              *(unsigned int *)(v17 + 352));
            CcSetDirtyPinnedData(*v60, (PLARGE_INTEGER)v4 + 28);
          }
          *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = ++v58;
        }
        v67 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60)
            + *(unsigned __int16 *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) + 20LL);
        *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x180) = v67;
        while ( 1 )
        {
          v67 += *(unsigned int *)(v67 + 4);
          *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x180) = v67;
          if ( *(_DWORD *)v67 == 112 )
            break;
          if ( *(_DWORD *)v67 == -1 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000012, 1183195LL);
            NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 1183195LL);
          }
        }
        v68 = v67 + *(unsigned __int16 *)(v67 + 20);
        v69 = *(_WORD *)(v68 + 10);
        *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x7C) = v69;
        *v4 = v69;
        *(_BYTE *)(v17 + 794) = *(_BYTE *)(v68 + 8);
        *(_BYTE *)(v17 + 795) = *(_BYTE *)(v68 + 9);
        if ( (unsigned __int8)(*(_BYTE *)(v17 + 794) - 1) > 2u )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000012, 1183104LL);
          NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 1183104LL);
        }
        v70 = *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
        if ( *(_BYTE *)(v17 + 794) > 1u )
          v70 = 1;
        *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v70;
        if ( (*(_DWORD *)(v17 + 24) & 0x40000) != 0 )
          *(_DWORD *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) + 48LL) |= 0x10000000u;
        if ( (*(_WORD *)(v68 + 10) & 0x400) != 0 || (*(_DWORD *)(v17 + 24) & 0x40000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v17 + 24), 0x100000u);
          if ( (*(_DWORD *)(v17 + 24) & 0x40000) != 0 )
            *(_DWORD *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) + 48LL) &= ~0x40000u;
          v17 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        }
        NtfsInitializeRestartTable(0x28u, 8u, 0, 0, (PERESOURCE)(v17 + 848));
        NtfsInitializeRestartTable(0x28u, 5u, 0, 1, (PERESOURCE)(v17 + 1080));
        NtfsUpdateOatVersion(v17, 1LL);
        *(_DWORD *)(v17 + 832) = NtfsCalcMaxDirtyPagesInDirtyPageTable(v17);
        NtfsOpenSystemFile(a1, 0LL, 128, 1);
        *(_QWORD *)(v17 + 208) = *(_QWORD *)(*(_QWORD *)(v17 + 64) + 264LL);
        v71 = 23LL;
        if ( !NtfsDiskAccountingEnabled )
          v71 = 7LL;
        CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*(_QWORD *)(v17 + 64) + 264LL), v71);
        NtfsPreloadAllocationInternal(a1, *(_QWORD *)(v17 + 64), 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
        v72 = *(void **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8);
        if ( v72 )
        {
          CcUnpinData(v72);
          *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = 0LL;
        }
        for ( k = 0; ; ++k )
        {
          *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = k;
          if ( k >= 8 )
            break;
          v74 = *(void **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2A0 + 8LL * k);
          if ( v74 )
          {
            CcUnpinData(v74);
            *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2A0 + 8LL * k) = 0LL;
          }
        }
        NtfsPurgeFileRecordCache(a1);
        *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = v17 + 48;
        NtfsPurgeCacheSection(v75, *(_QWORD *)(v17 + 48), 0LL, 0, 0);
        v76 = (volatile signed __int32 *)(v17 + 4);
        _InterlockedOr((volatile signed __int32 *)(v17 + 4), 0x10u);
        v91 = (*(_DWORD *)(a1 + 8) & 0x800000) == 0;
        *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = *(_DWORD *)(a1 + 8) & 0x800000;
        if ( v91 )
        {
          v17 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        }
        else
        {
          _InterlockedOr(v76, 0x20000000u);
          v17 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
          v77 = *(unsigned int *)(a1 + 416);
          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 240) + 16LL) + 48LL) & 0x100) != 0 )
            NtfsForceFullChkdsk(a1, 2LL, 0x700120E90LL, v77);
          else
            NtfsForceProactiveScan(a1, 2LL, 0x1B000120E97LL, v77);
        }
        NameString = 0;
        *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = 0;
        *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x21) = 0;
        *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v17 + 64;
        NtfsStartLogFile(*(_QWORD *)(v17 + 64), v17, a1 + 416);
        if ( (unsigned int)(*(_DWORD *)(a1 + 416) - 11) <= 1 )
        {
          _InterlockedOr((volatile signed __int32 *)(v17 + 24), 0x20u);
          NameString = *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
          v17 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        }
        v78 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
        CcSetLogHandleForFileEx(
          *(_QWORD *)(**(_QWORD **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) + 264LL),
          *(_QWORD *)(v17 + 224),
          LfsFlushToLsn,
          NtfsQueryLogFileUsage,
          *(_QWORD *)(*(_QWORD *)v78 + 264LL));
        CcSetLogHandleForFileEx(
          *(_QWORD *)(*(_QWORD *)(v17 + 56) + 264LL),
          *(_QWORD *)(v17 + 224),
          LfsFlushToLsn,
          NtfsQueryLogFileUsage,
          *(_QWORD *)(*(_QWORD *)v78 + 264LL));
        CcSetLoggedDataThreshold(*(_QWORD *)(v17 + 224), *(unsigned int *)(v17 + 832));
        *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B) = 1;
        if ( (*v76 & 0x2000000) == 0 )
        {
          restarted = NtfsRestartVolume(a1, v17);
          *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3D) = restarted;
          if ( restarted )
          {
            _InterlockedOr((volatile signed __int32 *)(v17 + 24), 0x40u);
            NameString = *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
            v17 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
          }
        }
        if ( !*(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0)
          && (*(_DWORD *)(a1 + 8) & 0x800000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000D8, 1183484LL);
          *(_DWORD *)(a1 + 16) = -1073741608;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1183485LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1183485LL);
        }
        if ( NameString == -1073741662 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v17 + 4), 0xFDFFFFFF);
          NameString = *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
          goto LABEL_39;
        }
        if ( NameString < 0 || *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x21) )
        {
          NtfsSetAndGetVolumeTimes(a1);
          *(_DWORD *)(a1 + 16) = 0;
          *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x190) = 3 << *(_DWORD *)(v17 + 484);
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v17 + 48) + 272LL) + 16LL),
            (PLARGE_INTEGER)v4 + 50,
            *(_DWORD *)(v17 + 352),
            0LL);
          if ( NameString < 0 )
            goto LABEL_530;
        }
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v17 + 56) + 272LL) + 16LL),
          0LL,
          0,
          (PIO_STATUS_BLOCK)v4 + 18);
        v80 = *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120);
        if ( v80 >= 0 )
        {
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v17 + 48) + 272LL) + 16LL),
            0LL,
            0,
            (PIO_STATUS_BLOCK)v4 + 18);
          v80 = *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120);
        }
        NtfsCleanupTransaction(a1, v80, 1);
        _InterlockedAnd((volatile signed __int32 *)(v17 + 4), 0xFFFFFFEF);
        v81 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v81;
        v82 = (__int64 *)(v81 + 48);
        v83 = *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
        *(_QWORD *)(*(_QWORD *)(v81 + 48) + 24LL) = (unsigned int)(v83 << *(_DWORD *)(v81 + 480));
        v84 = *(_QWORD *)(v81 + 48);
        v85 = *(_DWORD *)(v84 + 184);
        if ( (v85 & 0x20000) == 0 )
          goto LABEL_207;
        v86 = v83 << *(_DWORD *)(v81 + 480);
        if ( *(_QWORD *)(v84 + 32) >= (__int64)v86 )
          goto LABEL_207;
        v87 = *(_QWORD *)(v84 + 448);
        if ( v86 < v87 )
          v87 = v86;
        if ( v87 <= *(_QWORD *)(v84 + 40) )
        {
LABEL_207:
          *(_QWORD *)(*v82 + 32) = (unsigned int)(*(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) << *(_DWORD *)(v81 + 480));
          if ( (*(_DWORD *)(*v82 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1183561LL);
          v93 = (_QWORD *)*v82;
          v94 = *(_DWORD *)(*v82 + 184);
          if ( (v94 & 0x20000) == 0 )
            goto LABEL_228;
          v95 = (unsigned int)(*(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) << *(_DWORD *)(v81 + 480));
          v96 = v93[56];
          if ( v96 >= v95 )
          {
            if ( v93[5] <= v95 )
              goto LABEL_228;
            if ( *(_QWORD *)(v93[34] + 16LL) )
            {
              v98 = (v95 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v98 >= v96 )
                goto LABEL_228;
              if ( (v94 & 0x200) != 0 && v96 != v98 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1183561LL);
              v99 = ((unsigned int)(*(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) << *(_DWORD *)(v81 + 480))
                   + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_227:
              *(_QWORD *)(*v82 + 448) = v99;
LABEL_228:
              *(_QWORD *)(*v82 + 40) = (unsigned int)(*(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) << *(_DWORD *)(v81 + 480));
              v100 = 0;
              *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0;
              while ( v100 <= 3 )
              {
                *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x84) = 0;
                *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v100;
                *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x86) = v100;
                if ( !v100 )
                  *(_WORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x86) = 1;
                *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = ((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                     + 672
                                                                                     + 16LL * v100;
                v101 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v101;
                NtfsPinStream(
                  a1,
                  *v82,
                  (LARGE_INTEGER)(v100 << *(_DWORD *)(v101 + 484)),
                  *(_DWORD *)(v101 + 352),
                  (PVOID *)&v4[8 * v100 + 336],
                  (PVOID *)v4 + 12);
                Mdl = IoAllocateMdl(
                        *(PVOID *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
                        *(_DWORD *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) + 352LL),
                        0,
                        0,
                        0LL);
                *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2E0 + 16LL * v100) = Mdl;
                if ( !Mdl )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1183600LL);
                  NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183600LL);
                }
                MmProbeAndLockPages(Mdl, 0, IoReadAccess);
                NtfsPinStream(
                  a1,
                  *(_QWORD *)(v17 + 56),
                  (LARGE_INTEGER)(v100 << *(_DWORD *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30)
                                                    + 484LL)),
                  *(_DWORD *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) + 352LL),
                  (PVOID *)&v4[8 * v100 + 340],
                  (PVOID *)v4 + 17);
                v103 = IoAllocateMdl(
                         *(PVOID *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88),
                         *(_DWORD *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) + 352LL),
                         0,
                         0,
                         0LL);
                *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2E0 + 8LL * (2 * v100 + 1)) = v103;
                if ( !v103 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1183624LL);
                  NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183624LL);
                }
                MmProbeAndLockPages(v103, 0, IoReadAccess);
                if ( !NtfsCheckFileRecord(
                        a1,
                        *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
                        (__int64)(v4 + 64),
                        0LL,
                        0,
                        (_DWORD *)v4 + 66) )
                {
                  v105 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88);
                  if ( *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) == v105
                    || !NtfsCheckFileRecord(a1, v105, (__int64)(v4 + 64), 0LL, 0, (_DWORD *)v4 + 66) )
                  {
                    NtfsAttachCorruption_BadFRS(a1, 2, 1183669, v104, (__int64)(v4 + 64), 0LL);
                    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x800120FB5LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1183669LL);
                    NtfsRaiseStatusInternal(a1, -1073741774, (_DWORD)v4 + 128, 0, 1183669LL);
                  }
                  *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = 0x7FFFFFFFFFFFFFFFLL;
                  memmove(
                    *(void **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
                    *(const void **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88),
                    *(unsigned int *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) + 352LL));
                  CcSetDirtyPinnedData(
                    **(PVOID **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8),
                    (PLARGE_INTEGER)v4 + 28);
                }
                *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = ++v100;
              }
              NtfsUnloadNtfsMcbRange((_QWORD *)(*v82 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
              NtfsUnloadNtfsMcbRange((_QWORD *)(*(_QWORD *)(v17 + 56) + 384LL), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
              _InterlockedAnd((volatile signed __int32 *)(*v82 + 184), 0xFFFFFDFF);
              _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v17 + 56) + 184LL), 0xFFFFFDFF);
              v106 = 0LL;
              while ( 1 )
              {
                NextChildScb = NtfsGetNextChildScb(*(_QWORD *)(*v82 + 168), v106, 1);
                v106 = (__int64)NextChildScb;
                *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x198) = NextChildScb;
                if ( !NextChildScb )
                  break;
                if ( *((_DWORD *)NextChildScb + 60) == 32 )
                {
                  NtfsUnloadNtfsMcbRange(NextChildScb + 48, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
                  _InterlockedAnd((volatile signed __int32 *)(v106 + 184), 0xFFFFFDDF);
                  v108 = *(struct _CC_FILE_SIZES **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x198);
                  NtfsUpdateScbFromAttribute(a1, (__int64)v108, 0LL, v109);
                  QuadPart = (_FILE_OBJECT *)v108[11].AllocationSize.QuadPart;
                  if ( QuadPart )
                    NtfsSetCcFileSizes(QuadPart, v108 + 1);
                  break;
                }
              }
              v111 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
              if ( *(_DWORD *)(v111 + 388) )
                v112 = 15LL >> *(_BYTE *)(v111 + 488);
              else
                v112 = 15 << *(_DWORD *)(v111 + 488);
              NtfsPreloadAllocationInternal(a1, *v82, 0, 0, v112, 0LL);
              *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xEC) = 0x10000;
              *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = 0;
              if ( !NtfsLookupRealAllocationInternal(a1, *v82, 0, 0LL, v4 + 208, v4 + 260, 0LL, 0LL) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 1183794LL);
                v113 = 0x16B00121037LL;
                goto LABEL_262;
              }
              if ( *(_QWORD *)(v111 + 400) != *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A0) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 1183783LL);
                v113 = 0x16A0012102CLL;
LABEL_262:
                NameString = -1073741774;
                *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = -1073741774;
                NtfsPostVcbIsCorrupt(a1, 3221225522LL, (__int64 *)v4 + 29, 0LL, v113);
                goto LABEL_39;
              }
              NtfsPreloadAllocationInternal(a1, *(_QWORD *)(v111 + 56), 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
              NtfsUpdateScbFromAttribute(a1, *v82, 0LL, v114);
              _InterlockedAnd((volatile signed __int32 *)(*v82 + 184), 0xFFF7FFFF);
              *(_WORD *)(*v82 + 444) &= 0xFF00u;
              if ( *(__int16 *)(*v82 + 444) >= 0 )
              {
                *(_DWORD *)(*v82 + 436) = 0;
                *(_BYTE *)(*v82 + 446) = 0;
              }
              NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(v111 + 56), 0LL, v115);
              _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v111 + 56) + 184LL), 0xFFF7FFFF);
              *(_WORD *)(*(_QWORD *)(v111 + 56) + 444LL) &= 0xFF00u;
              v116 = *(_QWORD *)(v111 + 56);
              if ( (*(_WORD *)(v116 + 444) & 0x8000) == 0 )
              {
                *(_DWORD *)(v116 + 436) = 0;
                *(_BYTE *)(*(_QWORD *)(v111 + 56) + 446LL) = 0;
              }
              v117 = 0;
              *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0;
              while ( v117 < 8 )
              {
                v118 = *(void **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2A0 + 8LL * v117);
                if ( v118 )
                {
                  CcUnpinData(v118);
                  *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2A0 + 8LL * v117) = 0LL;
                }
                v119 = *(struct _MDL **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2E0 + 8LL * v117);
                MmUnlockPages(v119);
                IoFreeMdl(v119);
                *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2E0 + 8LL * v117++) = 0LL;
                *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v117;
              }
              v120 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v120 + 48) + 272LL) + 16LL),
                0LL,
                0,
                (PIO_STATUS_BLOCK)v4 + 18);
              ++*(_DWORD *)(*(_QWORD *)(v120 + 48) + 196LL);
              NtfsPurgeFileRecordCache(a1);
              NtfsDeleteInternalAttributeStream(v121, *(_QWORD *)(v120 + 48), 1);
              NtfsCreateInternalAttributeStream(a1, *(_QWORD *)(v120 + 48), 0, 0, (__int64)&NtfsSystemFiles, 0LL);
              NtfsSetCcFileSizes(
                *(_FILE_OBJECT **)(*(_QWORD *)(v120 + 48) + 264LL),
                (struct _CC_FILE_SIZES *)(*(_QWORD *)(v120 + 48) + 24LL));
              CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*(_QWORD *)(v120 + 48) + 264LL), 1u, 0);
              --*(_DWORD *)(*(_QWORD *)(v120 + 48) + 196LL);
              _InterlockedOr((volatile signed __int32 *)(v120 + 4), 0x100u);
              NtfsPreloadAllocationInternal(a1, *(_QWORD *)(v120 + 48), 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
              _InterlockedAnd((volatile signed __int32 *)(v120 + 4), 0xFFFFFEFF);
              v122 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
              v123 = NtfsCloseAttributesFromRestart(a1, v122, 0LL);
              *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = v123;
              *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B) = 0;
              if ( v123 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(
                    a1,
                    *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14),
                    1183918LL);
                NtfsRaiseStatusInternal(
                  a1,
                  *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14),
                  0,
                  0,
                  1183918LL);
              }
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v122 + 544));
              *(_QWORD *)(v122 + 5408) = 0LL;
              *(_DWORD *)(a1 + 12) &= ~4u;
              KeSetEvent((PRKEVENT)(v122 + 600), 0, 0);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v122 + 544));
              *(_DWORD *)(a1 + 352) = 11;
              NtfsCheckpointVolume(
                (unsigned int *)a1,
                v122,
                0,
                *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3D),
                *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3D),
                0,
                *(_QWORD *)(v122 + 840));
              *(_QWORD *)(v122 + 4664) = L"$STANDARD_INFORMATION";
              NtfsPerformPrefetch(*(PFILE_OBJECT *)(*(_QWORD *)(v120 + 48) + 264LL), 0LL, 32 * *(_DWORD *)(v122 + 352));
              NtfsOpenSystemFile(a1, 0LL, 128, 0);
              NtfsIncrementCloseCounts(*(_QWORD *)(v122 + 128), 1, 0);
              v125 = *(_QWORD *)(v122 + 128);
              if ( *(_DWORD *)(v125 + 36)
                || (v126 = *(_DWORD *)(v125 + 32), (v126 & 1) != 0)
                || (unsigned int)(v126 - 512) > 0x1FE00 )
              {
                NtfsAttachCorruption_BadFRS(
                  a1,
                  2,
                  1183991,
                  v124,
                  *(_QWORD *)(v125 + 168) + 8LL,
                  *(_QWORD *)(v125 + 168));
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD6001210F7LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1183991LL);
                NtfsRaiseStatusInternal(
                  a1,
                  -1073741774,
                  *(_QWORD *)(v125 + 168) + 8,
                  *(_QWORD *)(v125 + 168),
                  1183991LL);
              }
              if ( EvaluateCurrentState((_DWORD **)&g_Feature_3597037883_62965675_FeatureDescriptorDetails) )
              {
                *(_QWORD *)(v122 + 800) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x20000uLL, 0x6646744Eu);
                v128 = (unsigned __int64)*(unsigned int *)(v125 + 32) >> 1;
                *(_DWORD *)(v122 + 796) = v128;
                while ( 1 )
                {
                  *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v128;
                  if ( (unsigned int)v128 > 0xFFFF )
                    break;
                  *(_WORD *)(*(_QWORD *)(v122 + 800) + 2LL * (unsigned int)v128) = v128;
                  LODWORD(v128) = v128 + 1;
                }
              }
              else
              {
                *(_QWORD *)(v122 + 800) = ExAllocatePoolWithTag(
                                            (POOL_TYPE)17,
                                            *(unsigned int *)(v125 + 32),
                                            0x6646744Eu);
                *(_DWORD *)(v122 + 796) = *(_DWORD *)(v125 + 32) >> 1;
              }
              LOBYTE(v127) = 1;
              CcCopyReadEx(
                *(_QWORD *)(v125 + 264),
                &NtfsLarge0,
                *(unsigned int *)(v125 + 32),
                v127,
                *(_QWORD *)(v122 + 800),
                v4 + 144,
                *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) + 152LL));
              if ( *(int *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120) < 0 )
              {
                NtfsAttachCorruption_BadFRS(
                  a1,
                  2,
                  1184031,
                  v129,
                  *(_QWORD *)(v125 + 168) + 8LL,
                  *(_QWORD *)(v125 + 168));
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD70012111FLL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1184031LL);
                NtfsRaiseStatusInternal(
                  a1,
                  -1073741774,
                  *(_QWORD *)(v125 + 168) + 8,
                  *(_QWORD *)(v125 + 168),
                  1184031LL);
              }
              *(_QWORD *)(v122 + 808) = RtlCrc64(*(const void **)(v122 + 800), *(unsigned int *)(v125 + 32), 0LL);
              if ( Source1 )
              {
                if ( dword_1C0078E74 == *(_DWORD *)(v122 + 796)
                  && RtlCompareMemory(Source1, *(const void **)(v122 + 800), *(unsigned int *)(v125 + 32)) == *(_DWORD *)(v125 + 32) )
                {
                  ExFreePoolWithTag(*(PVOID *)(v122 + 800), 0);
                  *(_QWORD *)(v122 + 800) = Source1;
                }
              }
              else
              {
                Source1 = *(void **)(v122 + 800);
                dword_1C0078E74 = *(_DWORD *)(v122 + 796);
                qword_1C0078E80 = *(_QWORD *)(v122 + 808);
              }
              NtfsOpenSystemFile(a1, 0LL, 128, 1);
              *(_QWORD *)(v122 + 1592) = *(_QWORD *)(v122 + 72);
              NtfsOpenSystemFile(a1, 0LL, 128, 1);
              v130 = (__int64 *)(v122 + 200);
              NtfsOpenSystemFile(a1, 0LL, 176, 1);
              _InterlockedOr((volatile signed __int32 *)(v122 + 4), 0x100u);
              NtfsPreloadAllocationInternal(
                a1,
                *(_QWORD *)(v122 + 200),
                1,
                0,
                0x7FFFFFFFFFFFFFFFLL,
                (__int64)(v4 + 212));
              _InterlockedAnd((volatile signed __int32 *)(v122 + 4), 0xFFFFFEFF);
              v132 = (*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A8) + 1LL) << *(_BYTE *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 480LL);
              v133 = *(_QWORD **)(v122 + 200);
              *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v133;
              if ( v132 == v133[3] )
              {
LABEL_349:
                v150 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = v150 + 352;
                v151 = (__int64 *)(v150 + 48);
                *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v150 + 48;
                v152 = (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(v150 + 48) + 32LL)
                                        / (__int64)*(unsigned int *)(v150 + 352)
                                        + 3) >> 3;
                *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B0) = v152;
                v153 = *v130;
                v154 = *(_QWORD *)(*v130 + 32);
                if ( v152 <= v154 )
                  goto LABEL_383;
                if ( v152 > *(_QWORD *)(v153 + 24) )
                {
                  NtfsAttachCorruption_BadFRS(
                    a1,
                    2,
                    1184201,
                    v131,
                    *(_QWORD *)(v153 + 168) + 8LL,
                    *(_QWORD *)(v153 + 168));
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x226001211C9LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1184201LL);
                  NtfsRaiseStatusInternal(
                    a1,
                    -1073741566,
                    *(_QWORD *)(*v130 + 168) + 8,
                    *(_QWORD *)(*v130 + 168),
                    1184201LL);
                }
                v155 = *(_DWORD *)(v153 + 184);
                if ( (v155 & 0x20000) == 0 || v154 >= v152 )
                  goto LABEL_379;
                v156 = *(_QWORD *)(v153 + 448);
                if ( v152 < v156 )
                  v156 = v152;
                if ( v156 <= *(_QWORD *)(v153 + 40) )
                {
LABEL_379:
                  *(_QWORD *)(*v130 + 32) = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B0);
                  *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A) |= 1u;
LABEL_383:
                  if ( *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A) )
                  {
                    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *v130, 0);
                    NtfsWriteFileSizes(a1, *v130, 0LL, 0, 1, 0);
                    NtfsCheckpointCurrentTransaction(a1);
                    NtfsReleaseFcb(a1, *(_QWORD *)(*v130 + 168));
                  }
                  if ( (*v4 & 0x2000) != 0 )
                    _InterlockedOr(
                      (volatile signed __int32 *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8)
                                                + 24LL),
                      0x4000u);
                  NtfsInitializeClusterAllocation(
                    (_QWORD *)a1,
                    *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
                    *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50));
                  NtfsSetAndGetVolumeTimes(a1);
                  memset(v4 + 272, 0, 0x58uLL);
                  LODWORD(v259) = 0;
                  v162 = NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(*v151 + 168),
                           (_DWORD *)(*(_QWORD *)(*v151 + 168) + 8LL),
                           0xB0u,
                           0LL,
                           0LL,
                           0,
                           0LL,
                           v259,
                           (__int64)(v4 + 272));
                  *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x92) = v162;
                  if ( !v162 )
                  {
                    NtfsAttachCorruption_BadFRS(
                      a1,
                      2,
                      1184289,
                      v163,
                      *(_QWORD *)(*v151 + 168) + 8LL,
                      *(_QWORD *)(*v151 + 168));
                    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD800121221LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1184289LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(*v151 + 168) + 8,
                      *(_QWORD *)(*v151 + 168),
                      1184289LL);
                  }
                  if ( !*(_QWORD *)(*v151 + 264) )
                    NtfsCreateInternalAttributeStream(a1, *v151, 1, 0, 0LL, 0LL);
                  v164 = 256;
                  *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = 256;
                  v165 = *(int **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8);
                  v166 = *v165;
                  v167 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                  if ( (unsigned int)(*v165 << 8) < *(_DWORD *)(v167 + 348) )
                  {
                    v164 = *(_DWORD *)(v167 + 388);
                    *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = v164;
                  }
                  NtfsInitializeRecordAllocation(
                    a1,
                    *v151,
                    (__int64 *)v4 + 68,
                    v166,
                    v164,
                    v164,
                    (__int64 *)(*v151 + 552));
                  NtfsCleanupAttributeContext(v168, (_QWORD *)v4 + 68);
                  v169 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                  NtfsGetVolumeInformation(a1);
                  v170 = (unsigned int)*v165 >> 3;
                  *(_DWORD *)(v169 + 492) = v170;
                  if ( v170 > 0x140 )
                    *(_DWORD *)(v169 + 492) = 320;
                  v171 = *(_DWORD *)(v169 + 492) - 32;
                  v172 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                  *(_DWORD *)(v172 + 496) = v171;
                  NtfsScanMftBitmap(a1);
                  LOBYTE(v18) = *(_BYTE *)(v172 + 794);
                  if ( (_BYTE)v18 == 1
                    && (*(_DWORD *)(a1 + 8) & 0x8000) == 0
                    && ((dword_1C0078E70 & 0x100) == 0
                     || *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x22)) )
                  {
                    *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 1;
                  }
                  if ( (_BYTE)v18 == 3 )
                  {
                    v173 = *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
                    if ( (*(_BYTE *)v4 & 4) != 0 )
                      v173 = 1;
                    *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v173;
                  }
                  if ( *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10)
                    && (*(_DWORD *)(v122 + 4) & 0x2000000) != 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 1184385LL);
                    NameString = -1073741662;
                    goto LABEL_38;
                  }
                  if ( (*(_DWORD *)(v122 + 4) & 0x2000000) == 0 )
                    NtfsGrowMftsAttributeListAllocation(
                      (_QWORD *)a1,
                      *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
                  v174 = *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
                  if ( !v174 && !*(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) || SkipNtOfs )
                  {
                    if ( !*(_QWORD *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 32LL) )
                      NtfsOpenRootDirectory(a1);
                    NtfsCleanupTransaction(a1, 0, 0);
                    goto LABEL_440;
                  }
                  v175 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                  NtfsOpenRootDirectory(a1);
                  NtfsInitializeSecurityFile(a1);
                  NtfsInitializeExtendDirectory(a1, v175);
                  NtfsInitializeQuotaFile(a1);
                  NtfsInitializeObjectIdFile(a1);
                  LOBYTE(v176) = v174;
                  NtfsInitializeReparseFile(a1, v175, v176);
                  NtfsInitializeRepairLog(a1, v175, *v4);
                  *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = NtfsInitializeCorruptLog(
                                                                                           a1,
                                                                                           *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
                                                                                           0);
                  *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x74) = NtfsInitializeCorruptLog(
                                                                                           a1,
                                                                                           *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
                                                                                           1);
                  NtfsInitializeDeleteDirectory(a1, *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
                  v177 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                  NtfsInitializeUpcaseInfo(a1, v177);
                  if ( (*(_BYTE *)v4 & 0x10) != 0 )
                  {
                    v178 = (_DWORD *)(v177 + 4);
                    _InterlockedOr((volatile signed __int32 *)(v177 + 4), 0x100000u);
                  }
                  else
                  {
                    NtfsInitializeUsnJournal(
                      (_QWORD *)a1,
                      *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
                      0,
                      *v4 & 8,
                      (__m128i *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 1912LL));
                    v179 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                    v178 = (_DWORD *)(v179 + 4);
                    if ( (*(_DWORD *)(v179 + 4) & 0x2000000) != 0 )
                    {
LABEL_423:
                      NtfsCleanupTransaction(a1, 0, 0);
                      if ( *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) )
                      {
                        v180 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                        if ( *(_BYTE *)(v180 + 794) == 3 )
                        {
                          *(_WORD *)(v180 + 794) = 259;
                        }
                        else
                        {
                          *(_BYTE *)(v180 + 794) = 3;
                          *(_BYTE *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 795LL) = 1;
                        }
                        v181 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                        NtfsUpdateAttributeTable(a1);
                        *(_BYTE *)(v181 + 8873) |= 0x40u;
                      }
                      if ( (*v178 & 0x2000000) == 0 )
                        *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x23) = NtfsUpdateVolumeInfo(a1);
                      v182 = (__int64 *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 80LL);
                      NtfsOpenSystemFile(a1, 0LL, 128, 0);
                      NtfsIncrementCloseCounts(*v182, 1, 0);
                      *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1E) = 1;
                      v185 = *(_QWORD *)(*v182 + 168);
                      if ( (*(_DWORD *)(v185 + 4) & 8) == 0 )
                        NtfsUpdateFcbInfoFromDisk(a1, v183, v184, v185, 0LL, 0LL);
                      if ( *(int *)(a1 + 16) < 0 && *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) )
                        *(_DWORD *)(a1 + 8) |= 0x8000u;
                      if ( *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x23) )
                        NtfsSetVolumeInformationFlags(
                          a1,
                          *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
                          4u,
                          0,
                          1,
                          (_WORD *)((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL));
LABEL_440:
                      v186 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                      v187 = (_DWORD *)(v186 + 4);
                      if ( (*(_DWORD *)(v186 + 4) & 0x2000000) == 0 )
                      {
                        if ( (*v4 & 0x8008) != 0 )
                          NtfsSetVolumeInformationFlags(
                            a1,
                            v186,
                            0x8008u,
                            0,
                            1,
                            (_WORD *)((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL));
                        if ( (*v187 & 0x2000000) == 0 )
                          NtfsCheckpointCurrentTransaction(a1);
                      }
                      ExAcquireResourceExclusiveLite(
                        (PERESOURCE)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 6824LL),
                        1u);
                      *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
                      v188 = *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
                      if ( v188 == -1073739766
                        || (v188 == -1073739764 || v188 == -1073739759) && (*(_BYTE *)v4 & 1) != 0 )
                      {
                        v189 = 1;
                        *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1D) = 1;
                      }
                      else
                      {
                        v189 = 0;
                        *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1D) = 0;
                      }
                      v190 = *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x74) + 1073739766;
                      if ( v190 > 7
                        || (v191 = 133,
                            v192 = _bittest(&v191, v190),
                            *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x25) = 1,
                            !v192) )
                      {
                        *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x25) = 0;
                      }
                      v193 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                      if ( *(_QWORD *)(v193 + 168) && *(_DWORD *)(v193 + 7120) )
                        *(_DWORD *)(v193 + 6932) |= 8u;
                      v194 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                      v195 = (_QWORD *)(v194 + 176);
                      if ( *(_QWORD *)(v194 + 176) && *(_DWORD *)(v194 + 7192) )
                        *(_DWORD *)(v194 + 6932) |= 2u;
                      if ( (*v187 & 0x2000000) == 0 )
                        NtfsSetVolumeInformationFlags(
                          a1,
                          *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
                          0,
                          0,
                          1,
                          (_WORD *)((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL));
                      v196 = *v4;
                      if ( (v196 & 1) != 0 )
                      {
                        if ( (v196 & 0x300) == 0 )
                        {
                          v197 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                          if ( (*(_DWORD *)(v197 + 6932) & 2) == 0 && !v189 )
                          {
                            *v4 = v196 | 0x200;
                            *(_BYTE *)(v197 + 8872) |= 0x80u;
                          }
                        }
                      }
                      else if ( (*v4 & 0x300) != 0
                             || (v196 = *(unsigned int *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                    + 8)
                                                        + 6932LL),
                                 (v196 & 2) != 0) )
                      {
                        *v4 &= 0xFCFFu;
                        *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = 1;
                        *(_BYTE *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 8873LL) |= 1u;
                      }
                      if ( *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) )
                      {
                        if ( *v195 )
                        {
                          NtfsCorruptLogPurgeRecords(a1, *v195, 14, -805304307, -1LL, 0LL);
                          *(_DWORD *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 6932LL) &= ~2u;
                        }
                        v198 = *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 168LL);
                        if ( v198 )
                        {
                          NtfsCorruptLogPurgeRecords(a1, v198, 14, -805304307, -1LL, 0LL);
                          *(_DWORD *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 6932LL) &= ~8u;
                        }
                      }
                      v199 = (unsigned int *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 6932LL);
                      if ( (*v4 & 0x100) != 0 )
                        *v199 |= 1u;
                      else
                        *v199 &= ~1u;
                      if ( (*v4 & 0x200) != 0 )
                        *v199 |= 4u;
                      else
                        *v199 &= ~4u;
                      if ( v189 || *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x25) )
                        *v199 |= 4u;
                      if ( !*(_QWORD *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 176LL)
                        && (*v199 & 4) != 0 )
                      {
                        v200 = *v199 & 0xFFFFFFFB;
                        *v199 = v200;
                        *v199 = v200 | 1;
                      }
                      v201 = *v199;
                      if ( (*v199 & 7) != 0 )
                        v202 = v201 | 0x10;
                      else
                        v202 = v201 & 0xFFFFFFEF;
                      *v199 = v202;
                      v203 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                      if ( *(_QWORD *)(v203 + 168) )
                      {
                        *(_QWORD *)(v203 + 7080) = *(_QWORD *)(v203 + 7128);
                        *(_DWORD *)(v203 + 7264) = *(_DWORD *)(v203 + 7120);
                      }
                      v204 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                      *(_DWORD *)(v204 + 6928) |= 1u;
                      v205 = (volatile signed __int32 *)(v204 + 4);
                      if ( (*(_DWORD *)(v204 + 4) & 0x2000000) == 0 )
                      {
                        NtfsSetVolumeInformationFlags(
                          a1,
                          v204,
                          0,
                          0,
                          1,
                          (_WORD *)((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL));
                        NtfsCheckpointCurrentTransaction(a1);
                      }
                      if ( (*v199 & 3) == 0 )
                        FsRtlBalanceReads(*(PDEVICE_OBJECT *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150));
                      v206 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                      NtfsReleaseVolumeCorruption(v196, v206);
                      *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 0;
                      if ( (*v205 & 0x2000000) == 0 && (*(_BYTE *)v4 & 0x40) != 0 )
                      {
                        NtfsSetVolumeInformationFlags(
                          a1,
                          v206,
                          0x40u,
                          0,
                          1,
                          (_WORD *)((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL));
                        NtfsCheckpointCurrentTransaction(a1);
                      }
                      if ( (*v205 & 0x100000) != 0 )
                        NtfsPostSpecial(
                          a1,
                          *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
                          (unsigned int)NtfsDeleteUsnSpecial,
                          *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8) + 2160,
                          13);
                      if ( (*v205 & 0x2000000) == 0 )
                      {
                        v207 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                        if ( *(_BYTE *)(v207 + 794) >= 3u
                          && (*(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x7C) & 8) != 0 )
                        {
                          NtfsSetVolumeInformationFlags(
                            a1,
                            v207,
                            0x20u,
                            0x20u,
                            1,
                            (_WORD *)((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL));
                          if ( (*(_DWORD *)(v207 + 4464) & 0x70) != 0 )
                            NtfsMarkQuotaCorrupt(a1, v207);
                          NtfsCheckpointCurrentTransaction(a1);
                        }
                      }
                      if ( (*(_BYTE *)v4 & 0x20) != 0 )
                        NtfsPostSpecial(
                          a1,
                          *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
                          (unsigned int)NtfsRepairObjectId,
                          0,
                          14);
                      v208 = *(void **)(*(_QWORD *)(*(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8)
                                                  + 48LL)
                                      + 264LL);
                      **(_QWORD **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B8) = v208;
                      if ( v208 )
                        ObfReferenceObject(v208);
                      NtfsCheckSecurityFragmentation(
                        a1,
                        *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
                      *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = 0;
                      *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0;
                      _InterlockedOr(v205, 0x10000000u);
                      v17 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                      NtfsSetVcbCorruptionHandlingFlags(v17);
                      v18 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98);
                      LOBYTE(v19) = *(_BYTE *)(v18 + 76);
                      v209 = qword_1C0078AF0;
                      v210 = *(_BYTE *)(qword_1C0078AF0 + 76);
                      if ( (char)v19 > v210 )
                      {
                        v211 = v19 - v210;
                        while ( v209 )
                        {
                          v18 = (unsigned int)(v211 + *(char *)(v209 + 76));
                          *(_BYTE *)(v209 + 76) += v211;
                          v209 = *(_QWORD *)(v209 + 24);
                        }
                      }
                      NameString = *(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
                      goto LABEL_530;
                    }
                    if ( (*(_BYTE *)v4 & 8) != 0 )
                      NtfsSetVolumeInformationFlags(
                        a1,
                        v179,
                        8u,
                        0,
                        1,
                        (_WORD *)((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL));
                  }
                  if ( (*v178 & 0x2000000) == 0 )
                    NtfsUpgradeSecurity(a1);
                  goto LABEL_423;
                }
                if ( (v155 & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1184183LL);
                v157 = (_QWORD *)*v130;
                v158 = *(_DWORD *)(*v130 + 184);
                if ( (v158 & 0x20000) != 0 )
                {
                  v159 = v157[56];
                  if ( v159 < v156 )
                  {
                    v160 = (*(_DWORD *)(*v130 + 184) & 0x200) == 0;
                    goto LABEL_373;
                  }
                  if ( v157[5] > v156 )
                  {
                    if ( *(_QWORD *)(v157[34] + 16LL) && v156 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v161 = (v156 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v161 < v159 )
                      {
                        if ( (v158 & 0x200) != 0 && v159 != v161 && NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1184183LL);
                        *(_QWORD *)(*v130 + 448) = v161;
                      }
                      v151 = *(__int64 **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
                      goto LABEL_378;
                    }
                    if ( (v158 & 0x200) == 0 )
                      goto LABEL_376;
                    v160 = v159 == v156;
LABEL_373:
                    if ( !v160 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1184183LL);
LABEL_376:
                    *(_QWORD *)(*v130 + 448) = v156;
                  }
                }
LABEL_378:
                *(_QWORD *)(*v130 + 40) = v156;
                goto LABEL_379;
              }
              v133[3] = v132;
              v134 = v132;
              if ( v133[4] <= v132 )
              {
LABEL_324:
                if ( v133[5] <= v133[4] )
                {
LABEL_348:
                  *(_BYTE *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A) = 1;
                  goto LABEL_349;
                }
                v131 = 512;
                if ( (*(_DWORD *)(*v130 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1184156LL);
                  v131 = 512;
                }
                v143 = (_QWORD *)*v130;
                v144 = *(_DWORD *)(*v130 + 184);
                if ( (v144 & 0x20000) != 0 )
                {
                  v145 = v143[56];
                  v146 = v133[4];
                  if ( v145 < v146 )
                  {
                    v147 = (*(_DWORD *)(*v130 + 184) & 0x200) == 0;
                    goto LABEL_342;
                  }
                  if ( v143[5] > v146 )
                  {
                    if ( !*(_QWORD *)(v143[34] + 16LL) || v146 == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( (v144 & 0x200) == 0 )
                      {
LABEL_345:
                        v149 = v133[4];
LABEL_346:
                        *(_QWORD *)(*v130 + 448) = v149;
                        goto LABEL_347;
                      }
                      v147 = v145 == v146;
LABEL_342:
                      if ( !v147 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1184156LL);
                      goto LABEL_345;
                    }
                    v148 = (v146 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v148 < v145 )
                    {
                      if ( (v144 & 0x200) != 0 && v145 != v148 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1184156LL);
                      v149 = (v133[4] + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                      goto LABEL_346;
                    }
                  }
                }
LABEL_347:
                *(_QWORD *)(*v130 + 40) = v133[4];
                goto LABEL_348;
              }
              v135 = (_QWORD *)*v130;
              v136 = *(_DWORD *)(*v130 + 184);
              if ( (v136 & 0x20000) == 0 || v135[4] >= v134 )
                goto LABEL_323;
              v137 = v135[56];
              if ( v134 < v137 )
                v137 = v134;
              if ( v137 <= v135[5] )
              {
LABEL_323:
                *(_QWORD *)(*v130 + 32) = v133[3];
                goto LABEL_324;
              }
              if ( (v136 & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1184147LL);
              v138 = (_QWORD *)*v130;
              v139 = *(_DWORD *)(*v130 + 184);
              if ( (v139 & 0x20000) != 0 )
              {
                v140 = v138[56];
                if ( v140 < v137 )
                {
                  v141 = (*(_DWORD *)(*v130 + 184) & 0x200) == 0;
                  goto LABEL_317;
                }
                if ( v138[5] > v137 )
                {
                  if ( *(_QWORD *)(v138[34] + 16LL) && v137 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v142 = (v137 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v142 < v140 )
                    {
                      if ( (v139 & 0x200) != 0 && v140 != v142 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1184147LL);
                      *(_QWORD *)(*v130 + 448) = v142;
                    }
                    v133 = *(_QWORD **)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
                    goto LABEL_322;
                  }
                  if ( (v139 & 0x200) == 0 )
                    goto LABEL_320;
                  v141 = v140 == v137;
LABEL_317:
                  if ( !v141 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1184147LL);
LABEL_320:
                  *(_QWORD *)(*v130 + 448) = v137;
                }
              }
LABEL_322:
              *(_QWORD *)(*v130 + 40) = v137;
              goto LABEL_323;
            }
            if ( (v94 & 0x200) == 0 )
            {
LABEL_226:
              v99 = (unsigned int)(*(_DWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) << *(_DWORD *)(v81 + 480));
              goto LABEL_227;
            }
            v97 = v96 == v95;
          }
          else
          {
            v97 = (*(_DWORD *)(*v82 + 184) & 0x200) == 0;
          }
          if ( !v97 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1183561LL);
          goto LABEL_226;
        }
        if ( (v85 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1183560LL);
        v88 = (_QWORD *)*v82;
        v89 = *(_DWORD *)(*v82 + 184);
        if ( (v89 & 0x20000) != 0 )
        {
          v90 = v88[56];
          if ( v90 < v87 )
          {
            v91 = (*(_DWORD *)(*v82 + 184) & 0x200) == 0;
            goto LABEL_202;
          }
          if ( v88[5] > v87 )
          {
            if ( *(_QWORD *)(v88[34] + 16LL) && v87 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v92 = (v87 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v92 < v90 )
              {
                if ( (v89 & 0x200) != 0 && v90 != v92 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1183560LL);
                *(_QWORD *)(*v82 + 448) = v92;
              }
              v81 = *(_QWORD *)(((unsigned __int64)v260 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
              goto LABEL_206;
            }
            if ( (v89 & 0x200) == 0 )
              goto LABEL_205;
            v91 = v90 == v87;
LABEL_202:
            if ( !v91 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1183560LL);
LABEL_205:
            *(_QWORD *)(*v82 + 448) = v87;
          }
        }
LABEL_206:
        *(_QWORD *)(*v82 + 40) = v87;
        goto LABEL_207;
      }
      v35 = v33 / v34;
    }
    *(_DWORD *)(v17 + 384) = v35;
    goto LABEL_69;
  }
  v16 = -1073741077;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC00002EB, 1182319LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741077, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00002EB, 1182320LL);
  return (unsigned int)v16;
}
