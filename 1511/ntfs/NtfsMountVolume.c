/*
 * XREFs of NtfsMountVolume @ 0x1C010A734
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00D79C0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0101074 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsPurgeCacheSection @ 0x1C0001750 (NtfsPurgeCacheSection.c)
 *     NtfsTelemetryGuard @ 0x1C0001E8C (NtfsTelemetryGuard.c)
 *     NtfsCleanupTransaction @ 0x1C0005780 (NtfsCleanupTransaction.c)
 *     NtfsSetIrpContextVcb @ 0x1C0005C8C (NtfsSetIrpContextVcb.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C000AB8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsLookupRealAllocation @ 0x1C000ED80 (NtfsLookupRealAllocation.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000FEA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsIncrementCloseCounts @ 0x1C0016500 (NtfsIncrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseAllResources @ 0x1C00176A4 (NtfsReleaseAllResources.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable @ 0x1C0021510 (NtfsCalcMaxDirtyPagesInDirtyPageTable.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C002153C (NtfsInitializeUpcaseInfo.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00219D8 (NtfsSetVolumeInformationFlags.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021FA0 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsInitializeRepairLog @ 0x1C00225F0 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeMftViewCounts @ 0x1C0024340 (NtfsInitializeMftViewCounts.c)
 *     NtfsTelemetryFillVcbMountGuid @ 0x1C00248F4 (NtfsTelemetryFillVcbMountGuid.c)
 *     Template_phzr1jhzr4hzr6 @ 0x1C0027C68 (Template_phzr1jhzr4hzr6.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C0037D2C (WPP_SF_q.c)
 *     NtfsCatchCorruptionExceptionFilter @ 0x1C003BEFC (NtfsCatchCorruptionExceptionFilter.c)
 *     Template_qjhzr2 @ 0x1C003D31C (Template_qjhzr2.c)
 *     WPP_SF_qqZZ @ 0x1C003D7D8 (WPP_SF_qqZZ.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C004CA58 (NtfsPostVcbIsCorrupt.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsForEachVcb @ 0x1C00A6E3C (NtfsForEachVcb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00A726C (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C00AE548 (NtfsInitializeRestartTable.c)
 *     NtfsPinStream @ 0x1C00B19AC (NtfsPinStream.c)
 *     NtfsMapStream @ 0x1C00B2A6C (NtfsMapStream.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00D3100 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00D34E0 (NtfsCheckFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00F9670 (NtfsInitializeRecordAllocation.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00FE8B0 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsInitializeMftRecord @ 0x1C01021D4 (NtfsInitializeMftRecord.c)
 *     NtfsSynchronizeBootSectors @ 0x1C0107074 (NtfsSynchronizeBootSectors.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C0107234 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsUpdateOatVersion @ 0x1C0107430 (NtfsUpdateOatVersion.c)
 *     NtfsScanMftBitmap @ 0x1C0107528 (NtfsScanMftBitmap.c)
 *     NtfsOpenRootDirectory @ 0x1C0107A00 (NtfsOpenRootDirectory.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C0107E08 (NtfsCheckSecurityFragmentation.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C0107F74 (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsTelemetryMount @ 0x1C0108048 (NtfsTelemetryMount.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C01081B0 (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C01081E0 (NtfsUpdateProjectedCorruptionState.c)
 *     EfsNotifyVolumeMount @ 0x1C01085A8 (EfsNotifyVolumeMount.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C0108600 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsRepairGetVolumeId @ 0x1C01086FC (NtfsRepairGetVolumeId.c)
 *     NtfsInitializeDevice @ 0x1C0108820 (NtfsInitializeDevice.c)
 *     NtfsReadBootSector @ 0x1C010A1B0 (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C010A46C (NtfsIsBootSectorNtfs.c)
 *     NtfsFillVcbVolumeName @ 0x1C010A614 (NtfsFillVcbVolumeName.c)
 *     NtfsOpenSystemFile @ 0x1C010DDB4 (NtfsOpenSystemFile.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C010E4A8 (NtfsFillVcbVolumeGuid.c)
 *     NtfsInitializeQuotaFile @ 0x1C010E624 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C010E6B0 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C010E744 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeUsnJournal @ 0x1C010E7D8 (NtfsInitializeUsnJournal.c)
 *     NtfsInitializeCorruptLog @ 0x1C010EC74 (NtfsInitializeCorruptLog.c)
 *     NtfsInitializeSecurityFile @ 0x1C011126C (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0112884 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0114B20 (NtfsInitializeClusterAllocation.c)
 *     NtfsRestartVolume @ 0x1C0117070 (NtfsRestartVolume.c)
 *     NtfsStartLogFile @ 0x1C0118578 (NtfsStartLogFile.c)
 *     NtfsUpgradeSecurity @ 0x1C011FF2C (NtfsUpgradeSecurity.c)
 *     NtfsGetVolumeInformation @ 0x1C0121F7C (NtfsGetVolumeInformation.c)
 *     NtfsUpdateVolumeInfo @ 0x1C0124A00 (NtfsUpdateVolumeInfo.c)
 *     NtfsPostSpecial @ 0x1C0124F60 (NtfsPostSpecial.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C0126024 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C0126298 (NtfsCloseAttributesFromRestart.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1C0126734 (NtfsComputeTrimLimitsForVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateAttributeTable @ 0x1C0148C60 (NtfsUpdateAttributeTable.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C0189850 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsForceProactiveScan @ 0x1C0190098 (NtfsForceProactiveScan.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C019136C (NtfsProcessAttachedCorruptions.c)
 *     NtfsTriggerSpotVerify @ 0x1C019279C (NtfsTriggerSpotVerify.c)
 *     NtfsIsVolumeDASCapable @ 0x1C019D2A4 (NtfsIsVolumeDASCapable.c)
 *     NtfsLoadAddressRangeForDAS @ 0x1C019D3F4 (NtfsLoadAddressRangeForDAS.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01B0A64 (NtfsMarkQuotaCorrupt.c)
 *     NtfsShutdownVolume @ 0x1C01C586C (NtfsShutdownVolume.c)
 *     NtfsTelemetryFailedMount @ 0x1C01C64B8 (NtfsTelemetryFailedMount.c)
 */

