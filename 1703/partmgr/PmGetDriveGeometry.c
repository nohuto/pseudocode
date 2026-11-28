/*
 * XREFs of PmGetDriveGeometry @ 0x1C001C480
 * Callers:
 *     PmStitchPartition @ 0x1C000D40C (PmStitchPartition.c)
 *     PmReadPartitionAttributesMbr @ 0x1C0019B70 (PmReadPartitionAttributesMbr.c)
 *     PmReadSnapshotData @ 0x1C001A2E4 (PmReadSnapshotData.c)
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C001F46C (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 *     PmWritePartitionAttributesMbr @ 0x1C00207AC (PmWritePartitionAttributesMbr.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C0021014 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C0021260 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmIsRedundantPath @ 0x1C0022794 (PmIsRedundantPath.c)
 *     PmCreateSnapshotPartition @ 0x1C0022FD8 (PmCreateSnapshotPartition.c)
 *     PmWriteSnapshotData @ 0x1C0023560 (PmWriteSnapshotData.c)
 * Callees:
 *     PmSendDeviceControl @ 0x1C001C5E8 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmGetDriveGeometry(_DEVICE_OBJECT *a1, void *a2)
{
  return PmSendDeviceControl(a1, 0x70000u, 0LL, 0, a2, 0x18u, 0);
}
