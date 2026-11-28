/*
 * XREFs of NtfsMountVolume @ 0x1C0136E58
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00B6AD0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0133D84 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsCleanupTransaction @ 0x1C00064A8 (NtfsCleanupTransaction.c)
 *     NtfsTelemetryGuard @ 0x1C0007D48 (NtfsTelemetryGuard.c)
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsPerformPrefetch @ 0x1C00098BC (NtfsPerformPrefetch.c)
 *     NtfsIncrementCloseCounts @ 0x1C000AFF0 (NtfsIncrementCloseCounts.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsPurgeCacheSection @ 0x1C000D744 (NtfsPurgeCacheSection.c)
 *     NtfsSetCcFileSizes @ 0x1C000E144 (NtfsSetCcFileSizes.c)
 *     NtfsLookupRealAllocation @ 0x1C0013D20 (NtfsLookupRealAllocation.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0015010 (NtfsAddNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0016A74 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsReleaseAllResources @ 0x1C001756C (NtfsReleaseAllResources.c)
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C00235FC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C00257B8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00294CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x1C0029A4C (NtfsGetTrueSectorsPerCluster.c)
 *     NtfsInitializeMftViewCounts @ 0x1C0029A60 (NtfsInitializeMftViewCounts.c)
 *     NtfsAreClustersDangling @ 0x1C0029E20 (NtfsAreClustersDangling.c)
 *     NtfsTelemetryFillVcbMountGuid @ 0x1C0029E64 (NtfsTelemetryFillVcbMountGuid.c)
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable @ 0x1C0029EC8 (NtfsCalcMaxDirtyPagesInDirtyPageTable.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C002DA48 (McTemplateK0phzr1jhzr4hzr6.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C00403AC (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C00406C0 (NtfsReallocateReservedUsaBuffer.c)
 *     McTemplateK0phzr1jhzr4 @ 0x1C0041A20 (McTemplateK0phzr1jhzr4.c)
 *     McTemplateK0qjhzr2 @ 0x1C0041B44 (McTemplateK0qjhzr2.c)
 *     NtfsCatchCorruptionExceptionFilter @ 0x1C0041D20 (NtfsCatchCorruptionExceptionFilter.c)
 *     WPP_SF_qqZZ @ 0x1C0043E4C (WPP_SF_qqZZ.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0053D00 (NtfsPostVcbIsCorrupt.c)
 *     NtfsInitializeUsnJournal @ 0x1C00A7FBC (NtfsInitializeUsnJournal.c)
 *     NtfsForEachVcb @ 0x1C00B36C0 (NtfsForEachVcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BFAA0 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00BFF20 (NtfsCheckFileRecord.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00C04D0 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTelemetryMount @ 0x1C00E2B08 (NtfsTelemetryMount.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00E75B0 (NtfsInitializeRecordAllocation.c)
 *     NtfsInitializeMftRecord @ 0x1C00EB180 (NtfsInitializeMftRecord.c)
 *     NtfsPinStream @ 0x1C00EE82C (NtfsPinStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsInitializeRestartTable @ 0x1C00FCF70 (NtfsInitializeRestartTable.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsMapStream @ 0x1C010C454 (NtfsMapStream.c)
 *     NtfsInitializeQuotaFile @ 0x1C01164F4 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C011658C (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C011662C (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C01166CC (NtfsInitializeSecurityFile.c)
 *     NtfsStartLogFile @ 0x1C01176DC (NtfsStartLogFile.c)
 *     NtfsUpgradeSecurity @ 0x1C0118608 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011BC48 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeCorruptLog @ 0x1C011CFB8 (NtfsInitializeCorruptLog.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C012049C (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C0120834 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0122A58 (NtfsInitializeDeletedDirectory.c)
 *     NtfsOpenRootDirectory @ 0x1C0125780 (NtfsOpenRootDirectory.c)
 *     NtfsRestartVolume @ 0x1C0131170 (NtfsRestartVolume.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C0131338 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsInitializeClusterAllocation @ 0x1C01315AC (NtfsInitializeClusterAllocation.c)
 *     NtfsRepairGetVolumeId @ 0x1C01330CC (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeName @ 0x1C0133F08 (NtfsFillVcbVolumeName.c)
 *     NtfsInitializeDevice @ 0x1C01348AC (NtfsInitializeDevice.c)
 *     NtfsReadBootSector @ 0x1C01352A4 (NtfsReadBootSector.c)
 *     NtfsOpenSystemFile @ 0x1C0136388 (NtfsOpenSystemFile.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0136CC0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C013B2A8 (NtfsCloseAttributesFromRestart.c)
 *     NtfsIsBootSectorNtfs @ 0x1C0150A64 (NtfsIsBootSectorNtfs.c)
 *     NtfsPostSpecial @ 0x1C0152A8C (NtfsPostSpecial.c)
 *     NtfsScanMftBitmap @ 0x1C0152BFC (NtfsScanMftBitmap.c)
 *     NtfsUpdateVolumeInfo @ 0x1C015338C (NtfsUpdateVolumeInfo.c)
 *     NtfsGetVolumeInformation @ 0x1C0153630 (NtfsGetVolumeInformation.c)
 *     NtfsSynchronizeBootSectors @ 0x1C01537EC (NtfsSynchronizeBootSectors.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C01539B0 (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C0153C6C (NtfsSetAndGetVolumeTimes.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C015440C (NtfsCheckSecurityFragmentation.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1C0154AFC (NtfsComputeTrimLimitsForVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C01550E4 (NtfsUpdateOatVersion.c)
 *     EfsNotifyVolumeMount @ 0x1C0155298 (EfsNotifyVolumeMount.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C0155564 (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsUpdateAttributeTable @ 0x1C016BCB0 (NtfsUpdateAttributeTable.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01B30B4 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceFullChkdsk @ 0x1C01B918C (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01B9220 (NtfsForceProactiveScan.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01BA498 (NtfsProcessAttachedCorruptions.c)
 *     NtfsTriggerSpotVerify @ 0x1C01BB918 (NtfsTriggerSpotVerify.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01DEFE4 (NtfsMarkQuotaCorrupt.c)
 *     NtfsShutdownVolume @ 0x1C01F2FE0 (NtfsShutdownVolume.c)
 *     NtfsTelemetryFailedMount @ 0x1C01F4048 (NtfsTelemetryFailedMount.c)
 */

