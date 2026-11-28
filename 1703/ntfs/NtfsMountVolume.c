/*
 * XREFs of NtfsMountVolume @ 0x1C0124090
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00B32B0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C010FCC0 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsPerformPrefetch @ 0x1C0007D7C (NtfsPerformPrefetch.c)
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsLookupRealAllocation @ 0x1C0010170 (NtfsLookupRealAllocation.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0011480 (NtfsAddNtfsMcbEntry.c)
 *     NtfsSetCcFileSizes @ 0x1C001211C (NtfsSetCcFileSizes.c)
 *     NtfsTelemetryGuard @ 0x1C00122D0 (NtfsTelemetryGuard.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C00131CC (NtfsUnloadNtfsMcbRange.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsIncrementCloseCounts @ 0x1C0013AB0 (NtfsIncrementCloseCounts.c)
 *     NtfsPurgeCacheSection @ 0x1C00193E4 (NtfsPurgeCacheSection.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseAllResources @ 0x1C0022228 (NtfsReleaseAllResources.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0023468 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0024688 (NtfsSetVolumeInformationFlags.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0024C10 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeMftViewCounts @ 0x1C0025E60 (NtfsInitializeMftViewCounts.c)
 *     NtfsTelemetryFillVcbMountGuid @ 0x1C00267BC (NtfsTelemetryFillVcbMountGuid.c)
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable @ 0x1C0026820 (NtfsCalcMaxDirtyPagesInDirtyPageTable.c)
 *     Template_phzr1jhzr4hzr6 @ 0x1C00295CC (Template_phzr1jhzr4hzr6.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCatchCorruptionExceptionFilter @ 0x1C003D178 (NtfsCatchCorruptionExceptionFilter.c)
 *     Template_qjhzr2 @ 0x1C003ED5C (Template_qjhzr2.c)
 *     WPP_SF_qqZZ @ 0x1C003F40C (WPP_SF_qqZZ.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0050638 (NtfsPostVcbIsCorrupt.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00A7FC0 (NtfsInitializeRecordAllocation.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsForEachVcb @ 0x1C00B0AA4 (NtfsForEachVcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BC000 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00BC3E0 (NtfsCheckFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsPinStream @ 0x1C00D732C (NtfsPinStream.c)
 *     NtfsMapStream @ 0x1C00D9A00 (NtfsMapStream.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsInitializeRestartTable @ 0x1C00E86E8 (NtfsInitializeRestartTable.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C0106754 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsInitializeMftRecord @ 0x1C011202C (NtfsInitializeMftRecord.c)
 *     NtfsTelemetryMount @ 0x1C011D558 (NtfsTelemetryMount.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C011DE38 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsRepairGetVolumeId @ 0x1C011E034 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeName @ 0x1C011E0EC (NtfsFillVcbVolumeName.c)
 *     NtfsUpgradeSecurity @ 0x1C011E610 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011EA34 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C011EFC8 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeQuotaFile @ 0x1C011F20C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C011F29C (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C011F334 (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeReparseFile @ 0x1C0120970 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeUsnJournal @ 0x1C0120A08 (NtfsInitializeUsnJournal.c)
 *     NtfsInitializeCorruptLog @ 0x1C0121614 (NtfsInitializeCorruptLog.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C012352C (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C012360C (NtfsFillVcbVolumeGuid.c)
 *     NtfsOpenSystemFile @ 0x1C0123764 (NtfsOpenSystemFile.c)
 *     NtfsInitializeClusterAllocation @ 0x1C01282AC (NtfsInitializeClusterAllocation.c)
 *     NtfsStartLogFile @ 0x1C012A88C (NtfsStartLogFile.c)
 *     NtfsRestartVolume @ 0x1C012C89C (NtfsRestartVolume.c)
 *     NtfsInitializeDevice @ 0x1C0132588 (NtfsInitializeDevice.c)
 *     NtfsSynchronizeBootSectors @ 0x1C013BB68 (NtfsSynchronizeBootSectors.c)
 *     NtfsReadBootSector @ 0x1C013BD2C (NtfsReadBootSector.c)
 *     NtfsOpenRootDirectory @ 0x1C013C46C (NtfsOpenRootDirectory.c)
 *     NtfsGetVolumeInformation @ 0x1C013C874 (NtfsGetVolumeInformation.c)
 *     NtfsPostSpecial @ 0x1C013CAB8 (NtfsPostSpecial.c)
 *     NtfsScanMftBitmap @ 0x1C013E718 (NtfsScanMftBitmap.c)
 *     NtfsIsBootSectorNtfs @ 0x1C013F464 (NtfsIsBootSectorNtfs.c)
 *     NtfsUpdateVolumeInfo @ 0x1C013F620 (NtfsUpdateVolumeInfo.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C013F8C4 (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C0141A54 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C0141DF8 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C0141FAC (NtfsCheckSecurityFragmentation.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C014276C (NtfsCloseAttributesFromRestart.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1C0142B88 (NtfsComputeTrimLimitsForVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C0142CC4 (NtfsUpdateOatVersion.c)
 *     EfsNotifyVolumeMount @ 0x1C0142DC4 (EfsNotifyVolumeMount.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C0142E64 (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateAttributeTable @ 0x1C015C1B4 (NtfsUpdateAttributeTable.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C019FD3C (NtfsCorruptLogPurgeRecords.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsForceFullChkdsk @ 0x1C01A65AC (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01A6640 (NtfsForceProactiveScan.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01A7974 (NtfsProcessAttachedCorruptions.c)
 *     NtfsTriggerSpotVerify @ 0x1C01A8DF8 (NtfsTriggerSpotVerify.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01CB530 (NtfsMarkQuotaCorrupt.c)
 *     NtfsShutdownVolume @ 0x1C01E1150 (NtfsShutdownVolume.c)
 *     NtfsTelemetryFailedMount @ 0x1C01E2504 (NtfsTelemetryFailedMount.c)
 */

