/*
 * XREFs of memset @ 0x1C0005C40
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0002C70 (PmGetDriveLayoutEx.c)
 *     PmSetVolumeManagerAltitude @ 0x1C0003D14 (PmSetVolumeManagerAltitude.c)
 *     PmGetPartitionAttributesMbr @ 0x1C0003E78 (PmGetPartitionAttributesMbr.c)
 *     PmStartDevice @ 0x1C0003F6C (PmStartDevice.c)
 *     PmGivePartition @ 0x1C00044C0 (PmGivePartition.c)
 *     McGenControlCallbackV2 @ 0x1C0004C20 (McGenControlCallbackV2.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z @ 0x1C0004E20 (-WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00051C8 (PmInvalidatePartitionTableCache.c)
 *     PmOfflineDiskWorkItem @ 0x1C0007E10 (PmOfflineDiskWorkItem.c)
 *     PmPowerCounterEnable @ 0x1C00089B0 (PmPowerCounterEnable.c)
 *     PmPartitionRedirect @ 0x1C0008F78 (PmPartitionRedirect.c)
 *     PmQueryDepends @ 0x1C00090CC (PmQueryDepends.c)
 *     PmTakePartition @ 0x1C0009A90 (PmTakePartition.c)
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C0009E18 (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 *     ?PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000A2A8 (-PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PcNameFromGuid @ 0x1C000ABC8 (PcNameFromGuid.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C00139C0 (PartitionIoctlGetPartitionInfoEx.c)
 *     PmQueryWmiDataBlock @ 0x1C0013B00 (PmQueryWmiDataBlock.c)
 *     PmWmiCounterQuery @ 0x1C0013D00 (PmWmiCounterQuery.c)
 *     PmPerfCounterQuery @ 0x1C0013FB0 (PmPerfCounterQuery.c)
 *     PmValidateIds @ 0x1C0014450 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C0014680 (PmUpdateAttributes.c)
 *     PmCheckIdsMbr @ 0x1C00147F0 (PmCheckIdsMbr.c)
 *     PmWmiCounterEnable @ 0x1C0014E50 (PmWmiCounterEnable.c)
 *     PmInitializeDiskId @ 0x1C0014FEC (PmInitializeDiskId.c)
 *     PmSetInitialDiskAttributes @ 0x1C0015200 (PmSetInitialDiskAttributes.c)
 *     PmGetDeviceParameter @ 0x1C001549C (PmGetDeviceParameter.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00155E4 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmQueryStorageProperty @ 0x1C0015694 (PmQueryStorageProperty.c)
 *     PmAddDevice @ 0x1C0015FA0 (PmAddDevice.c)
 *     PmIoctlGetPartitionInfo @ 0x1C0016494 (PmIoctlGetPartitionInfo.c)
 *     PmGetSnapshotInfo @ 0x1C00166D4 (PmGetSnapshotInfo.c)
 *     PmInitializeSnapshotData @ 0x1C00167FC (PmInitializeSnapshotData.c)
 *     PmSetDeviceParameter @ 0x1C0016A68 (PmSetDeviceParameter.c)
 *     PmCheckIdsGpt @ 0x1C0016B8C (PmCheckIdsGpt.c)
 *     PmCreateSpacesMetadata @ 0x1C0016E5C (PmCreateSpacesMetadata.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00171F0 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C001743C (-ZeroMetadata@PM_DRIVE@@QEAAJXZ.c)
 *     ?PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00174F8 (-PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0017960 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetDriveLayout @ 0x1C0017F78 (PmIoctlGetDriveLayout.c)
 *     PmWritePartitionAttributesMbr @ 0x1C0019418 (PmWritePartitionAttributesMbr.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C001957C (PartitionIoctlGetPartitionInfo.c)
 *     PmIoctlGetReliabilityInfo @ 0x1C001990C (PmIoctlGetReliabilityInfo.c)
 *     PmIoctlPerformance @ 0x1C0019FCC (PmIoctlPerformance.c)
 *     PmIoctlResetSnapshotInfo @ 0x1C001A184 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetClusterInfo @ 0x1C001A1F8 (PmIoctlSetClusterInfo.c)
 *     WppTraceCallback @ 0x1C001AA70 (WppTraceCallback.c)
 *     PmUpdateIdsGpt @ 0x1C001B2A8 (PmUpdateIdsGpt.c)
 *     PmUpdateIdsMbr @ 0x1C001B410 (PmUpdateIdsMbr.c)
 *     PmCreateSnapshotPartition @ 0x1C001B4E8 (PmCreateSnapshotPartition.c)
 *     PmWriteSnapshotData @ 0x1C001BA64 (PmWriteSnapshotData.c)
 *     PmDeleteSpacesMetadata @ 0x1C001C08C (PmDeleteSpacesMetadata.c)
 *     DriverEntry @ 0x1C001D018 (DriverEntry.c)
 *     PmQueryGlobalSettings @ 0x1C001D378 (PmQueryGlobalSettings.c)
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
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C0005CFD + 4 * (8 - ((Size >> 3) & 7)) + 2))(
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
