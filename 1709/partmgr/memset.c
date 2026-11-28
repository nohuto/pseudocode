/*
 * XREFs of memset @ 0x1C0009F00
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 *     PmPowerCounterEnable @ 0x1C000484C (PmPowerCounterEnable.c)
 *     PmStartDevice @ 0x1C0005BFC (PmStartDevice.c)
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C0006854 (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 *     PmGetPartitionAttributesMbr @ 0x1C0006988 (PmGetPartitionAttributesMbr.c)
 *     ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0006A80 (-ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     PmSetVolumeManagerAltitude @ 0x1C0006F6C (PmSetVolumeManagerAltitude.c)
 *     PmGivePartition @ 0x1C0007210 (PmGivePartition.c)
 *     McGenControlCallbackV2 @ 0x1C00079F0 (McGenControlCallbackV2.c)
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z @ 0x1C0007D74 (-WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z.c)
 *     ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0008248 (-ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C00084A0 (-CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00088A8 (PmInvalidatePartitionTableCache.c)
 *     ??0SC_DRIVE@@QEAA@XZ @ 0x1C0008EE0 (--0SC_DRIVE@@QEAA@XZ.c)
 *     PmPartitionChanged @ 0x1C000941C (PmPartitionChanged.c)
 *     ?ReadPartitionTable@SC_RAW@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C000962C (-ReadPartitionTable@SC_RAW@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     PartitionIoctlVerify @ 0x1C000BD74 (PartitionIoctlVerify.c)
 *     PmOfflineDiskWorkItem @ 0x1C000C6B0 (PmOfflineDiskWorkItem.c)
 *     PmPartitionRedirect @ 0x1C000CF54 (PmPartitionRedirect.c)
 *     PmQueryDepends @ 0x1C000D0A8 (PmQueryDepends.c)
 *     PmTakePartition @ 0x1C000DA98 (PmTakePartition.c)
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C000DF44 (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000E430 (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 *     PmNameFromGuid @ 0x1C000E968 (PmNameFromGuid.c)
 *     ?ExtractDeviceStrings@SC_DEVICE@@AEAAJXZ @ 0x1C000EF38 (-ExtractDeviceStrings@SC_DEVICE@@AEAAJXZ.c)
 *     ?CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C000F17C (-CreatePartitionTable@SC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?CreatePartitionTable@SC_RAW@@QEAAJXZ @ 0x1C000F55C (-CreatePartitionTable@SC_RAW@@QEAAJXZ.c)
 *     PmApplyServiceProtection @ 0x1C001A008 (PmApplyServiceProtection.c)
 *     PmQueryWmiDataBlock @ 0x1C001A5D0 (PmQueryWmiDataBlock.c)
 *     PmWmiCounterQuery @ 0x1C001A720 (PmWmiCounterQuery.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001A868 (PartitionIoctlGetPartitionInfoEx.c)
 *     PmValidateIds @ 0x1C001A9DC (PmValidateIds.c)
 *     PmIoctlQueryProperty @ 0x1C001AE14 (PmIoctlQueryProperty.c)
 *     PmPerfCounterQuery @ 0x1C001AFF0 (PmPerfCounterQuery.c)
 *     PmCheckIdsMbr @ 0x1C001B268 (PmCheckIdsMbr.c)
 *     PartitionIoctlDsm @ 0x1C001B680 (PartitionIoctlDsm.c)
 *     PmGetSnapshotInfo @ 0x1C001BE78 (PmGetSnapshotInfo.c)
 *     PmConstructDeviceLocationPci @ 0x1C001C0FC (PmConstructDeviceLocationPci.c)
 *     PmConstructDeviceLocationDefault @ 0x1C001C200 (PmConstructDeviceLocationDefault.c)
 *     PmGetDeviceParameter @ 0x1C001C3EC (PmGetDeviceParameter.c)
 *     PmSetInitialDiskAttributes @ 0x1C001C534 (PmSetInitialDiskAttributes.c)
 *     PmConstructDeviceLocation @ 0x1C001C6B0 (PmConstructDeviceLocation.c)
 *     PmGetHybridInfo @ 0x1C001C828 (PmGetHybridInfo.c)
 *     PmGetFirmwareInfo @ 0x1C001CA80 (PmGetFirmwareInfo.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C001CBF8 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmQueryStorageProperty @ 0x1C001E5C8 (PmQueryStorageProperty.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001E7CC (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmWmiCounterEnable @ 0x1C001F280 (PmWmiCounterEnable.c)
 *     PmGetRegistryId @ 0x1C001F674 (PmGetRegistryId.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C001FA74 (PmIoctlGetDriveGeometryEx.c)
 *     PmAddDevice @ 0x1C001FDC0 (PmAddDevice.c)
 *     PmInitializeSnapshotData @ 0x1C002022C (PmInitializeSnapshotData.c)
 *     PmSetDeviceParameter @ 0x1C00204B8 (PmSetDeviceParameter.c)
 *     PmCheckIdsGpt @ 0x1C00205F0 (PmCheckIdsGpt.c)
 *     ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C0020C60 (-ZeroMetadata@PM_DRIVE@@QEAAJXZ.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0020D30 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0021000 (-PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmCreateSpacesMetadata @ 0x1C00213FC (PmCreateSpacesMetadata.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0022588 (PartitionIoctlGetPartitionInfo.c)
 *     PmIoctlGetDriveLayout @ 0x1C0022958 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfo @ 0x1C0022AE0 (PmIoctlGetPartitionInfo.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0022BBC (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetReliabilityInfo @ 0x1C0022CF4 (PmIoctlGetReliabilityInfo.c)
 *     PmIoctlPerformance @ 0x1C00233EC (PmIoctlPerformance.c)
 *     PmIoctlResetSnapshotInfo @ 0x1C00235B8 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetClusterInfo @ 0x1C002362C (PmIoctlSetClusterInfo.c)
 *     PmUpdateIdsGpt @ 0x1C00247CC (PmUpdateIdsGpt.c)
 *     PmUpdateIdsMbr @ 0x1C0024934 (PmUpdateIdsMbr.c)
 *     PmCreateSnapshotPartition @ 0x1C0024A18 (PmCreateSnapshotPartition.c)
 *     PmWriteSnapshotData @ 0x1C0024FA4 (PmWriteSnapshotData.c)
 *     ?PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z @ 0x1C00253F0 (-PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z.c)
 *     PmDeleteSpacesMetadata @ 0x1C0025780 (PmDeleteSpacesMetadata.c)
 *     DriverEntry @ 0x1C0026078 (DriverEntry.c)
 *     PmQueryGlobalSettings @ 0x1C002638C (PmQueryGlobalSettings.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  size_t v4; // r9
  size_t i; // r8
  unsigned int v6; // ecx
  _QWORD *v7; // rcx
  size_t v8; // r10
  size_t j; // r8

  result = a1;
  if ( Size < 8 )
  {
mset20:
    for ( i = Size & 7; i; --i )
      *((char *)a1 + i - 1) = Val;
    return result;
  }
  *(_QWORD *)&Val = 0x101010101010101LL * (unsigned __int8)Val;
  if ( Size < 0x47 )
  {
    v4 = Size & 0x78;
    a1 = (char *)a1 + (Size & 0xFFFFFFFFFFFFFFF8uLL);
    do
    {
      *(_QWORD *)((char *)result + v4 - 8) = *(_QWORD *)&Val;
      v4 -= 8LL;
    }
    while ( v4 );
    goto mset20;
  }
  v6 = -(int)a1 & 7;
  if ( v6 )
  {
    Size -= v6;
    *(_QWORD *)result = *(_QWORD *)&Val;
  }
  v7 = (char *)result + v6;
  v8 = Size >> 6;
  if ( ((Size >> 3) & 7) != 0 )
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C0009FBD + 4 * (8 - ((Size >> 3) & 7)) + 2))(
                     &v7[((Size >> 3) & 7) - 8],
                     *(_QWORD *)&Val);
  do
  {
    *v7 = *(_QWORD *)&Val;
    v7[1] = *(_QWORD *)&Val;
    v7[2] = *(_QWORD *)&Val;
    v7[3] = *(_QWORD *)&Val;
    v7[4] = *(_QWORD *)&Val;
    v7[5] = *(_QWORD *)&Val;
    v7[6] = *(_QWORD *)&Val;
    v7[7] = *(_QWORD *)&Val;
    v7 += 8;
    --v8;
  }
  while ( v8 );
  for ( j = Size & 7; j; --j )
    *((_BYTE *)v7 + j - 1) = Val;
  return result;
}