__int64 __fastcall NtfsMountVolume(__int64 a1, _IRP *a2, char **a3, struct _MDL *a4)
{
  __int64 v6; // rcx
  unsigned int v7; // ebx
  int ActivityIdIrp; // eax
  __int64 v9; // r9
  __int128 *v10; // rcx
  __int64 v11; // rdx
  PVOID *v12; // rcx
  _DWORD *v13; // r8
  unsigned int *v14; // r14
  __int64 v15; // r8
  NTSTATUS v16; // r12d
  char *PoolWithTag; // r13
  _IRP *v18; // r12
  int BootSector; // ebx
  int v20; // ecx
  int v21; // edx
  int v22; // eax
  __int16 v23; // ax
  int v24; // eax
  unsigned int i; // eax
  int v26; // eax
  unsigned int v27; // eax
  char v28; // al
  unsigned int v29; // r8d
  unsigned int v30; // ecx
  unsigned int j; // eax
  char v32; // al
  __int64 v33; // rax
  unsigned int v34; // eax
  PVOID *v35; // r12
  signed __int64 v36; // rdx
  unsigned __int16 *v37; // rbx
  PVOID v38; // rax
  const void **v39; // rbx
  __int16 v40; // ax
  PVOID v41; // rax
  unsigned int v42; // edx
  unsigned int v43; // ecx
  unsigned __int64 v44; // r12
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // r13
  __int64 v49; // rdx
  char *v50; // rbx
  __int64 v51; // rcx
  unsigned int v52; // r12d
  __int64 v53; // rbx
  PVOID *v54; // r13
  char v55; // bl
  int v56; // r9d
  char *v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rdx
  char *v60; // rdx
  char v61; // al
  struct _MDL *v62; // rcx
  char v63; // dl
  __int64 v64; // rax
  char v65; // cl
  char v66; // dl
  __int64 v67; // rdx
  unsigned int m; // ebx
  PVOID v69; // rcx
  __int64 v70; // rcx
  volatile signed __int32 *v71; // r13
  char *v72; // r14
  PVOID *v73; // rbx
  __int64 v74; // r8
  NTSTATUS Status; // edx
  _DWORD *v76; // r13
  __int64 *v77; // r12
  unsigned int v78; // edx
  _QWORD *v79; // rax
  int v80; // r8d
  _QWORD *v81; // r9
  int v82; // edx
  unsigned int v83; // r13d
  struct _MDL *v84; // rax
  struct _MDL *v85; // rax
  int v86; // r9d
  __int64 v87; // rbx
  struct _CC_FILE_SIZES *NextChildScb; // rax
  _QWORD *v89; // rbx
  LONGLONG v90; // r9
  int v91; // r9d
  int v92; // r9d
  __int64 v93; // rax
  unsigned int v94; // r14d
  PVOID v95; // rcx
  struct _MDL *v96; // rbx
  char *v97; // r14
  __int64 v98; // rcx
  volatile signed __int32 *v99; // r12
  char *v100; // r13
  int v101; // r8d
  int v102; // r9d
  __int64 v103; // rbx
  SIZE_T v104; // rdx
  _IRP *v105; // r14
  __int64 v106; // r9
  int v107; // r9d
  _IRP *v108; // r8
  char *v109; // r14
  PVOID *v110; // rbx
  int v111; // r9d
  __int64 v112; // rdx
  ULONG v113; // ecx
  int v114; // r9d
  __int64 v115; // rcx
  unsigned int v116; // eax
  char v117; // cl
  char v118; // al
  unsigned __int8 v119; // bl
  __int64 v120; // r8
  __int64 v121; // r9
  char v122; // r8
  __int64 v123; // r9
  bool v124; // bl
  int v125; // eax
  unsigned int v126; // eax
  int v127; // ecx
  unsigned __int8 v128; // cf
  int v129; // eax
  __int64 v130; // r8
  int v131; // eax
  unsigned int v132; // r8d
  unsigned int v133; // ecx
  __int64 v134; // r9
  unsigned int v135; // edx
  __int64 v136; // rbx
  _QWORD *v137; // rax
  int v138; // ecx
  signed __int64 v139; // rdx
  bool v140; // zf
  signed __int64 v141; // r13
  signed __int64 v142; // rcx
  signed __int64 v143; // r8
  bool v144; // zf
  signed __int64 v145; // rcx
  unsigned __int64 v146; // rcx
  struct _CC_FILE_SIZES *v147; // rbx
  int v148; // r9d
  _FILE_OBJECT *QuadPart; // rcx
  __int64 v150; // rax
  __int64 v151; // rdx
  __int64 v152; // rdx
  unsigned int v153; // eax
  __int64 v154; // r8
  __int64 v155; // r9
  char v156; // r13
  unsigned int k; // ebx
  __int64 v158; // rax
  PVOID v159; // rcx
  PMDL v160; // rcx
  __int64 v161; // rax
  __int64 v162; // r8
  __int64 v163; // rax
  __int64 v164; // r8
  __int64 v165; // rax
  __int64 v166; // r8
  __int64 v167; // rax
  __int64 v168; // r8
  __int64 v169; // rax
  __int64 v170; // rcx
  __int64 v171; // r8
  __int64 v172; // rdx
  __int64 v173; // rcx
  __int64 v174; // r8
  __int64 v175; // rax
  __int64 v176; // r8
  __int64 v177; // rax
  __int64 v178; // r8
  __int64 v179; // rax
  __int64 v180; // r8
  __int64 v181; // rax
  __int64 v182; // r8
  __int64 v183; // rax
  __int64 v184; // r8
  __int64 v185; // rax
  __int64 v186; // rax
  __int64 v187; // r8
  _QWORD *v188; // rcx
  __int64 v189; // r9
  char *Context; // rbx
  __int64 v191; // rcx
  unsigned __int16 v192; // ax
  unsigned __int64 v193; // r9
  ULONGLONG v194; // r14
  unsigned __int16 v195; // r12
  __int64 v196; // r8
  __int64 v197; // rdx
  _QWORD *v198; // rax
  _QWORD *v199; // rdx
  unsigned __int16 v200; // dx
  __int16 v201; // r8
  unsigned __int16 v202; // dx
  __int16 v203; // ax
  int v204; // ebx
  char v206; // bl
  int v207; // ecx
  __int64 v208; // r8
  __int128 *ActivityIdThread; // rax
  __int64 v210; // r8
  ULONGLONG v211; // rbx
  PIRP Irp; // [rsp+98h] [rbp-3F8h]
  __int64 v213; // [rsp+B0h] [rbp-3E0h]
  size_t v214; // [rsp+B8h] [rbp-3D8h]
  __int64 v215; // [rsp+C0h] [rbp-3D0h]
  unsigned __int16 v216[2]; // [rsp+D8h] [rbp-3B8h] BYREF
  char v217; // [rsp+DCh] [rbp-3B4h]
  __int64 v218; // [rsp+E0h] [rbp-3B0h]
  char v219; // [rsp+E8h] [rbp-3A8h]
  char v220; // [rsp+E9h] [rbp-3A7h]
  _BYTE v221[2]; // [rsp+EAh] [rbp-3A6h] BYREF
  unsigned __int16 v222; // [rsp+ECh] [rbp-3A4h]
  NTSTATUS v223; // [rsp+F0h] [rbp-3A0h]
  char v224; // [rsp+F4h] [rbp-39Ch]
  char v225[3]; // [rsp+F5h] [rbp-39Bh] BYREF
  PVOID v226; // [rsp+F8h] [rbp-398h]
  char v227; // [rsp+100h] [rbp-390h]
  char v228; // [rsp+101h] [rbp-38Fh]
  bool v229; // [rsp+102h] [rbp-38Eh]
  char v230; // [rsp+103h] [rbp-38Dh]
  char v231; // [rsp+104h] [rbp-38Ch]
  char v232; // [rsp+105h] [rbp-38Bh] BYREF
  unsigned int v233; // [rsp+108h] [rbp-388h]
  char v234; // [rsp+10Ch] [rbp-384h]
  char v235; // [rsp+10Dh] [rbp-383h]
  char updated; // [rsp+10Eh] [rbp-382h]
  char v237; // [rsp+10Fh] [rbp-381h]
  char v238; // [rsp+110h] [rbp-380h]
  unsigned int v239; // [rsp+114h] [rbp-37Ch]
  char v240; // [rsp+118h] [rbp-378h]
  char v241; // [rsp+119h] [rbp-377h] BYREF
  char restarted; // [rsp+11Ah] [rbp-376h]
  __int64 v243; // [rsp+120h] [rbp-370h]
  PVOID *v244; // [rsp+128h] [rbp-368h]
  PVOID v245; // [rsp+130h] [rbp-360h]
  _IRP *v246; // [rsp+138h] [rbp-358h]
  PVOID VirtualAddress[2]; // [rsp+140h] [rbp-350h] BYREF
  __int64 v248; // [rsp+150h] [rbp-340h] BYREF
  unsigned __int16 v249; // [rsp+158h] [rbp-338h]
  ULONG ReturnLength; // [rsp+160h] [rbp-330h] BYREF
  int v251; // [rsp+164h] [rbp-32Ch]
  int v252; // [rsp+168h] [rbp-328h]
  unsigned int v253; // [rsp+170h] [rbp-320h] BYREF
  __int16 v254; // [rsp+174h] [rbp-31Ch]
  __int16 v255; // [rsp+176h] [rbp-31Ah]
  PVOID Src; // [rsp+178h] [rbp-318h] BYREF
  __int64 v258; // [rsp+188h] [rbp-308h] BYREF
  PVOID v259; // [rsp+190h] [rbp-300h]
  int v260; // [rsp+198h] [rbp-2F8h]
  PVOID v261; // [rsp+1A0h] [rbp-2F0h]
  PVOID *v262; // [rsp+1A8h] [rbp-2E8h]
  unsigned __int16 v263; // [rsp+1B0h] [rbp-2E0h] BYREF
  PVOID v264; // [rsp+1B8h] [rbp-2D8h]
  PVOID P; // [rsp+1C0h] [rbp-2D0h]
  LARGE_INTEGER Lsn; // [rsp+1C8h] [rbp-2C8h] BYREF
  __int64 v267; // [rsp+1D0h] [rbp-2C0h] BYREF
  PVOID *v268; // [rsp+1D8h] [rbp-2B8h]
  char **v269; // [rsp+1E0h] [rbp-2B0h]
  int v270; // [rsp+1E8h] [rbp-2A8h]
  __int64 v271; // [rsp+1ECh] [rbp-2A4h] BYREF
  __int64 v272; // [rsp+1F8h] [rbp-298h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+200h] [rbp-290h]
  __int64 v274; // [rsp+208h] [rbp-288h] BYREF
  PMDL Mdl; // [rsp+210h] [rbp-280h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+218h] [rbp-278h] BYREF
  unsigned __int16 v277; // [rsp+228h] [rbp-268h]
  unsigned __int8 v278; // [rsp+22Ah] [rbp-266h]
  __int16 v279; // [rsp+22Ch] [rbp-264h]
  char v280; // [rsp+22Eh] [rbp-262h]
  __int16 v281; // [rsp+230h] [rbp-260h]
  __int16 v282; // [rsp+232h] [rbp-25Eh]
  char v283; // [rsp+234h] [rbp-25Ch]
  __int16 v284; // [rsp+236h] [rbp-25Ah]
  __int16 v285; // [rsp+238h] [rbp-258h]
  __int16 v286; // [rsp+23Ah] [rbp-256h]
  int v287; // [rsp+23Ch] [rbp-254h]
  int v288; // [rsp+240h] [rbp-250h]
  PDEVICE_OBJECT TargetDevice; // [rsp+248h] [rbp-248h]
  ULONGLONG v290; // [rsp+250h] [rbp-240h]
  __int64 v291; // [rsp+258h] [rbp-238h]
  _WORD v292[4]; // [rsp+260h] [rbp-230h] BYREF
  __int64 v293; // [rsp+268h] [rbp-228h]
  char *v294; // [rsp+270h] [rbp-220h]
  LARGE_INTEGER FileOffset; // [rsp+280h] [rbp-210h] BYREF
  struct _CC_FILE_SIZES *v296; // [rsp+288h] [rbp-208h]
  __int64 v297; // [rsp+290h] [rbp-200h] BYREF
  int v298; // [rsp+298h] [rbp-1F8h]
  unsigned int v299; // [rsp+2A4h] [rbp-1ECh]
  __int64 v300[3]; // [rsp+2E0h] [rbp-1B0h] BYREF
  int v301[26]; // [rsp+2F8h] [rbp-198h] BYREF
  const GUID *v302; // [rsp+360h] [rbp-130h] BYREF
  __int128 v303; // [rsp+368h] [rbp-128h] BYREF
  PVOID Bcb[2]; // [rsp+378h] [rbp-118h] BYREF
  __int128 v305; // [rsp+388h] [rbp-108h]
  __int128 v306; // [rsp+398h] [rbp-F8h]
  __int128 v307; // [rsp+3A8h] [rbp-E8h]
  PMDL MemoryDescriptorList[2]; // [rsp+3B8h] [rbp-D8h]
  __int128 v309; // [rsp+3C8h] [rbp-C8h]
  __int128 v310; // [rsp+3D8h] [rbp-B8h]
  __int128 v311; // [rsp+3E8h] [rbp-A8h]
  _QWORD v312[6]; // [rsp+3F8h] [rbp-98h] BYREF
  ULONGLONG v313; // [rsp+428h] [rbp-68h]
  ULONGLONG v314; // [rsp+430h] [rbp-60h]

  v246 = a2;
  v243 = a1;
  VirtualAddress[1] = a2;
  v269 = a3;
  Mdl = a4;
  v223 = 0;
  v251 = 0;
  v252 = 0;
  v258 = 0LL;
  v261 = 0LL;
  v245 = 0LL;
  P = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v305 = 0LL;
  v306 = 0LL;
  v307 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  v309 = 0LL;
  v310 = 0LL;
  v311 = 0LL;
  v232 = 0;
  v217 = 0;
  v224 = 0;
  v237 = 0;
  v219 = 1;
  v227 = 0;
  v235 = 0;
  v220 = 0;
  v228 = 0;
  updated = 0;
  v230 = 0;
  v216[0] = 0;
  v259 = 0LL;
  v221[0] = 0;
  v231 = 0;
  v218 = 1182061LL;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v7 = MEMORY[0xFFFFF78000000014];
  v244 = (PVOID *)MEMORY[0xFFFFF78000000014];
  v312[0] = UnbiasedInterruptTime;
  v222 = 1;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, &v303);
    v10 = &v303;
    if ( ActivityIdIrp < 0 )
      v10 = 0LL;
    v302 = (const GUID *)v10;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(v6);
    if ( ActivityIdThread )
    {
      v303 = *ActivityIdThread;
      v302 = (const GUID *)&v303;
    }
    else
    {
      v302 = 0LL;
    }
  }
  if ( NtfsDisable )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000014F, 1182098LL);
    LOBYTE(v9) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v210 = 1182099LL;
    goto LABEL_549;
  }
  v11 = *((_QWORD *)a2 + 23);
  v291 = v11;
  TargetDevice = *(PDEVICE_OBJECT *)(v11 + 16);
  v12 = *(PVOID **)(v11 + 8);
  v268 = v12;
  v13 = v12[2];
  if ( (v13[13] & 4) != 0 )
  {
    *((_QWORD *)a2 + 7) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000014F, 1182119LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v210 = 1182120LL;
    goto LABEL_549;
  }
  v13[12] &= ~2u;
  if ( NtfsDisableDevice != *(_QWORD *)(v11 + 16) )
  {
    if ( (dword_1C007F1D0 & 0x1000) != 0 )
    {
      v204 = -1073741077;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00002EB, 1182147LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741077, v9, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002EB, 1182148LL);
      return (unsigned int)v204;
    }
    v14 = 0LL;
    v226 = 0LL;
    VirtualAddress[0] = 0LL;
    Src = 0LL;
    v16 = NtfsInitializeDevice(a1, (_DWORD)v12, (_DWORD)TargetDevice, (unsigned int)&v232, (__int64)&v258);
    v223 = v16;
    if ( v16 < 0 )
      goto LABEL_98;
    v14 = *(unsigned int **)(a1 + 64);
    v226 = v14;
    v14[2165] = HIDWORD(v244);
    v14[2164] = v7;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, v14[89], 0x6646744Eu);
    v245 = PoolWithTag;
    v18 = v246;
    BootSector = NtfsReadBootSector(a1, v246, v14, PoolWithTag, 3);
    v298 = BootSector;
    if ( !(unsigned __int8)NtfsIsBootSectorNtfs(PoolWithTag, v14) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_84:
        v16 = -1073741489;
LABEL_85:
        v223 = v16;
LABEL_86:
        v14 = (unsigned int *)v226;
LABEL_98:
        PoolWithTag = (char *)v245;
        goto LABEL_411;
      }
      v130 = 1182194LL;
      goto LABEL_253;
    }
    v218 = 0x1B300120A09LL;
    NtfsFillVcbVolumeGuid(a1);
    NtfsFillVcbVolumeName(a1, (__int64)v14, 0);
    NtfsTelemetryFillVcbMountGuid((__int64)v14);
    v231 = 1;
    v277 = *(_WORD *)(PoolWithTag + 11);
    v278 = PoolWithTag[13];
    v20 = v278;
    v279 = *((_WORD *)PoolWithTag + 7);
    v280 = PoolWithTag[16];
    v281 = *(_WORD *)(PoolWithTag + 17);
    v282 = *(_WORD *)(PoolWithTag + 19);
    v283 = PoolWithTag[21];
    v284 = *((_WORD *)PoolWithTag + 11);
    v285 = *((_WORD *)PoolWithTag + 12);
    v286 = *((_WORD *)PoolWithTag + 13);
    v287 = *((_DWORD *)PoolWithTag + 7);
    v288 = *((_DWORD *)PoolWithTag + 8);
    v21 = v277;
    v14[89] = v277;
    v22 = v21 * v20;
    v14[87] = v21 * v20;
    if ( v21 * v20 != 4096
      && v22 != 512
      && v22 != 1024
      && v22 != 2048
      && v22 != 0x2000
      && v22 != 0x4000
      && v22 != 0x8000
      && v22 != 0x10000 )
    {
      v218 = 0x1B400120A57LL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_84;
      v130 = 1182296LL;
      goto LABEL_253;
    }
    NtfsComputeTrimLimitsForVolume(v14);
    *((_QWORD *)v14 + 52) = *((_QWORD *)PoolWithTag + 5);
    *((_QWORD *)v14 + 50) = *((_QWORD *)PoolWithTag + 6);
    *((_QWORD *)v14 + 51) = *((_QWORD *)PoolWithTag + 7);
    v218 = 0x1B500120A73LL;
    if ( (v14[1] & 0x2000000) == 0 )
      NtfsSynchronizeBootSectors(a1, v18, v14, PoolWithTag, BootSector);
    v23 = dword_1C007F1D0;
    if ( (dword_1C007F1D0 & 0x20) != 0 )
    {
      v14[1685] |= 1u;
      v23 = dword_1C007F1D0;
    }
    if ( (v23 & 0x800) != 0 )
      v14[1685] |= 2u;
    v24 = v14[87] - 1;
    v14[118] = v24;
    v14[119] = ~v24;
    v14[120] = 0;
    for ( i = v14[87]; ; i >>= 1 )
    {
      v233 = i;
      if ( i <= 1 )
        break;
      ++v14[120];
    }
    v26 = 4096 >> v14[120];
    v14[99] = v26;
    if ( !v26 )
      v14[99] = 1;
    v27 = (v14[78] + v14[118]) >> v14[120];
    v14[78] = v27;
    if ( !v27 )
      v14[78] = 1;
    v14[79] = 1;
    v28 = PoolWithTag[64];
    if ( v28 >= 0 )
    {
      v14[88] = v28 << v14[120];
      v131 = PoolWithTag[64];
    }
    else
    {
      v29 = 1 << -v28;
      v14[88] = v29;
      v30 = v14[87];
      if ( v29 < v30 )
      {
        v14[97] = v30 / v29;
        goto LABEL_28;
      }
      v131 = v29 / v30;
    }
    v14[96] = v131;
