/*
 * XREFs of PmGetDriveGeometry @ 0x1C0018500
 * Callers:
 *     PmStitchPartition @ 0x1C000B284 (PmStitchPartition.c)
 *     PmReadSnapshotData @ 0x1C0017C28 (PmReadSnapshotData.c)
 *     PmReadPartitionAttributesMbr @ 0x1C0017DB8 (PmReadPartitionAttributesMbr.c)
 *     PmWritePartitionAttributesMbr @ 0x1C001A9E4 (PmWritePartitionAttributesMbr.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C001B790 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C001B9E4 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmIsRedundantPath @ 0x1C001D52C (PmIsRedundantPath.c)
 *     PmCreateSnapshotPartition @ 0x1C001DD88 (PmCreateSnapshotPartition.c)
 *     PmWriteSnapshotData @ 0x1C001E308 (PmWriteSnapshotData.c)
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C001EE70 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C0007E48 (EvaluateCurrentState.c)
 *     PmSendDeviceControl @ 0x1C0018684 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmGetDriveGeometry(_DEVICE_OBJECT *a1, _DWORD *a2)
{
  int v3; // ebx
  unsigned int v4; // edx

  v3 = PmSendDeviceControl(a1, 0x70000u, 0LL, 0, a2, 0x18u, 0);
  if ( v3 >= 0 && EvaluateCurrentState((_DWORD **)&g_Feature_1536320824_63289928_FeatureDescriptorDetails) )
  {
    v4 = a2[5];
    if ( v4 < 0x200 || ((v4 - 1) & v4) != 0 )
      return (unsigned int)-1073741804;
  }
  return (unsigned int)v3;
}