__int64 __fastcall NtfsMountVolume(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rbp
  int v7; // ebx
  int ActivityIdIrp; // eax
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r10
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // r8
  NTSTATUS NameString; // r12d
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  __int16 v19; // ax
  int v20; // eax
  unsigned int i; // eax
  int v22; // eax
  unsigned int v23; // eax
  char v24; // al
  unsigned int v25; // r8d
  unsigned int v26; // ecx
  unsigned int j; // eax
  char v28; // al
  __int64 v29; // rax
  __int64 v30; // r8
  signed __int64 v31; // rdx
  unsigned __int16 *v32; // rbx
  PVOID v33; // rax
  _OBJECT_NAME_INFORMATION *v34; // rax
  const void **v35; // rbx
  __int16 v36; // ax
  PVOID v37; // rax
  unsigned int v38; // eax
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // r12
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rbx
  __int64 v46; // rcx
  unsigned int v47; // r12d
  __int64 v48; // rbx
  char v49; // bl
  int v50; // r9d
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int16 v53; // ax
  char v54; // al
  __int64 v55; // rdx
  void *v56; // rcx
  unsigned int k; // ebx
  void *v58; // rcx
  __int64 v59; // rcx
  int v60; // ecx
  bool v61; // zf
  int v62; // eax
  __int64 v63; // r8
  char restarted; // al
  signed int v65; // edx
  __int64 v66; // r9
  _DWORD *v67; // rbx
  __int64 *v68; // r13
  int v69; // edx
  unsigned int v70; // r12d
  struct _MDL *Mdl; // rax
  struct _MDL *v72; // rax
  __int64 v73; // rbx
  __int64 v74; // r9
  __int64 v75; // rbx
  _QWORD *NextChildScb; // rax
  __int64 v77; // r9
  __int64 v78; // rbx
  LONGLONG v79; // r9
  int v80; // r9d
  int v81; // r9d
  __int64 v82; // rcx
  unsigned int v83; // edi
  void *v84; // rcx
  struct _MDL *v85; // rbx
  __int64 v86; // rcx
  int v87; // eax
  int v88; // r8d
  int v89; // r9d
  __int64 v90; // rbx
  SIZE_T v91; // rdx
  __int64 v92; // r9
  int v93; // r9d
  unsigned __int16 v94; // ax
  char v95; // al
  int v96; // r9d
  __int64 v97; // rdx
  ULONG v98; // ecx
  int v99; // r9d
  __int64 v100; // rcx
  unsigned int v101; // eax
  char v102; // cl
  char v103; // cl
  char v104; // bl
  __int64 v105; // r8
  __int64 v106; // r8
  int v107; // r12d
  __int64 v108; // r8
  __int64 v109; // r9
  char v110; // r8
  __int64 v111; // r9
  bool v112; // bl
  unsigned int v113; // eax
  int v114; // ecx
  unsigned __int8 v115; // cf
  unsigned __int16 v116; // cx
  int v117; // eax
  unsigned int v118; // eax
  void *v119; // rcx
  __int64 v120; // rdx
  char v121; // al
  __int64 v122; // rcx
  __int64 v123; // r8
  __int64 v124; // rax
  char *PoolWithTag; // r13
  int BootSector; // ebx
  char v128; // r8
  int v129; // r8d
  int v130; // eax
  unsigned int v131; // r8d
  unsigned int v132; // ecx
  __int64 v133; // rdx
  PVOID *v134; // rbx
  __int64 v135; // rdx
  struct _CC_FILE_SIZES *v136; // rbx
  int v137; // r9d
  _FILE_OBJECT *QuadPart; // rcx
  __int64 v139; // rax
  __int64 v140; // rdx
  __int64 v141; // rdx
  int v142; // eax
  unsigned int v143; // eax
  void *v144; // rcx
  void *v145; // rcx
  unsigned int m; // ebx
  void *v147; // rcx
  __int64 v148; // r13
  __int64 v149; // rax
  __int64 v150; // rax
  __int64 v151; // rax
  __int64 v152; // rax
  __int64 v153; // rax
  __int64 v154; // rax
  __int64 v155; // rdx
  __int64 v156; // rax
  __int64 v157; // rax
  __int64 v158; // rax
  __int64 v159; // rax
  __int64 v160; // rax
  __int64 v161; // rax
  __int64 v162; // rax
  char v163; // bl
  int v164; // ecx
  __int64 v165; // r9
  NTSTATUS v166; // ebx
  __int64 v168; // rcx
  __int64 v169; // rcx
  __int64 v170; // rcx
  __int64 Context; // rbx
  PDEVICE_OBJECT v172; // rcx
  __int64 v173; // rcx
  unsigned __int16 v174; // ax
  unsigned __int64 v175; // r9
  __int64 v176; // rbx
  __int64 v177; // rdi
  ULONG v178; // eax
  __int64 **v179; // rdx
  __int64 *v180; // rax
  __int64 v181; // rax
  unsigned __int16 v182; // dx
  __int16 v183; // r8
  unsigned __int16 v184; // dx
  __int16 v185; // ax
  _OWORD *ActivityIdThread; // rax
  int v187; // r8d
  __int64 v188; // rbx
  ULONG TimeIncrement; // eax
  __int64 v190; // rcx
  PIRP Irp; // [rsp+98h] [rbp-80h]
  __int64 v192; // [rsp+B0h] [rbp-68h]
  __int64 v193; // [rsp+C0h] [rbp-58h]
  _WORD v194[2]; // [rsp+118h] [rbp+0h] BYREF

  v4 = (unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v4 + 56) = a2;
  *(_QWORD *)(v4 + 64) = a1;
  *(_QWORD *)(v4 + 184) = a2;
  *(_QWORD *)(v4 + 280) = a3;
  *(_QWORD *)(v4 + 416) = a4;
  *(_DWORD *)(v4 + 8) = 0;
  *(_DWORD *)(v4 + 72) = 0;
  *(_DWORD *)(v4 + 124) = 0;
  *(_QWORD *)(v4 + 192) = 0LL;
  *(_QWORD *)(v4 + 224) = 0LL;
  *(_QWORD *)(v4 + 80) = 0LL;
  *(_QWORD *)(v4 + 256) = 0LL;
  *(_OWORD *)(v4 + 672) = 0LL;
  *(_OWORD *)(v4 + 688) = 0LL;
  *(_OWORD *)(v4 + 704) = 0LL;
  *(_OWORD *)(v4 + 720) = 0LL;
  *(_OWORD *)(v4 + 736) = 0LL;
  *(_OWORD *)(v4 + 752) = 0LL;
  *(_OWORD *)(v4 + 768) = 0LL;
  *(_OWORD *)(v4 + 784) = 0LL;
  *(_BYTE *)(v4 + 24) = 0;
  *(_BYTE *)(v4 + 5) = 0;
  *(_BYTE *)(v4 + 12) = 0;
  *(_BYTE *)(v4 + 35) = 0;
  *(_BYTE *)(v4 + 4) = 1;
  *(_BYTE *)(v4 + 14) = 0;
  *(_BYTE *)(v4 + 38) = 0;
  *(_BYTE *)(v4 + 6) = 0;
  *(_BYTE *)(v4 + 25) = 0;
  *(_BYTE *)(v4 + 36) = 0;
  *(_BYTE *)(v4 + 34) = 0;
  *(_WORD *)v4 = 0;
  *(_QWORD *)(v4 + 200) = 0LL;
  *(_BYTE *)(v4 + 7) = 0;
  *(_BYTE *)(v4 + 33) = 0;
  *(_QWORD *)(v4 + 288) = MEMORY[0xFFFFF78000000320];
  v7 = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)(v4 + 104) = MEMORY[0xFFFFF78000000014];
  if ( (dword_1C0073F50 & 0x4000000) == 0 )
    goto LABEL_502;
  if ( !a2 )
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      *(_OWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x290) = *ActivityIdThread;
      *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x288) = ((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                            + 656;
      goto LABEL_6;
    }
LABEL_502:
    *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x288) = 0LL;
    goto LABEL_6;
  }
  ActivityIdIrp = IoGetActivityIdIrp(a2, v4 + 656);
  v9 = v4 + 656;
  if ( ActivityIdIrp < 0 )
    v9 = 0LL;
  *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x288) = v9;
LABEL_6:
  if ( NtfsDisable )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741489, 1181995);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225807LL;
    v187 = 1181996;
    goto LABEL_513;
  }
  v10 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178) = v10;
  *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168) = *(_QWORD *)(v10 + 16);
  v11 = *(_QWORD *)(v10 + 8);
  *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v11;
  *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = v11;
  v12 = *(_QWORD *)(v11 + 16);
  if ( (*(_DWORD *)(v12 + 52) & 4) != 0 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741489, 1182016);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225807LL;
    v187 = 1182017;
    goto LABEL_513;
  }
  *(_DWORD *)(v12 + 48) &= ~2u;
  if ( NtfsDisableDevice != *(_QWORD *)(v10 + 16) )
  {
    if ( (dword_1C0073F50 & 0x1000) != 0 )
    {
      v166 = -1073741077;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741077, 1182044);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741077, a4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741077, 1182045);
      return (unsigned int)v166;
    }
    v13 = 0LL;
    *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = 0LL;
    *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = 0LL;
    NameString = NtfsInitializeDevice(
                   a1,
                   v11,
                   *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168),
                   (_BYTE *)(v4 + 24),
                   (PDEVICE_OBJECT *)(v4 + 192));
    *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = NameString;
    if ( NameString < 0 )
      goto LABEL_237;
    v13 = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v13;
    *(_DWORD *)(v13 + 8492) = *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x6C);
    *(_DWORD *)(v13 + 8488) = v7;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned int *)(v13 + 348), 0x6646744Eu);
    *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = PoolWithTag;
    BootSector = NtfsReadBootSector(
                   a1,
                   *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38),
                   v13,
                   PoolWithTag,
                   3);
    *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B0) = BootSector;
    if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag, v13) )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_234;
      v129 = 1182091;
      goto LABEL_250;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsFillVcbVolumeName(a1, v13, 0);
    NtfsTelemetryFillVcbMountGuid(v13);
    *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x21) = 1;
    v16 = *(unsigned __int16 *)(PoolWithTag + 11);
    *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148) = v16;
    v17 = (unsigned __int8)PoolWithTag[13];
    *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14A) = v17;
    *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14C) = *((_WORD *)PoolWithTag + 7);
    *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14E) = PoolWithTag[16];
    *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150) = *(_WORD *)(PoolWithTag + 17);
    *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x152) = *(_WORD *)(PoolWithTag + 19);
    *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x154) = PoolWithTag[21];
    *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x156) = *((_WORD *)PoolWithTag + 11);
    *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x158) = *((_WORD *)PoolWithTag + 12);
    *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x15A) = *((_WORD *)PoolWithTag + 13);
    *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x15C) = *((_DWORD *)PoolWithTag + 7);
    *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160) = *((_DWORD *)PoolWithTag + 8);
    *(_DWORD *)(v13 + 348) = v16;
    v18 = v16 * v17;
    *(_DWORD *)(v13 + 340) = v18;
    if ( v18 != 512
      && v18 != 1024
      && v18 != 2048
      && v18 != 4096
      && v18 != 0x2000
      && v18 != 0x4000
      && v18 != 0x8000
      && v18 != 0x10000 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_234;
      v129 = 1182171;
      goto LABEL_250;
    }
    NtfsComputeTrimLimitsForVolume(v13);
    *(_QWORD *)(v13 + 408) = *((_QWORD *)PoolWithTag + 5);
    *(_QWORD *)(v13 + 392) = *((_QWORD *)PoolWithTag + 6);
    *(_QWORD *)(v13 + 400) = *((_QWORD *)PoolWithTag + 7);
    if ( (*(_DWORD *)(v13 + 4) & 0x2000000) == 0 )
      NtfsSynchronizeBootSectors(
        a1,
        *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38),
        v13,
        PoolWithTag,
        BootSector);
    v19 = dword_1C0073F50;
    if ( (dword_1C0073F50 & 0x20) != 0 )
    {
      *(_DWORD *)(v13 + 6684) |= 1u;
      v19 = dword_1C0073F50;
    }
    if ( (v19 & 0x800) != 0 )
      *(_DWORD *)(v13 + 6684) |= 2u;
    v20 = *(_DWORD *)(v13 + 340) - 1;
    *(_DWORD *)(v13 + 464) = v20;
    *(_DWORD *)(v13 + 468) = ~v20;
    *(_DWORD *)(v13 + 472) = 0;
    for ( i = *(_DWORD *)(v13 + 340); ; i >>= 1 )
    {
      *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = i;
      if ( i <= 1 )
        break;
      ++*(_DWORD *)(v13 + 472);
    }
    v22 = 4096 >> *(_DWORD *)(v13 + 472);
    *(_DWORD *)(v13 + 388) = v22;
    if ( !v22 )
      *(_DWORD *)(v13 + 388) = 1;
    v23 = (unsigned int)(*(_DWORD *)(v13 + 304) + *(_DWORD *)(v13 + 464)) >> *(_DWORD *)(v13 + 472);
    *(_DWORD *)(v13 + 304) = v23;
    if ( !v23 )
      *(_DWORD *)(v13 + 304) = 1;
    *(_DWORD *)(v13 + 308) = 1;
    v24 = PoolWithTag[64];
    if ( v24 >= 0 )
    {
      *(_DWORD *)(v13 + 344) = v24 << *(_DWORD *)(v13 + 472);
      v130 = PoolWithTag[64];
    }
    else
    {
      v25 = 1 << -v24;
      *(_DWORD *)(v13 + 344) = v25;
      v26 = *(_DWORD *)(v13 + 340);
      if ( v25 < v26 )
      {
        *(_DWORD *)(v13 + 380) = v26 / v25;
        goto LABEL_32;
      }
      v130 = v25 / v26;
    }
    *(_DWORD *)(v13 + 376) = v130;
