/*
 * XREFs of memset @ 0x1C0008800
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 *     PmGetPartitionAttributesMbr @ 0x1C0004110 (PmGetPartitionAttributesMbr.c)
 *     ?ReadPartitionTable@PC_MBR@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00043E0 (-ReadPartitionTable@PC_MBR@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PcReadPartitionTable @ 0x1C00050C8 (PcReadPartitionTable.c)
 *     PmStartDevice @ 0x1C00053CC (PmStartDevice.c)
 *     PmSetVolumeManagerAltitude @ 0x1C0005E30 (PmSetVolumeManagerAltitude.c)
 *     PmGivePartition @ 0x1C00060D8 (PmGivePartition.c)
 *     McGenControlCallbackV2 @ 0x1C00068B0 (McGenControlCallbackV2.c)
 *     ?WritePartitionTable@PC_GPT@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0006C30 (-WritePartitionTable@PC_GPT@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     ?ReadPartitionTable@PC_GPT@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0007090 (-ReadPartitionTable@PC_GPT@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?CreatePartitionTable@PC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C00072A4 (-CreatePartitionTable@PC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     PcWritePartitionTable @ 0x1C000741C (PcWritePartitionTable.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00074C4 (PmInvalidatePartitionTableCache.c)
 *     PcCreatePartitionTable @ 0x1C0007688 (PcCreatePartitionTable.c)
 *     PcSetPartition @ 0x1C0007724 (PcSetPartition.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z @ 0x1C0007A74 (-WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z.c)
 *     ?ReadPartitionTable@PC_RAW@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0007B9C (-ReadPartitionTable@PC_RAW@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PartitionIoctlVerify @ 0x1C000A138 (PartitionIoctlVerify.c)
 *     PmOfflineDiskWorkItem @ 0x1C000AAF0 (PmOfflineDiskWorkItem.c)
 *     PmPowerCounterEnable @ 0x1C000B5C8 (PmPowerCounterEnable.c)
 *     PmPartitionRedirect @ 0x1C000BA80 (PmPartitionRedirect.c)
 *     PmQueryDepends @ 0x1C000BBD4 (PmQueryDepends.c)
 *     PmTakePartition @ 0x1C000C5C4 (PmTakePartition.c)
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C000C964 (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000CE54 (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 *     PcNameFromGuid @ 0x1C000D6B0 (PcNameFromGuid.c)
 *     ?CreatePartitionTable@PC_RAW@@QEAAJXZ @ 0x1C000D7A4 (-CreatePartitionTable@PC_RAW@@QEAAJXZ.c)
 *     ?CreatePartitionTable@PC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C000D854 (-CreatePartitionTable@PC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C00181E8 (PartitionIoctlGetPartitionInfoEx.c)
 *     PmValidateIds @ 0x1C0018360 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C0018570 (PmUpdateAttributes.c)
 *     PmCheckIdsMbr @ 0x1C00186E0 (PmCheckIdsMbr.c)
 *     PmQueryWmiDataBlock @ 0x1C0018950 (PmQueryWmiDataBlock.c)
 *     PmPerfCounterQuery @ 0x1C0018AA0 (PmPerfCounterQuery.c)
 *     PmWmiCounterQuery @ 0x1C0018BF0 (PmWmiCounterQuery.c)
 *     PmIoctlQueryProperty @ 0x1C0018D38 (PmIoctlQueryProperty.c)
 *     PartitionIoctlDsm @ 0x1C0019180 (PartitionIoctlDsm.c)
 *     PmGetSnapshotInfo @ 0x1C0019958 (PmGetSnapshotInfo.c)
 *     PmConstructDeviceLocationPci @ 0x1C0019CB4 (PmConstructDeviceLocationPci.c)
 *     PmConstructDeviceLocationDefault @ 0x1C0019DB8 (PmConstructDeviceLocationDefault.c)
 *     PmConstructDeviceLocation @ 0x1C0019FA4 (PmConstructDeviceLocation.c)
 *     PmGetHybridInfo @ 0x1C001A11C (PmGetHybridInfo.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C001A230 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001BA8C (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmGetFirmwareInfo @ 0x1C001C334 (PmGetFirmwareInfo.c)
 *     PmQueryStorageProperty @ 0x1C001C4B4 (PmQueryStorageProperty.c)
 *     PmWmiCounterEnable @ 0x1C001C7C0 (PmWmiCounterEnable.c)
 *     PmSetInitialDiskAttributes @ 0x1C001C8F8 (PmSetInitialDiskAttributes.c)
 *     PmGetDeviceParameter @ 0x1C001CC88 (PmGetDeviceParameter.c)
 *     PmGetRegistryId @ 0x1C001D168 (PmGetRegistryId.c)
 *     PmAddDevice @ 0x1C001D680 (PmAddDevice.c)
 *     PmInitializeSnapshotData @ 0x1C001DE4C (PmInitializeSnapshotData.c)
 *     PmCheckIdsGpt @ 0x1C001E134 (PmCheckIdsGpt.c)
 *     PmSetDeviceParameter @ 0x1C001E3FC (PmSetDeviceParameter.c)
 *     PmCreateSpacesMetadata @ 0x1C001E88C (PmCreateSpacesMetadata.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C001EA78 (PmIoctlGetPartitionInfoEx.c)
 *     ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C001EB9C (-ZeroMetadata@PM_DRIVE@@QEAAJXZ.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001EE00 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001F0C0 (-PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmIoctlGetDriveLayout @ 0x1C001F638 (PmIoctlGetDriveLayout.c)
 *     PmWritePartitionAttributesMbr @ 0x1C00207AC (PmWritePartitionAttributesMbr.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0020914 (PartitionIoctlGetPartitionInfo.c)
 *     PmIoctlGetPartitionInfo @ 0x1C0020CE4 (PmIoctlGetPartitionInfo.c)
 *     PmIoctlGetReliabilityInfo @ 0x1C0020DC0 (PmIoctlGetReliabilityInfo.c)
 *     PmIoctlPerformance @ 0x1C0021708 (PmIoctlPerformance.c)
 *     PmIoctlResetSnapshotInfo @ 0x1C00218D4 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetClusterInfo @ 0x1C0021948 (PmIoctlSetClusterInfo.c)
 *     WppTraceCallback @ 0x1C0022540 (WppTraceCallback.c)
 *     PmUpdateIdsGpt @ 0x1C0022D8C (PmUpdateIdsGpt.c)
 *     PmUpdateIdsMbr @ 0x1C0022EF4 (PmUpdateIdsMbr.c)
 *     PmCreateSnapshotPartition @ 0x1C0022FD8 (PmCreateSnapshotPartition.c)
 *     PmWriteSnapshotData @ 0x1C0023560 (PmWriteSnapshotData.c)
 *     PmDeleteSpacesMetadata @ 0x1C0023BC0 (PmDeleteSpacesMetadata.c)
 *     DriverEntry @ 0x1C0024030 (DriverEntry.c)
 *     PmQueryGlobalSettings @ 0x1C0024384 (PmQueryGlobalSettings.c)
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
LABEL_5:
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
    goto LABEL_5;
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
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C00088BD + 4 * (8 - ((Size >> 3) & 7)) + 2))(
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
