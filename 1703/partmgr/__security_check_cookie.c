/*
 * XREFs of __security_check_cookie @ 0x1C0008050
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00014F0 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     Template_qqqqtqqqqxqzzzzzzxqjjjjtcqqqqqbqqqqtttqqqtttxxqqqqqtxqqqzqtqqqbqbqbqbqbqb @ 0x1C0004744 (Template_qqqqtqqqqxqzzzzzzxqjjjjtcqqqqqbqqqqtttqqqtttxxqqqqqtxqqqzqtqqqbqbqbqbqbqb.c)
 *     PcReadPartitionTable @ 0x1C00050C8 (PcReadPartitionTable.c)
 *     PmStartDevice @ 0x1C00053CC (PmStartDevice.c)
 *     ?CreatePartitionTable@PC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C00072A4 (-CreatePartitionTable@PC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     PcWritePartitionTable @ 0x1C000741C (PcWritePartitionTable.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00074C4 (PmInvalidatePartitionTableCache.c)
 *     PcCreatePartitionTable @ 0x1C0007688 (PcCreatePartitionTable.c)
 *     PcSetPartition @ 0x1C0007724 (PcSetPartition.c)
 *     ?Format@SC_DRIVE_HEADER@@QEAAXKPEAPEAEK@Z @ 0x1C00077EC (-Format@SC_DRIVE_HEADER@@QEAAXKPEAPEAEK@Z.c)
 *     Template_pxxc @ 0x1C00081CC (Template_pxxc.c)
 *     __GSHandlerCheckCommon @ 0x1C00082AC (__GSHandlerCheckCommon.c)
 *     PartitionOverlapIo @ 0x1C000A710 (PartitionOverlapIo.c)
 *     PmOfflineDiskWorkItem @ 0x1C000AAF0 (PmOfflineDiskWorkItem.c)
 *     Template_qq @ 0x1C000B06C (Template_qq.c)
 *     Template_qqq @ 0x1C000B0E8 (Template_qqq.c)
 *     PmPowerContextInitialization @ 0x1C000B1F4 (PmPowerContextInitialization.c)
 *     PmQueryDWORDValueKey @ 0x1C000B6A4 (PmQueryDWORDValueKey.c)
 *     Template_pxxxqcc @ 0x1C000B73C (Template_pxxxqcc.c)
 *     Template_xxx @ 0x1C000B810 (Template_xxx.c)
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C000C964 (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 *     PmStitchPartition @ 0x1C000D40C (PmStitchPartition.c)
 *     ?CreatePartitionTable@PC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C000D854 (-CreatePartitionTable@PC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?WritePartitionTable@PC_MBR@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000D9F0 (-WritePartitionTable@PC_MBR@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmValidateIds @ 0x1C0018360 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C0018570 (PmUpdateAttributes.c)
 *     PmQueryWmiDataBlock @ 0x1C0018950 (PmQueryWmiDataBlock.c)
 *     PmReadPartitionAttributesMbr @ 0x1C0019B70 (PmReadPartitionAttributesMbr.c)
 *     PmConstructDeviceLocationPci @ 0x1C0019CB4 (PmConstructDeviceLocationPci.c)
 *     PmConstructDeviceLocationDefault @ 0x1C0019DB8 (PmConstructDeviceLocationDefault.c)
 *     PmConstructDeviceLocation @ 0x1C0019FA4 (PmConstructDeviceLocation.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C001A230 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmReadSnapshotData @ 0x1C001A2E4 (PmReadSnapshotData.c)
 *     PmSendTelemetry @ 0x1C001A4C0 (PmSendTelemetry.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001BA8C (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmGetFirmwareInfo @ 0x1C001C334 (PmGetFirmwareInfo.c)
 *     PmQueryStorageProperty @ 0x1C001C4B4 (PmQueryStorageProperty.c)
 *     PmSetInitialDiskAttributes @ 0x1C001C8F8 (PmSetInitialDiskAttributes.c)
 *     PmExtractDeviceStrings @ 0x1C001CF0C (PmExtractDeviceStrings.c)
 *     PmGetRegistryId @ 0x1C001D168 (PmGetRegistryId.c)
 *     PmEtwControlComplete @ 0x1C001DE9C (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x1C001DF80 (PmEtwControlStart.c)
 *     TraceLoggingRegisterEx @ 0x1C001E0A0 (TraceLoggingRegisterEx.c)
 *     PmCreateSpacesMetadata @ 0x1C001E88C (PmCreateSpacesMetadata.c)
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C001F46C (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 *     PmWritePartitionAttributesMbr @ 0x1C00207AC (PmWritePartitionAttributesMbr.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C0021014 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C0021260 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmIoctlSetClusterInfo @ 0x1C0021948 (PmIoctlSetClusterInfo.c)
 *     PmIsRedundantPath @ 0x1C0022794 (PmIsRedundantPath.c)
 *     PmUpdateIdsMbr @ 0x1C0022EF4 (PmUpdateIdsMbr.c)
 *     PmCreateSnapshotPartition @ 0x1C0022FD8 (PmCreateSnapshotPartition.c)
 *     PmWriteSnapshotData @ 0x1C0023560 (PmWriteSnapshotData.c)
 *     PmQueryGlobalSettings @ 0x1C0024384 (PmQueryGlobalSettings.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
LABEL_4:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto LABEL_4;
  }
}