__int64 __fastcall NtfsMountVolume(__int64 a1, _IRP *a2, char **a3, struct _MDL *a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  int ActivityIdIrp; // eax
  __int64 v10; // r9
  __int128 *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  char *v15; // rsi
  __int64 v16; // r8
  NTSTATUS v17; // r12d
  unsigned __int8 v18; // cl
  int TrueSectorsPerCluster; // eax
  int v20; // edx
  int v21; // eax
  int v22; // eax
  unsigned int i; // eax
  int v24; // eax
  unsigned int v25; // eax
  char v26; // al
  unsigned int v27; // r8d
  unsigned int v28; // ecx
  unsigned int j; // eax
  char v30; // al
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // r12
  unsigned int v34; // ecx
  signed __int64 v35; // rdx
  unsigned __int16 *v36; // rbx
  PVOID v37; // rax
  const void **v38; // rbx
  __int16 v39; // ax
  PVOID v40; // rax
  unsigned int v41; // edx
  int v42; // ecx
  unsigned __int64 v43; // r12
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // r13
  int *v48; // rcx
  __int64 v49; // rdx
  char *v50; // rbx
  __int64 v51; // rcx
  unsigned int v52; // r12d
  __int64 v53; // rbx
  PVOID *v54; // r13
  char v55; // bl
  int v56; // r9d
  char *v57; // rcx
  char *v58; // rdx
  char v59; // cl
  bool v60; // zf
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rdx
  unsigned int m; // ebx
  PVOID v65; // rcx
  __int64 v66; // rcx
  volatile signed __int32 *v67; // r13
  char *v68; // rsi
  PVOID *v69; // rbx
  __int64 v70; // r8
  NTSTATUS Status; // edx
  _DWORD *v72; // r13
  __int64 v73; // r9
  __int64 *v74; // r12
  _QWORD *v75; // rdx
  int v76; // r8d
  unsigned __int64 v77; // rbx
  _QWORD *v78; // rax
  int v79; // r8d
  unsigned int v80; // r13d
  struct _MDL *v81; // rax
  __int64 v82; // rbx
  struct _MDL *v83; // rax
  int v84; // r9d
  __int64 v85; // rbx
  struct _CC_FILE_SIZES *NextChildScb; // rax
  _QWORD *v87; // rbx
  int v88; // ecx
  LONGLONG v89; // r9
  int v90; // r9d
  int v91; // r9d
  __int64 v92; // rax
  unsigned int v93; // esi
  PVOID v94; // rcx
  struct _MDL *v95; // rbx
  char *v96; // rsi
  volatile signed __int32 *v97; // r12
  char *v98; // r13
  int v99; // r8d
  int v100; // r9d
  __int64 v101; // rbx
  SIZE_T v102; // rdx
  _IRP *v103; // rsi
  __int64 v104; // r9
  int v105; // r9d
  __int64 v106; // r8
  char *v107; // rsi
  PVOID *v108; // rbx
  int v109; // r9d
  __int64 v110; // rdx
  ULONG v111; // ecx
  int v112; // r9d
  __int64 v113; // rcx
  unsigned int v114; // eax
  char v115; // cl
  __int64 v116; // r8
  __int64 v117; // r9
  char v118; // r8
  __int64 v119; // r9
  bool v120; // bl
  int v121; // ecx
  unsigned __int8 v122; // cf
  int v123; // eax
  unsigned int v124; // eax
  __int64 v125; // r8
  struct _MDL *v126; // rcx
  char v127; // dl
  __int64 v128; // rax
  char v129; // cl
  char *PoolWithTag; // r13
  _IRP *v131; // r12
  int BootSector; // ebx
  char v134; // al
  int v135; // eax
  char v136; // dl
  __int64 v137; // r8
  int v138; // eax
  unsigned int v139; // r8d
  unsigned int v140; // ecx
  __int64 v141; // r8
  __int64 v142; // r9
  int v143; // ecx
  signed __int64 v144; // rbx
  _QWORD *v145; // rax
  int v146; // ecx
  signed __int64 v147; // rdx
  bool v148; // zf
  signed __int64 v149; // r13
  signed __int64 v150; // rdx
  signed __int64 v151; // rcx
  bool v152; // zf
  signed __int64 v153; // rdx
  unsigned __int64 v154; // rdx
  struct _CC_FILE_SIZES *v155; // rbx
  int v156; // r9d
  _FILE_OBJECT *QuadPart; // rcx
  __int64 v158; // rax
  __int64 v159; // rdx
  __int64 v160; // rdx
  unsigned int v161; // eax
  char v162; // r13
  unsigned int k; // ebx
  __int64 v164; // rax
  PVOID v165; // rcx
  PMDL v166; // rcx
  __int64 v167; // rax
  __int64 v168; // rax
  __int64 v169; // rax
  __int64 v170; // rax
  __int64 v171; // rax
  __int64 v172; // rdx
  __int64 v173; // rax
  __int64 v174; // rax
  __int64 v175; // rax
  __int64 v176; // rax
  __int64 v177; // rax
  __int64 v178; // rax
  __int64 v179; // rax
  char v180; // bl
  int v181; // ecx
  __int64 v182; // r9
  int v183; // ebx
  _QWORD *v185; // rcx
  char *Context; // rbx
  __int64 v187; // rcx
  unsigned __int16 v188; // ax
  unsigned __int16 v189; // r9
  ULONGLONG v190; // rsi
  unsigned __int16 v191; // r12
  __int64 v192; // r8
  __int64 v193; // rdx
  _QWORD *v194; // rax
  _QWORD *v195; // rdx
  unsigned __int16 v196; // dx
  __int16 v197; // r8
  unsigned __int16 v198; // dx
  __int16 v199; // ax
  __int128 *ActivityIdThread; // rax
  __int64 v201; // r8
  ULONGLONG v202; // rbx
  int Irp; // [rsp+98h] [rbp-428h]
  PIRP Irpa; // [rsp+98h] [rbp-428h]
  PIRP Irpb; // [rsp+98h] [rbp-428h]
  PVOID *v206; // [rsp+B0h] [rbp-410h]
  __int64 v207; // [rsp+C0h] [rbp-400h]
  unsigned __int16 v208[2]; // [rsp+D8h] [rbp-3E8h] BYREF
  char v209; // [rsp+DCh] [rbp-3E4h]
  __int64 v210; // [rsp+E0h] [rbp-3E0h]
  char v211; // [rsp+E8h] [rbp-3D8h]
  char v212; // [rsp+E9h] [rbp-3D7h]
  _BYTE v213[2]; // [rsp+EAh] [rbp-3D6h] BYREF
  unsigned __int16 v214; // [rsp+ECh] [rbp-3D4h]
  int v215; // [rsp+F0h] [rbp-3D0h]
  PVOID v216; // [rsp+F8h] [rbp-3C8h]
  char v217; // [rsp+100h] [rbp-3C0h]
  char v218; // [rsp+101h] [rbp-3BFh] BYREF
  char v219; // [rsp+102h] [rbp-3BEh]
  _BYTE v220[2]; // [rsp+103h] [rbp-3BDh] BYREF
  char v221; // [rsp+105h] [rbp-3BBh]
  char v222; // [rsp+106h] [rbp-3BAh]
  char v223; // [rsp+107h] [rbp-3B9h] BYREF
  unsigned int v224; // [rsp+108h] [rbp-3B8h]
  char v225; // [rsp+10Ch] [rbp-3B4h] BYREF
  char v226; // [rsp+10Dh] [rbp-3B3h]
  char v227; // [rsp+10Eh] [rbp-3B2h]
  char updated; // [rsp+10Fh] [rbp-3B1h]
  char v229; // [rsp+110h] [rbp-3B0h]
  char v230; // [rsp+111h] [rbp-3AFh]
  unsigned __int8 v231; // [rsp+112h] [rbp-3AEh]
  char v232; // [rsp+113h] [rbp-3ADh] BYREF
  char restarted; // [rsp+114h] [rbp-3ACh]
  PVOID v234; // [rsp+118h] [rbp-3A8h]
  char v235; // [rsp+120h] [rbp-3A0h]
  char v236; // [rsp+121h] [rbp-39Fh]
  __int64 v237; // [rsp+128h] [rbp-398h]
  PVOID *v238; // [rsp+130h] [rbp-390h]
  _IRP *v239; // [rsp+138h] [rbp-388h]
  PVOID VirtualAddress[2]; // [rsp+140h] [rbp-380h] BYREF
  __int64 v241; // [rsp+150h] [rbp-370h] BYREF
  unsigned __int16 v242; // [rsp+158h] [rbp-368h]
  ULONG ReturnLength; // [rsp+160h] [rbp-360h] BYREF
  int v244; // [rsp+164h] [rbp-35Ch]
  int v245; // [rsp+168h] [rbp-358h]
  unsigned int v246; // [rsp+170h] [rbp-350h] BYREF
  __int16 v247; // [rsp+174h] [rbp-34Ch]
  __int16 v248; // [rsp+176h] [rbp-34Ah]
  PVOID Src; // [rsp+178h] [rbp-348h] BYREF
  _QWORD *v251; // [rsp+188h] [rbp-338h] BYREF
  int v252; // [rsp+190h] [rbp-330h]
  PVOID v253; // [rsp+198h] [rbp-328h]
  PVOID v254; // [rsp+1A0h] [rbp-320h]
  unsigned __int64 v255; // [rsp+1A8h] [rbp-318h]
  unsigned __int16 v256; // [rsp+1B0h] [rbp-310h] BYREF
  PVOID v257; // [rsp+1B8h] [rbp-308h]
  __int64 v258; // [rsp+1C0h] [rbp-300h]
  PVOID v259; // [rsp+1C8h] [rbp-2F8h]
  LARGE_INTEGER Lsn; // [rsp+1D0h] [rbp-2F0h] BYREF
  __int64 v261; // [rsp+1D8h] [rbp-2E8h] BYREF
  __int64 v262; // [rsp+1E0h] [rbp-2E0h] BYREF
  __int64 v263; // [rsp+1E8h] [rbp-2D8h] BYREF
  __int64 v264; // [rsp+1F0h] [rbp-2D0h] BYREF
  PVOID *v265; // [rsp+1F8h] [rbp-2C8h]
  __int64 v266; // [rsp+200h] [rbp-2C0h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+208h] [rbp-2B8h]
  PMDL Mdl; // [rsp+210h] [rbp-2B0h]
  char **v269; // [rsp+218h] [rbp-2A8h]
  int v270; // [rsp+220h] [rbp-2A0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+228h] [rbp-298h] BYREF
  unsigned __int16 v272; // [rsp+238h] [rbp-288h]
  unsigned __int8 v273; // [rsp+23Ah] [rbp-286h]
  __int16 v274; // [rsp+23Ch] [rbp-284h]
  char v275; // [rsp+23Eh] [rbp-282h]
  __int16 v276; // [rsp+240h] [rbp-280h]
  __int16 v277; // [rsp+242h] [rbp-27Eh]
  char v278; // [rsp+244h] [rbp-27Ch]
  __int16 v279; // [rsp+246h] [rbp-27Ah]
  __int16 v280; // [rsp+248h] [rbp-278h]
  __int16 v281; // [rsp+24Ah] [rbp-276h]
  int v282; // [rsp+24Ch] [rbp-274h]
  int v283; // [rsp+250h] [rbp-270h]
  PDEVICE_OBJECT TargetDevice; // [rsp+258h] [rbp-268h]
  ULONGLONG v285; // [rsp+260h] [rbp-260h]
  __int64 v286; // [rsp+268h] [rbp-258h]
  _WORD v287[4]; // [rsp+270h] [rbp-250h] BYREF
  __int64 v288; // [rsp+278h] [rbp-248h]
  char *v289; // [rsp+288h] [rbp-238h]
  LARGE_INTEGER FileOffset; // [rsp+290h] [rbp-230h] BYREF
  struct _CC_FILE_SIZES *v291; // [rsp+298h] [rbp-228h]
  __int64 v292; // [rsp+2A0h] [rbp-220h] BYREF
  int v293; // [rsp+2A8h] [rbp-218h]
  _IRP *v294; // [rsp+2B0h] [rbp-210h]
  unsigned __int16 v295; // [rsp+2C8h] [rbp-1F8h] BYREF
  PVOID P; // [rsp+2D0h] [rbp-1F0h]
  unsigned int v297; // [rsp+2D8h] [rbp-1E8h]
  unsigned __int64 v298[4]; // [rsp+308h] [rbp-1B8h] BYREF
  int v299[26]; // [rsp+328h] [rbp-198h] BYREF
  const GUID *v300; // [rsp+390h] [rbp-130h] BYREF
  __int128 v301; // [rsp+398h] [rbp-128h] BYREF
  PVOID Bcb[2]; // [rsp+3A8h] [rbp-118h] BYREF
  __int128 v303; // [rsp+3B8h] [rbp-108h]
  __int128 v304; // [rsp+3C8h] [rbp-F8h]
  __int128 v305; // [rsp+3D8h] [rbp-E8h]
  PMDL MemoryDescriptorList[2]; // [rsp+3E8h] [rbp-D8h]
  __int128 v307; // [rsp+3F8h] [rbp-C8h]
  __int128 v308; // [rsp+408h] [rbp-B8h]
  __int128 v309; // [rsp+418h] [rbp-A8h]
  _QWORD v310[6]; // [rsp+428h] [rbp-98h] BYREF
  ULONGLONG v311; // [rsp+458h] [rbp-68h]
  ULONGLONG v312; // [rsp+460h] [rbp-60h]

  v239 = a2;
  v237 = a1;
  VirtualAddress[1] = a2;
  v294 = a2;
  v269 = a3;
  Mdl = a4;
  v215 = 0;
  v244 = 0;
  v245 = 0;
  v251 = 0LL;
  v253 = 0LL;
  v234 = 0LL;
  v259 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v303 = 0LL;
  v304 = 0LL;
  v305 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  v307 = 0LL;
  v308 = 0LL;
  v309 = 0LL;
  v223 = 0;
  v209 = 0;
  v217 = 0;
  v229 = 0;
  v211 = 1;
  v219 = 0;
  v226 = 0;
  v212 = 0;
  updated = 0;
  v221 = 0;
  v208[0] = 0;
  v254 = 0LL;
  v213[0] = 0;
  v222 = 0;
  v210 = 1182075LL;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v8 = MEMORY[0xFFFFF78000000014];
  v238 = (PVOID *)MEMORY[0xFFFFF78000000014];
  v310[0] = UnbiasedInterruptTime;
  v214 = 1;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, &v301);
    v11 = &v301;
    if ( ActivityIdIrp < 0 )
      v11 = 0LL;
    v300 = (const GUID *)v11;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(v7, v6);
    if ( ActivityIdThread )
    {
      v301 = *ActivityIdThread;
      v300 = (const GUID *)&v301;
    }
    else
    {
      v300 = 0LL;
    }
  }
  if ( NtfsDisable )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 1182112LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225807LL;
    v201 = 1182113LL;
    goto LABEL_562;
  }
  v12 = *((_QWORD *)a2 + 23);
  v286 = v12;
  TargetDevice = *(PDEVICE_OBJECT *)(v12 + 16);
  v13 = *(_QWORD *)(v12 + 8);
  v258 = v13;
  v14 = *(_QWORD *)(v13 + 16);
  if ( (*(_DWORD *)(v14 + 52) & 4) != 0 )
  {
    *((_QWORD *)a2 + 7) = 0LL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 1182133LL);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225807LL;
    v201 = 1182134LL;
    goto LABEL_562;
  }
  *(_DWORD *)(v14 + 48) &= ~2u;
  if ( NtfsDisableDevice != *(_QWORD *)(v12 + 16) )
  {
    if ( (dword_1C00841F0 & 0x1000) != 0 )
    {
      v183 = -1073741077;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226219LL, 1182161LL);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741077, v10, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226219LL, 1182162LL);
      return (unsigned int)v183;
    }
    v15 = 0LL;
    v216 = 0LL;
    VirtualAddress[0] = 0LL;
    Src = 0LL;
    v17 = NtfsInitializeDevice(a1, v13, (__int64)TargetDevice, &v223, (PDEVICE_OBJECT *)&v251);
    v215 = v17;
    if ( v17 < 0 )
      goto LABEL_244;
    v15 = *(char **)(a1 + 64);
    v216 = v15;
    *((_DWORD *)v15 + 2149) = HIDWORD(v238);
    *((_DWORD *)v15 + 2148) = v8;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, *((unsigned int *)v15 + 89), 0x6646744Eu);
    v234 = PoolWithTag;
    v131 = v239;
    BootSector = NtfsReadBootSector(a1, (__int64)v239, (__int64)v15, PoolWithTag, 3);
    v293 = BootSector;
    if ( !(unsigned __int8)NtfsIsBootSectorNtfs(PoolWithTag, v15) )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_241:
        v17 = -1073741489;
