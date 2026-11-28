/*
 * XREFs of EvaluateCurrentState @ 0x1C0007E48
 * Callers:
 *     PartitionIo @ 0x1C0001C40 (PartitionIo.c)
 *     PartitionOverlapCount @ 0x1C0001FF0 (PartitionOverlapCount.c)
 *     PartitionIoctlDsm @ 0x1C0016E20 (PartitionIoctlDsm.c)
 *     PmGetDriveGeometry @ 0x1C0018500 (PmGetDriveGeometry.c)
 *     PmVerifySnapshotData @ 0x1C001968C (PmVerifySnapshotData.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C001B9E4 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 * Callees:
 *     EvaluateFeature @ 0x1C0007E6C (EvaluateFeature.c)
 */

_BOOL8 __fastcall EvaluateCurrentState(_DWORD **a1)
{
  EvaluateFeature();
  return **a1 != 1;
}
