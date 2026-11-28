/*
 * XREFs of __security_check_cookie @ 0x1C00097F0
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0002A20 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmPowerContextInitialization @ 0x1C0004914 (PmPowerContextInitialization.c)
 *     PmQueryDWORDValueKey @ 0x1C0004CC8 (PmQueryDWORDValueKey.c)
 *     McTemplateK0qqqqtqqqqxqzzzzzzxqjjjjtcqqqqqbqqqqtttqqqtttxxqqqqqtxqqqzqtqqqbqbqbqbqbqb @ 0x1C0004F1C (McTemplateK0qqqqtqqqqxqzzzzzzxqjjjjtcqqqqqbqqqqtttqqqtttxxqqqqqtxqqqzqtqqqbqbqbqbqbqb.c)
 *     PmReadPartitionTable @ 0x1C0005B4C (PmReadPartitionTable.c)
 *     PmStartDevice @ 0x1C0005BFC (PmStartDevice.c)
 *     ?Initialize@SC_DEVICE@@UEAAJXZ @ 0x1C0006730 (-Initialize@SC_DEVICE@@UEAAJXZ.c)
 *     ?CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C00084A0 (-CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     PmWritePartitionTable @ 0x1C0008818 (PmWritePartitionTable.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00088A8 (PmInvalidatePartitionTableCache.c)
 *     PmCreatePartitionTable @ 0x1C0008AF8 (PmCreatePartitionTable.c)
 *     PmSetPartition @ 0x1C0008B7C (PmSetPartition.c)
 *     ?GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x1C0008C40 (-GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@.c)
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C0008FF0 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 *     ?Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z @ 0x1C0009094 (-Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z.c)
 *     McTemplateK0pxxc @ 0x1C0009904 (McTemplateK0pxxc.c)
 *     __GSHandlerCheckCommon @ 0x1C0009A2C (__GSHandlerCheckCommon.c)
 *     McTemplateK0qq @ 0x1C000C188 (McTemplateK0qq.c)
 *     McTemplateK0qqq @ 0x1C000C1FC (McTemplateK0qqq.c)
 *     PartitionOverlapIo @ 0x1C000C300 (PartitionOverlapIo.c)
 *     PmOfflineDiskWorkItem @ 0x1C000C6B0 (PmOfflineDiskWorkItem.c)
 *     McTemplateK0pxxxqcc @ 0x1C000CC2C (McTemplateK0pxxxqcc.c)
 *     McTemplateK0xxx @ 0x1C000CCE8 (McTemplateK0xxx.c)
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C000DF44 (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 *     PmStitchPartition @ 0x1C000EA5C (PmStitchPartition.c)
 *     ?ExtractDeviceStrings@SC_DEVICE@@AEAAJXZ @ 0x1C000EF38 (-ExtractDeviceStrings@SC_DEVICE@@AEAAJXZ.c)
 *     ?CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C000F17C (-CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x1C000F318 (-WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C001A230 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     PmQueryWmiDataBlock @ 0x1C001A5D0 (PmQueryWmiDataBlock.c)
 *     PmValidateIds @ 0x1C001A9DC (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C001AC20 (PmUpdateAttributes.c)
 *     ?PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEAK@Z @ 0x1C001BFB8 (-PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEA.c)
 *     PmConstructDeviceLocationPci @ 0x1C001C0FC (PmConstructDeviceLocationPci.c)
 *     PmConstructDeviceLocationDefault @ 0x1C001C200 (PmConstructDeviceLocationDefault.c)
 *     PmSetInitialDiskAttributes @ 0x1C001C534 (PmSetInitialDiskAttributes.c)
 *     PmConstructDeviceLocation @ 0x1C001C6B0 (PmConstructDeviceLocation.c)
 *     PmGetFirmwareInfo @ 0x1C001CA80 (PmGetFirmwareInfo.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C001CBF8 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmReadSnapshotData @ 0x1C001CCAC (PmReadSnapshotData.c)
 *     PmSendTelemetry @ 0x1C001CE8C (PmSendTelemetry.c)
 *     PmQueryStorageProperty @ 0x1C001E5C8 (PmQueryStorageProperty.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001E7CC (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmExtractDeviceStrings @ 0x1C001F420 (PmExtractDeviceStrings.c)
 *     PmGetRegistryId @ 0x1C001F674 (PmGetRegistryId.c)
 *     PmEtwControlComplete @ 0x1C002027C (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x1C00202F0 (PmEtwControlStart.c)
 *     TraceLoggingRegisterEx @ 0x1C0020424 (TraceLoggingRegisterEx.c)
 *     PmCreateSpacesMetadata @ 0x1C00213FC (PmCreateSpacesMetadata.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C0022F48 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmIoctlSetClusterInfo @ 0x1C002362C (PmIoctlSetClusterInfo.c)
 *     PmIsRedundantPath @ 0x1C00241D4 (PmIsRedundantPath.c)
 *     PmUpdateIdsMbr @ 0x1C0024934 (PmUpdateIdsMbr.c)
 *     PmCreateSnapshotPartition @ 0x1C0024A18 (PmCreateSnapshotPartition.c)
 *     PmWriteSnapshotData @ 0x1C0024FA4 (PmWriteSnapshotData.c)
 *     ?PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z @ 0x1C00253F0 (-PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z.c)
 *     PmQueryGlobalSettings @ 0x1C002638C (PmQueryGlobalSettings.c)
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