LABEL_28:
    v14[121] = 0;
    for ( j = v14[88]; ; j >>= 1 )
    {
      v233 = j;
      if ( j <= 1 )
        break;
      ++v14[121];
    }
    v14[122] = v14[121] - v14[120];
    if ( !v14[96] )
      v14[122] = v14[120] - v14[121];
    v14[98] = 0x100000000LL >> *((_BYTE *)v14 + 480);
    v32 = PoolWithTag[68];
    if ( v32 < 0 )
    {
      v132 = 1 << -v32;
      v14[86] = v132;
      v133 = v14[87];
      if ( v132 >= v133 )
        v14[85] = v132 / v133;
      else
        v14[85] = v132 >> 9;
    }
    else
    {
      v14[85] = v32;
      v14[86] = v32 << v14[120];
    }
    v33 = (__int64)(*((_QWORD *)v14 + 52) * v14[89]) >> *((_BYTE *)v14 + 480);
    *((_QWORD *)v14 + 36) = v33;
    *((_QWORD *)v14 + 41) = v33;
    *((_WORD *)v14 + 420) = -1;
    if ( v14[87] > 0x1000 )
      *((_WORD *)v14 + 420) = -256;
    v14[84] = (5 * v14[88]) >> 4;
    *((_QWORD *)v14 + 54) = *((_QWORD *)PoolWithTag + 9);
    v34 = *((_DWORD *)PoolWithTag + 18);
    v35 = v268;
    v244 = v268;
    *((_DWORD *)v268 + 6) = v34;
    v14[1202] = 0x10000;
    v14[1203] = (v14[118] + 0x10000) >> v14[120];
    v36 = ((unsigned __int64)v14[87] << 32) - v14[1202];
    *((_QWORD *)v14 + 981) = v36;
    *((_QWORD *)v14 + 602) = v36 >> *((_BYTE *)v14 + 480);
    if ( (*((_DWORD *)v35[2] + 12) & 0x100) != 0 )
    {
      ++v14[67];
      dword_1C007F1D0 |= 0x100000u;
    }
    if ( (dword_1C007F1D0 & 0x8000) == 0 )
      v14[1407] |= 1u;
    NtfsInitializeMftViewCounts((__int64)v14);
    v218 = 0x1B600120B6DLL;
    v272 = 0LL;
    v37 = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)17, v14[88], 0x6646744Eu);
    v259 = v37;
    memset(v37, 0, v14[88]);
    NtfsInitializeMftRecord(0LL, (__int64)v14, (__int64)&v272, (__int64)v37, 0LL, 0);
    v38 = ExAllocatePoolWithTag((POOL_TYPE)17, v37[10] + 4LL, 0x6646744Eu);
    *((_QWORD *)v14 + 732) = v38;
    memmove(v38, v37, v37[10] + 4LL);
    ExFreePoolWithTag(v37, 0);
    v259 = 0LL;
    v16 = ObQueryNameString(v35[2], 0LL, 0, &ReturnLength);
    v223 = v16;
    if ( v16 == -1073741820 )
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)17, ReturnLength, 0x6646744Eu);
      v16 = ObQueryNameString(v244[2], (POBJECT_NAME_INFORMATION)P, ReturnLength, &ReturnLength);
      v223 = v16;
    }
    if ( v16 < 0 )
    {
      v218 = 0x1B700120BA3LL;
LABEL_411:
      if ( v217 )
      {
        ExReleaseResourceLite((PERESOURCE)(v14 + 1718));
        v217 = 0;
      }
      if ( v261 )
        CcUnpinData(v261);
      if ( P )
        ExFreePoolWithTag(P, 0);
      if ( v259 )
        ExFreePoolWithTag(v259, 0);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      v156 = v219;
      if ( v227 )
      {
        LOBYTE(v15) = v219;
        NtfsCloseAttributesFromRestart(a1, v14, v15);
      }
      for ( k = 0; ; ++k )
      {
        v233 = k;
        if ( k >= 8 )
          break;
        v158 = k;
        v159 = Bcb[k];
        if ( v159 )
        {
          CcUnpinData(v159);
          v158 = k;
          Bcb[k] = 0LL;
        }
        v160 = MemoryDescriptorList[v158];
        Mdl = v160;
        if ( v160 )
        {
          if ( (v160->MdlFlags & 2) != 0 )
          {
            MmUnlockPages(v160);
            v160 = Mdl;
          }
          IoFreeMdl(v160);
          MemoryDescriptorList[k] = 0LL;
        }
      }
      if ( v258 )
      {
        v14 = (unsigned int *)(v258 + 336);
        v226 = (PVOID)(v258 + 336);
        v161 = *(_QWORD *)(v258 + 384);
        if ( v161 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v161 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v14 + 6) + 168LL), v162);
        v163 = *((_QWORD *)v14 + 7);
        if ( v163 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v163 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v14 + 7) + 168LL), v164);
        v165 = *((_QWORD *)v14 + 8);
        if ( v165 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v165 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v14 + 8) + 168LL), v166);
        v167 = *((_QWORD *)v14 + 23);
        if ( v167 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v167 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v14 + 23) + 168LL), v168);
        v169 = *((_QWORD *)v14 + 10);
        if ( v169 )
        {
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v169 + 168) + 96LL) + 64LL)) )
            NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v14 + 10) + 168LL), v171);
          NtfsDeleteInternalAttributeStream(v170, *((_QWORD *)v14 + 10), 1, 0);
          if ( !v230 )
            *((_QWORD *)v14 + 10) = 0LL;
        }
        v172 = *((_QWORD *)v14 + 16);
        if ( v172 )
        {
          if ( !v156 )
            NtfsDecrementCloseCounts(a1, v172, 0, 1, 0, 0, &v241);
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 16) + 168LL) + 96LL)
                                                         + 64LL)) )
            NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v14 + 16) + 168LL), v174);
          NtfsDeleteInternalAttributeStream(v173, *((_QWORD *)v14 + 16), 1, 0);
          if ( !v156 )
            *((_QWORD *)v14 + 16) = 0LL;
        }
        v175 = *((_QWORD *)v14 + 4);
        if ( v175 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v175 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v14 + 4) + 168LL), v176);
        v177 = *((_QWORD *)v14 + 9);
        if ( v177 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v177 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v14 + 9) + 168LL), v178);
        v179 = *((_QWORD *)v14 + 11);
        if ( v179 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v179 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v14 + 11) + 168LL), v180);
        v181 = *((_QWORD *)v14 + 25);
        if ( v181 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v181 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v14 + 25) + 168LL), v182);
        v183 = *((_QWORD *)v14 + 13);
        if ( v183 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v183 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v14 + 13) + 168LL), v184);
        v185 = *((_QWORD *)v14 + 5);
        if ( v185 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v185 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v14 + 5) + 168LL), v208);
        v186 = *((_QWORD *)v14 + 12);
        if ( v186 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v186 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v14 + 12) + 168LL), v187);
        if ( !v156 )
          goto LABEL_474;
        *(_DWORD *)(a1 + 20) = 0;
        do
        {
          v206 = 0;
          v225[0] = 0;
          NtfsReleaseAllResources(a1);
          if ( (*(_DWORD *)(a1 + 12) & 0x3000) != 0 || (*(_BYTE *)(a1 + 336) & 1) != 0 )
          {
            NtfsProcessAttachedCorruptions(a1, v225);
            v206 = v225[0];
          }
        }
        while ( v206 );
        NtfsFillVcbVolumeGuid(a1);
        NtfsFillVcbVolumeName(a1, (__int64)v14, 0);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 && v16 != -1073741489 )
        {
          NtfsRepairGetVolumeId(a1, (__int64)v14, 1, (__int64)&v263, v221);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
            Template_qjhzr2(
              (__int64)(v14 + 1964),
              v263 >> 1,
              v302,
              v16,
              (__int64)(v14 + 1964),
              v263 >> 1,
              (__int64)v264);
          if ( v221[0] )
          {
            ExFreePoolWithTag(v264, 0);
            v221[0] = 0;
          }
        }
        if ( v231 )
        {
          if ( v16 != -1073741608 && v16 != -1073741432 )
          {
            v211 = KeQueryUnbiasedInterruptTime();
            v290 = v211;
            if ( NtfsTelemetryGuard(0x200u) )
              NtfsTelemetryFailedMount((unsigned int)&v302, (_DWORD)v14, v16, v218, v211 - UnbiasedInterruptTime);
          }
        }
        NtfsPerformDismountOnVcb((PVOID)a1, (__int64)&v274);
        if ( (*(_DWORD *)(a1 + 8) & 0x8000) != 0
          || (v207 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), v207 == -1073741432)
          || v207 == -1073741608 )
        {
          if ( v274 )
            *(_QWORD *)(v291 + 8) = v274;
        }
        *(_QWORD *)(a1 + 64) = 0LL;
        *(_DWORD *)(a1 + 12) &= ~0x100000u;
      }
      if ( v156 )
      {
LABEL_476:
        if ( v232 )
        {
          NtfsReleaseVcbCheckDelete((_DWORD *)a1, v14);
          if ( v156 )
            v14 = 0LL;
          v226 = v14;
        }
        v312[v222++] = KeQueryUnbiasedInterruptTime();
        NtfsForEachVcb(a1, (__int64)NtfsFilterVcbForDeletion, 0LL, (__int64)NtfsCheckVcbForDeletion, 0LL, 0, 0);
        if ( !v156 )
        {
          Context = (char *)v226;
          *((_QWORD *)v226 + 843) = MEMORY[0xFFFFF78000000014];
          IoRegisterPlugPlayNotification(
            EventCategoryTargetDeviceChange,
            0,
            *(PVOID *)(*((_QWORD *)Context + 6) + 264LL),
            DriverObject,
            NtfsPnpCallbackRoutine,
            Context,
            (PVOID *)Context + 1007);
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            v200 = *(_WORD *)(*((_QWORD *)Context + 30) + 6LL);
            if ( v200 > 0x40u || (v201 = *(_WORD *)(*((_QWORD *)Context + 30) + 6LL), (v200 & 1) != 0) )
              v201 = 0;
            v292[0] = v201;
            v202 = *(_WORD *)(*((_QWORD *)Context + 30) + 6LL);
            if ( v202 > 0x40u || (v203 = *(_WORD *)(*((_QWORD *)Context + 30) + 6LL), (v202 & 1) != 0) )
              v203 = 0;
            v292[1] = v203;
            v293 = 0LL;
            if ( v201 )
              v293 = *((_QWORD *)Context + 30) + 32LL;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_qqZZ(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xAu,
                (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
                a1,
                Context,
                v292,
                Context + 7920);
            }
          }
          if ( (dword_1C007F1D0 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
          {
            NtfsFillVcbVolumeGuid(a1);
            NtfsRepairGetVolumeId(a1, (__int64)Context, 0, (__int64)&v263, v221);
            if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
            {
              v191 = *((_QWORD *)Context + 30);
              v192 = *(_WORD *)(v191 + 6);
              if ( v192 > 0x40u || (v193 = v192, (v192 & 1) != 0) )
                v193 = 0LL;
              LOWORD(v215) = v193 >> 1;
              LOWORD(v213) = v263 >> 1;
              LOWORD(Irp) = *((_WORD *)Context + 3960) >> 1;
              Template_phzr1jhzr4hzr6(
                (__int64)(Context + 7856),
                &NTFS_ETW_EVENT_VOLUME_MOUNT,
                v302,
                Context,
                Irp,
                *((_QWORD *)Context + 991),
                Context + 7856,
                v213,
                v264,
                v215,
                v191 + 32);
            }
            if ( v221[0] )
            {
              ExFreePoolWithTag(v264, 0);
              v221[0] = 0;
            }
          }
          v194 = KeQueryUnbiasedInterruptTime();
          v290 = v194;
          v195 = v222;
          v312[v222] = v194;
          NtfsTelemetryFillVcbVolumeState(Context);
          if ( NtfsTelemetryGuard(0x800u) )
            NtfsTelemetryMount(
              a1,
              (__int128 **)&v302,
              (__int64)Context,
              v223,
              v194 - UnbiasedInterruptTime,
              v195 + 1,
              (__int64)v312);
          NtfsPurgeFileRecordCache(a1);
          ExAcquireResourceExclusiveLite((PERESOURCE)(Context + 6872), 1u);
          v217 = 1;
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          v224 = 1;
          NtfsSetIrpContextVcb(a1, (__int64)Context);
          if ( (dword_1C007F1D0 & 0x1000) != 0 )
          {
            ExReleaseResourceLite(&Resource);
            v224 = 0;
            ExReleaseResourceLite((PERESOURCE)(Context + 6872));
            v217 = 0;
            NtfsShutdownVolume((PVOID)a1, (int)Context);
            ExAcquireResourceExclusiveLite((PERESOURCE)(Context + 6872), 1u);
            v217 = 1;
            ExAcquireResourceExclusiveLite(&Resource, 1u);
            v224 = 1;
          }
          v197 = v216[0];
          LOBYTE(v197) = LOBYTE(v216[0]) >> 7;
          LOBYTE(v196) = 1;
          NtfsSetVcbShortNameCreationFlag(Context, v197, v196);
          NtfsSetVcbCorruptionHandlingFlags((__int64)Context);
          NtfsUpdateProjectedCorruptionState(a1, Context);
          if ( (*((_DWORD *)Context + 1) & 0x8000823) == 1
            && (*((_DWORD *)Context + 1) & 0x12000004) == 0x10000000
            && !*((_DWORD *)Context + 1747) )
          {
            NtfsSendVolumeCorruptionActionEvent(a1, (__int64)Context);
          }
          v198 = Context + 8;
          v199 = (_QWORD *)qword_1C007EE60;
          if ( *(__int64 **)qword_1C007EE60 != &qword_1C007EE58 )
            __fastfail(3u);
          *v198 = &qword_1C007EE58;
          *((_QWORD *)Context + 2) = v199;
          *v199 = v198;
          qword_1C007EE60 = (__int64)(Context + 8);
          ExReleaseResourceLite(&Resource);
          v224 = 0;
          if ( (*((_DWORD *)Context + 1746) & 8) != 0 )
            NtfsTriggerSpotVerify(a1, Context, (unsigned int)dword_1C007F048);
          ExReleaseResourceLite((PERESOURCE)(Context + 6872));
          v217 = 0;
          if ( v269 )
            *v269 = Context;
          if ( v268 )
            EfsNotifyVolumeMount(v268[2]);
          KeClearEvent((PRKEVENT)(*(_QWORD *)(*((_QWORD *)Context + 796) + 24LL) + 1280LL));
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)Context + 796) + 136LL), 0x4000u);
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)Context + 796) + 24LL) + 912LL), 1u);
        }
        v204 = v223;
        if ( NtfsStatusDebugFlags && v223 )
          NtfsStatusTraceAndDebugInternal(a1, v223, 1185884LL);
        LOBYTE(v189) = v246 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, v246, v204, v189, v204 >= 0);
        if ( v204 >= 0 )
          ObfDereferenceObject(*((PVOID *)v226 + 27));
        return (unsigned int)v204;
      }
