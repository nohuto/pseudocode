/*
 * XREFs of RtlFreeRangeList_0 @ 0x1C000A341
 * Callers:
 *     ArbTestAllocation @ 0x1C0043000 (ArbTestAllocation.c)
 *     ArbBootAllocation @ 0x1C0043730 (ArbBootAllocation.c)
 *     PciMemoryArbiter_TestAllocation @ 0x1C0043EC0 (PciMemoryArbiter_TestAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C0044610 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbCommitAllocation @ 0x1C00446A0 (ArbCommitAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x1C004CDF0 (PciMemoryArbiter_RollbackAllocation.c)
 *     ArbDeleteArbiterInstance @ 0x1C0056368 (ArbDeleteArbiterInstance.c)
 *     ArbInitializeRangeList @ 0x1C0056440 (ArbInitializeRangeList.c)
 *     ArbQueryConflict @ 0x1C0056660 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C00569F0 (ArbRetestAllocation.c)
 *     ArbRollbackAllocation @ 0x1C0056BC0 (ArbRollbackAllocation.c)
 *     ArbStartArbiter @ 0x1C0056BE0 (ArbStartArbiter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
