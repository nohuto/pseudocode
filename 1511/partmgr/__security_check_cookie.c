/*
 * XREFs of __security_check_cookie @ 0x1C0005720
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0003130 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmStartDevice @ 0x1C0003F6C (PmStartDevice.c)
 *     ?Format@SC_DRIVE_HEADER@@QEAAXKPEAPEAEK@Z @ 0x1C0004F20 (-Format@SC_DRIVE_HEADER@@QEAAXKPEAPEAEK@Z.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00051C8 (PmInvalidatePartitionTableCache.c)
 *     __GSHandlerCheckCommon @ 0x1C0005780 (__GSHandlerCheckCommon.c)
 *     PartitionOverlapIo @ 0x1C0007AF0 (PartitionOverlapIo.c)
 *     PmOfflineDiskWorkItem @ 0x1C0007E10 (PmOfflineDiskWorkItem.c)
 *     Template_qq @ 0x1C0008400 (Template_qq.c)
 *     Template_qqq @ 0x1C0008474 (Template_qqq.c)
 *     PmPowerContextInitialization @ 0x1C00085F0 (PmPowerContextInitialization.c)
 *     PmQueryDWORDValueKey @ 0x1C0008AA8 (PmQueryDWORDValueKey.c)
 *     Template_pxxc @ 0x1C0008B38 (Template_pxxc.c)
 *     Template_pxxxqcc @ 0x1C0008BD4 (Template_pxxxqcc.c)
 *     Template_xxx @ 0x1C0008CA0 (Template_xxx.c)
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C0009E18 (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 *     PmStitchPartition @ 0x1C000A868 (PmStitchPartition.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C0013000 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     PmQueryWmiDataBlock @ 0x1C0013B00 (PmQueryWmiDataBlock.c)
 *     PmValidateIds @ 0x1C0014450 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C0014680 (PmUpdateAttributes.c)
 *     PmReadPartitionAttributesMbr @ 0x1C0014BF4 (PmReadPartitionAttributesMbr.c)
 *     PmInitializeDiskId @ 0x1C0014FEC (PmInitializeDiskId.c)
 *     PmSetInitialDiskAttributes @ 0x1C0015200 (PmSetInitialDiskAttributes.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00155E4 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmQueryStorageProperty @ 0x1C0015694 (PmQueryStorageProperty.c)
 *     PmReadSnapshotData @ 0x1C00157B4 (PmReadSnapshotData.c)
 *     PmEtwControlComplete @ 0x1C0016848 (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x1C00168B8 (PmEtwControlStart.c)
 *     TraceLoggingRegisterEx @ 0x1C00169DC (TraceLoggingRegisterEx.c)
 *     PmCreateSpacesMetadata @ 0x1C0016E5C (PmCreateSpacesMetadata.c)
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C001788C (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 *     PmWritePartitionAttributesMbr @ 0x1C0019418 (PmWritePartitionAttributesMbr.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C0019B5C (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmIoctlSetClusterInfo @ 0x1C001A1F8 (PmIoctlSetClusterInfo.c)
 *     PmIsRedundantPath @ 0x1C001ACBC (PmIsRedundantPath.c)
 *     PmUpdateIdsMbr @ 0x1C001B410 (PmUpdateIdsMbr.c)
 *     PmCreateSnapshotPartition @ 0x1C001B4E8 (PmCreateSnapshotPartition.c)
 *     PmWriteSnapshotData @ 0x1C001BA64 (PmWriteSnapshotData.c)
 *     PmQueryGlobalSettings @ 0x1C001D378 (PmQueryGlobalSettings.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