LABEL_242:
        v215 = v17;
LABEL_243:
        v15 = (char *)v216;
LABEL_244:
        PoolWithTag = (char *)v234;
        goto LABEL_422;
      }
      v137 = 1182208LL;
LABEL_421:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, v137);
      goto LABEL_241;
    }
    v210 = 0x1B300120A17LL;
    NtfsFillVcbVolumeGuid(a1);
    NtfsFillVcbVolumeName(a1, (__int64)v15, 0);
    NtfsTelemetryFillVcbMountGuid((__int64)v15);
    v222 = 1;
    v272 = *(_WORD *)(PoolWithTag + 11);
    v273 = PoolWithTag[13];
    v18 = v273;
    v274 = *((_WORD *)PoolWithTag + 7);
    v275 = PoolWithTag[16];
    v276 = *(_WORD *)(PoolWithTag + 17);
    v277 = *(_WORD *)(PoolWithTag + 19);
    v278 = PoolWithTag[21];
    v279 = *((_WORD *)PoolWithTag + 11);
    v280 = *((_WORD *)PoolWithTag + 12);
    v281 = *((_WORD *)PoolWithTag + 13);
    v282 = *((_DWORD *)PoolWithTag + 7);
    v283 = *((_DWORD *)PoolWithTag + 8);
    *((_DWORD *)v15 + 89) = v272;
    TrueSectorsPerCluster = NtfsGetTrueSectorsPerCluster(v18);
    v21 = v20 * TrueSectorsPerCluster;
    *((_DWORD *)v15 + 87) = v21;
    if ( (unsigned int)(v21 - 512) > 0x1FFE00 || !v21 || ((v21 - 1) & v21) != 0 )
    {
      v210 = 0x1B400120A60LL;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_241;
      v137 = 1182305LL;
      goto LABEL_421;
    }
    NtfsComputeTrimLimitsForVolume(v15);
    *((_QWORD *)v15 + 52) = *((_QWORD *)PoolWithTag + 5);
    *((_QWORD *)v15 + 50) = *((_QWORD *)PoolWithTag + 6);
    *((_QWORD *)v15 + 51) = *((_QWORD *)PoolWithTag + 7);
    v210 = 0x1B500120A7CLL;
    if ( (*((_DWORD *)v15 + 1) & 0x2000000) == 0 )
      NtfsSynchronizeBootSectors(a1, v131, v15, PoolWithTag, BootSector);
    if ( (dword_1C00841F0 & 0x20) != 0 )
      *((_DWORD *)v15 + 1669) |= 1u;
    if ( (dword_1C00841F0 & 0x800) != 0 )
      *((_DWORD *)v15 + 1669) |= 2u;
    v22 = *((_DWORD *)v15 + 87) - 1;
    *((_DWORD *)v15 + 118) = v22;
    *((_DWORD *)v15 + 119) = ~v22;
    *((_DWORD *)v15 + 120) = 0;
    for ( i = *((_DWORD *)v15 + 87); ; i >>= 1 )
    {
      v224 = i;
      if ( i <= 1 )
        break;
      ++*((_DWORD *)v15 + 120);
    }
    v24 = 4096 >> *((_DWORD *)v15 + 120);
    *((_DWORD *)v15 + 99) = v24;
    if ( !v24 )
      *((_DWORD *)v15 + 99) = 1;
    v25 = (unsigned int)(*((_DWORD *)v15 + 78) + *((_DWORD *)v15 + 118)) >> *((_DWORD *)v15 + 120);
    *((_DWORD *)v15 + 78) = v25;
    if ( !v25 )
      *((_DWORD *)v15 + 78) = 1;
    *((_DWORD *)v15 + 79) = 1;
    v26 = PoolWithTag[64];
    if ( v26 >= 0 )
    {
      *((_DWORD *)v15 + 88) = v26 << *((_DWORD *)v15 + 120);
      v138 = PoolWithTag[64];
    }
    else
    {
      v27 = 1 << -v26;
      *((_DWORD *)v15 + 88) = v27;
      v28 = *((_DWORD *)v15 + 87);
      if ( v27 < v28 )
      {
        *((_DWORD *)v15 + 97) = v28 / v27;
LABEL_30:
        *((_DWORD *)v15 + 121) = 0;
        for ( j = *((_DWORD *)v15 + 88); ; j >>= 1 )
        {
          v224 = j;
          if ( j <= 1 )
            break;
          ++*((_DWORD *)v15 + 121);
        }
        *((_DWORD *)v15 + 122) = *((_DWORD *)v15 + 121) - *((_DWORD *)v15 + 120);
        if ( !*((_DWORD *)v15 + 96) )
          *((_DWORD *)v15 + 122) = *((_DWORD *)v15 + 120) - *((_DWORD *)v15 + 121);
        *((_DWORD *)v15 + 98) = 0x100000000LL >> v15[480];
        v30 = PoolWithTag[68];
        if ( v30 < 0 )
        {
          v139 = 1 << -v30;
          *((_DWORD *)v15 + 86) = v139;
          v140 = *((_DWORD *)v15 + 87);
          if ( v139 >= v140 )
            *((_DWORD *)v15 + 85) = v139 / v140;
          else
            *((_DWORD *)v15 + 85) = v139 >> 9;
        }
        else
        {
          *((_DWORD *)v15 + 85) = v30;
          *((_DWORD *)v15 + 86) = v30 << *((_DWORD *)v15 + 120);
        }
        v31 = (__int64)(*((_QWORD *)v15 + 52) * *((unsigned int *)v15 + 89)) >> v15[480];
        *((_QWORD *)v15 + 36) = v31;
        *((_QWORD *)v15 + 41) = v31;
        *((_WORD *)v15 + 420) = -1;
        if ( *((_DWORD *)v15 + 87) > 0x1000u )
          *((_WORD *)v15 + 420) = -256;
        *((_DWORD *)v15 + 84) = (unsigned int)(5 * *((_DWORD *)v15 + 88)) >> 4;
        *((_QWORD *)v15 + 54) = *((_QWORD *)PoolWithTag + 9);
        v32 = *((_DWORD *)PoolWithTag + 18);
        v33 = v258;
        v238 = (PVOID *)v258;
        *(_DWORD *)(v258 + 24) = v32;
        v34 = *((_DWORD *)v15 + 87);
        if ( v34 < 0x10000 )
          v34 = 0x10000;
        *((_DWORD *)v15 + 1202) = v34;
        *((_DWORD *)v15 + 1203) = (v34 + *((_DWORD *)v15 + 118)) >> *((_DWORD *)v15 + 120);
        v35 = ((unsigned __int64)*((unsigned int *)v15 + 87) << 32) - *((unsigned int *)v15 + 1202);
        *((_QWORD *)v15 + 973) = v35;
        *((_QWORD *)v15 + 602) = v35 >> v15[480];
        if ( (*(_DWORD *)(*(_QWORD *)(v33 + 16) + 48LL) & 0x100) != 0 )
        {
          ++*((_DWORD *)v15 + 67);
          dword_1C00841F0 |= 0x100000u;
        }
        if ( (dword_1C00841F0 & 0x8000) == 0 && (*((_DWORD *)v15 + 6) & 0x40000) == 0 )
          *((_DWORD *)v15 + 1391) |= 1u;
        NtfsInitializeMftViewCounts((__int64)v15);
        v210 = 0x1B600120B82LL;
        v266 = 0LL;
        v36 = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)17, *((unsigned int *)v15 + 88), 0x6646744Eu);
        v254 = v36;
        memset(v36, 0, *((unsigned int *)v15 + 88));
        NtfsInitializeMftRecord(0, (__int64)v15, (__int64)&v266, (__int64)v36, 0LL, 0);
        v37 = ExAllocatePoolWithTag((POOL_TYPE)17, v36[10] + 4LL, 0x6646744Eu);
        *((_QWORD *)v15 + 724) = v37;
        memmove(v37, v36, v36[10] + 4LL);
        ExFreePoolWithTag(v36, 0);
        v254 = 0LL;
        v17 = ObQueryNameString(*(PVOID *)(v33 + 16), 0LL, 0, &ReturnLength);
        v215 = v17;
        if ( v17 == -1073741820 )
        {
          v259 = ExAllocatePoolWithTag((POOL_TYPE)17, ReturnLength, 0x6646744Eu);
          v17 = ObQueryNameString(v238[2], (POBJECT_NAME_INFORMATION)v259, ReturnLength, &ReturnLength);
          v215 = v17;
        }
        if ( v17 < 0 )
        {
          v210 = 0x1B700120BB8LL;
LABEL_422:
          if ( v209 )
          {
            ExReleaseResourceLite((PERESOURCE)(v15 + 6808));
            v209 = 0;
          }
          if ( v253 )
            CcUnpinData(v253);
          if ( v259 )
            ExFreePoolWithTag(v259, 0);
          if ( v254 )
            ExFreePoolWithTag(v254, 0);
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          v162 = v211;
          if ( v219 )
          {
            LOBYTE(v16) = v211;
            NtfsCloseAttributesFromRestart(a1, v15, v16);
          }
          for ( k = 0; ; ++k )
          {
            v224 = k;
            if ( k >= 8 )
              break;
            v164 = k;
            v165 = Bcb[k];
            if ( v165 )
            {
              CcUnpinData(v165);
              v164 = k;
              Bcb[k] = 0LL;
            }
            v166 = MemoryDescriptorList[v164];
            Mdl = v166;
            if ( v166 )
            {
              if ( (v166->MdlFlags & 2) != 0 )
              {
                MmUnlockPages(v166);
                v166 = Mdl;
              }
              IoFreeMdl(v166);
              MemoryDescriptorList[k] = 0LL;
            }
          }
          if ( v251 )
          {
            v15 = (char *)(v251 + 42);
            v216 = v251 + 42;
            v167 = v251[48];
            if ( v167
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v167 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v15 + 6) + 168LL));
            }
            v168 = *((_QWORD *)v15 + 7);
            if ( v168
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v168 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v15 + 7) + 168LL));
            }
            v169 = *((_QWORD *)v15 + 8);
            if ( v169
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v169 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v15 + 8) + 168LL));
            }
            v170 = *((_QWORD *)v15 + 23);
            if ( v170
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v170 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v15 + 23) + 168LL));
            }
            v171 = *((_QWORD *)v15 + 10);
            if ( v171 )
            {
              if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v171 + 168) + 96LL) + 64LL)) )
                NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v15 + 10) + 168LL));
              NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v15 + 10), 1, 0);
              if ( !v221 )
                *((_QWORD *)v15 + 10) = 0LL;
            }
            v172 = *((_QWORD *)v15 + 16);
            if ( v172 )
            {
              if ( !v162 )
                NtfsDecrementCloseCounts(a1, v172, 0, 1, 0, 0, &v232);
              if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 16) + 168LL)
                                                                         + 96LL)
                                                             + 64LL)) )
                NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v15 + 16) + 168LL));
              NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v15 + 16), 1, 0);
              if ( !v162 )
                *((_QWORD *)v15 + 16) = 0LL;
            }
            v173 = *((_QWORD *)v15 + 4);
            if ( v173
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v173 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v15 + 4) + 168LL));
            }
            v174 = *((_QWORD *)v15 + 9);
            if ( v174
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v174 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v15 + 9) + 168LL));
            }
            v175 = *((_QWORD *)v15 + 11);
            if ( v175
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v175 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v15 + 11) + 168LL));
            }
            v176 = *((_QWORD *)v15 + 25);
            if ( v176
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v176 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v15 + 25) + 168LL));
            }
            v177 = *((_QWORD *)v15 + 13);
            if ( v177
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v177 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v15 + 13) + 168LL));
            }
            v178 = *((_QWORD *)v15 + 5);
            if ( v178
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v178 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v15 + 5) + 168LL));
            }
            v179 = *((_QWORD *)v15 + 12);
            if ( v179
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v179 + 168) + 96LL) + 64LL)) )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v15 + 12) + 168LL));
            }
            if ( !v162 )
              goto LABEL_506;
            *(_DWORD *)(a1 + 20) = 0;
            do
            {
              v180 = 0;
              v218 = 0;
              NtfsReleaseAllResources(a1);
              if ( (*(_DWORD *)(a1 + 12) & 0x3000) != 0 || (*(_BYTE *)(a1 + 336) & 1) != 0 )
              {
                NtfsProcessAttachedCorruptions(a1, &v218);
                v180 = v218;
              }
            }
            while ( v180 );
            NtfsFillVcbVolumeGuid(a1);
            NtfsFillVcbVolumeName(a1, (__int64)v15, 0);
            if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 && v17 != -1073741489 )
            {
              NtfsRepairGetVolumeId(a1, (__int64)v15, 1, (__int64)&v256, v213);
              if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
                McTemplateK0qjhzr2(
                  (__int64)(v15 + 7792),
                  v256 >> 1,
                  v300,
                  v17,
                  (__int64)(v15 + 7792),
                  v256 >> 1,
                  (__int64)v257);
              if ( v213[0] )
              {
                ExFreePoolWithTag(v257, 0);
                v213[0] = 0;
              }
            }
            if ( v222 )
            {
              if ( v17 != -1073741608 && v17 != -1073741432 )
              {
                v202 = KeQueryUnbiasedInterruptTime();
                v285 = v202;
                if ( NtfsTelemetryGuard(0x200u) )
                  NtfsTelemetryFailedMount((unsigned int)&v300, (_DWORD)v15, v17, v210, v202 - UnbiasedInterruptTime);
              }
            }
            NtfsPerformDismountOnVcb(a1, (__int64)v15, 1, 1, &v264);
            if ( (*(_DWORD *)(a1 + 8) & 0x8000) != 0
              || (v181 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), v181 == -1073741432)
              || v181 == -1073741608 )
            {
              if ( v264 )
                *(_QWORD *)(v286 + 8) = v264;
            }
            *(_QWORD *)(a1 + 64) = 0LL;
            *(_DWORD *)(a1 + 12) &= ~0x100000u;
          }
          if ( v162 )
          {
LABEL_467:
            if ( v223 )
            {
              NtfsReleaseVcbCheckDelete(a1, (__int64)v15);
              if ( v162 )
                v15 = 0LL;
              v216 = v15;
            }
            v310[v214++] = KeQueryUnbiasedInterruptTime();
            NtfsForEachVcb(a1, (__int64)NtfsFilterVcbForDeletion, 0LL, (__int64)NtfsCheckVcbForDeletion, 0LL, 0, 0);
            if ( !v162 )
            {
              Context = (char *)v216;
              *((_QWORD *)v216 + 835) = MEMORY[0xFFFFF78000000014];
              IoRegisterPlugPlayNotification(
                EventCategoryTargetDeviceChange,
                0,
                *(PVOID *)(*((_QWORD *)Context + 6) + 264LL),
                DriverObject,
                NtfsPnpCallbackRoutine,
                Context,
                (PVOID *)Context + 999);
              if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                v196 = *(_WORD *)(*((_QWORD *)Context + 30) + 6LL);
                if ( v196 > 0x40u || (v196 & 1) != 0 )
                  v197 = 0;
                else
                  v197 = *(_WORD *)(*((_QWORD *)Context + 30) + 6LL);
                v287[0] = v197;
                v198 = *(_WORD *)(*((_QWORD *)Context + 30) + 6LL);
                if ( v198 > 0x40u || (v198 & 1) != 0 )
                  v199 = 0;
                else
                  v199 = *(_WORD *)(*((_QWORD *)Context + 30) + 6LL);
                v287[1] = v199;
                v288 = 0LL;
                if ( v197 )
                  v288 = *((_QWORD *)Context + 30) + 32LL;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  WPP_SF_qqZZ(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0xAu,
                    (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
                    a1,
                    Context,
                    v287,
                    Context + 7856);
                }
              }
              if ( (dword_1C00841F0 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
              {
                NtfsFillVcbVolumeGuid(a1);
                NtfsRepairGetVolumeId(a1, (__int64)Context, 0, (__int64)&v256, v213);
                if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
                {
                  v187 = *((_QWORD *)Context + 30);
                  v188 = *(_WORD *)(v187 + 6);
                  if ( v188 > 0x40u || (v188 & 1) != 0 )
                    v189 = 0;
                  else
                    v189 = *(_WORD *)(v187 + 6);
                  LOWORD(v207) = v189 >> 1;
                  LOWORD(v206) = v256 >> 1;
                  LOWORD(Irpb) = *((_WORD *)Context + 3928) >> 1;
                  McTemplateK0phzr1jhzr4hzr6(
                    (__int64)(Context + 7792),
                    &NTFS_ETW_EVENT_VOLUME_MOUNT,
                    v300,
                    Context,
                    Irpb,
                    *((_QWORD *)Context + 983),
                    Context + 7792,
                    v206,
                    v257,
                    v207,
                    v187 + 32);
                }
                if ( v213[0] )
                {
                  ExFreePoolWithTag(v257, 0);
                  v213[0] = 0;
                }
              }
              v190 = KeQueryUnbiasedInterruptTime();
              v285 = v190;
              v191 = v214;
              v310[v214] = v190;
              NtfsTelemetryFillVcbVolumeState(Context);
              if ( NtfsTelemetryGuard(0x800u) )
                NtfsTelemetryMount(
                  a1,
                  (__int128 **)&v300,
                  (__int64)Context,
                  v215,
                  v190 - UnbiasedInterruptTime,
                  v191 + 1,
                  (__int64)v310);
              NtfsPurgeFileRecordCache(a1);
              ExAcquireResourceExclusiveLite((PERESOURCE)(Context + 6808), 1u);
              v209 = 1;
              ExAcquireResourceExclusiveLite(&Resource, 1u);
              v217 = 1;
              NtfsSetIrpContextVcb(a1, (__int64)Context);
              if ( (dword_1C00841F0 & 0x1000) != 0 )
              {
                ExReleaseResourceLite(&Resource);
                v217 = 0;
                ExReleaseResourceLite((PERESOURCE)(Context + 6808));
                v209 = 0;
                NtfsShutdownVolume(a1, Context, 0LL);
                ExAcquireResourceExclusiveLite((PERESOURCE)(Context + 6808), 1u);
                v209 = 1;
                ExAcquireResourceExclusiveLite(&Resource, 1u);
                v217 = 1;
              }
              v193 = v208[0];
              LOBYTE(v193) = LOBYTE(v208[0]) >> 7;
              LOBYTE(v192) = 1;
              NtfsSetVcbShortNameCreationFlag(Context, v193, v192);
              NtfsSetVcbCorruptionHandlingFlags((__int64)Context);
              NtfsUpdateProjectedCorruptionState(a1, (__int64)Context);
              if ( (*((_DWORD *)Context + 1) & 0x8000823) == 1
                && (*((_DWORD *)Context + 1) & 0x12000004) == 0x10000000
                && !*((_DWORD *)Context + 1731) )
              {
                NtfsSendVolumeCorruptionActionEvent(a1, (__int64)Context);
              }
              v194 = Context + 8;
              v195 = (_QWORD *)qword_1C0083E80;
              if ( *(__int64 **)qword_1C0083E80 != &qword_1C0083E78 )
                __fastfail(3u);
              *v194 = &qword_1C0083E78;
              *((_QWORD *)Context + 2) = v195;
              *v195 = v194;
              qword_1C0083E80 = (__int64)(Context + 8);
              ExReleaseResourceLite(&Resource);
              v217 = 0;
              if ( (*((_DWORD *)Context + 1730) & 8) != 0 )
                NtfsTriggerSpotVerify(a1, Context, (unsigned int)dword_1C0084068);
              ExReleaseResourceLite((PERESOURCE)(Context + 6808));
              v209 = 0;
              if ( v269 )
                *v269 = Context;
              if ( v258 )
                EfsNotifyVolumeMount(*(PVOID *)(v258 + 16));
              KeClearEvent((PRKEVENT)(*(_QWORD *)(*((_QWORD *)Context + 788) + 24LL) + 1280LL));
              _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)Context + 788) + 136LL), 0x4000u);
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)Context + 788) + 24LL) + 912LL), 1u);
            }
            v183 = v215;
            if ( (_BYTE)NtfsStatusDebugFlags && v215 )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v215, 1185954LL);
            LOBYTE(v182) = v294 != 0LL;
            NtfsExtendedCompleteRequestInternal(a1, v239, v183, v182, v183 >= 0);
            if ( v183 >= 0 )
              ObfDereferenceObject(*((PVOID *)v216 + 27));
            return (unsigned int)v183;
          }
