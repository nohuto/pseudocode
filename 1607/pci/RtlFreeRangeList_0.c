/*
 * XREFs of RtlFreeRangeList_0 @ 0x1C0008EC0
 * Callers:
 *     ArbTestAllocation @ 0x1C003B950 (ArbTestAllocation.c)
 *     ArbBootAllocation @ 0x1C003BCB0 (ArbBootAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C003CF20 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbCommitAllocation @ 0x1C003CFB0 (ArbCommitAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x1C00472E0 (PciMemoryArbiter_RollbackAllocation.c)
 *     ArbDeleteArbiterInstance @ 0x1C00503AC (ArbDeleteArbiterInstance.c)
 *     ArbInitializeRangeList @ 0x1C0050470 (ArbInitializeRangeList.c)
 *     ArbQueryConflict @ 0x1C0050690 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C0050A20 (ArbRetestAllocation.c)
 *     ArbRollbackAllocation @ 0x1C0050BE0 (ArbRollbackAllocation.c)
 *     ArbStartArbiter @ 0x1C0050C00 (ArbStartArbiter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