LABEL_474:
      if ( v269 )
      {
        _InterlockedAdd((volatile signed __int32 *)v14 + 63, 1u);
        _InterlockedAdd((volatile signed __int32 *)v226 + 65, 1u);
        v188 = v226;
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v226 + 796) + 64LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v188[796] + 48LL), 1u);
        v156 = v219;
        v14 = (unsigned int *)v226;
      }
      goto LABEL_476;
    }
    v218 = 0x1B800120BA7LL;
    v39 = (const void **)P;
    v40 = *(_WORD *)P;
    *((_WORD *)v14 + 3960) = *(_WORD *)P;
    *((_WORD *)v14 + 3961) = v40;
    v41 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)v39, 0x6646744Eu);
    *((_QWORD *)v14 + 991) = v41;
    memmove(v41, v39[1], *(unsigned __int16 *)v39);
    v312[v222] = KeQueryUnbiasedInterruptTime();
    v222 = 2;
    v42 = 4 * v14[88];
    v43 = v14[120];
    v44 = (v42 + v14[118]) >> v43;
    v239 = (v42 + v14[118]) >> v43;
    if ( v42 < v14[87] )
      v42 = v14[87];
    v299 = v42;
    v45 = *((_QWORD *)v14 + 50);
    v46 = *((_QWORD *)v14 + 51);
    if ( v45 <= v46 )
      v47 = v46 - v45;
    else
      v47 = v45 - v46;
    v48 = v42;
    if ( v47 << *((_BYTE *)v14 + 480) >= v42 )
    {
      v218 = 0x1BA00120BF3LL;
      NtfsOpenSystemFile(a1, (__int64 *)v14 + 6, (__int64)v14, 0, v42, 128, 1);
      v49 = 54LL;
      if ( !NtfsDiskAccountingEnabled )
        v49 = 38LL;
      CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v14 + 6) + 264LL), v49);
      Lsn.QuadPart = v44;
      v218 = 0x1BB00120C0ELL;
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                               (_QWORD *)(*((_QWORD *)v14 + 6) + 384LL),
                               0LL,
                               *((_QWORD *)v14 + 50),
                               v44,
                               0,
                               1) )
      {
        v218 = 0x1BC00120C17LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1182744LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1182744LL);
      }
      v218 = 0x1BD00120C1FLL;
      NtfsOpenSystemFile(a1, (__int64 *)v14 + 7, (__int64)v14, 1, v48, 128, 1);
      CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v14 + 7) + 264LL), 1u, 1u);
      v218 = 0x1BE00120C2BLL;
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                               (_QWORD *)(*((_QWORD *)v14 + 7) + 384LL),
                               0LL,
                               *((_QWORD *)v14 + 51),
                               v44,
                               0,
                               1) )
      {
        v218 = 0x1BF00120C34LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1182773LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1182773LL);
      }
      v218 = 0x1C100120C5DLL;
      v50 = (char *)(v14 + 46);
      NtfsOpenSystemFile(
        a1,
        (__int64 *)v14 + 23,
        (__int64)v14,
        3,
        *((_QWORD *)v14 + 36) << *((_BYTE *)v14 + 480),
        128,
        0);
      v218 = 0x1C200120C67LL;
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                               (_QWORD *)(*((_QWORD *)v14 + 23) + 384LL),
                               0LL,
                               0LL,
                               *((_QWORD *)v14 + 36),
                               0,
                               1) )
      {
        v218 = 0x1C300120C70LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1182833LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1182833LL);
      }
      v51 = *(_QWORD *)(*(_QWORD *)v50 + 168LL);
      if ( !*(_QWORD *)(v51 + 288) )
        TxfSetupTxfRmcbForFcb(v51, &RootIndexFileReference, 0);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v50 + 168LL) + 4LL) |= 8u;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v50 + 168LL) + 174LL) = 1;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v50 + 168LL) + 172LL) = 1;
      v218 = 0x1C400120C8BLL;
      v52 = 0;
      v233 = 0;
      while ( v52 <= 3 )
      {
        WORD2(v248) = 0;
        LODWORD(v248) = v52;
        HIWORD(v248) = v52;
        if ( !v52 )
          HIWORD(v248) = 1;
        v53 = 2 * v52;
        v54 = &Bcb[v53];
        NtfsReadMftRecord(a1, (__int64)v14, &v248, 0LL, 0, v54, VirtualAddress);
        NtfsMapStream(
          a1,
          *((_QWORD *)v14 + 7),
          (LARGE_INTEGER)(v52 * v14[88]),
          v14[88],
          &Bcb[(unsigned int)(v53 + 1)],
          &Src);
        v55 = NtfsCheckFileRecord(a1, (__int64)VirtualAddress[0], (__int64)&v248, 0LL, 0, (_DWORD *)&v271 + 1);
        v240 = v55;
        if ( v55 && !v52 )
        {
          memset(v301, 0, 0x58uLL);
          LODWORD(v214) = 0;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(*((_QWORD *)v14 + 6) + 168LL),
                  (_DWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 6) + 168LL) + 8LL),
                  32,
                  0LL,
                  0LL,
                  0,
                  0LL,
                  v214,
                  (__int64)v301) )
          {
            LODWORD(v214) = 0;
            if ( NtfsLookupInFileRecord(
                   a1,
                   *(_QWORD *)(*((_QWORD *)v14 + 6) + 168LL),
                   (_DWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 6) + 168LL) + 8LL),
                   48,
                   0LL,
                   0LL,
                   0,
                   0LL,
                   v214,
                   (__int64)v301) )
            {
              v59 = *(unsigned __int16 *)(*(_QWORD *)v301 + 20LL);
              if ( *(_BYTE *)(v59 + *(_QWORD *)v301 + 64) != 3 )
                goto LABEL_74;
              v58 = (unsigned int)(*(_DWORD *)(v59 + *(_QWORD *)v301 + 66) - *(_DWORD *)L"$MFT");
              if ( !(_DWORD)v58 )
                v58 = *(unsigned __int16 *)(v59 + *(_QWORD *)v301 + 70) - (unsigned int)aMft[2];
              if ( (_DWORD)v58 )
              {
LABEL_74:
                v55 = 0;
                v240 = 0;
              }
            }
          }
          NtfsCleanupAttributeContext(v58, v301);
        }
        if ( !v55 )
        {
          if ( VirtualAddress[0] == Src
            || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)&v248, 0LL, 0, (_DWORD *)&v271 + 1)
            || (v14[1] & 0x2000000) != 0 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 1182973, v56, (__int64)&v248, 0LL);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x600120CFDLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1182973LL);
            NtfsRaiseStatusInternal(a1, -1073741774, (int)&v248, 0, 1182973LL);
          }
          Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
          NtfsPinMappedData(a1, *((_QWORD *)v14 + 6), (LARGE_INTEGER)(v52 * v14[88]), v14[88], v54);
          memmove(VirtualAddress[0], Src, v14[88]);
          CcSetDirtyPinnedData(*v54, &Lsn);
        }
        v233 = ++v52;
      }
      v57 = (char *)VirtualAddress[0] + *((unsigned __int16 *)VirtualAddress[0] + 10);
      v294 = v57;
      v218 = 0x1C500120D08LL;
      while ( 1 )
      {
        v57 += *((unsigned int *)v57 + 1);
        v294 = v57;
        if ( *(_DWORD *)v57 == 112 )
          break;
        if ( *(_DWORD *)v57 == -1 )
        {
          v218 = 0x1C700120D7FLL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000012, 1183104LL);
          NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 1183104LL);
        }
      }
      v60 = &v57[*((unsigned __int16 *)v57 + 10)];
      v249 = *((_WORD *)v60 + 5);
      v216[0] = v249;
      *((_BYTE *)v14 + 842) = v60[8];
      *((_BYTE *)v14 + 843) = v60[9];
      if ( (unsigned __int8)(*((_BYTE *)v14 + 842) - 1) > 2u )
      {
        v218 = 0x1C600120D26LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000012, 1183015LL);
        NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 1183015LL);
      }
      v61 = v228;
      if ( *((_BYTE *)v14 + 842) > 1u )
        v61 = 1;
      v228 = v61;
      if ( (v14[6] & 0x40000) != 0 )
        *(_DWORD *)(v258 + 48) |= 0x10000000u;
      if ( (*((_WORD *)v60 + 5) & 0x400) != 0 || (v14[6] & 0x40000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v14 + 6, 0x100000u);
        if ( (v14[6] & 0x40000) != 0 )
          *(_DWORD *)(v258 + 48) &= ~0x40000u;
        v14 = (unsigned int *)v226;
      }
      v312[v222] = KeQueryUnbiasedInterruptTime();
      v222 = 3;
      NtfsInitializeRestartTable(0x28u, 8u, 0, 0, (PERESOURCE)(v14 + 224));
      NtfsInitializeRestartTable(0x28u, 5u, 0, 1, (PERESOURCE)(v14 + 282));
      NtfsUpdateOatVersion(v14, 1LL);
      v14[220] = NtfsCalcMaxDirtyPagesInDirtyPageTable((__int64)v14);
      v218 = 0x1CA00120DD7LL;
      NtfsOpenSystemFile(a1, (__int64 *)v14 + 8, (__int64)v14, 2, 0LL, 128, 1);
      *((_QWORD *)v14 + 26) = *(_QWORD *)(*((_QWORD *)v14 + 8) + 264LL);
      v67 = 23LL;
      if ( !NtfsDiskAccountingEnabled )
        v67 = 7LL;
      CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v14 + 8) + 264LL), v67);
      v218 = 0x1CB00120DF8LL;
      NtfsPreloadAllocation(a1, *((_QWORD *)v14 + 8), 0LL, 0x7FFFFFFFFFFFFFFFLL);
      if ( v261 )
      {
        CcUnpinData(v261);
        v261 = 0LL;
      }
      for ( m = 0; ; ++m )
      {
        v233 = m;
        if ( m >= 8 )
          break;
        v69 = Bcb[m];
        if ( v69 )
        {
          CcUnpinData(v69);
          Bcb[m] = 0LL;
        }
      }
      NtfsPurgeFileRecordCache(a1);
      v262 = (PVOID *)(v14 + 12);
      NtfsPurgeCacheSection(v70, *((_QWORD *)v14 + 6), 0LL, 0, 0);
      v312[3] = KeQueryUnbiasedInterruptTime();
      v222 = 4;
      v71 = (volatile signed __int32 *)(v14 + 1);
      _InterlockedOr((volatile signed __int32 *)v14 + 1, 0x10u);
      v260 = *(_DWORD *)(a1 + 8) & 0x800000;
      if ( v260 )
      {
        _InterlockedOr(v71, 0x20000000u);
        v72 = (char *)v226;
        v134 = *(unsigned int *)(a1 + 416);
        if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v226 + 30) + 16LL) + 48LL) & 0x100) != 0 )
          NtfsForceFullChkdsk(a1, 2LL, 0x700120E47LL, v134);
        else
          NtfsForceProactiveScan(a1, 2LL, 0x1B000120E4ELL, v134);
      }
      else
      {
        v72 = (char *)v226;
      }
      v218 = 0x1CC00120E55LL;
      v223 = 0;
      v234 = 0;
      v244 = (PVOID *)(v72 + 64);
      NtfsStartLogFile(*((_QWORD *)v72 + 8), v72, a1 + 416);
      if ( (unsigned int)(*(_DWORD *)(a1 + 416) - 11) <= 1 )
      {
        _InterlockedOr((volatile signed __int32 *)v72 + 6, 0x20u);
        v72 = (char *)v226;
      }
      v73 = v244;
      CcSetLogHandleForFileEx(
        *((_QWORD *)*v262 + 33),
        *((_QWORD *)v72 + 28),
        LfsFlushToLsn,
        NtfsQueryLogFileUsage,
        *((_QWORD *)*v244 + 33));
      CcSetLogHandleForFileEx(
        *(_QWORD *)(*((_QWORD *)v72 + 7) + 264LL),
        *((_QWORD *)v72 + 28),
        LfsFlushToLsn,
        NtfsQueryLogFileUsage,
        *((_QWORD *)*v73 + 33));
      CcSetLoggedDataThreshold(*((_QWORD *)v72 + 28), *((unsigned int *)v72 + 220));
      v227 = 1;
      v218 = 0x1CD00120E79LL;
      if ( (*v71 & 0x2000000) == 0 )
      {
        restarted = NtfsRestartVolume(a1, (_DWORD)v72);
        if ( restarted )
        {
          _InterlockedOr((volatile signed __int32 *)v72 + 6, 0x40u);
          v72 = (char *)v226;
        }
      }
      if ( !v260 && (*(_DWORD *)(a1 + 8) & 0x800000) != 0 )
      {
        v218 = 0x1CF00120EB8LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000D8, 1183417LL);
        *(_DWORD *)(a1 + 16) = -1073741608;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1183418LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1183418LL);
      }
      if ( v234 )
      {
        LOBYTE(v74) = 1;
        NtfsSetAndGetVolumeTimes(a1, v72, v74);
        *(_DWORD *)(a1 + 16) = 0;
        FileOffset.QuadPart = 3 << *((_DWORD *)v72 + 121);
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v72 + 6) + 272LL) + 16LL),
          &FileOffset,
          *((_DWORD *)v72 + 88),
          0LL);
      }
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v72 + 7) + 272LL) + 16LL), 0LL, 0, &IoStatus);
      Status = IoStatus.Status;
      if ( IoStatus.Status >= 0 )
      {
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v72 + 6) + 272LL) + 16LL), 0LL, 0, &IoStatus);
        Status = IoStatus.Status;
      }
      NtfsCleanupTransaction(a1, Status, 1);
      _InterlockedAnd((volatile signed __int32 *)v72 + 1, 0xFFFFFFEF);
      v76 = v226;
      v244 = (PVOID *)v226;
      v77 = (__int64 *)((char *)v226 + 48);
      v78 = v239;
      *(_QWORD *)(*((_QWORD *)v226 + 6) + 24LL) = v239 << *((_DWORD *)v226 + 120);
      v79 = (_QWORD *)*v77;
      v80 = *(_DWORD *)(*v77 + 184);
      if ( (v80 & 0x20000) == 0 )
        goto LABEL_125;
      v135 = v78 << v76[120];
      if ( v79[4] >= (__int64)v135 )
        goto LABEL_125;
      v136 = v79[56];
      if ( v135 < v136 )
        v136 = v135;
      if ( v136 <= v79[5] )
      {
LABEL_125:
        *(_QWORD *)(*v77 + 32) = v239 << v76[120];
        if ( (*(_DWORD *)(*v77 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1183498LL);
        v81 = (_QWORD *)*v77;
        v82 = *(_DWORD *)(*v77 + 184);
        if ( (v82 & 0x20000) == 0 )
          goto LABEL_127;
        v142 = v239 << v76[120];
        v143 = v81[56];
        if ( v143 >= v142 )
        {
          if ( v81[5] <= v142 )
            goto LABEL_127;
          if ( *(_QWORD *)(v81[34] + 16LL) )
          {
            v145 = (v142 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v145 >= v143 )
              goto LABEL_127;
            if ( (v82 & 0x200) != 0 && v143 != v145 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1183498LL);
            v146 = ((v239 << v76[120]) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_345:
            *(_QWORD *)(*v77 + 448) = v146;
LABEL_127:
            *(_QWORD *)(*v77 + 40) = v239 << v76[120];
            v218 = 0x1D200120F12LL;
            v83 = 0;
            v233 = 0;
            while ( v83 <= 3 )
            {
              v254 = 0;
              v253 = v83;
              v255 = v83;
              if ( !v83 )
                v255 = 1;
              v262 = &Bcb[2 * v83];
              v244 = (PVOID *)v226;
              NtfsPinStream(
                a1,
                *v77,
                (LARGE_INTEGER)(v83 << *((_DWORD *)v226 + 121)),
                *((_DWORD *)v226 + 88),
                v262,
                VirtualAddress);
              v84 = IoAllocateMdl(VirtualAddress[0], *((_DWORD *)v244 + 88), 0, 0, 0LL);
              MemoryDescriptorList[2 * v83] = v84;
              if ( !v84 )
              {
                v218 = 0x1D300120F33LL;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1183540LL);
                NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183540LL);
              }
              MmProbeAndLockPages(v84, 0, IoReadAccess);
              NtfsPinStream(
                a1,
                *((_QWORD *)v72 + 7),
                (LARGE_INTEGER)(v83 << *((_DWORD *)v244 + 121)),
                *((_DWORD *)v244 + 88),
                &Bcb[2 * v83 + 1],
                &Src);
              v85 = IoAllocateMdl(Src, *((_DWORD *)v244 + 88), 0, 0, 0LL);
              MemoryDescriptorList[2 * v83 + 1] = v85;
              if ( !v85 )
              {
                v218 = 0x1D400120F4CLL;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1183565LL);
                NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183565LL);
              }
              MmProbeAndLockPages(v85, 0, IoReadAccess);
              if ( !NtfsCheckFileRecord(a1, (__int64)VirtualAddress[0], (__int64)&v253, 0LL, 0, &v271) )
              {
                if ( VirtualAddress[0] == Src || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)&v253, 0LL, 0, &v271) )
                {
                  NtfsAttachCorruption_BadFRS(a1, 2, 1183610, v86, (__int64)&v253, 0LL);
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x800120F7ALL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1183610LL);
                  NtfsRaiseStatusInternal(a1, -1073741774, (int)&v253, 0, 1183610LL);
                }
                Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
                memmove(VirtualAddress[0], Src, *((unsigned int *)v244 + 88));
                CcSetDirtyPinnedData(*v262, &Lsn);
              }
              v233 = ++v83;
            }
            v218 = 0x1D500120F8ALL;
            NtfsUnloadNtfsMcbRange((_QWORD *)(*v77 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
            NtfsUnloadNtfsMcbRange((_QWORD *)(*((_QWORD *)v72 + 7) + 384LL), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
            _InterlockedAnd((volatile signed __int32 *)(*v77 + 184), 0xFFFFFDFF);
            _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)v72 + 7) + 184LL), 0xFFFFFDFF);
            v218 = 0x1D600120F9FLL;
            v87 = 0LL;
            while ( 1 )
            {
              NextChildScb = (struct _CC_FILE_SIZES *)NtfsGetNextChildScb(*(_QWORD *)(*v77 + 168), v87, 1);
              v87 = (__int64)NextChildScb;
              v296 = NextChildScb;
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
                _InterlockedAnd((volatile signed __int32 *)(v87 + 184), 0xFFFFFDDF);
                v147 = v296;
                NtfsUpdateScbFromAttribute(a1, (__int64)v296, 0LL, v148);
                QuadPart = (_FILE_OBJECT *)v147[11].AllocationSize.QuadPart;
                if ( QuadPart )
                  NtfsSetCcFileSizes(QuadPart, v147 + 1);
                break;
              }
            }
            v218 = 0x1D700120FC8LL;
            v89 = v226;
            if ( *((_DWORD *)v226 + 97) )
              v90 = 15LL >> *((_BYTE *)v226 + 488);
            else
              v90 = 15 << *((_DWORD *)v226 + 122);
            NtfsPreloadAllocation(a1, *v77, 0LL, v90);
            v267 = 0x1000000000000LL;
            if ( (unsigned __int8)NtfsLookupRealAllocation(a1, *v77, 0LL, (__int64)&v297, v300, 0LL, 0LL) )
            {
              if ( *((_QWORD *)v226 + 50) == v297 )
              {
                v218 = 0x1DA00121009LL;
                NtfsPreloadAllocation(a1, *((_QWORD *)v226 + 7), 0LL, 0x7FFFFFFFFFFFFFFFLL);
                v218 = 0x1DB00121014LL;
                NtfsUpdateScbFromAttribute(a1, *v77, 0LL, v91);
                _InterlockedAnd((volatile signed __int32 *)(*v77 + 184), 0xFFF7FFFF);
                *(_WORD *)(*v77 + 444) &= 0xFF00u;
                if ( *(__int16 *)(*v77 + 444) >= 0 )
                {
                  *(_DWORD *)(*v77 + 436) = 0;
                  *(_BYTE *)(*v77 + 446) = 0;
                }
                v218 = 0x1DC00121021LL;
                NtfsUpdateScbFromAttribute(a1, v89[7], 0LL, v92);
                _InterlockedAnd((volatile signed __int32 *)(v89[7] + 184LL), 0xFFF7FFFF);
                *(_WORD *)(v89[7] + 444LL) &= 0xFF00u;
                v93 = v89[7];
                if ( *(__int16 *)(v93 + 444) >= 0 )
                {
                  *(_DWORD *)(v93 + 436) = 0;
                  *(_BYTE *)(v89[7] + 446LL) = 0;
                }
                v94 = 0;
                v233 = 0;
                while ( v94 < 8 )
                {
                  v95 = Bcb[v94];
                  if ( v95 )
                  {
                    CcUnpinData(v95);
                    Bcb[v94] = 0LL;
                  }
                  v96 = MemoryDescriptorList[v94];
                  MmUnlockPages(v96);
                  IoFreeMdl(v96);
                  MemoryDescriptorList[v94++] = 0LL;
                  v233 = v94;
                }
                v97 = (char *)v226;
                v262 = (PVOID *)v226;
                CcFlushCache(
                  (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v226 + 6) + 272LL) + 16LL),
                  0LL,
                  0,
                  &IoStatus);
                v218 = 0x1DD0012104FLL;
                ++*(_DWORD *)(*((_QWORD *)v226 + 6) + 196LL);
                NtfsPurgeFileRecordCache(a1);
                NtfsDeleteInternalAttributeStream(v98, *((_QWORD *)v97 + 6), 1, 0);
                NtfsCreateInternalAttributeStream(a1, *((_QWORD *)v97 + 6), 0, 0, (__int64)&NtfsSystemFiles, 0LL);
                NtfsSetCcFileSizes(
                  *(_FILE_OBJECT **)(*((_QWORD *)v97 + 6) + 264LL),
                  (struct _CC_FILE_SIZES *)(*((_QWORD *)v97 + 6) + 24LL));
                CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v97 + 6) + 264LL), 1u, 0);
                --*(_DWORD *)(*((_QWORD *)v97 + 6) + 196LL);
                v99 = (volatile signed __int32 *)(v97 + 4);
                _InterlockedOr((volatile signed __int32 *)v97 + 1, 0x100u);
                NtfsPreloadAllocation(a1, *((_QWORD *)v97 + 6), 0LL, 0x7FFFFFFFFFFFFFFFLL);
                _InterlockedAnd((volatile signed __int32 *)v97 + 1, 0xFFFFFEFF);
                v100 = (char *)v226;
                v223 = NtfsCloseAttributesFromRestart(a1, v226, 0LL);
                v227 = 0;
                if ( v223 < 0 )
                {
                  v218 = 0x1DE00121083LL;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, v223, 1183876LL);
                  NtfsRaiseStatusInternal(a1, v223, 0, 0, 1183876LL);
                }
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)((char *)v226 + 544));
                *((_QWORD *)v226 + 682) = 0LL;
                *(_DWORD *)(a1 + 12) &= ~4u;
                KeSetEvent((PRKEVENT)v100 + 25, 0, 0);
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v100 + 544));
                v218 = 0x1DF00121095LL;
                *(_DWORD *)(a1 + 352) = 11;
                NtfsCheckpointVolume(
                  (unsigned int *)a1,
                  (__int64)v100,
                  0,
                  restarted,
                  restarted,
                  0,
                  *((_QWORD *)v100 + 111));
                *((_QWORD *)v100 + 589) = L"$STANDARD_INFORMATION";
                v218 = 0x1E0001210ACLL;
                NtfsPerformPrefetch(*(PFILE_OBJECT *)(*((_QWORD *)v97 + 6) + 264LL), 0LL, 32 * *((_DWORD *)v100 + 88));
                v312[v222] = KeQueryUnbiasedInterruptTime();
                v222 = 5;
                v218 = 0x1E1001210BBLL;
                NtfsOpenSystemFile(a1, (__int64 *)v100 + 16, (__int64)v100, 10, 0LL, 128, 0);
                NtfsIncrementCloseCounts(*((_QWORD *)v100 + 16), 1, 0);
                v218 = 0x1E2001210CBLL;
                v103 = *((_QWORD *)v100 + 16);
                if ( *(_DWORD *)(v103 + 36)
                  || (v104 = *(unsigned int *)(v103 + 32), (v104 & 1) != 0)
                  || (unsigned int)(v104 - 512) > 0x1FE00 )
                {
                  NtfsAttachCorruption_BadFRS(
                    a1,
                    2,
                    1183962,
                    v102,
                    *(_QWORD *)(v103 + 168) + 8LL,
                    *(_QWORD *)(v103 + 168));
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD6001210DALL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1183962LL);
                  NtfsRaiseStatusInternal(
                    a1,
                    -1073741774,
                    *(_QWORD *)(v103 + 168) + 8,
                    *(_QWORD *)(v103 + 168),
                    1183962LL);
                }
                *((_QWORD *)v100 + 106) = ExAllocatePoolWithTag((POOL_TYPE)(v101 + 17), v104, 0x6646744Eu);
                *((_DWORD *)v100 + 211) = *(_DWORD *)(v103 + 32) >> 1;
                v105 = v246;
                LOBYTE(v106) = 1;
                CcCopyReadEx(
                  *(_QWORD *)(v103 + 264),
                  &NtfsLarge0,
                  *(unsigned int *)(v103 + 32),
                  v106,
                  *((_QWORD *)v100 + 106),
                  &IoStatus,
                  *((_QWORD *)v246 + 19));
                if ( IoStatus.Status < 0 )
                {
                  NtfsAttachCorruption_BadFRS(
                    a1,
                    2,
                    1183983,
                    v107,
                    *(_QWORD *)(v103 + 168) + 8LL,
                    *(_QWORD *)(v103 + 168));
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD7001210EFLL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1183983LL);
                  NtfsRaiseStatusInternal(
                    a1,
                    -1073741774,
                    *(_QWORD *)(v103 + 168) + 8,
                    *(_QWORD *)(v103 + 168),
                    1183983LL);
                }
                *((_QWORD *)v100 + 107) = RtlCrc64(*((const void **)v100 + 106), *(unsigned int *)(v103 + 32), 0LL);
                if ( Source1 )
                {
                  if ( dword_1C007F1D4 == *((_DWORD *)v100 + 211)
                    && RtlCompareMemory(Source1, *((const void **)v100 + 106), *(unsigned int *)(v103 + 32)) == *(_DWORD *)(v103 + 32) )
                  {
                    ExFreePoolWithTag(*((PVOID *)v100 + 106), 0);
                    *((_QWORD *)v100 + 106) = Source1;
                  }
                }
                else
                {
                  Source1 = (void *)*((_QWORD *)v100 + 106);
                  dword_1C007F1D4 = *((_DWORD *)v100 + 211);
                  qword_1C007F1E0 = *((_QWORD *)v100 + 107);
                }
                v312[5] = KeQueryUnbiasedInterruptTime();
                v222 = 6;
                v218 = 0x1E30012111BLL;
                NtfsOpenSystemFile(a1, (__int64 *)v100 + 9, (__int64)v100, 6, 0LL, 128, 1);
                *((_QWORD *)v100 + 205) = *((_QWORD *)v100 + 9);
                NtfsOpenSystemFile(a1, (__int64 *)v100 + 11, (__int64)v100, 8, 0LL, 128, 1);
                NtfsOpenSystemFile(a1, (__int64 *)v100 + 25, (__int64)v100, 0, 0LL, 176, 1);
                v218 = 0x1E600121147LL;
                _InterlockedOr(v99, 0x100u);
                NtfsPreloadAllocation(a1, *((_QWORD *)v100 + 25), 0LL, 0x7FFFFFFFFFFFFFFFLL);
                _InterlockedAnd(v99, 0xFFFFFEFF);
                v218 = 0x1E700121151LL;
                if ( (v216[0] & 0x2000) != 0 )
                  _InterlockedOr((volatile signed __int32 *)v226 + 6, 0x4000u);
                v108 = v105;
                v109 = (char *)v226;
                NtfsInitializeClusterAllocation(a1, v226, v108);
                NtfsSetAndGetVolumeTimes(a1, v226, 0LL);
                v218 = 0x1E90012116BLL;
                memset(v301, 0, 0x58uLL);
                v110 = v262;
                LODWORD(v214) = 0;
                if ( !NtfsLookupInFileRecord(
                        a1,
                        *((_QWORD *)v262[6] + 21),
                        (_DWORD *)(*((_QWORD *)v262[6] + 21) + 8LL),
                        176,
                        0LL,
                        0LL,
                        0,
                        0LL,
                        v214,
                        (__int64)v301) )
                {
                  NtfsAttachCorruption_BadFRS(
                    a1,
                    2,
                    1184141,
                    v111,
                    *((_QWORD *)v110[6] + 21) + 8LL,
                    *((_QWORD *)v110[6] + 21));
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD80012118DLL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1184141LL);
                  NtfsRaiseStatusInternal(
                    a1,
                    -1073741566,
                    *((_QWORD *)v110[6] + 21) + 8,
                    *((_QWORD *)v110[6] + 21),
                    1184141LL);
                }
                v112 = (__int64)v110[6];
                if ( !*(_QWORD *)(v112 + 264) )
                  NtfsCreateInternalAttributeStream(a1, v112, 1, 0, 0LL, 0LL);
                v113 = 256;
                v270 = 256;
                v114 = *((_DWORD *)v100 + 88);
                if ( (unsigned int)(v114 << 8) < *((_DWORD *)v226 + 87) )
                {
                  v113 = *((_DWORD *)v226 + 97);
                  v270 = v113;
                }
                NtfsInitializeRecordAllocation(
                  a1,
                  (__int64)v110[6],
                  (__int64 *)v301,
                  v114,
                  v113,
                  v113,
                  (__int64 *)v110[6] + 69);
                NtfsCleanupAttributeContext(v115, v301);
                v218 = 0x1EA001211B4LL;
                NtfsGetVolumeInformation(a1, v226, v268, v216);
                v116 = *((_DWORD *)v100 + 88) >> 3;
                *((_DWORD *)v109 + 123) = v116;
                if ( v116 > 0x140 )
                  *((_DWORD *)v109 + 123) = 320;
                *((_DWORD *)v109 + 124) = *((_DWORD *)v109 + 123) - 32;
                v218 = 0x1EB001211CALL;
                NtfsScanMftBitmap(a1);
                v117 = v109[842];
                if ( v117 == 1 && (*(_DWORD *)(a1 + 8) & 0x8000) == 0 && ((dword_1C007F1D0 & 0x100) == 0 || v235) )
                  v220 = 1;
                if ( v117 == 3 )
                {
                  v118 = v220;
                  if ( (v216[0] & 4) != 0 )
                    v118 = 1;
                  v220 = v118;
                }
                if ( !v220 || (*v99 & 0x2000000) == 0 )
                {
                  v313 = KeQueryUnbiasedInterruptTime();
                  v222 = 7;
                  v314 = v313;
                  v119 = v228;
                  if ( (v228 || v220) && !SkipNtOfs )
                  {
                    v218 = 0x1ED00121251LL;
                    NtfsOpenRootDirectory(a1);
                    v218 = 0x1EE00121259LL;
                    NtfsInitializeSecurityFile(a1, (__int64)v109);
                    v218 = 0x1EF00121261LL;
                    NtfsInitializeExtendDirectory(a1, (__int64)v109);
                    v218 = 0x1F000121269LL;
                    NtfsInitializeQuotaFile(a1, (__int64)v109);
                    v218 = 0x1F100121271LL;
                    NtfsInitializeObjectIdFile(a1, (__int64)v109, v119);
                    v218 = 0x1F200121279LL;
                    NtfsInitializeReparseFile(a1, (__int64)v109, v119);
                    v218 = 0x1F300121288LL;
                    NtfsInitializeRepairLog(a1, (__int64)v109, v216[0]);
                    if ( (v216[0] & 0x1000) == 0 )
                    {
                      v218 = 0x1F4001212A9LL;
                      v251 = NtfsInitializeCorruptLog(a1, (__int64)v109, 0);
                      v218 = 0x1F5001212C3LL;
                      v252 = NtfsInitializeCorruptLog(a1, (__int64)v109, 1);
                    }
                    v218 = 0x1F6001212DELL;
                    NtfsInitializeDeletedDirectory((_QWORD *)a1, (__int64)v109);
                    v218 = 0x1F7001212F2LL;
                    NtfsInitializeUpcaseInfo(a1, (__int64)v109);
                    if ( (v216[0] & 0x10) != 0 )
                    {
                      v99 = (volatile signed __int32 *)(v109 + 4);
                      _InterlockedOr((volatile signed __int32 *)v109 + 1, 0x100000u);
                      v109 = (char *)v226;
                    }
                    else
                    {
                      v218 = 0x1F80012130ALL;
                      NtfsInitializeUsnJournal(a1, (__int64)v109, 0, v216[0] & 8, (__int64)(v109 + 1960));
                      v99 = (volatile signed __int32 *)(v109 + 4);
                      if ( (*((_DWORD *)v109 + 1) & 0x2000000) == 0 && (v216[0] & 8) != 0 )
                      {
                        v218 = 0x1F900121320LL;
                        NtfsSetVolumeInformationFlags(a1, (__int64)v109, 8u, 0, 1, v216);
                      }
                    }
                    if ( (*v99 & 0x2000000) == 0 )
                    {
                      v218 = 0x1FA00121331LL;
                      NtfsUpgradeSecurity(a1, (__int64)v109);
                    }
                    NtfsCleanupTransaction(a1, 0, 0);
                    if ( v220 )
                    {
                      *((_WORD *)v109 + 421) = 259;
                      v218 = 0x1FB0012134CLL;
                      NtfsUpdateAttributeTable(a1);
                      v109[8881] |= 0x40u;
                    }
                    if ( (*v99 & 0x2000000) == 0 )
                    {
                      v218 = 0x1FC00121367LL;
                      LOBYTE(v121) = v109[843];
                      LOBYTE(v120) = v109[842];
                      updated = NtfsUpdateVolumeInfo(a1, v109, v120, v121);
                    }
                    v218 = 0x1FD00121374LL;
                    NtfsOpenSystemFile(a1, (__int64 *)v109 + 10, (__int64)v109, 4, 0LL, 128, 0);
                    NtfsIncrementCloseCounts(*((_QWORD *)v109 + 10), 1, 0);
                    v230 = 1;
                    v123 = *(_QWORD *)(*((_QWORD *)v109 + 10) + 168LL);
                    if ( ((unsigned __int8)*(_DWORD *)(v123 + 4) & (unsigned __int8)(v122 + 8)) == 0 )
                      NtfsUpdateFcbInfoFromDisk(a1, 1, v122, v123, 0LL, 0LL);
                    if ( *(int *)(a1 + 16) < 0 && v220 )
                      *(_DWORD *)(a1 + 8) |= 0x8000u;
                    if ( updated )
                    {
                      v218 = 0x1FE0012139BLL;
                      NtfsSetVolumeInformationFlags(a1, (__int64)v109, 4u, 0, 1, v216);
                    }
                    v314 = KeQueryUnbiasedInterruptTime();
                  }
                  else
                  {
                    if ( !*((_QWORD *)v109 + 4) )
                      NtfsOpenRootDirectory(a1);
                    NtfsCleanupTransaction(a1, 0, 0);
                  }
                  v222 = 8;
                  if ( (v216[0] & 0x8008) != 0 && (*v99 & 0x2000000) == 0 )
                  {
                    v218 = 0x1FF001213C4LL;
                    NtfsSetVolumeInformationFlags(a1, (__int64)v109, 0x8008u, 0, 1, v216);
                  }
                  if ( (*v99 & 0x2000000) == 0 )
                  {
                    v218 = 0x200001213D0LL;
                    NtfsCheckpointCurrentTransaction(a1);
                  }
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v109 + 6872), 1u);
                  v217 = 1;
                  v124 = v251 == -1073739766 || (v251 == -1073739764 || v251 == -1073739759) && (v216[0] & 1) != 0;
                  v229 = v124;
                  if ( (unsigned int)(v252 + 1073739766) > 7
                    || (v127 = 133, v128 = _bittest(&v127, v252 + 1073739766), v238 = 1, !v128) )
                  {
                    v238 = 0;
                  }
                  if ( *((_QWORD *)v109 + 21) && *((_DWORD *)v109 + 1792) )
                    *((_DWORD *)v109 + 1745) |= 8u;
                  if ( *((_QWORD *)v109 + 22) && *((_DWORD *)v109 + 1810) )
                    *((_DWORD *)v109 + 1745) |= 2u;
                  if ( (*v99 & 0x2000000) == 0 )
                  {
                    v218 = 0x201001213FCLL;
                    NtfsSetVolumeInformationFlags(a1, (__int64)v109, 0, 0, 1, v216);
                  }
                  if ( (v216[0] & 1) != 0 )
                  {
                    if ( (v216[0] & 0x300) == 0 && (*((_DWORD *)v109 + 1745) & 2) == 0 && !v124 )
                    {
                      v216[0] |= 0x200u;
                      v109[8880] |= 0x80u;
                    }
                  }
                  else if ( (v216[0] & 0x300) != 0 || (*((_DWORD *)v109 + 1745) & 2) != 0 )
                  {
                    v216[0] &= 0xFCFFu;
                    v237 = 1;
                    v109[8881] |= 1u;
                  }
                  if ( v237 )
                  {
                    v151 = *((_QWORD *)v109 + 22);
                    if ( v151 )
                    {
                      v218 = 0x2020012144ELL;
                      NtfsCorruptLogPurgeRecords(a1, v151, 14, -805304307, -1LL, 0LL);
                      *((_DWORD *)v109 + 1745) &= ~2u;
                    }
                    v152 = *((_QWORD *)v109 + 21);
                    if ( v152 )
                    {
                      v218 = 0x20300121466LL;
                      NtfsCorruptLogPurgeRecords(a1, v152, 14, -805304307, -1LL, 0LL);
                      *((_DWORD *)v109 + 1745) &= ~8u;
                    }
                  }
                  if ( (v216[0] & 0x100) != 0 )
                    *((_DWORD *)v109 + 1745) |= 1u;
                  else
                    *((_DWORD *)v109 + 1745) &= ~1u;
                  if ( (v216[0] & 0x200) != 0 )
                    *((_DWORD *)v109 + 1745) |= 4u;
                  else
                    *((_DWORD *)v109 + 1745) &= ~4u;
                  if ( v124 || v238 )
                    *((_DWORD *)v109 + 1745) |= 4u;
                  if ( !*((_QWORD *)v109 + 22) )
                  {
                    v129 = *((_DWORD *)v109 + 1745);
                    if ( (v129 & 4) != 0 )
                    {
                      v153 = v129 & 0xFFFFFFFB;
                      *((_DWORD *)v109 + 1745) = v153;
                      *((_DWORD *)v109 + 1745) = v153 | 1;
                    }
                  }
                  v125 = *((_DWORD *)v109 + 1745);
                  if ( (v125 & 7) != 0 )
                    v126 = v125 | 0x10;
                  else
                    v126 = v125 & 0xFFFFFFEF;
                  *((_DWORD *)v109 + 1745) = v126;
                  if ( *((_QWORD *)v109 + 21) )
                  {
                    *((_QWORD *)v109 + 891) = *((_QWORD *)v109 + 897);
                    *((_DWORD *)v109 + 1828) = *((_DWORD *)v109 + 1792);
                  }
                  *((_DWORD *)v109 + 1744) |= 1u;
                  if ( (*((_DWORD *)v109 + 1) & 0x2000000) == 0 )
                  {
                    v218 = 0x204001214CCLL;
                    NtfsSetVolumeInformationFlags(a1, (__int64)v109, 0, 0, 1, v216);
                    v218 = 0x205001214D5LL;
                    NtfsCheckpointCurrentTransaction(a1);
                  }
                  if ( (*((_DWORD *)v109 + 1745) & 3) == 0 )
                    FsRtlBalanceReads(TargetDevice);
                  ExReleaseResourceLite((PERESOURCE)(v109 + 6872));
                  v217 = 0;
                  if ( (*((_DWORD *)v109 + 1) & 0x2000000) == 0 && (v216[0] & 0x40) != 0 )
                  {
                    v218 = 0x206001214F1LL;
                    NtfsSetVolumeInformationFlags(a1, (__int64)v109, 0x40u, 0, 1, v216);
                    v218 = 0x207001214FFLL;
                    NtfsCheckpointCurrentTransaction(a1);
                  }
                  if ( (*((_DWORD *)v109 + 1) & 0x100000) != 0 )
                  {
                    v218 = 0x2090012151DLL;
                    NtfsPostSpecial(a1, (_DWORD)v109, (unsigned int)NtfsDeleteUsnSpecial, (_DWORD)v109 + 2208, 13);
                  }
                  if ( (*((_DWORD *)v109 + 1) & 0x2000000) == 0 && (unsigned __int8)v109[842] >= 3u && (v249 & 8) != 0 )
                  {
                    v218 = 0x20A0012152FLL;
                    NtfsSetVolumeInformationFlags(a1, (__int64)v109, 0x20u, 0x20u, 1, v216);
                    if ( (*((_DWORD *)v109 + 1128) & 0x70) != 0 )
                    {
                      v218 = 0x20B0012153ELL;
                      NtfsMarkQuotaCorrupt(a1, v109);
                    }
                    NtfsCheckpointCurrentTransaction(a1);
                  }
                  if ( (v216[0] & 0x20) != 0 )
                  {
                    v218 = 0x20C00121552LL;
                    NtfsPostSpecial(a1, (_DWORD)v109, (unsigned int)NtfsRepairObjectId, 0, 14);
                  }
                  v62 = *(struct _MDL **)(*((_QWORD *)v109 + 6) + 264LL);
                  Mdl->Next = v62;
                  if ( v62 )
                    ObfReferenceObject(v62);
                  v218 = 0x20D00121572LL;
                  NtfsCheckSecurityFragmentation(a1, v109, v154, v155);
                  v223 = 0;
                  v219 = 0;
                  _InterlockedOr((volatile signed __int32 *)v109 + 1, 0x10000000u);
                  v14 = (unsigned int *)v226;
                  NtfsSetVcbCorruptionHandlingFlags((__int64)v226);
                  v63 = *(_BYTE *)(v258 + 76);
                  v64 = qword_1C007EE50;
                  v65 = *(_BYTE *)(qword_1C007EE50 + 76);
                  if ( v63 > v65 )
                  {
                    v66 = v63 - v65;
                    while ( v64 )
                    {
                      *(_BYTE *)(v64 + 76) += v66;
                      v64 = *(_QWORD *)(v64 + 24);
                    }
                  }
                  v16 = v223;
                  goto LABEL_98;
                }
                v218 = 0x1EC001211F3LL;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 1184244LL);
                v16 = -1073741662;
                goto LABEL_85;
              }
              v218 = 0x1D800120FF2LL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 1183731LL);
              v150 = 0x16A00120FF8LL;
            }
            else
            {
              v218 = 0x1D900120FFELL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 1183743LL);
              v150 = 0x16B00121004LL;
            }
            v16 = -1073741774;
            v223 = -1073741774;
            NtfsPostVcbIsCorrupt(a1, 3221225522LL, &v267, 0LL, v150);
            goto LABEL_86;
          }
          if ( (v82 & 0x200) == 0 )
          {
LABEL_344:
            v146 = v239 << v76[120];
            goto LABEL_345;
          }
          v144 = v143 == v142;
        }
        else
        {
          v144 = (*(_DWORD *)(*v77 + 184) & 0x200) == 0;
        }
        if ( !v144 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1183498LL);
        goto LABEL_344;
      }
      if ( (v80 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1183497LL);
      v137 = (_QWORD *)*v77;
      v138 = *(_DWORD *)(*v77 + 184);
      if ( (v138 & 0x20000) != 0 )
      {
        v139 = v137[56];
        if ( v139 < v136 )
        {
          v140 = (*(_DWORD *)(*v77 + 184) & 0x200) == 0;
          goto LABEL_322;
        }
        if ( v137[5] > v136 )
        {
          if ( *(_QWORD *)(v137[34] + 16LL) && v136 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v141 = (v136 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v141 < v139 )
            {
              if ( (v138 & 0x200) != 0 && v139 != v141 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1183497LL);
              *(_QWORD *)(*v77 + 448) = v141;
            }
            v76 = v244;
            goto LABEL_326;
          }
          if ( (v138 & 0x200) == 0 )
            goto LABEL_325;
          v140 = v139 == v136;
LABEL_322:
          if ( !v140 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1183497LL);
LABEL_325:
          *(_QWORD *)(*v77 + 448) = v136;
        }
      }
LABEL_326:
      *(_QWORD *)(*v77 + 40) = v136;
      goto LABEL_125;
    }
    v218 = 0x1B900120BEELL;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_84;
    v130 = 1182703LL;
LABEL_253:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, v130);
    goto LABEL_84;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000014F, 1182135LL);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, v9, 0);
  if ( NtfsStatusDebugFlags )
  {
    v210 = 1182136LL;
LABEL_549:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, v210);
  }
  return 3221225807LL;
}
