/*
 * XREFs of PmGetDriveGeometry @ 0x1C0015990
 * Callers:
 *     PmStitchPartition @ 0x1C000A868 (PmStitchPartition.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C0013000 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     PmReadPartitionAttributesMbr @ 0x1C0014BF4 (PmReadPartitionAttributesMbr.c)
 *     PmReadSnapshotData @ 0x1C00157B4 (PmReadSnapshotData.c)
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C001788C (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 *     PmWritePartitionAttributesMbr @ 0x1C0019418 (PmWritePartitionAttributesMbr.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C0019B5C (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmIsRedundantPath @ 0x1C001ACBC (PmIsRedundantPath.c)
 *     PmCreateSnapshotPartition @ 0x1C001B4E8 (PmCreateSnapshotPartition.c)
 *     PmWriteSnapshotData @ 0x1C001BA64 (PmWriteSnapshotData.c)
 * Callees:
 *     PmSendDeviceControl @ 0x1C00159BC (PmSendDeviceControl.c)
 */

__int64 __fastcall PmGetDriveGeometry(_DEVICE_OBJECT *a1, void *a2)
{
  return PmSendDeviceControl(a1, 0x70000u, 0LL, 0, a2, 0x18u, 0);
}