LABEL_506:
          if ( v269 )
          {
            _InterlockedAdd((volatile signed __int32 *)v15 + 63, 1u);
            _InterlockedAdd((volatile signed __int32 *)v216 + 65, 1u);
            v185 = v216;
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v216 + 788) + 64LL), 1u);
            _InterlockedAdd((volatile signed __int32 *)(v185[788] + 48LL), 1u);
            v162 = v211;
            v15 = (char *)v216;
          }
          goto LABEL_467;
        }
        v210 = 0x1B800120BBCLL;
        v38 = (const void **)v259;
        v39 = *(_WORD *)v259;
        *((_WORD *)v15 + 3928) = *(_WORD *)v259;
        *((_WORD *)v15 + 3929) = v39;
        v40 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)v38, 0x6646744Eu);
        *((_QWORD *)v15 + 983) = v40;
        memmove(v40, v38[1], *(unsigned __int16 *)v38);
        v310[v214] = KeQueryUnbiasedInterruptTime();
        v214 = 2;
        v41 = 4 * *((_DWORD *)v15 + 88);
        v42 = *((_DWORD *)v15 + 120);
        v43 = (v41 + *((_DWORD *)v15 + 118)) >> v42;
        HIDWORD(v262) = (v41 + *((_DWORD *)v15 + 118)) >> v42;
        v16 = *((unsigned int *)v15 + 87);
        if ( v41 < (unsigned int)v16 )
          v41 = *((_DWORD *)v15 + 87);
        v297 = v41;
        v44 = *((_QWORD *)v15 + 50);
        v45 = *((_QWORD *)v15 + 51);
        if ( v44 <= v45 )
          v46 = v45 - v44;
        else
          v46 = v44 - v45;
        v47 = v41;
        if ( v46 << v15[480] < v41 )
        {
          v210 = 0x1B900120C07LL;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_241;
          v137 = 1182728LL;
          goto LABEL_421;
        }
        if ( (unsigned int)v16 > dword_1C00844B0 )
        {
          v215 = NtfsReallocateReservedCompressionBuffers(a1, (__int64)v15);
          if ( v215 < 0 )
          {
            v210 = 0x20E00120C17LL;
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v141 = 1182744LL;
LABEL_272:
              v17 = v215;
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v215, v141);
              goto LABEL_243;
            }
            goto LABEL_277;
          }
        }
        v48 = (int *)*((_QWORD *)v15 + 694);
        if ( *((_DWORD *)v15 + 87) > (unsigned int)v48[36] && v48 == &dword_1C0084500 )
        {
          v215 = NtfsReallocateReservedUsaBuffer(a1, (__int64)v15);
          if ( v215 < 0 )
          {
            v210 = 0x20F00120C24LL;
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v141 = 1182757LL;
              goto LABEL_272;
            }
LABEL_277:
            v17 = v215;
            goto LABEL_243;
          }
        }
        v210 = 0x1BA00120C2ALL;
        NtfsOpenSystemFile((_QWORD *)a1, (__int64 *)v15 + 6, (__int64)v15, 0, v47, 128, 1);
        v49 = 54LL;
        if ( !NtfsDiskAccountingEnabled )
          v49 = 38LL;
        CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v15 + 6) + 264LL), v49);
        Lsn.QuadPart = v43;
        v210 = 0x1BB00120C45LL;
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                 (_QWORD *)(*((_QWORD *)v15 + 6) + 384LL),
                                 0LL,
                                 *((_QWORD *)v15 + 50),
                                 v43,
                                 0,
                                 1) )
        {
          v210 = 0x1BC00120C4ELL;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1182799LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1182799LL);
        }
        v210 = 0x1BD00120C56LL;
        NtfsOpenSystemFile((_QWORD *)a1, (__int64 *)v15 + 7, (__int64)v15, 1, v47, 128, 1);
        CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v15 + 7) + 264LL), 1u, 1u);
        v210 = 0x1BE00120C62LL;
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                 (_QWORD *)(*((_QWORD *)v15 + 7) + 384LL),
                                 0LL,
                                 *((_QWORD *)v15 + 51),
                                 v43,
                                 0,
                                 1) )
        {
          v210 = 0x1BF00120C6BLL;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1182828LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1182828LL);
        }
        v210 = 0x1C100120C94LL;
        v50 = v15 + 184;
        NtfsOpenSystemFile(
          (_QWORD *)a1,
          (__int64 *)v15 + 23,
          (__int64)v15,
          3,
          *((_QWORD *)v15 + 36) << v15[480],
          128,
          0);
        v210 = 0x1C200120C9ELL;
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                 (_QWORD *)(*((_QWORD *)v15 + 23) + 384LL),
                                 0LL,
                                 0LL,
                                 *((_QWORD *)v15 + 36),
                                 0,
                                 1) )
        {
          v210 = 0x1C300120CA7LL;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1182888LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1182888LL);
        }
        v51 = *(_QWORD *)(*(_QWORD *)v50 + 168LL);
        if ( !*(_QWORD *)(v51 + 288) )
          TxfSetupTxfRmcbForFcb(v51, &RootIndexFileReference, 0);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v50 + 168LL) + 4LL) |= 8u;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v50 + 168LL) + 174LL) = 1;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v50 + 168LL) + 172LL) = 1;
        v210 = 0x1C400120CC2LL;
        v52 = 0;
        v224 = 0;
        while ( v52 < 4 )
        {
          WORD2(v241) = 0;
          LODWORD(v241) = v52;
          HIWORD(v241) = v52;
          if ( !v52 )
            HIWORD(v241) = 1;
          v53 = 2 * v52;
          v54 = &Bcb[v53];
          NtfsReadMftRecord(a1, (__int64)v15, &v241, 0LL, Irp, 2, v54, VirtualAddress);
          NtfsMapStream(
            a1,
            *((_QWORD *)v15 + 7),
            (LARGE_INTEGER)(v52 * *((_DWORD *)v15 + 88)),
            *((_DWORD *)v15 + 88),
            &Bcb[(unsigned int)(v53 + 1)],
            &Src);
          v55 = NtfsCheckFileRecord(a1, (__int64)VirtualAddress[0], (__int64)&v241, 0LL, 0, &v263);
          v235 = v55;
          if ( v55 && !v52 )
          {
            memset(v299, 0, 0x58uLL);
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(*((_QWORD *)v15 + 6) + 168LL),
                    (_DWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 168LL) + 8LL),
                    32,
                    0LL,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v299)
              && NtfsLookupInFileRecord(
                   a1,
                   *(_QWORD *)(*((_QWORD *)v15 + 6) + 168LL),
                   (_DWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 168LL) + 8LL),
                   48,
                   0LL,
                   0LL,
                   0,
                   0LL,
                   0,
                   (__int64)v299) )
            {
              v62 = *(unsigned __int16 *)(*(_QWORD *)v299 + 20LL);
              if ( *(_BYTE *)(v62 + *(_QWORD *)v299 + 64) != 3 )
                goto LABEL_86;
              v61 = (unsigned int)(*(_DWORD *)(v62 + *(_QWORD *)v299 + 66) - *(_DWORD *)L"$MFT");
              if ( !(_DWORD)v61 )
                v61 = *(unsigned __int16 *)(v62 + *(_QWORD *)v299 + 70) - (unsigned int)aMft[2];
              if ( (_DWORD)v61 )
              {
LABEL_86:
                v55 = 0;
                v235 = 0;
              }
            }
            NtfsCleanupAttributeContext(v61, v299);
          }
          if ( !v55 )
          {
            if ( VirtualAddress[0] == Src
              || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)&v241, 0LL, 0, &v263)
              || (*((_DWORD *)v15 + 1) & 0x2000000) != 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1183034, v56, (__int64)&v241, 0LL, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x600120D3ALL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1183034LL);
              NtfsRaiseStatusInternal(a1, -1073741774, (int)&v241, 0, 1183034LL);
            }
            Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
            NtfsPinMappedData(
              a1,
              *((_QWORD *)v15 + 6),
              (LARGE_INTEGER)(v52 * *((_DWORD *)v15 + 88)),
              *((_DWORD *)v15 + 88),
              v54);
            memmove(VirtualAddress[0], Src, *((unsigned int *)v15 + 88));
            CcSetDirtyPinnedData(*v54, &Lsn);
          }
          v224 = ++v52;
        }
        v57 = (char *)VirtualAddress[0] + *((unsigned __int16 *)VirtualAddress[0] + 10);
        v289 = v57;
        v210 = 0x1C500120D45LL;
        while ( 1 )
        {
          v57 += *((unsigned int *)v57 + 1);
          v289 = v57;
          if ( *(_DWORD *)v57 == 112 )
            break;
          if ( *(_DWORD *)v57 == -1 )
          {
            v210 = 0x1C700120DBCLL;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225490LL, 1183165LL);
            NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 1183165LL);
          }
        }
        v58 = &v57[*((unsigned __int16 *)v57 + 10)];
        v242 = *((_WORD *)v58 + 5);
        v208[0] = v242;
        v15[842] = v58[8];
        v15[843] = v58[9];
        v59 = v15[842];
        v227 = v59;
        v236 = v59;
        if ( (unsigned __int8)(v59 - 1) > 2u )
        {
          v210 = 0x1C600120D63LL;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225490LL, 1183076LL);
          NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 1183076LL);
        }
        v231 = (unsigned __int8)v59 > 1u;
        v60 = (*((_DWORD *)v15 + 6) & 0x40000) == 0;
        if ( (*((_DWORD *)v15 + 6) & 0x40000) != 0 )
        {
          *((_DWORD *)v251 + 12) |= 0x10000000u;
          v60 = (*((_DWORD *)v15 + 6) & 0x40000) == 0;
        }
        if ( !v60 || (*((_WORD *)v58 + 5) & 0x400) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)v15 + 6, 0x100000u);
          if ( (*((_DWORD *)v15 + 6) & 0x40000) != 0 )
            *((_DWORD *)v251 + 12) &= ~0x40000u;
          v15 = (char *)v216;
        }
        if ( NtfsAreClustersDangling(a1, (__int64)v15, 0) )
        {
          v220[0] = 0;
          NtfsFillVcbVolumeGuid(a1);
          NtfsRepairGetVolumeId(a1, (__int64)v15, 0, (__int64)&v295, v220);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
          {
            LOWORD(v206) = v295 >> 1;
            LOWORD(Irpa) = *((_WORD *)v15 + 3928) >> 1;
            McTemplateK0phzr1jhzr4(
              (__int64)(v15 + 7792),
              v295 >> 1,
              v300,
              v15,
              Irpa,
              *((_QWORD *)v15 + 983),
              v15 + 7792,
              v206,
              P);
          }
          if ( v220[0] )
          {
            ExFreePoolWithTag(P, 0);
            v220[0] = 0;
          }
        }
        v310[v214] = KeQueryUnbiasedInterruptTime();
        v214 = 3;
        NtfsInitializeRestartTable(0x28u, 8u, 0, 0, (PERESOURCE)(v15 + 896));
        NtfsInitializeRestartTable(0x28u, 5u, 0, 1, (PERESOURCE)(v15 + 1128));
        NtfsUpdateOatVersion(v15, 1LL);
        *((_DWORD *)v15 + 220) = NtfsCalcMaxDirtyPagesInDirtyPageTable((__int64)v15);
        v210 = 0x1CA00120E14LL;
        NtfsOpenSystemFile((_QWORD *)a1, (__int64 *)v15 + 8, (__int64)v15, 2, 0LL, 128, 1);
        *((_QWORD *)v15 + 26) = *(_QWORD *)(*((_QWORD *)v15 + 8) + 264LL);
        v63 = 23LL;
        if ( !NtfsDiskAccountingEnabled )
          v63 = 7LL;
        CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v15 + 8) + 264LL), v63);
        v210 = 0x1CB00120E35LL;
        NtfsPreloadAllocation(a1, *((_QWORD *)v15 + 8), 0LL, 0x7FFFFFFFFFFFFFFFLL);
        if ( v253 )
        {
          CcUnpinData(v253);
          v253 = 0LL;
        }
        for ( m = 0; ; ++m )
        {
          v224 = m;
          if ( m >= 8 )
            break;
          v65 = Bcb[m];
          if ( v65 )
          {
            CcUnpinData(v65);
            Bcb[m] = 0LL;
          }
        }
        NtfsPurgeFileRecordCache(a1);
        v255 = (unsigned __int64)(v15 + 48);
        NtfsPurgeCacheSection(v66, *((_QWORD *)v15 + 6), 0LL, 0, 0);
        v310[3] = KeQueryUnbiasedInterruptTime();
        v214 = 4;
        v67 = (volatile signed __int32 *)(v15 + 4);
        _InterlockedOr((volatile signed __int32 *)v15 + 1, 0x10u);
        v252 = *(_DWORD *)(a1 + 8) & 0x800000;
        if ( v252 )
        {
          _InterlockedOr(v67, 0x20000000u);
          v68 = (char *)v216;
          v142 = *(unsigned int *)(a1 + 416);
          if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v216 + 30) + 16LL) + 48LL) & 0x100) != 0 )
            NtfsForceFullChkdsk(a1, 2LL, 0x700120E84LL, v142);
          else
            NtfsForceProactiveScan(a1, 2LL, 0x1B000120E8BLL, v142);
        }
        else
        {
          v68 = (char *)v216;
        }
        v210 = 0x1CC00120E92LL;
        v215 = 0;
        v225 = 0;
        v238 = (PVOID *)(v68 + 64);
        NtfsStartLogFile(*((_QWORD *)v68 + 8), (__int64)v68);
        if ( (unsigned int)(*(_DWORD *)(a1 + 416) - 11) <= 1 )
        {
          _InterlockedOr((volatile signed __int32 *)v68 + 6, 0x20u);
          v68 = (char *)v216;
        }
        v69 = v238;
        CcSetLogHandleForFileEx(
          *(_QWORD *)(*(_QWORD *)v255 + 264LL),
          *((_QWORD *)v68 + 28),
          LfsFlushToLsn,
          NtfsQueryLogFileUsage,
          *((_QWORD *)*v238 + 33));
        CcSetLogHandleForFileEx(
          *(_QWORD *)(*((_QWORD *)v68 + 7) + 264LL),
          *((_QWORD *)v68 + 28),
          LfsFlushToLsn,
          NtfsQueryLogFileUsage,
          *((_QWORD *)*v69 + 33));
        CcSetLoggedDataThreshold(*((_QWORD *)v68 + 28), *((unsigned int *)v68 + 220));
        v219 = 1;
        v210 = 0x1CD00120EB6LL;
        if ( (*v67 & 0x2000000) == 0 )
        {
          restarted = NtfsRestartVolume(a1, (__int64)v68, &v225);
          if ( restarted )
          {
            _InterlockedOr((volatile signed __int32 *)v68 + 6, 0x40u);
            v68 = (char *)v216;
          }
        }
        if ( !v252 && (*(_DWORD *)(a1 + 8) & 0x800000) != 0 )
        {
          v210 = 0x1CF00120EF5LL;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1183478LL);
          *(_DWORD *)(a1 + 16) = -1073741608;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1183479LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1183479LL);
        }
        if ( v225 )
        {
          LOBYTE(v70) = 1;
          NtfsSetAndGetVolumeTimes(a1, v68, v70);
          *(_DWORD *)(a1 + 16) = 0;
          FileOffset.QuadPart = 3LL << *((_DWORD *)v68 + 121);
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v68 + 6) + 272LL) + 16LL),
            &FileOffset,
            *((_DWORD *)v68 + 88),
            0LL);
        }
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v68 + 7) + 272LL) + 16LL), 0LL, 0, &IoStatus);
        Status = IoStatus.Status;
        if ( IoStatus.Status >= 0 )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v68 + 6) + 272LL) + 16LL), 0LL, 0, &IoStatus);
          Status = IoStatus.Status;
        }
        NtfsCleanupTransaction(a1, Status, 1);
        _InterlockedAnd((volatile signed __int32 *)v68 + 1, 0xFFFFFFEF);
        v72 = v216;
        v238 = (PVOID *)v216;
        v73 = HIDWORD(v262);
        v255 = HIDWORD(v262);
        v74 = (__int64 *)((char *)v216 + 48);
        *(_QWORD *)(*((_QWORD *)v216 + 6) + 24LL) = (unsigned __int64)HIDWORD(v262) << *((_DWORD *)v216 + 120);
        v75 = (_QWORD *)*v74;
        v76 = *(_DWORD *)(*v74 + 184);
        if ( (v76 & 0x20000) == 0 )
          goto LABEL_112;
        v143 = v72[120];
        if ( v75[4] >= v73 << v143 )
          goto LABEL_112;
        v144 = v75[56];
        if ( v73 << v143 < v144 )
          v144 = v73 << v143;
        if ( v144 <= v75[5] )
        {
LABEL_112:
          v77 = v255;
          *(_QWORD *)(*v74 + 32) = v255 << v72[120];
          if ( (*(_DWORD *)(*v74 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1183559LL);
          v78 = (_QWORD *)*v74;
          v79 = *(_DWORD *)(*v74 + 184);
          if ( (v79 & 0x20000) == 0 )
            goto LABEL_114;
          v150 = v77 << v72[120];
          v151 = v78[56];
          if ( v151 >= v150 )
          {
            if ( v78[5] <= v150 )
              goto LABEL_114;
            if ( *(_QWORD *)(v78[34] + 16LL) && v150 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v153 = (v150 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v153 >= v151 )
                goto LABEL_114;
              if ( (v79 & 0x200) != 0 && v151 != v153 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1183559LL);
              v154 = ((v77 << v72[120]) + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_355:
              *(_QWORD *)(*v74 + 448) = v154;
LABEL_114:
              *(_QWORD *)(*v74 + 40) = v77 << v72[120];
              v210 = 0x1D200120F4FLL;
              v80 = 0;
              v224 = 0;
              while ( v80 < 4 )
              {
                v247 = 0;
                v246 = v80;
                v248 = v80;
                if ( !v80 )
                  v248 = 1;
                v265 = &Bcb[2 * v80];
                v238 = (PVOID *)v216;
                v255 = v80;
                NtfsPinStream(
                  a1,
                  *v74,
                  (LARGE_INTEGER)((unsigned __int64)v80 << *((_DWORD *)v216 + 121)),
                  *((_DWORD *)v216 + 88),
                  v265,
                  VirtualAddress);
                v81 = IoAllocateMdl(VirtualAddress[0], *((_DWORD *)v238 + 88), 0, 0, 0LL);
                MemoryDescriptorList[2 * v80] = v81;
                if ( !v81 )
                {
                  v210 = 0x1D300120F70LL;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1183601LL);
                  NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183601LL);
                }
                MmProbeAndLockPages(v81, 0, IoReadAccess);
                v82 = 2 * v80 + 1;
                NtfsPinStream(
                  a1,
                  *((_QWORD *)v68 + 7),
                  (LARGE_INTEGER)(v255 << *((_DWORD *)v238 + 121)),
                  *((_DWORD *)v238 + 88),
                  &Bcb[v82],
                  &Src);
                v83 = IoAllocateMdl(Src, *((_DWORD *)v238 + 88), 0, 0, 0LL);
                MemoryDescriptorList[v82] = v83;
                if ( !v83 )
                {
                  v210 = 0x1D400120F89LL;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1183626LL);
                  NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183626LL);
                }
                MmProbeAndLockPages(v83, 0, IoReadAccess);
                if ( !NtfsCheckFileRecord(a1, (__int64)VirtualAddress[0], (__int64)&v246, 0LL, 0, &v262) )
                {
                  if ( VirtualAddress[0] == Src || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)&v246, 0LL, 0, &v262) )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1183671, v84, (__int64)&v246, 0LL, 0);
                    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x800120FB7LL);
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1183671LL);
                    NtfsRaiseStatusInternal(a1, -1073741774, (int)&v246, 0, 1183671LL);
                  }
                  Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
                  memmove(VirtualAddress[0], Src, *((unsigned int *)v238 + 88));
                  CcSetDirtyPinnedData(*v265, &Lsn);
                }
                v224 = ++v80;
              }
              v210 = 0x1D500120FC7LL;
              NtfsUnloadNtfsMcbRange((_QWORD *)(*v74 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
              NtfsUnloadNtfsMcbRange((_QWORD *)(*((_QWORD *)v68 + 7) + 384LL), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
              _InterlockedAnd((volatile signed __int32 *)(*v74 + 184), 0xFFFFFDFF);
              _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)v68 + 7) + 184LL), 0xFFFFFDFF);
              v210 = 0x1D600120FDCLL;
              v85 = 0LL;
              while ( 1 )
              {
                NextChildScb = (struct _CC_FILE_SIZES *)NtfsGetNextChildScb(*(_QWORD *)(*v74 + 168), v85, 1);
                v85 = (__int64)NextChildScb;
                v291 = NextChildScb;
                if ( !NextChildScb )
                  break;
                if ( NextChildScb[10].AllocationSize.LowPart == 32 )
                {
                  NtfsUnloadNtfsMcbRange(
                    (LARGE_INTEGER *)&NextChildScb[16].AllocationSize.QuadPart,
                    0LL,
                    0x7FFFFFFFFFFFFFFFLL,
                    1u,
                    0);
                  _InterlockedAnd((volatile signed __int32 *)(v85 + 184), 0xFFFFFDDF);
                  v155 = v291;
                  NtfsUpdateScbFromAttribute(a1, (__int64)v291, 0LL, v156);
                  QuadPart = (_FILE_OBJECT *)v155[11].AllocationSize.QuadPart;
                  if ( QuadPart )
                    NtfsSetCcFileSizes(QuadPart, (__int64)v155, v155 + 1);
                  break;
                }
              }
              v210 = 0x1D700121006LL;
              v87 = v216;
              v88 = *((_DWORD *)v216 + 122);
              if ( *((_DWORD *)v216 + 97) )
                v89 = 15LL >> v88;
              else
                v89 = 15LL << v88;
              NtfsPreloadAllocation(a1, *v74, 0LL, v89);
              v261 = 0x1000000000000LL;
              if ( (unsigned __int8)NtfsLookupRealAllocation(a1, *v74, 0LL, &v292, v298, 0LL, 0LL) )
              {
                if ( *((_QWORD *)v216 + 50) == v292 )
                {
                  v210 = 0x1DA00121047LL;
                  NtfsPreloadAllocation(a1, *((_QWORD *)v216 + 7), 0LL, 0x7FFFFFFFFFFFFFFFLL);
                  v210 = 0x1DB00121052LL;
                  NtfsUpdateScbFromAttribute(a1, *v74, 0LL, v90);
                  _InterlockedAnd((volatile signed __int32 *)(*v74 + 184), 0xFFF7FFFF);
                  *(_WORD *)(*v74 + 444) &= 0xFF00u;
                  if ( *(__int16 *)(*v74 + 444) >= 0 )
                  {
                    *(_DWORD *)(*v74 + 436) = 0;
                    *(_BYTE *)(*v74 + 446) = 0;
                  }
                  v210 = 0x1DC0012105FLL;
                  NtfsUpdateScbFromAttribute(a1, v87[7], 0LL, v91);
                  _InterlockedAnd((volatile signed __int32 *)(v87[7] + 184LL), 0xFFF7FFFF);
                  *(_WORD *)(v87[7] + 444LL) &= 0xFF00u;
                  v92 = v87[7];
                  if ( *(__int16 *)(v92 + 444) >= 0 )
                  {
                    *(_DWORD *)(v92 + 436) = 0;
                    *(_BYTE *)(v87[7] + 446LL) = 0;
                  }
                  v93 = 0;
                  v224 = 0;
                  while ( v93 < 8 )
                  {
                    v94 = Bcb[v93];
                    if ( v94 )
                    {
                      CcUnpinData(v94);
                      Bcb[v93] = 0LL;
                    }
                    v95 = MemoryDescriptorList[v93];
                    MmUnlockPages(v95);
                    IoFreeMdl(v95);
                    MemoryDescriptorList[v93++] = 0LL;
                    v224 = v93;
                  }
                  v96 = (char *)v216;
                  v265 = (PVOID *)v216;
                  CcFlushCache(
                    (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v216 + 6) + 272LL) + 16LL),
                    0LL,
                    0,
                    &IoStatus);
                  v210 = 0x1DD0012108DLL;
                  ++*(_DWORD *)(*((_QWORD *)v216 + 6) + 196LL);
                  NtfsPurgeFileRecordCache(a1);
                  NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v96 + 6), 1, 0);
                  NtfsCreateInternalAttributeStream(a1, *((_QWORD *)v96 + 6), 0, 0, (__int64)&NtfsSystemFiles, 0LL);
                  NtfsSetCcFileSizes(
                    *(_FILE_OBJECT **)(*((_QWORD *)v96 + 6) + 264LL),
                    *((_QWORD *)v96 + 6),
                    (struct _CC_FILE_SIZES *)(*((_QWORD *)v96 + 6) + 24LL));
                  CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v96 + 6) + 264LL), 1u, 0);
                  --*(_DWORD *)(*((_QWORD *)v96 + 6) + 196LL);
                  v97 = (volatile signed __int32 *)(v96 + 4);
                  _InterlockedOr((volatile signed __int32 *)v96 + 1, 0x100u);
                  NtfsPreloadAllocation(a1, *((_QWORD *)v96 + 6), 0LL, 0x7FFFFFFFFFFFFFFFLL);
                  _InterlockedAnd((volatile signed __int32 *)v96 + 1, 0xFFFFFEFF);
                  v98 = (char *)v216;
                  v215 = NtfsCloseAttributesFromRestart(a1, v216, 0LL);
                  v219 = 0;
                  if ( v215 < 0 )
                  {
                    v210 = 0x1DE001210C2LL;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v215, 1183939LL);
                    NtfsRaiseStatusInternal(a1, v215, 0, 0, 1183939LL);
                  }
                  KeAcquireGuardedMutex((PKGUARDED_MUTEX)((char *)v216 + 544));
                  *((_QWORD *)v216 + 674) = 0LL;
                  *(_DWORD *)(a1 + 12) &= ~4u;
                  KeSetEvent((PRKEVENT)v98 + 25, 0, 0);
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v98 + 544));
                  v210 = 0x1DF001210D4LL;
                  *(_DWORD *)(a1 + 352) = 11;
                  NtfsCheckpointVolume((_DWORD *)a1, (__int64)v98, 0, restarted, restarted, 0, *((_QWORD *)v98 + 111));
                  *((_QWORD *)v98 + 589) = L"$STANDARD_INFORMATION";
                  v210 = 0x1E0001210EBLL;
                  NtfsPerformPrefetch(*(PFILE_OBJECT *)(*((_QWORD *)v96 + 6) + 264LL), 0LL, 32 * *((_DWORD *)v98 + 88));
                  v310[v214] = KeQueryUnbiasedInterruptTime();
                  v214 = 5;
                  v210 = 0x1E1001210FALL;
                  NtfsOpenSystemFile((_QWORD *)a1, (__int64 *)v98 + 16, (__int64)v98, 10, 0LL, 128, 0);
                  NtfsIncrementCloseCounts(*((_QWORD *)v98 + 16), 1, 0);
                  v210 = 0x1E20012110ALL;
                  v101 = *((_QWORD *)v98 + 16);
                  if ( *(_DWORD *)(v101 + 36)
                    || (v102 = *(unsigned int *)(v101 + 32), (v102 & 1) != 0)
                    || (unsigned int)(v102 - 512) > 0x1FE00 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      a1,
                      2,
                      1184025,
                      v100,
                      *(_QWORD *)(v101 + 168) + 8LL,
                      *(_QWORD *)(v101 + 168),
                      0);
                    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD600121119LL);
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1184025LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741774,
                      *(_QWORD *)(v101 + 168) + 8,
                      *(_QWORD *)(v101 + 168),
                      1184025LL);
                  }
                  *((_QWORD *)v98 + 106) = ExAllocatePoolWithTag((POOL_TYPE)(v99 + 17), v102, 0x6646744Eu);
                  *((_DWORD *)v98 + 211) = *(_DWORD *)(v101 + 32) >> 1;
                  v103 = v239;
                  LOBYTE(v104) = 1;
                  CcCopyReadEx(
                    *(_QWORD *)(v101 + 264),
                    &NtfsLarge0,
                    *(unsigned int *)(v101 + 32),
                    v104,
                    *((_QWORD *)v98 + 106),
                    &IoStatus,
                    *((_QWORD *)v239 + 19));
                  if ( IoStatus.Status < 0 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      a1,
                      2,
                      1184046,
                      v105,
                      *(_QWORD *)(v101 + 168) + 8LL,
                      *(_QWORD *)(v101 + 168),
                      0);
                    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD70012112ELL);
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1184046LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741774,
                      *(_QWORD *)(v101 + 168) + 8,
                      *(_QWORD *)(v101 + 168),
                      1184046LL);
                  }
                  *((_QWORD *)v98 + 107) = RtlCrc64(*((const void **)v98 + 106), *(unsigned int *)(v101 + 32), 0LL);
                  if ( Source1 )
                  {
                    if ( dword_1C00841F4 == *((_DWORD *)v98 + 211)
                      && RtlCompareMemory(Source1, *((const void **)v98 + 106), *(unsigned int *)(v101 + 32)) == *(_DWORD *)(v101 + 32) )
                    {
                      ExFreePoolWithTag(*((PVOID *)v98 + 106), 0);
                      *((_QWORD *)v98 + 106) = Source1;
                    }
                  }
                  else
                  {
                    Source1 = (void *)*((_QWORD *)v98 + 106);
                    dword_1C00841F4 = *((_DWORD *)v98 + 211);
                    qword_1C0084200 = *((_QWORD *)v98 + 107);
                  }
                  v310[5] = KeQueryUnbiasedInterruptTime();
                  v214 = 6;
                  v210 = 0x1E30012115ALL;
                  NtfsOpenSystemFile((_QWORD *)a1, (__int64 *)v98 + 9, (__int64)v98, 6, 0LL, 128, 1);
                  *((_QWORD *)v98 + 205) = *((_QWORD *)v98 + 9);
                  NtfsOpenSystemFile((_QWORD *)a1, (__int64 *)v98 + 11, (__int64)v98, 8, 0LL, 128, 1);
                  NtfsOpenSystemFile((_QWORD *)a1, (__int64 *)v98 + 25, (__int64)v98, 0, 0LL, 176, 1);
                  v210 = 0x1E600121186LL;
                  _InterlockedOr(v97, 0x100u);
                  NtfsPreloadAllocation(a1, *((_QWORD *)v98 + 25), 0LL, 0x7FFFFFFFFFFFFFFFLL);
                  _InterlockedAnd(v97, 0xFFFFFEFF);
                  v210 = 0x1E700121190LL;
                  if ( (v208[0] & 0x2000) != 0 )
                    _InterlockedOr((volatile signed __int32 *)v216 + 6, 0x4000u);
                  v106 = (__int64)v103;
                  v107 = (char *)v216;
                  NtfsInitializeClusterAllocation((_QWORD *)a1, (__int64)v216, v106);
                  NtfsSetAndGetVolumeTimes(a1, v216, 0LL);
                  v210 = 0x1E9001211AALL;
                  memset(v299, 0, 0x58uLL);
                  v108 = v265;
                  if ( !NtfsLookupInFileRecord(
                          a1,
                          *((_QWORD *)v265[6] + 21),
                          (_DWORD *)(*((_QWORD *)v265[6] + 21) + 8LL),
                          176,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v299) )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      a1,
                      2,
                      1184204,
                      v109,
                      *((_QWORD *)v108[6] + 21) + 8LL,
                      *((_QWORD *)v108[6] + 21),
                      0);
                    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD8001211CCLL);
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1184204LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *((_QWORD *)v108[6] + 21) + 8,
                      *((_QWORD *)v108[6] + 21),
                      1184204LL);
                  }
                  v110 = (__int64)v108[6];
                  if ( !*(_QWORD *)(v110 + 264) )
                    NtfsCreateInternalAttributeStream(a1, v110, 1, 0, 0LL, 0LL);
                  v111 = 256;
                  v270 = 256;
                  v112 = *((_DWORD *)v98 + 88);
                  if ( (unsigned int)(v112 << 8) < *((_DWORD *)v216 + 87) )
                  {
                    v111 = *((_DWORD *)v216 + 97);
                    v270 = v111;
                  }
                  NtfsInitializeRecordAllocation(
                    a1,
                    (__int64)v108[6],
                    (__int64 *)v299,
                    v112,
                    v111,
                    v111,
                    (PSLIST_ENTRY *)v108[6] + 70);
                  NtfsCleanupAttributeContext(v113, v299);
                  v210 = 0x1EA001211F3LL;
                  NtfsGetVolumeInformation(a1, v216, v258, v208);
                  v114 = *((_DWORD *)v98 + 88) >> 3;
                  *((_DWORD *)v107 + 123) = v114;
                  if ( v114 > 0x140 )
                    *((_DWORD *)v107 + 123) = 320;
                  *((_DWORD *)v107 + 124) = *((_DWORD *)v107 + 123) - 32;
                  v210 = 0x1EB00121209LL;
                  NtfsScanMftBitmap(a1);
                  v115 = v107[842];
                  if ( v115 == 1 && (*(_DWORD *)(a1 + 8) & 0x8000) == 0 && ((dword_1C00841F0 & 0x100) == 0 || v226) )
                    v212 = 1;
                  if ( v115 == 3 )
                  {
                    v134 = v212;
                    if ( (v208[0] & 4) != 0 )
                      v134 = 1;
                    v212 = v134;
                  }
                  if ( !v212 || (*v97 & 0x2000000) == 0 )
                  {
                    v311 = KeQueryUnbiasedInterruptTime();
                    v214 = 7;
                    v312 = v311;
                    if ( !v212 && (unsigned __int8)v227 <= 1u || SkipNtOfs )
                    {
                      if ( !*((_QWORD *)v107 + 4) )
                        NtfsOpenRootDirectory((_QWORD *)a1, (__int64)v107);
                      NtfsCleanupTransaction(a1, 0, 0);
                    }
                    else
                    {
                      v210 = 0x1ED00121290LL;
                      NtfsOpenRootDirectory((_QWORD *)a1, (__int64)v107);
                      v210 = 0x1EE00121298LL;
                      NtfsInitializeSecurityFile(a1, (__int64)v107);
                      v210 = 0x1EF001212A0LL;
                      NtfsInitializeExtendDirectory((_QWORD *)a1, (__int64)v107);
                      v210 = 0x1F0001212A8LL;
                      NtfsInitializeQuotaFile(a1, (__int64)v107);
                      v210 = 0x1F1001212B0LL;
                      NtfsInitializeObjectIdFile(a1, (__int64)v107, v231);
                      v210 = 0x1F2001212B8LL;
                      NtfsInitializeReparseFile(a1, (__int64)v107, v231);
                      v210 = 0x1F3001212C7LL;
                      NtfsInitializeRepairLog(a1, (__int64)v107, v208[0]);
                      if ( (*((_DWORD *)v107 + 6) & 0x40000) == 0 && (v208[0] & 0x1000) == 0 )
                      {
                        v210 = 0x1F4001212EDLL;
                        v244 = NtfsInitializeCorruptLog(a1, (__int64)v107, 0);
                        v210 = 0x1F500121307LL;
                        v245 = NtfsInitializeCorruptLog(a1, (__int64)v107, 1);
                      }
                      v210 = 0x1F600121322LL;
                      NtfsInitializeDeletedDirectory((_DWORD *)a1, (__int64)v107);
                      v210 = 0x1F700121336LL;
                      NtfsInitializeUpcaseInfo(a1, (__int64)v107);
                      if ( (v208[0] & 0x10) != 0 )
                      {
                        v97 = (volatile signed __int32 *)(v107 + 4);
                        _InterlockedOr((volatile signed __int32 *)v107 + 1, 0x100000u);
                        v107 = (char *)v216;
                      }
                      else
                      {
                        v210 = 0x1F80012134ELL;
                        NtfsInitializeUsnJournal((_QWORD *)a1, (__int64)v107, 0, v208[0] & 8, (__int64)(v107 + 1960));
                        v97 = (volatile signed __int32 *)(v107 + 4);
                        if ( (*((_DWORD *)v107 + 1) & 0x2000000) == 0 && (v208[0] & 8) != 0 )
                        {
                          v210 = 0x1F900121364LL;
                          NtfsSetVolumeInformationFlags(a1, (__int64)v107, 8u, 0, 1, v208);
                        }
                      }
                      if ( (*v97 & 0x2000000) == 0 )
                      {
                        v210 = 0x1FA00121375LL;
                        NtfsUpgradeSecurity((_QWORD *)a1, (__int64)v107);
                      }
                      NtfsCleanupTransaction(a1, 0, 0);
                      if ( v212 )
                      {
                        *((_WORD *)v107 + 421) = 259;
                        v210 = 0x1FB00121390LL;
                        NtfsUpdateAttributeTable(a1, v107);
                        v107[8817] |= 0x40u;
                      }
                      if ( (*v97 & 0x2000000) == 0 )
                      {
                        v210 = 0x1FC001213ABLL;
                        LOBYTE(v117) = v107[843];
                        LOBYTE(v116) = v107[842];
                        updated = NtfsUpdateVolumeInfo(a1, v107, v116, v117);
                      }
                      v210 = 0x1FD001213B8LL;
                      NtfsOpenSystemFile((_QWORD *)a1, (__int64 *)v107 + 10, (__int64)v107, 4, 0LL, 128, 0);
                      NtfsIncrementCloseCounts(*((_QWORD *)v107 + 10), 1, 0);
                      v221 = 1;
                      v119 = *(_QWORD *)(*((_QWORD *)v107 + 10) + 168LL);
                      if ( ((unsigned __int8)*(_DWORD *)(v119 + 4) & (unsigned __int8)(v118 + 8)) == 0 )
                        NtfsUpdateFcbInfoFromDisk(a1, 1, v118, v119, 0LL, 0LL);
                      if ( *(int *)(a1 + 16) < 0 && v212 )
                        *(_DWORD *)(a1 + 8) |= 0x8000u;
                      if ( updated )
                      {
                        v210 = 0x1FE001213DFLL;
                        NtfsSetVolumeInformationFlags(a1, (__int64)v107, 4u, 0, 1, v208);
                      }
                      v312 = KeQueryUnbiasedInterruptTime();
                    }
                    v214 = 8;
                    if ( (v208[0] & 0x8008) != 0 && (*v97 & 0x2000000) == 0 )
                    {
                      v210 = 0x1FF00121408LL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v107, 0x8008u, 0, 1, v208);
                    }
                    if ( (*v97 & 0x2000000) == 0 )
                    {
                      v210 = 0x20000121414LL;
                      NtfsCheckpointCurrentTransaction(a1);
                    }
                    ExAcquireResourceExclusiveLite((PERESOURCE)(v107 + 6808), 1u);
                    v209 = 1;
                    v120 = v244 == -1073739766 || (v244 == -1073739764 || v244 == -1073739759) && (v208[0] & 1) != 0;
                    v220[1] = v120;
                    if ( (unsigned int)(v245 + 1073739766) > 7
                      || (v121 = 133, v122 = _bittest(&v121, v245 + 1073739766), v230 = 1, !v122) )
                    {
                      v230 = 0;
                    }
                    if ( *((_QWORD *)v107 + 21) && *((_DWORD *)v107 + 1776) )
                      *((_DWORD *)v107 + 1729) |= 8u;
                    if ( *((_QWORD *)v107 + 22) && *((_DWORD *)v107 + 1794) )
                      *((_DWORD *)v107 + 1729) |= 2u;
                    if ( (*v97 & 0x2000000) == 0 )
                    {
                      v210 = 0x20100121440LL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v107, 0, 0, 1, v208);
                    }
                    if ( (v208[0] & 1) != 0 )
                    {
                      if ( (v208[0] & 0x300) == 0 && (*((_DWORD *)v107 + 1729) & 2) == 0 && !v120 )
                      {
                        v208[0] |= 0x200u;
                        v107[8816] |= 0x80u;
                      }
                    }
                    else if ( (v208[0] & 0x300) != 0 || (*((_DWORD *)v107 + 1729) & 2) != 0 )
                    {
                      v208[0] &= 0xFCFFu;
                      v229 = 1;
                      v107[8817] |= 1u;
                    }
                    if ( v229 )
                    {
                      v159 = *((_QWORD *)v107 + 22);
                      if ( v159 )
                      {
                        v210 = 0x20200121492LL;
                        NtfsCorruptLogPurgeRecords(a1, v159, 14, -805304307, -1LL, 0LL);
                        *((_DWORD *)v107 + 1729) &= ~2u;
                      }
                      v160 = *((_QWORD *)v107 + 21);
                      if ( v160 )
                      {
                        v210 = 0x203001214AALL;
                        NtfsCorruptLogPurgeRecords(a1, v160, 14, -805304307, -1LL, 0LL);
                        *((_DWORD *)v107 + 1729) &= ~8u;
                      }
                    }
                    if ( (v208[0] & 0x100) != 0 )
                      *((_DWORD *)v107 + 1729) |= 1u;
                    else
                      *((_DWORD *)v107 + 1729) &= ~1u;
                    if ( (v208[0] & 0x200) != 0 )
                      *((_DWORD *)v107 + 1729) |= 4u;
                    else
                      *((_DWORD *)v107 + 1729) &= ~4u;
                    if ( v120 || v230 )
                      *((_DWORD *)v107 + 1729) |= 4u;
                    if ( !*((_QWORD *)v107 + 22) )
                    {
                      v135 = *((_DWORD *)v107 + 1729);
                      if ( (v135 & 4) != 0 )
                      {
                        v161 = v135 & 0xFFFFFFFB;
                        *((_DWORD *)v107 + 1729) = v161;
                        *((_DWORD *)v107 + 1729) = v161 | 1;
                      }
                    }
                    v123 = *((_DWORD *)v107 + 1729);
                    if ( (v123 & 7) != 0 )
                      v124 = v123 | 0x10;
                    else
                      v124 = v123 & 0xFFFFFFEF;
                    *((_DWORD *)v107 + 1729) = v124;
                    if ( *((_QWORD *)v107 + 21) )
                    {
                      *((_QWORD *)v107 + 883) = *((_QWORD *)v107 + 889);
                      *((_DWORD *)v107 + 1812) = *((_DWORD *)v107 + 1776);
                    }
                    *((_DWORD *)v107 + 1728) |= 1u;
                    if ( (*((_DWORD *)v107 + 1) & 0x2000000) == 0 )
                    {
                      v210 = 0x20400121510LL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v107, 0, 0, 1, v208);
                      v210 = 0x20500121519LL;
                      NtfsCheckpointCurrentTransaction(a1);
                    }
                    if ( (*((_DWORD *)v107 + 1729) & 3) == 0 )
                      FsRtlBalanceReads(TargetDevice);
                    ExReleaseResourceLite((PERESOURCE)(v107 + 6808));
                    v209 = 0;
                    if ( (*((_DWORD *)v107 + 1) & 0x2000000) == 0 && (v208[0] & 0x40) != 0 )
                    {
                      v210 = 0x20600121535LL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v107, 0x40u, 0, 1, v208);
                      v210 = 0x20700121543LL;
                      NtfsCheckpointCurrentTransaction(a1);
                    }
                    if ( (*((_DWORD *)v107 + 1) & 0x100000) != 0 )
                    {
                      v210 = 0x20900121561LL;
                      NtfsPostSpecial(a1, (_DWORD)v107, (unsigned int)NtfsDeleteUsnSpecial, (_DWORD)v107 + 2208, 13);
                    }
                    if ( (*((_DWORD *)v107 + 1) & 0x2000000) == 0 && (unsigned __int8)v107[842] >= 3u && (v242 & 8) != 0 )
                    {
                      v210 = 0x20A00121573LL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v107, 0x20u, 0x20u, 1, v208);
                      if ( (*((_DWORD *)v107 + 1128) & 0x70) != 0 )
                      {
                        v210 = 0x20B00121582LL;
                        NtfsMarkQuotaCorrupt(a1, v107);
                      }
                      NtfsCheckpointCurrentTransaction(a1);
                    }
                    if ( (v208[0] & 0x20) != 0 )
                    {
                      v210 = 0x20C00121596LL;
                      NtfsPostSpecial(a1, (_DWORD)v107, (unsigned int)NtfsRepairObjectId, 0, 14);
                    }
                    v126 = *(struct _MDL **)(*((_QWORD *)v107 + 6) + 264LL);
                    Mdl->Next = v126;
                    if ( v126 )
                      ObfReferenceObject(v126);
                    v210 = 0x20D001215B6LL;
                    NtfsCheckSecurityFragmentation(a1, v107, v125);
                    v215 = 0;
                    v211 = 0;
                    _InterlockedOr((volatile signed __int32 *)v107 + 1, 0x10000000u);
                    v15 = (char *)v216;
                    NtfsSetVcbCorruptionHandlingFlags((__int64)v216);
                    v127 = *((_BYTE *)v251 + 76);
                    v128 = qword_1C0083E70;
                    v129 = *(_BYTE *)(qword_1C0083E70 + 76);
                    if ( v127 > v129 )
                    {
                      v136 = v127 - v129;
                      while ( v128 )
                      {
                        *(_BYTE *)(v128 + 76) += v136;
                        v128 = *(_QWORD *)(v128 + 24);
                      }
                    }
                    v17 = v215;
                    goto LABEL_244;
                  }
                  v210 = 0x1EC00121232LL;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1184307LL);
                  v17 = -1073741662;
                  goto LABEL_242;
                }
                v210 = 0x1D800121030LL;
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1183793LL);
                v158 = 0x16A00121036LL;
              }
              else
              {
                v210 = 0x1D90012103CLL;
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1183805LL);
                v158 = 0x16B00121042LL;
              }
              v17 = -1073741774;
              v215 = -1073741774;
              NtfsPostVcbIsCorrupt(a1, 3221225522LL, &v261, 0LL, v158);
              goto LABEL_243;
            }
            if ( (v79 & 0x200) == 0 )
            {
LABEL_354:
              v154 = v77 << v72[120];
              goto LABEL_355;
            }
            v152 = v151 == v150;
          }
          else
          {
            v152 = (*(_DWORD *)(*v74 + 184) & 0x200) == 0;
          }
          if ( !v152 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1183559LL);
          goto LABEL_354;
        }
        if ( (v76 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1183558LL);
        v145 = (_QWORD *)*v74;
        v146 = *(_DWORD *)(*v74 + 184);
        if ( (v146 & 0x20000) != 0 )
        {
          v147 = v145[56];
          if ( v147 < v144 )
          {
            v148 = (*(_DWORD *)(*v74 + 184) & 0x200) == 0;
            goto LABEL_331;
          }
          if ( v145[5] > v144 )
          {
            if ( *(_QWORD *)(v145[34] + 16LL) && v144 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v149 = (v144 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v149 < v147 )
              {
                if ( (v146 & 0x200) != 0 && v147 != v149 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1183558LL);
                *(_QWORD *)(*v74 + 448) = v149;
              }
              v72 = v238;
              goto LABEL_335;
            }
            if ( (v146 & 0x200) == 0 )
              goto LABEL_334;
            v148 = v147 == v144;
LABEL_331:
            if ( !v148 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1183558LL);
LABEL_334:
            *(_QWORD *)(*v74 + 448) = v144;
          }
        }
LABEL_335:
        *(_QWORD *)(*v74 + 40) = v144;
        goto LABEL_112;
      }
      v138 = v27 / v28;
    }
    *((_DWORD *)v15 + 96) = v138;
    goto LABEL_30;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225807LL, 1182149LL);
  LOBYTE(v10) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, v10, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v201 = 1182150LL;
LABEL_562:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, v201);
  }
  return 3221225807LL;
}
