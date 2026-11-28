/*
 * XREFs of memset @ 0x1C0006100
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0002998 (PmGetDriveLayoutEx.c)
 *     PmStartDevice @ 0x1C0003F84 (PmStartDevice.c)
 *     ?ReadPartitionTable@PC_MBR@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00044DC (-ReadPartitionTable@PC_MBR@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmGetPartitionAttributesMbr @ 0x1C00049DC (PmGetPartitionAttributesMbr.c)
 *     PmSetVolumeManagerAltitude @ 0x1C0004DF8 (PmSetVolumeManagerAltitude.c)
 *     PmGivePartition @ 0x1C0004F84 (PmGivePartition.c)
 *     McGenControlCallbackV2 @ 0x1C00055E0 (McGenControlCallbackV2.c)
 *     PmOfflineDiskWorkItem @ 0x1C00089A0 (PmOfflineDiskWorkItem.c)
 *     PmPowerCounterEnable @ 0x1C0009490 (PmPowerCounterEnable.c)
 *     PmPartitionRedirect @ 0x1C0009948 (PmPartitionRedirect.c)
 *     PmQueryDepends @ 0x1C0009A98 (PmQueryDepends.c)
 *     PmTakePartition @ 0x1C000A45C (PmTakePartition.c)
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C000A7E0 (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 *     ?PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000AC5C (-PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000B190 (PmInvalidatePartitionTableCache.c)
 *     PcNameFromGuid @ 0x1C000B5E8 (PcNameFromGuid.c)
 *     ?CreatePartitionTable@PC_RAW@@QEAAJXZ @ 0x1C000B9C0 (-CreatePartitionTable@PC_RAW@@QEAAJXZ.c)
 *     ?ReadPartitionTable@PC_RAW@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000BA68 (-ReadPartitionTable@PC_RAW@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?CreatePartitionTable@PC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C000BC24 (-CreatePartitionTable@PC_MBR@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?CreatePartitionTable@PC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C000C000 (-CreatePartitionTable@PC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?ReadPartitionTable@PC_GPT@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000C30C (-ReadPartitionTable@PC_GPT@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?WritePartitionTable@PC_GPT@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000C650 (-WritePartitionTable@PC_GPT@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     QueryFeatureOverride @ 0x1C000CB84 (QueryFeatureOverride.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z @ 0x1C000CE54 (-WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001604C (PartitionIoctlGetPartitionInfoEx.c)
 *     PmPerfCounterQuery @ 0x1C00162F0 (PmPerfCounterQuery.c)
 *     PmQueryWmiDataBlock @ 0x1C0016430 (PmQueryWmiDataBlock.c)
 *     PmWmiCounterQuery @ 0x1C00166A0 (PmWmiCounterQuery.c)
 *     PmValidateIds @ 0x1C0016968 (PmValidateIds.c)
 *     PmCheckIdsMbr @ 0x1C0016AAC (PmCheckIdsMbr.c)
 *     PmUpdateAttributes @ 0x1C0016C2C (PmUpdateAttributes.c)
 *     PmIoctlQueryProperty @ 0x1C0017230 (PmIoctlQueryProperty.c)
 *     PmInitializeDiskId @ 0x1C0017650 (PmInitializeDiskId.c)
 *     PmSetInitialDiskAttributes @ 0x1C001780C (PmSetInitialDiskAttributes.c)
 *     PmGetDeviceParameter @ 0x1C00178C4 (PmGetDeviceParameter.c)
 *     PmConstructDeviceLocation @ 0x1C0017EF8 (PmConstructDeviceLocation.c)
 *     PmConstructDeviceLocationDefault @ 0x1C0018054 (PmConstructDeviceLocationDefault.c)
 *     PmConstructDeviceLocationPci @ 0x1C00181E4 (PmConstructDeviceLocationPci.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00183A8 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmQueryStorageProperty @ 0x1C0018568 (PmQueryStorageProperty.c)
 *     PmAddDevice @ 0x1C0018D20 (PmAddDevice.c)
 *     PmGetSnapshotInfo @ 0x1C0019104 (PmGetSnapshotInfo.c)
 *     PmInitializeSnapshotData @ 0x1C00195D4 (PmInitializeSnapshotData.c)
 *     PmWmiCounterEnable @ 0x1C0019820 (PmWmiCounterEnable.c)
 *     PmWritePartitionAttributesMbr @ 0x1C001A9E4 (PmWritePartitionAttributesMbr.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C001AB48 (PartitionIoctlGetPartitionInfo.c)
 *     PmIoctlGetDriveLayout @ 0x1C001B1E0 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfo @ 0x1C001B34C (PmIoctlGetPartitionInfo.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C001B424 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetReliabilityInfo @ 0x1C001B554 (PmIoctlGetReliabilityInfo.c)
 *     PmIoctlPerformance @ 0x1C001BEAC (PmIoctlPerformance.c)
 *     PmIoctlResetSnapshotInfo @ 0x1C001C128 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetClusterInfo @ 0x1C001C198 (PmIoctlSetClusterInfo.c)
 *     PmSetDeviceParameter @ 0x1C001CD4C (PmSetDeviceParameter.c)
 *     WppTraceCallback @ 0x1C001D070 (WppTraceCallback.c)
 *     PmCheckIdsGpt @ 0x1C001D2BC (PmCheckIdsGpt.c)
 *     PmUpdateIdsGpt @ 0x1C001DB4C (PmUpdateIdsGpt.c)
 *     PmUpdateIdsMbr @ 0x1C001DCB0 (PmUpdateIdsMbr.c)
 *     PmCreateSnapshotPartition @ 0x1C001DD88 (PmCreateSnapshotPartition.c)
 *     PmWriteSnapshotData @ 0x1C001E308 (PmWriteSnapshotData.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001EF44 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001F1D0 (-PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C001F53C (-ZeroMetadata@PM_DRIVE@@QEAAJXZ.c)
 *     PmCreateSpacesMetadata @ 0x1C001F5F8 (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C001F804 (PmDeleteSpacesMetadata.c)
 *     DriverEntry @ 0x1C0020018 (DriverEntry.c)
 *     PmQueryGlobalSettings @ 0x1C0020374 (PmQueryGlobalSettings.c)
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
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C00061BD + 4 * (8 - ((Size >> 3) & 7)) + 2))(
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
