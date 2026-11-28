/*
 * XREFs of __security_check_cookie @ 0x1C00059A0
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0002E10 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmStartDevice @ 0x1C0003F84 (PmStartDevice.c)
 *     PcReadPartitionTable @ 0x1C000444C (PcReadPartitionTable.c)
 *     Template_pxxc @ 0x1C0005B80 (Template_pxxc.c)
 *     __GSHandlerCheckCommon @ 0x1C0005C50 (__GSHandlerCheckCommon.c)
 *     PartitionOverlapIo @ 0x1C00085F0 (PartitionOverlapIo.c)
 *     PmOfflineDiskWorkItem @ 0x1C00089A0 (PmOfflineDiskWorkItem.c)
 *     Template_qq @ 0x1C0008F00 (Template_qq.c)
 *     Template_qqq @ 0x1C0008F74 (Template_qqq.c)
 *     PmPowerContextInitialization @ 0x1C00090C0 (PmPowerContextInitialization.c)
 *     PmQueryDWORDValueKey @ 0x1C0009590 (PmQueryDWORDValueKey.c)
 *     Template_pxxxqcc @ 0x1C0009620 (Template_pxxxqcc.c)
 *     Template_xxx @ 0x1C00096EC (Template_xxx.c)
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C000A7E0 (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000B190 (PmInvalidatePartitionTableCache.c)
 *     PmStitchPartition @ 0x1C000B284 (PmStitchPartition.c)
 *     PcCreatePartitionTable @ 0x1C000B744 (PcCreatePartitionTable.c)
 *     PcSetPartition @ 0x1C000B7B0 (PcSetPartition.c)
 *     PcWritePartitionTable @ 0x1C000B870 (PcWritePartitionTable.c)
 *     ?CreatePartitionTable@PC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C000BC24 (-CreatePartitionTable@PC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?WritePartitionTable@PC_MBR@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000BDCC (-WritePartitionTable@PC_MBR@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?CreatePartitionTable@PC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C000C000 (-CreatePartitionTable@PC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     QueryFeatureOverride @ 0x1C000CB84 (QueryFeatureOverride.c)
 *     ?Format@SC_DRIVE_HEADER@@QEAAXKPEAPEAEK@Z @ 0x1C000CD68 (-Format@SC_DRIVE_HEADER@@QEAAXKPEAPEAEK@Z.c)
 *     PmQueryWmiDataBlock @ 0x1C0016430 (PmQueryWmiDataBlock.c)
 *     PmValidateIds @ 0x1C0016968 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C0016C2C (PmUpdateAttributes.c)
 *     PmInitializeDiskId @ 0x1C0017650 (PmInitializeDiskId.c)
 *     PmSetInitialDiskAttributes @ 0x1C001780C (PmSetInitialDiskAttributes.c)
 *     PmReadSnapshotData @ 0x1C0017C28 (PmReadSnapshotData.c)
 *     PmReadPartitionAttributesMbr @ 0x1C0017DB8 (PmReadPartitionAttributesMbr.c)
 *     PmConstructDeviceLocation @ 0x1C0017EF8 (PmConstructDeviceLocation.c)
 *     PmConstructDeviceLocationDefault @ 0x1C0018054 (PmConstructDeviceLocationDefault.c)
 *     PmConstructDeviceLocationPci @ 0x1C00181E4 (PmConstructDeviceLocationPci.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00183A8 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmQueryStorageProperty @ 0x1C0018568 (PmQueryStorageProperty.c)
 *     TraceLoggingRegisterEx @ 0x1C0019548 (TraceLoggingRegisterEx.c)
 *     PmWritePartitionAttributesMbr @ 0x1C001A9E4 (PmWritePartitionAttributesMbr.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C001B790 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C001B9E4 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmIoctlSetClusterInfo @ 0x1C001C198 (PmIoctlSetClusterInfo.c)
 *     PmEtwControlComplete @ 0x1C001CB44 (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x1C001CBD8 (PmEtwControlStart.c)
 *     PmIsRedundantPath @ 0x1C001D52C (PmIsRedundantPath.c)
 *     PmUpdateIdsMbr @ 0x1C001DCB0 (PmUpdateIdsMbr.c)
 *     PmCreateSnapshotPartition @ 0x1C001DD88 (PmCreateSnapshotPartition.c)
 *     PmWriteSnapshotData @ 0x1C001E308 (PmWriteSnapshotData.c)
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C001EE70 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 *     PmCreateSpacesMetadata @ 0x1C001F5F8 (PmCreateSpacesMetadata.c)
 *     PmQueryGlobalSettings @ 0x1C0020374 (PmQueryGlobalSettings.c)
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
