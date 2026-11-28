/*
 * XREFs of PmGetDriveGeometry @ 0x1C001E44C
 * Callers:
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C0008FF0 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 *     PmStitchPartition @ 0x1C000EA5C (PmStitchPartition.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C001A230 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     ?PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEAK@Z @ 0x1C001BFB8 (-PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEA.c)
 *     PmReadSnapshotData @ 0x1C001CCAC (PmReadSnapshotData.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C0022F48 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmIsRedundantPath @ 0x1C00241D4 (PmIsRedundantPath.c)
 *     PmCreateSnapshotPartition @ 0x1C0024A18 (PmCreateSnapshotPartition.c)
 *     PmWriteSnapshotData @ 0x1C0024FA4 (PmWriteSnapshotData.c)
 *     ?PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z @ 0x1C00253F0 (-PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z.c)
 * Callees:
 *     PmSendDeviceControl @ 0x1C001E6F0 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmGetDriveGeometry(_DEVICE_OBJECT *a1, void *a2)
{
  return PmSendDeviceControl(a1, 0x70000u, 0LL, 0, a2, 0x18u, 0);
}