LABEL_32:
    *(_DWORD *)(v13 + 476) = 0;
    for ( j = *(_DWORD *)(v13 + 344); ; j >>= 1 )
    {
      *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = j;
      if ( j <= 1 )
        break;
      ++*(_DWORD *)(v13 + 476);
    }
    *(_DWORD *)(v13 + 480) = *(_DWORD *)(v13 + 476) - *(_DWORD *)(v13 + 472);
    if ( !*(_DWORD *)(v13 + 376) )
      *(_DWORD *)(v13 + 480) = *(_DWORD *)(v13 + 472) - *(_DWORD *)(v13 + 476);
    *(_DWORD *)(v13 + 384) = 0x100000000LL >> *(_BYTE *)(v13 + 472);
    v28 = PoolWithTag[68];
    if ( v28 < 0 )
    {
      v131 = 1 << -v28;
      *(_DWORD *)(v13 + 336) = v131;
      v132 = *(_DWORD *)(v13 + 340);
      if ( v131 >= v132 )
        *(_DWORD *)(v13 + 332) = v131 / v132;
      else
        *(_DWORD *)(v13 + 332) = v131 >> 9;
    }
    else
    {
      *(_DWORD *)(v13 + 332) = v28;
      *(_DWORD *)(v13 + 336) = v28 << *(_DWORD *)(v13 + 472);
    }
    v29 = (__int64)(*(_QWORD *)(v13 + 408) * *(unsigned int *)(v13 + 348)) >> *(_BYTE *)(v13 + 472);
    *(_QWORD *)(v13 + 280) = v29;
    *(_QWORD *)(v13 + 320) = v29;
    *(_WORD *)(v13 + 784) = -1;
    if ( *(_DWORD *)(v13 + 340) > 0x1000u )
      *(_WORD *)(v13 + 784) = -256;
    *(_DWORD *)(v13 + 328) = (unsigned int)(5 * *(_DWORD *)(v13 + 344)) >> 4;
    *(_QWORD *)(v13 + 424) = *((_QWORD *)PoolWithTag + 9);
    v30 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
    *(_DWORD *)(v30 + 24) = *((_DWORD *)PoolWithTag + 18);
    *(_DWORD *)(v13 + 4752) = 0x10000;
    *(_DWORD *)(v13 + 4756) = (unsigned int)(*(_DWORD *)(v13 + 464) + 0x10000) >> *(_DWORD *)(v13 + 472);
    v31 = ((unsigned __int64)*(unsigned int *)(v13 + 340) << 32) - *(unsigned int *)(v13 + 4752);
    *(_QWORD *)(v13 + 7792) = v31;
    *(_QWORD *)(v13 + 4760) = v31 >> *(_BYTE *)(v13 + 472);
    if ( (*(_DWORD *)(*(_QWORD *)(v30 + 16) + 48LL) & 0x100) != 0 )
    {
      ++*(_DWORD *)(v13 + 260);
      dword_1C0073F50 |= 0x100000u;
    }
    if ( (dword_1C0073F50 & 0x8000) == 0 )
      *(_DWORD *)(v13 + 5572) |= 1u;
    NtfsInitializeMftViewCounts(v13);
    *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = 0LL;
    v32 = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned int *)(v13 + 344), 0x6646744Eu);
    *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = v32;
    memset(v32, 0, *(unsigned int *)(v13 + 344));
    NtfsInitializeMftRecord(0LL, v13, v4 + 264, (__int64)v32, 0LL, 0);
    v33 = ExAllocatePoolWithTag((POOL_TYPE)17, v32[10] + 4LL, 0x6646744Eu);
    *(_QWORD *)(v13 + 5800) = v33;
    memmove(v33, v32, v32[10] + 4LL);
    ExFreePoolWithTag(v32, 0);
    *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = 0LL;
    NameString = ObQueryNameString(
                   *(PVOID *)(*(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) + 16LL),
                   0LL,
                   0,
                   (PULONG)(v4 + 144));
    *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = NameString;
    if ( NameString == -1073741820 )
    {
      v34 = (_OBJECT_NAME_INFORMATION *)ExAllocatePoolWithTag(
                                          (POOL_TYPE)17,
                                          *(unsigned int *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90),
                                          0x6646744Eu);
      *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = v34;
      NameString = ObQueryNameString(
                     *(PVOID *)(*(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) + 16LL),
                     v34,
                     *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90),
                     (PULONG)(v4 + 144));
      *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = NameString;
    }
    if ( NameString < 0 )
      goto LABEL_371;
    v35 = *(const void ***)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100);
    v36 = *(_WORD *)v35;
    *(_WORD *)(v13 + 7832) = *(_WORD *)v35;
    *(_WORD *)(v13 + 7834) = v36;
    v37 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)v35, 0x6646744Eu);
    *(_QWORD *)(v13 + 7840) = v37;
    memmove(v37, v35[1], *(unsigned __int16 *)v35);
    v14 = (unsigned int)(4 * *(_DWORD *)(v13 + 344));
    *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = (unsigned int)(v14 + *(_DWORD *)(v13 + 464)) >> *(_DWORD *)(v13 + 472);
    v38 = *(_DWORD *)(v13 + 340);
    if ( (unsigned int)v14 < v38 )
      v14 = v38;
    *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C0) = v14;
    v39 = *(_QWORD *)(v13 + 392);
    v40 = *(_QWORD *)(v13 + 400);
    if ( v39 <= v40 )
      v41 = v40 - v39;
    else
      v41 = v39 - v40;
    v42 = (unsigned int)v14;
    if ( v41 << *(_BYTE *)(v13 + 472) >= (unsigned int)v14 )
    {
      NtfsOpenSystemFile(a1, v13 + 48, v13, 0, (unsigned int)v14, 128, 1);
      v43 = 54LL;
      if ( !NtfsDiskAccountingEnabled )
        v43 = 38LL;
      CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*(_QWORD *)(v13 + 48) + 264LL), v43);
      v44 = *(unsigned int *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
      *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) = v44;
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                               (_QWORD *)(*(_QWORD *)(v13 + 48) + 384LL),
                               0LL,
                               *(_QWORD *)(v13 + 392),
                               (unsigned int)v44,
                               0,
                               1) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1182600);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1182600LL);
      }
      NtfsOpenSystemFile(a1, v13 + 56, v13, 1, v42, 128, 1);
      CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*(_QWORD *)(v13 + 56) + 264LL), 1u, 1u);
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                               (_QWORD *)(*(_QWORD *)(v13 + 56) + 384LL),
                               0LL,
                               *(_QWORD *)(v13 + 400),
                               *(unsigned int *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
                               0,
                               1) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1182623);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1182623LL);
      }
      v45 = v13 + 184;
      NtfsOpenSystemFile(a1, v13 + 184, v13, 3, *(_QWORD *)(v13 + 280) << *(_BYTE *)(v13 + 472), 128, 0);
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                               (_QWORD *)(*(_QWORD *)(v13 + 184) + 384LL),
                               0LL,
                               0LL,
                               *(_QWORD *)(v13 + 280),
                               0,
                               1) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1182652);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1182652LL);
      }
      v46 = *(_QWORD *)(*(_QWORD *)v45 + 168LL);
      if ( !*(_QWORD *)(v46 + 280) )
        TxfSetupTxfRmcbForFcb(v46, &RootIndexFileReference, 0);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v45 + 168LL) + 4LL) |= 8u;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v45 + 168LL) + 174LL) = 1;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v45 + 168LL) + 172LL) = 1;
      v47 = 0;
      *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 0;
      while ( v47 <= 3 )
      {
        *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x74) = 0;
        *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v47;
        *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x76) = v47;
        if ( !v47 )
          *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x76) = 1;
        v48 = 2 * v47;
        *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v4 + 672 + 8 * v48;
        NtfsReadMftRecord(a1, v13, (_QWORD *)(v4 + 112), 0LL, 0, (PVOID *)(v4 + 672 + 8 * v48), (PVOID *)(v4 + 88));
        NtfsMapStream(
          a1,
          *(_QWORD *)(v13 + 56),
          (LARGE_INTEGER)(v47 * *(_DWORD *)(v13 + 344)),
          *(_DWORD *)(v13 + 344),
          (PVOID *)(v4 + 672 + 8LL * (unsigned int)(v48 + 1)),
          (PVOID *)(v4 + 136));
        v49 = NtfsCheckFileRecord(
                a1,
                *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
                v4 + 112,
                0LL,
                0,
                (_DWORD *)(v4 + 300));
        *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v49;
        if ( v49 && !v47 )
        {
          memset((void *)(v4 + 544), 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL),
                  (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL) + 8LL),
                  32,
                  0LL,
                  0LL,
                  0,
                  0LL,
                  0,
                  v4 + 544) )
          {
            if ( NtfsLookupInFileRecord(
                   a1,
                   *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL),
                   (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL) + 8LL),
                   48,
                   0LL,
                   0LL,
                   0,
                   0LL,
                   0,
                   v4 + 544) )
            {
              v122 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x220)
                   + *(unsigned __int16 *)(*(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x220) + 20LL);
              v123 = *(unsigned __int8 *)(v122 + 64);
              v124 = -1LL;
              do
                ++v124;
              while ( aMft[v124] );
              if ( v123 != v124 || memcmp((const void *)(v122 + 66), L"$MFT", 2 * v123) )
              {
                v49 = 0;
                *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0;
              }
            }
          }
          NtfsCleanupAttributeContext(v122, (_QWORD *)(v4 + 544));
        }
        if ( !v49 )
        {
          v133 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88);
          if ( *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) == v133
            || !NtfsCheckFileRecord(a1, v133, v4 + 112, 0LL, 0, (_DWORD *)(v4 + 300))
            || (*(_DWORD *)(v13 + 4) & 0x2000000) != 0 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 1182790, v50, v4 + 112, 0LL);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x600120C46LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1182790);
            NtfsRaiseStatusInternal(a1, -1073741774, v4 + 112, 0, 1182790LL);
          }
          *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) = 0x7FFFFFFFFFFFFFFFLL;
          v134 = *(PVOID **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
          NtfsPinMappedData(
            a1,
            *(_QWORD *)(v13 + 48),
            (LARGE_INTEGER)(v47 * *(_DWORD *)(v13 + 344)),
            *(_DWORD *)(v13 + 344),
            v134);
          memmove(
            *(void **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
            *(const void **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88),
            *(unsigned int *)(v13 + 344));
          CcSetDirtyPinnedData(*v134, (PLARGE_INTEGER)(v4 + 240));
        }
        *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = ++v47;
      }
      v51 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58)
          + *(unsigned __int16 *)(*(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) + 20LL);
      *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x190) = v51;
      while ( 1 )
      {
        v51 += *(unsigned int *)(v51 + 4);
        *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x190) = v51;
        if ( *(_DWORD *)v51 == 112 )
          break;
        if ( *(_DWORD *)v51 == -1 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741806, 1182905);
          NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 1182905LL);
        }
      }
      v52 = v51 + *(unsigned __int16 *)(v51 + 20);
      v53 = *(_WORD *)(v52 + 10);
      *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x84) = v53;
      *(_WORD *)v4 = v53;
      *(_BYTE *)(v13 + 786) = *(_BYTE *)(v52 + 8);
      *(_BYTE *)(v13 + 787) = *(_BYTE *)(v52 + 9);
      if ( (unsigned __int8)(*(_BYTE *)(v13 + 786) - 1) > 2u )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741806, 1182829);
        NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 1182829LL);
      }
      v54 = *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x19);
      if ( *(_BYTE *)(v13 + 786) > 1u )
        v54 = 1;
      *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x19) = v54;
      if ( (*(_DWORD *)(v52 + 4) & 1) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xAu,
            (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids,
            v13);
        }
        *(_DWORD *)(v13 + 24) |= 0x80000u;
        *(_DWORD *)(*(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) + 48LL) &= ~0x40000u;
        if ( (unsigned __int8)NtfsIsVolumeDASCapable(v13, a1) )
        {
          NtfsLoadAddressRangeForDAS(v13, a1);
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
               && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xBu,
            (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids,
            v13);
        }
      }
      NtfsInitializeRestartTable(0x28u, 8u, 0, 0, (PERESOURCE)(v13 + 840));
      NtfsInitializeRestartTable(0x28u, 5u, 0, 1, (PERESOURCE)(v13 + 1072));
      NtfsUpdateOatVersion(v13, 1);
      *(_DWORD *)(v13 + 824) = NtfsCalcMaxDirtyPagesInDirtyPageTable(v13);
      NtfsOpenSystemFile(a1, v13 + 64, v13, 2, 0LL, 128, 1);
      *(_QWORD *)(v13 + 200) = *(_QWORD *)(*(_QWORD *)(v13 + 64) + 264LL);
      v55 = 23LL;
      if ( !NtfsDiskAccountingEnabled )
        v55 = 7LL;
      CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*(_QWORD *)(v13 + 64) + 264LL), v55);
      NtfsPreloadAllocation(a1, *(_QWORD *)(v13 + 64), 0LL, 0x7FFFFFFFFFFFFFFFLL);
      v56 = *(void **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0);
      if ( v56 )
      {
        CcUnpinData(v56);
        *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = 0LL;
      }
      for ( k = 0; ; ++k )
      {
        *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = k;
        if ( k >= 8 )
          break;
        v58 = *(void **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2A0 + 8LL * k);
        if ( v58 )
        {
          CcUnpinData(v58);
          *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2A0 + 8LL * k) = 0LL;
        }
      }
      NtfsPurgeFileRecordCache(a1);
      NtfsPurgeCacheSection(v59, *(_QWORD *)(v13 + 48), 0LL, 0, 0);
      *(_DWORD *)(v13 + 4) |= 0x10u;
      v60 = *(_DWORD *)(v13 + 4);
      v61 = (*(_DWORD *)(a1 + 8) & 0x800000) == 0;
      v62 = *(_DWORD *)(a1 + 8) & 0x800000;
      *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v62;
      *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = v62;
      if ( !v61 )
      {
        *(_DWORD *)(v13 + 4) = v60 | 0x20000000;
        NtfsForceProactiveScan(a1, 2LL, 0x700120D6FLL, *(unsigned int *)(a1 + 416));
      }
      *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
      *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x25) = 0;
      NtfsStartLogFile(*(_QWORD *)(v13 + 64), v13, a1 + 416);
      if ( (unsigned int)(*(_DWORD *)(a1 + 416) - 11) <= 1 )
        *(_DWORD *)(v13 + 24) |= 0x20u;
      CcSetLogHandleForFileEx(
        *(_QWORD *)(*(_QWORD *)(v13 + 48) + 264LL),
        *(_QWORD *)(v13 + 216),
        LfsFlushToLsn,
        NtfsQueryLogFileUsage,
        *(_QWORD *)(*(_QWORD *)(v13 + 64) + 264LL));
      CcSetLogHandleForFileEx(
        *(_QWORD *)(*(_QWORD *)(v13 + 56) + 264LL),
        *(_QWORD *)(v13 + 216),
        LfsFlushToLsn,
        NtfsQueryLogFileUsage,
        *(_QWORD *)(*(_QWORD *)(v13 + 64) + 264LL));
      CcSetLoggedDataThreshold(*(_QWORD *)(v13 + 216), *(unsigned int *)(v13 + 824));
      *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE) = 1;
      if ( (*(_DWORD *)(v13 + 4) & 0x2000000) == 0 )
      {
        restarted = NtfsRestartVolume(a1, v13);
        *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x29) = restarted;
        if ( restarted )
          *(_DWORD *)(v13 + 24) |= 0x40u;
      }
      if ( !*(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68)
        && (*(_DWORD *)(a1 + 8) & 0x800000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741608, 1183187);
        *(_DWORD *)(a1 + 16) = -1073741608;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1183188);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1183188LL);
      }
      if ( *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x25) )
      {
        LOBYTE(v63) = 1;
        NtfsSetAndGetVolumeTimes(a1, v13, v63);
        *(_DWORD *)(a1 + 16) = 0;
        *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A8) = 3 << *(_DWORD *)(v13 + 476);
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v13 + 48) + 272LL) + 16LL),
          (PLARGE_INTEGER)(v4 + 424),
          *(_DWORD *)(v13 + 344),
          0LL);
      }
      *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v13 + 56;
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v13 + 56) + 272LL) + 16LL),
        0LL,
        0,
        (PIO_STATUS_BLOCK)(v4 + 312));
      v65 = *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138);
      if ( v65 >= 0 )
      {
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v13 + 48) + 272LL) + 16LL),
          0LL,
          0,
          (PIO_STATUS_BLOCK)(v4 + 312));
        v65 = *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138);
      }
      NtfsCleanupTransaction(a1, v65, 1);
      *(_DWORD *)(v13 + 4) &= ~0x10u;
      v67 = (_DWORD *)(v13 + 472);
      v68 = (__int64 *)(v13 + 48);
      v69 = *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
      *(_QWORD *)(*(_QWORD *)(v13 + 48) + 24LL) = (unsigned int)(v69 << *(_DWORD *)(v13 + 472));
      *(_QWORD *)(*(_QWORD *)(v13 + 48) + 32LL) = (unsigned int)(v69 << *(_DWORD *)(v13 + 472));
      if ( (*(_DWORD *)(*(_QWORD *)(v13 + 48) + 184LL) & 0x200) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 1183279);
        v13 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      }
      *(_QWORD *)(*v68 + 40) = (unsigned int)(*(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) << *v67);
      v70 = 0;
      *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 0;
      while ( v70 <= 3 )
      {
        *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x9C) = 0;
        *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = v70;
        *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x9E) = v70;
        if ( !v70 )
          *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x9E) = 1;
        *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C8) = ((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                              + 672
                                                                              + 16LL * v70;
        NtfsPinStream(
          a1,
          *v68,
          (LARGE_INTEGER)(v70 << *(_DWORD *)(v13 + 476)),
          *(_DWORD *)(v13 + 344),
          (PVOID *)(v4 + 672 + 16LL * v70),
          (PVOID *)(v4 + 88));
        Mdl = IoAllocateMdl(
                *(PVOID *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
                *(_DWORD *)(v13 + 344),
                0,
                0,
                0LL);
        *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2E0 + 16LL * v70) = Mdl;
        if ( !Mdl )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1183318);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183318LL);
        }
        MmProbeAndLockPages(Mdl, 0, IoReadAccess);
        NtfsPinStream(
          a1,
          **(_QWORD **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68),
          (LARGE_INTEGER)(v70 << *(_DWORD *)(v13 + 476)),
          *(_DWORD *)(v13 + 344),
          (PVOID *)(v4 + 672 + 8LL * (2 * v70 + 1)),
          (PVOID *)(v4 + 136));
        v72 = IoAllocateMdl(
                *(PVOID *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88),
                *(_DWORD *)(v13 + 344),
                0,
                0,
                0LL);
        *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2E0 + 8LL * (2 * v70 + 1)) = v72;
        if ( !v72 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1183342);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183342LL);
        }
        MmProbeAndLockPages(v72, 0, IoReadAccess);
        if ( !NtfsCheckFileRecord(
                a1,
                *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
                v4 + 152,
                0LL,
                0,
                (_DWORD *)(v4 + 296)) )
        {
          v135 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88);
          if ( *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) == v135
            || !NtfsCheckFileRecord(a1, v135, v4 + 152, 0LL, 0, (_DWORD *)(v4 + 296)) )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 1183387, v66, v4 + 152, 0LL);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x800120E9BLL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1183387);
            NtfsRaiseStatusInternal(a1, -1073741774, v4 + 152, 0, 1183387LL);
          }
          *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) = 0x7FFFFFFFFFFFFFFFLL;
          memmove(
            *(void **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
            *(const void **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88),
            *(unsigned int *)(v13 + 344));
          CcSetDirtyPinnedData(
            **(PVOID **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C8),
            (PLARGE_INTEGER)(v4 + 240));
        }
        *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = ++v70;
      }
      LOBYTE(v66) = 1;
      NtfsUnloadNtfsMcbRange((_QWORD *)(*v68 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, v66, 0);
      v73 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
      LOBYTE(v74) = 1;
      NtfsUnloadNtfsMcbRange((_QWORD *)(*(_QWORD *)v73 + 384LL), 0LL, 0x7FFFFFFFFFFFFFFFLL, v74, 0);
      _InterlockedAnd((volatile signed __int32 *)(*v68 + 184), 0xFFFFFDFF);
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)v73 + 184LL), 0xFFFFFDFF);
      v75 = 0LL;
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(*(_QWORD *)(*v68 + 168), v75, 1);
        v75 = (__int64)NextChildScb;
        *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B8) = NextChildScb;
        if ( !NextChildScb )
          break;
        if ( *((_DWORD *)NextChildScb + 60) == 32 )
        {
          LOBYTE(v77) = 1;
          NtfsUnloadNtfsMcbRange(NextChildScb + 48, 0LL, 0x7FFFFFFFFFFFFFFFLL, v77, 0);
          _InterlockedAnd((volatile signed __int32 *)(v75 + 184), 0xFFFFFDDF);
          v136 = *(struct _CC_FILE_SIZES **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B8);
          NtfsUpdateScbFromAttribute(a1, (__int64)v136, 0LL, v137);
          QuadPart = (_FILE_OBJECT *)v136[11].AllocationSize.QuadPart;
          if ( QuadPart )
            CcSetFileSizesEx(QuadPart, v136 + 1);
          break;
        }
      }
      v78 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      if ( *(_DWORD *)(v78 + 380) )
        v79 = 15LL >> *(_BYTE *)(v78 + 480);
      else
        v79 = 15 << *(_DWORD *)(v78 + 480);
      NtfsPreloadAllocation(a1, *v68, 0LL, v79);
      *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xFC) = 0x10000;
      *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = 0;
      if ( (unsigned __int8)NtfsLookupRealAllocation(a1, *v68, 0LL, v4 + 408, v4 + 520, 0LL, 0LL) )
      {
        if ( *(_QWORD *)(v78 + 392) == *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x198) )
        {
          NtfsPreloadAllocation(a1, *(_QWORD *)(v78 + 56), 0LL, 0x7FFFFFFFFFFFFFFFLL);
          NtfsUpdateScbFromAttribute(a1, *v68, 0LL, v80);
          _InterlockedAnd((volatile signed __int32 *)(*v68 + 184), 0xFFF7FFFF);
          *(_WORD *)(*v68 + 444) &= 0xFF00u;
          if ( *(__int16 *)(*v68 + 444) >= 0 )
          {
            *(_DWORD *)(*v68 + 436) = 0;
            *(_BYTE *)(*v68 + 446) = 0;
          }
          NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(v78 + 56), 0LL, v81);
          _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v78 + 56) + 184LL), 0xFFF7FFFF);
          *(_WORD *)(*(_QWORD *)(v78 + 56) + 444LL) &= 0xFF00u;
          v82 = *(_QWORD *)(v78 + 56);
          if ( (*(_WORD *)(v82 + 444) & 0x8000) == 0 )
          {
            *(_DWORD *)(v82 + 436) = 0;
            *(_BYTE *)(*(_QWORD *)(v78 + 56) + 446LL) = 0;
          }
          v83 = 0;
          *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 0;
          while ( v83 < 8 )
          {
            v84 = *(void **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2A0 + 8LL * v83);
            if ( v84 )
            {
              CcUnpinData(v84);
              *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2A0 + 8LL * v83) = 0LL;
            }
            v85 = *(struct _MDL **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2E0 + 8LL * v83);
            MmUnlockPages(v85);
            IoFreeMdl(v85);
            *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2E0 + 8LL * v83++) = 0LL;
            *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v83;
          }
          v13 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v13 + 48) + 272LL) + 16LL),
            0LL,
            0,
            (PIO_STATUS_BLOCK)(v4 + 312));
          ++*(_DWORD *)(*(_QWORD *)(v13 + 48) + 196LL);
          NtfsPurgeFileRecordCache(a1);
          NtfsDeleteInternalAttributeStream(v86, *(_QWORD *)(v13 + 48), 1);
          NtfsCreateInternalAttributeStream(a1, *(_QWORD *)(v13 + 48), 0, 0, (__int64)&NtfsSystemFiles, 0LL);
          CcSetFileSizesEx(
            *(PFILE_OBJECT *)(*(_QWORD *)(v13 + 48) + 264LL),
            (PCC_FILE_SIZES)(*(_QWORD *)(v13 + 48) + 24LL));
          CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*(_QWORD *)(v13 + 48) + 264LL), 1u, 0);
          --*(_DWORD *)(*(_QWORD *)(v13 + 48) + 196LL);
          *(_DWORD *)(v13 + 4) |= 0x100u;
          NtfsPreloadAllocation(a1, *(_QWORD *)(v13 + 48), 0LL, 0x7FFFFFFFFFFFFFFFLL);
          *(_DWORD *)(v13 + 4) &= ~0x100u;
          v87 = NtfsCloseAttributesFromRestart(a1, v13, 0LL);
          *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v87;
          *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE) = 0;
          if ( v87 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(
                a1,
                *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
                1183636);
            NtfsRaiseStatusInternal(
              a1,
              *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
              0,
              0,
              1183636LL);
          }
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v13 + 536));
          *(_QWORD *)(v13 + 5400) = 0LL;
          *(_DWORD *)(a1 + 12) &= ~4u;
          KeSetEvent((PRKEVENT)(v13 + 592), 0, 0);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v13 + 536));
          *(_DWORD *)(a1 + 352) = 11;
          NtfsCheckpointVolume(
            (unsigned int *)a1,
            v13,
            0,
            *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x29),
            *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x29),
            0,
            *(_QWORD *)(v13 + 832));
          *(_QWORD *)(v13 + 4656) = L"$STANDARD_INFORMATION";
          NtfsOpenSystemFile(a1, v13 + 128, v13, 10, 0LL, 128, 0);
          NtfsIncrementCloseCounts(*(_QWORD *)(v13 + 128), 1, 0);
          v90 = *(_QWORD *)(v13 + 128);
          if ( *(_DWORD *)(v90 + 36)
            || (v91 = *(unsigned int *)(v90 + 32), (v91 & 1) != 0)
            || (unsigned int)(v91 - 512) > 0x1FE00 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 1183700, v89, *(_QWORD *)(v90 + 168) + 8LL, *(_QWORD *)(v90 + 168));
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD600120FD4LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1183700);
            NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v90 + 168) + 8, *(_QWORD *)(v90 + 168), 1183700LL);
          }
          *(_QWORD *)(v13 + 792) = ExAllocatePoolWithTag((POOL_TYPE)(v88 + 17), v91, 0x6646744Eu);
          *(_DWORD *)(v13 + 788) = *(_DWORD *)(v90 + 32) >> 1;
          LOBYTE(v92) = 1;
          CcCopyReadEx(
            *(_QWORD *)(v90 + 264),
            &NtfsLarge0,
            *(unsigned int *)(v90 + 32),
            v92,
            *(_QWORD *)(v13 + 792),
            v4 + 312,
            *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) + 152LL));
          if ( *(int *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) < 0 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 1183721, v93, *(_QWORD *)(v90 + 168) + 8LL, *(_QWORD *)(v90 + 168));
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD700120FE9LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1183721);
            NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v90 + 168) + 8, *(_QWORD *)(v90 + 168), 1183721LL);
          }
          *(_QWORD *)(v13 + 800) = RtlCrc64(*(const void **)(v13 + 792), *(unsigned int *)(v90 + 32), 0LL);
          if ( Source1 )
          {
            if ( dword_1C0073F54 == *(_DWORD *)(v13 + 788)
              && RtlCompareMemory(Source1, *(const void **)(v13 + 792), *(unsigned int *)(v90 + 32)) == *(_DWORD *)(v90 + 32) )
            {
              ExFreePoolWithTag(*(PVOID *)(v13 + 792), 0);
              *(_QWORD *)(v13 + 792) = Source1;
            }
          }
          else
          {
            Source1 = *(void **)(v13 + 792);
            dword_1C0073F54 = *(_DWORD *)(v13 + 788);
            qword_1C0073F60 = *(_QWORD *)(v13 + 800);
          }
          NtfsOpenSystemFile(a1, v13 + 72, v13, 6, 0LL, 128, 1);
          *(_QWORD *)(v13 + 1584) = *(_QWORD *)(v13 + 72);
          NtfsOpenSystemFile(a1, v13 + 88, v13, 8, 0LL, 128, 1);
          NtfsOpenSystemFile(a1, v13 + 192, v13, 0, 0LL, 176, 1);
          *(_DWORD *)(v13 + 4) |= 0x100u;
          NtfsPreloadAllocation(a1, *(_QWORD *)(v13 + 192), 0LL, 0x7FFFFFFFFFFFFFFFLL);
          *(_DWORD *)(v13 + 4) &= ~0x100u;
          v94 = *(_WORD *)v4;
          if ( (*(_WORD *)v4 & 0x400) != 0 )
            *(_DWORD *)(v13 + 24) |= 0x1000u;
          if ( (v94 & 0x1000) != 0 )
            *(_DWORD *)(v13 + 24) |= 0x2000u;
          if ( (v94 & 0x2000) != 0 )
            *(_DWORD *)(v13 + 24) |= 0x4000u;
          NtfsInitializeClusterAllocation(a1, v13, *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38));
          NtfsSetAndGetVolumeTimes(a1, v13, 0LL);
          memset((void *)(v4 + 544), 0, 0x58uLL);
          v95 = NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL),
                  (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL) + 8LL),
                  176,
                  0LL,
                  0LL,
                  0,
                  0LL,
                  0,
                  v4 + 544);
          *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = v95;
          if ( !v95 )
          {
            NtfsAttachCorruption_BadFRS(
              a1,
              2,
              1183860,
              v96,
              *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL) + 8LL,
              *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL));
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD800121074LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1183860);
            NtfsRaiseStatusInternal(
              a1,
              -1073741566,
              *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL) + 8,
              *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL),
              1183860LL);
          }
          v97 = *(_QWORD *)(v13 + 48);
          if ( !*(_QWORD *)(v97 + 264) )
            NtfsCreateInternalAttributeStream(a1, v97, 1, 0, 0LL, 0LL);
          v98 = 256;
          *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130) = 256;
          v99 = *(_DWORD *)(v13 + 344);
          if ( (unsigned int)(v99 << 8) < *(_DWORD *)(v13 + 340) )
          {
            v98 = *(_DWORD *)(v13 + 380);
            *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130) = v98;
          }
          NtfsInitializeRecordAllocation(
            a1,
            *(_QWORD *)(v13 + 48),
            (__int64 *)(v4 + 544),
            v99,
            v98,
            v98,
            (__int64 *)(*(_QWORD *)(v13 + 48) + 552LL));
          NtfsCleanupAttributeContext(v100, (_QWORD *)(v4 + 544));
          NtfsGetVolumeInformation(
            a1,
            v13,
            *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30),
            (unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL);
          v101 = *(_DWORD *)(v13 + 344) >> 3;
          *(_DWORD *)(v13 + 484) = v101;
          if ( v101 > 0x140 )
            *(_DWORD *)(v13 + 484) = 320;
          *(_DWORD *)(v13 + 488) = *(_DWORD *)(v13 + 484) - 32;
          NtfsScanMftBitmap(a1, v13, (_BYTE *)(v4 + 38));
          v102 = *(_BYTE *)(v13 + 786);
          if ( v102 == 1
            && (*(_DWORD *)(a1 + 8) & 0x8000) == 0
            && ((dword_1C0073F50 & 0x100) == 0 || *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x26)) )
          {
            *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 6) = 1;
          }
          if ( v102 == 3 )
          {
            v103 = *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 6);
            if ( (*(_BYTE *)v4 & 4) != 0 )
              v103 = 1;
            *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 6) = v103;
          }
          if ( !*(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 6)
            || (*(_DWORD *)(v13 + 4) & 0x2000000) == 0 )
          {
            v104 = *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x19);
            if ( (v104 || *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 6)) && !SkipNtOfs )
            {
              NtfsOpenRootDirectory(a1, v13);
              NtfsInitializeSecurityFile(a1, v13);
              NtfsInitializeExtendDirectory(a1);
              NtfsInitializeQuotaFile(a1);
              LOBYTE(v105) = v104;
              NtfsInitializeObjectIdFile(a1, v13, v105);
              LOBYTE(v106) = v104;
              NtfsInitializeReparseFile(a1, v13, v106);
              NtfsInitializeRepairLog(a1, v13, *(_WORD *)v4);
              v107 = NtfsInitializeCorruptLog(a1);
              *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v107;
              *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x7C) = NtfsInitializeCorruptLog(a1);
              NtfsInitializeUpcaseInfo(a1, v13);
              if ( (*(_BYTE *)v4 & 0x10) != 0 )
              {
                *(_DWORD *)(v13 + 4) |= 0x100000u;
              }
              else
              {
                NtfsInitializeUsnJournal(a1, v13, 0, *(_WORD *)v4 & 8, v13 + 1904);
                if ( (*(_DWORD *)(v13 + 4) & 0x2000000) == 0 && (*(_BYTE *)v4 & 8) != 0 )
                  NtfsSetVolumeInformationFlags(
                    a1,
                    v13,
                    8u,
                    0,
                    1,
                    (_WORD *)((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL));
              }
              if ( (*(_DWORD *)(v13 + 4) & 0x2000000) == 0 )
                NtfsUpgradeSecurity(a1);
              NtfsCleanupTransaction(a1, 0, 0);
              if ( *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 6) )
              {
                *(_WORD *)(v13 + 786) = 259;
                NtfsUpdateAttributeTable(a1);
                *(_BYTE *)(v13 + 8649) |= 0x40u;
              }
              if ( (*(_DWORD *)(v13 + 4) & 0x2000000) == 0 )
              {
                LOBYTE(v109) = *(_BYTE *)(v13 + 787);
                LOBYTE(v108) = *(_BYTE *)(v13 + 786);
                *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = NtfsUpdateVolumeInfo(
                                                                                        a1,
                                                                                        v13,
                                                                                        v108,
                                                                                        v109);
              }
              NtfsOpenSystemFile(a1, v13 + 80, v13, 4, 0LL, 128, 0);
              NtfsIncrementCloseCounts(*(_QWORD *)(v13 + 80), 1, 0);
              *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x22) = 1;
              v111 = *(_QWORD *)(*(_QWORD *)(v13 + 80) + 168LL);
              if ( (*(_DWORD *)(v111 + 4) & 8) == 0 )
                NtfsUpdateFcbInfoFromDisk(a1, 1, v110, v111, 0LL, 0LL);
              if ( *(int *)(a1 + 16) < 0 && *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 6) )
                *(_DWORD *)(a1 + 8) |= 0x8000u;
              if ( *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) )
                NtfsSetVolumeInformationFlags(
                  a1,
                  v13,
                  4u,
                  0,
                  1,
                  (_WORD *)((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL));
            }
            else
            {
              if ( !*(_QWORD *)(v13 + 32) )
                NtfsOpenRootDirectory(a1, v13);
              NtfsCleanupTransaction(a1, 0, 0);
              v107 = *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
            }
            if ( (*(_WORD *)v4 & 0x8008) != 0 && (*(_DWORD *)(v13 + 4) & 0x2000000) == 0 )
              NtfsSetVolumeInformationFlags(
                a1,
                v13,
                0x8008u,
                0,
                1,
                (_WORD *)((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL));
            if ( (*(_DWORD *)(v13 + 4) & 0x2000000) == 0 )
              NtfsCheckpointCurrentTransaction(a1);
            ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 6816), 1u);
            *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
            v112 = v107 == -1073739766 || (v107 == -1073739764 || v107 == -1073739759) && (*(_BYTE *)v4 & 1) != 0;
            *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v112;
            v113 = *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x7C) + 1073739766;
            if ( v113 > 7
              || (v114 = 133,
                  v115 = _bittest(&v114, v113),
                  *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x27) = 1,
                  !v115) )
            {
              *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x27) = 0;
            }
            if ( *(_QWORD *)(v13 + 168) && *(_DWORD *)(v13 + 7112) )
              *(_DWORD *)(v13 + 6924) |= 8u;
            if ( *(_QWORD *)(v13 + 176) && *(_DWORD *)(v13 + 7184) )
              *(_DWORD *)(v13 + 6924) |= 2u;
            if ( (*(_DWORD *)(v13 + 4) & 0x2000000) == 0 )
              NtfsSetVolumeInformationFlags(a1, v13, 0, 0, 1, (_WORD *)((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL));
            v116 = *(_WORD *)v4;
            if ( (*(_WORD *)v4 & 1) != 0 )
            {
              if ( (v116 & 0x300) == 0 && (*(_DWORD *)(v13 + 6924) & 2) == 0 && !v112 )
              {
                *(_WORD *)v4 = v116 | 0x200;
                *(_BYTE *)(v13 + 8648) |= 0x80u;
              }
            }
            else if ( (v116 & 0x300) != 0 || (*(_DWORD *)(v13 + 6924) & 2) != 0 )
            {
              *(_WORD *)v4 &= 0xFCFFu;
              *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x23) = 1;
              *(_BYTE *)(v13 + 8649) |= 1u;
            }
            if ( *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x23) )
            {
              v140 = *(_QWORD *)(v13 + 176);
              if ( v140 )
              {
                NtfsCorruptLogPurgeRecords(a1, v140, 14, -805304307, -1LL, 0LL);
                *(_DWORD *)(v13 + 6924) &= ~2u;
              }
              v141 = *(_QWORD *)(v13 + 168);
              if ( v141 )
              {
                NtfsCorruptLogPurgeRecords(a1, v141, 14, -805304307, -1LL, 0LL);
                *(_DWORD *)(v13 + 6924) &= ~8u;
              }
            }
            if ( (*(_WORD *)v4 & 0x100) != 0 )
              *(_DWORD *)(v13 + 6924) |= 1u;
            else
              *(_DWORD *)(v13 + 6924) &= ~1u;
            if ( (*(_WORD *)v4 & 0x200) != 0 )
              *(_DWORD *)(v13 + 6924) |= 4u;
            else
              *(_DWORD *)(v13 + 6924) &= ~4u;
            if ( v112 || *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x27) )
              *(_DWORD *)(v13 + 6924) |= 4u;
            if ( !*(_QWORD *)(v13 + 176) )
            {
              v142 = *(_DWORD *)(v13 + 6924);
              if ( (v142 & 4) != 0 )
              {
                v143 = v142 & 0xFFFFFFFB;
                *(_DWORD *)(v13 + 6924) = v143;
                *(_DWORD *)(v13 + 6924) = v143 | 1;
              }
            }
            v117 = *(_DWORD *)(v13 + 6924);
            if ( (v117 & 7) != 0 )
              v118 = v117 | 0x10;
            else
              v118 = v117 & 0xFFFFFFEF;
            *(_DWORD *)(v13 + 6924) = v118;
            if ( *(_QWORD *)(v13 + 168) )
            {
              *(_QWORD *)(v13 + 7072) = *(_QWORD *)(v13 + 7120);
              *(_DWORD *)(v13 + 7256) = *(_DWORD *)(v13 + 7112);
            }
            *(_DWORD *)(v13 + 6920) |= 1u;
            if ( (*(_DWORD *)(v13 + 4) & 0x2000000) == 0 )
            {
              NtfsSetVolumeInformationFlags(a1, v13, 0, 0, 1, (_WORD *)((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL));
              NtfsCheckpointCurrentTransaction(a1);
            }
            if ( (*(_DWORD *)(v13 + 6924) & 3) == 0 )
              FsRtlBalanceReads(*(PDEVICE_OBJECT *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168));
            ExReleaseResourceLite((PERESOURCE)(v13 + 6816));
            *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 0;
            if ( (*(_DWORD *)(v13 + 4) & 0x2000000) == 0 && (*(_BYTE *)v4 & 0x40) != 0 )
            {
              NtfsSetVolumeInformationFlags(
                a1,
                v13,
                0x40u,
                0,
                1,
                (_WORD *)((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL));
              NtfsCheckpointCurrentTransaction(a1);
            }
            if ( (*(_DWORD *)(v13 + 4) & 0x100000) != 0 )
              NtfsPostSpecial(a1, v13, (unsigned int)NtfsDeleteUsnSpecial, v13 + 2152, 13);
            if ( (*(_DWORD *)(v13 + 4) & 0x2000000) == 0
              && *(_BYTE *)(v13 + 786) >= 3u
              && (*(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x84) & 8) != 0 )
            {
              NtfsSetVolumeInformationFlags(
                a1,
                v13,
                0x20u,
                0x20u,
                1,
                (_WORD *)((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL));
              if ( (*(_DWORD *)(v13 + 4456) & 0x70) != 0 )
                NtfsMarkQuotaCorrupt(a1, v13);
              NtfsCheckpointCurrentTransaction(a1);
            }
            if ( (*(_BYTE *)v4 & 0x20) != 0 )
              NtfsPostSpecial(a1, v13, (unsigned int)NtfsRepairObjectId, 0, 14);
            v119 = *(void **)(*(_QWORD *)(v13 + 48) + 264LL);
            **(_QWORD **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A0) = v119;
            if ( v119 )
              ObfReferenceObject(v119);
            NtfsCheckSecurityFragmentation(a1, v13);
            NameString = 0;
            *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
            *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0;
            *(_DWORD *)(v13 + 4) |= 0x10000000u;
            NtfsSetVcbCorruptionHandlingFlags(v13);
            LOBYTE(v14) = *(_BYTE *)(*(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) + 76LL);
            v120 = qword_1C0073BD0;
            v121 = *(_BYTE *)(qword_1C0073BD0 + 76);
            if ( (char)v14 > v121 )
            {
              v128 = v14 - v121;
              while ( v120 )
              {
                *(_BYTE *)(v120 + 76) += v128;
                v120 = *(_QWORD *)(v120 + 24);
              }
            }
            goto LABEL_237;
          }
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 1183956);
          NameString = -1073741662;
          goto LABEL_235;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741774, 1183501);
        v139 = 0x16A00120F12LL;
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741774, 1183512);
        v139 = 0x16B00120F1DLL;
      }
      NameString = -1073741774;
      *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1073741774;
      NtfsPostVcbIsCorrupt(a1, 3221225522LL, (__int64 *)(v4 + 248), 0LL, v139);
      goto LABEL_236;
    }
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_234:
      NameString = -1073741489;
LABEL_235:
      *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = NameString;
LABEL_236:
      v13 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
LABEL_237:
      PoolWithTag = *(char **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
LABEL_371:
      if ( *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 5) )
      {
        ExReleaseResourceLite((PERESOURCE)(v13 + 6816));
        *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 0;
      }
      v144 = *(void **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0);
      if ( v144 )
        CcUnpinData(v144);
      if ( *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) )
        ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100), 0);
      v145 = *(void **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8);
      if ( v145 )
        ExFreePoolWithTag(v145, 0);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE) )
      {
        LOBYTE(v14) = *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
        NtfsCloseAttributesFromRestart(a1, v13, v14);
      }
      for ( m = 0; ; ++m )
      {
        *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = m;
        if ( m >= 8 )
          break;
        v147 = *(void **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2A0 + 8LL * m);
        if ( v147 )
        {
          CcUnpinData(v147);
          *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2A0 + 8LL * m) = 0LL;
        }
        v148 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2E0 + 8LL * m);
        if ( v148 )
        {
          if ( (*(_BYTE *)(v148 + 10) & 2) != 0 )
            MmUnlockPages(*(PMDL *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2E0 + 8LL * m));
          IoFreeMdl((PMDL)v148);
          *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2E0 + 8LL * m) = 0LL;
        }
      }
      v149 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0);
      if ( v149 )
      {
        v13 = v149 + 336;
        *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v149 + 336;
        v150 = *(_QWORD *)(v149 + 384);
        if ( v150 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v150 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL));
        v151 = *(_QWORD *)(v13 + 56);
        if ( v151 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v151 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 56) + 168LL));
        v152 = *(_QWORD *)(v13 + 64);
        if ( v152 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v152 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 64) + 168LL));
        v153 = *(_QWORD *)(v13 + 184);
        if ( v153 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v153 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 184) + 168LL));
        v154 = *(_QWORD *)(v13 + 80);
        if ( v154 )
        {
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v154 + 168) + 96LL) + 64LL)) )
            NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 80) + 168LL));
          NtfsDeleteInternalAttributeStream(v168, *(_QWORD *)(v13 + 80), 1);
          if ( !*(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x22) )
            *(_QWORD *)(v13 + 80) = 0LL;
        }
        v155 = *(_QWORD *)(v13 + 128);
        if ( v155 )
        {
          if ( !*(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
            NtfsDecrementCloseCounts(a1, v155, 0, 1, 0, 0, (char *)(v4 + 42));
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 128) + 168LL) + 96LL)
                                                         + 64LL)) )
            NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 128) + 168LL));
          NtfsDeleteInternalAttributeStream(v169, *(_QWORD *)(v13 + 128), 1);
          if ( !*(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
            *(_QWORD *)(v13 + 128) = 0LL;
        }
        v156 = *(_QWORD *)(v13 + 32);
        if ( v156 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v156 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 32) + 168LL));
        v157 = *(_QWORD *)(v13 + 72);
        if ( v157 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v157 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 72) + 168LL));
        v158 = *(_QWORD *)(v13 + 88);
        if ( v158 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v158 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 88) + 168LL));
        v159 = *(_QWORD *)(v13 + 192);
        if ( v159 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v159 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 192) + 168LL));
        v160 = *(_QWORD *)(v13 + 104);
        if ( v160 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v160 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 104) + 168LL));
        v161 = *(_QWORD *)(v13 + 40);
        if ( v161 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v161 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 40) + 168LL));
        v162 = *(_QWORD *)(v13 + 96);
        if ( v162 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v162 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 96) + 168LL));
        if ( *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
        {
          *(_DWORD *)(a1 + 20) = 0;
          do
          {
            v163 = 0;
            *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD) = 0;
            NtfsReleaseAllResources(a1);
            if ( (*(_DWORD *)(a1 + 12) & 0x3000) != 0 || (*(_BYTE *)(a1 + 336) & 1) != 0 )
            {
              NtfsProcessAttachedCorruptions(a1, v4 + 13);
              v163 = *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD);
            }
          }
          while ( v163 );
          NtfsFillVcbVolumeGuid(a1);
          NtfsFillVcbVolumeName(a1, v13, 0);
          if ( ((*(_DWORD *)(v13 + 24) & 4) != 0 || *(_WORD *)(v13 + 7848))
            && (dword_1C0073F50 & 0x4000000) != 0
            && (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0
            && NameString != -1073741489 )
          {
            NtfsRepairGetVolumeId(a1, v13, 1, v4 + 208, (_BYTE *)(v4 + 7));
            if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
              Template_qjhzr2(
                v13 + 7800,
                *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) >> 1,
                *(const GUID **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x288),
                NameString,
                v13 + 7800,
                *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) >> 1,
                *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8));
            if ( *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 7) )
            {
              ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8), 0);
              *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 7) = 0;
            }
          }
          if ( *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x21) )
          {
            v188 = MEMORY[0xFFFFF78000000320];
            *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170) = MEMORY[0xFFFFF78000000320];
            if ( NtfsTelemetryGuard(0x200u) )
            {
              TimeIncrement = KeQueryTimeIncrement();
              v13 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
              NtfsTelemetryFailedMount(
                v4 + 648,
                v13,
                *(unsigned int *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
                (v188 - *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120)) * TimeIncrement);
            }
            else
            {
              v13 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
            }
          }
          NtfsPerformDismountOnVcb((PVOID)a1, v4 + 272);
          if ( (*(_DWORD *)(a1 + 8) & 0x8000) != 0
            || (v164 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), v164 == -1073741432)
            || v164 == -1073741608 )
          {
            v190 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110);
            if ( v190 )
              *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178) + 8LL) = v190;
          }
          *(_QWORD *)(a1 + 64) = 0LL;
          *(_DWORD *)(a1 + 12) &= ~0x100000u;
        }
      }
      if ( !*(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 4)
        && *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118) )
      {
        _InterlockedAdd((volatile signed __int32 *)(v13 + 244), 1u);
        _InterlockedAdd(
          (volatile signed __int32 *)(*(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) + 252LL),
          1u);
        v170 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v170 + 6312) + 64LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v170 + 6312) + 48LL), 1u);
        v13 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      }
      if ( *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) )
      {
        NtfsReleaseVcbCheckDelete((_DWORD *)a1, (_DWORD *)v13);
        if ( *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
          v13 = 0LL;
        *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v13;
      }
      NtfsForEachVcb(a1, (__int64)NtfsFilterVcbForDeletion, 0LL, (__int64)NtfsCheckVcbForDeletion, 0LL, 0, 0);
      if ( !*(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
      {
        Context = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
        *(_QWORD *)(Context + 6688) = MEMORY[0xFFFFF78000000014];
        IoRegisterPlugPlayNotification(
          EventCategoryTargetDeviceChange,
          0,
          *(PVOID *)(*(_QWORD *)(Context + 48) + 264LL),
          DriverObject,
          NtfsPnpCallbackRoutine,
          (PVOID)Context,
          (PVOID *)(Context + 7968));
        v172 = WPP_GLOBAL_Control;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          v182 = *(_WORD *)(*(_QWORD *)(Context + 232) + 6LL);
          if ( v182 > 0x40u || (v183 = *(_WORD *)(*(_QWORD *)(Context + 232) + 6LL), (v182 & 1) != 0) )
            v183 = 0;
          *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x180) = v183;
          v184 = *(_WORD *)(*(_QWORD *)(Context + 232) + 6LL);
          if ( v184 > 0x40u || (v185 = *(_WORD *)(*(_QWORD *)(Context + 232) + 6LL), (v184 & 1) != 0) )
            v185 = 0;
          *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x182) = v185;
          *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x188) = 0LL;
          if ( v183 )
            *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x188) = *(_QWORD *)(Context + 232) + 32LL;
          if ( v172 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            WPP_SF_qqZZ(
              *((_QWORD *)v172 + 3),
              0xCu,
              (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids,
              a1,
              Context,
              v4 + 384,
              Context + 7832);
        }
        if ( (dword_1C0073F50 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
        {
          NtfsFillVcbVolumeGuid(a1);
          NtfsRepairGetVolumeId(a1, Context, 0, v4 + 208, (_BYTE *)(v4 + 7));
          if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
          {
            v173 = *(_QWORD *)(Context + 232);
            v174 = *(_WORD *)(v173 + 6);
            if ( v174 > 0x40u || (v175 = v174, (v174 & 1) != 0) )
              v175 = 0LL;
            LOWORD(v193) = v175 >> 1;
            LOWORD(v192) = *(_WORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) >> 1;
            LOWORD(Irp) = *(_WORD *)(Context + 7832) >> 1;
            Template_phzr1jhzr4hzr6(
              Context + 7800,
              &NTFS_ETW_EVENT_VOLUME_MOUNT,
              *(const GUID **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x288),
              Context,
              Irp,
              *(_QWORD *)(Context + 7840),
              Context + 7800,
              v192,
              *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8),
              v193,
              v173 + 32);
          }
          if ( *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 7) )
          {
            ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8), 0);
            *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 7) = 0;
          }
        }
        v176 = MEMORY[0xFFFFF78000000320];
        *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170) = MEMORY[0xFFFFF78000000320];
        v177 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
        NtfsTelemetryFillVcbVolumeState(v177);
        if ( NtfsTelemetryGuard(0x800u) )
        {
          v178 = KeQueryTimeIncrement();
          NtfsTelemetryMount(
            a1,
            (__int128 **)(v4 + 648),
            v177,
            *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
            (v176 - *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120)) * v178);
        }
        NtfsPurgeFileRecordCache(a1);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v177 + 6816), 1u);
        *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = 1;
        NtfsSetIrpContextVcb(a1, v177);
        if ( (dword_1C0073F50 & 0x1000) != 0 )
        {
          ExReleaseResourceLite(&Resource);
          *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = 0;
          ExReleaseResourceLite((PERESOURCE)(v177 + 6816));
          *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 0;
          NtfsShutdownVolume((PVOID)a1);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v177 + 6816), 1u);
          *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = 1;
        }
        NtfsSetVcbShortNameCreationFlag(v177, *(_WORD *)v4 & 0x80);
        NtfsSetVcbCorruptionHandlingFlags(v177);
        NtfsUpdateProjectedCorruptionState(a1, v177);
        if ( (*(_DWORD *)(v177 + 4) & 0x8000823) == 1
          && (*(_DWORD *)(v177 + 4) & 0x12000004) == 0x10000000
          && !*(_DWORD *)(v177 + 6932) )
        {
          NtfsSendVolumeCorruptionActionEvent(a1, v177);
        }
        v179 = (__int64 **)qword_1C0073BE0;
        *(_QWORD *)(v177 + 8) = &qword_1C0073BD8;
        *(_QWORD *)(v177 + 16) = v179;
        if ( *v179 != &qword_1C0073BD8 )
          __fastfail(3u);
        *v179 = (__int64 *)(v177 + 8);
        qword_1C0073BE0 = v177 + 8;
        ExReleaseResourceLite(&Resource);
        *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = 0;
        if ( (*(_DWORD *)(v177 + 6928) & 8) != 0 )
          NtfsTriggerSpotVerify(a1, v177, (unsigned int)dword_1C0073DC8);
        ExReleaseResourceLite((PERESOURCE)(v177 + 6816));
        *(_BYTE *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 0;
        v180 = *(__int64 **)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118);
        if ( v180 )
          *v180 = v177;
        v181 = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
        if ( v181 )
          EfsNotifyVolumeMount(*(PVOID *)(v181 + 16));
        KeClearEvent((PRKEVENT)(*(_QWORD *)(*(_QWORD *)(v177 + 6312) + 24LL) + 1280LL));
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v177 + 6312) + 136LL), 0x4000u);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v177 + 6312) + 24LL) + 912LL), 1u);
      }
      v166 = *(_DWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      if ( (_BYTE)NtfsStatusDebugFlags && v166 )
        NtfsStatusTraceAndDebugInternal(a1, v166, 1185483);
      LOBYTE(v165) = *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) != 0LL;
      NtfsExtendedCompleteRequestInternal(
        a1,
        *(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38),
        v166,
        v165,
        v166 >= 0);
      if ( v166 >= 0 )
        ObfDereferenceObject(*(PVOID *)(*(_QWORD *)(((unsigned __int64)v194 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) + 208LL));
      return (unsigned int)v166;
    }
    v129 = 1182565;
LABEL_250:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741489, v129);
    goto LABEL_234;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741489, 1182032);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, a4, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v187 = 1182033;
LABEL_513:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741489, v187);
  }
  return 3221225807LL;
}
