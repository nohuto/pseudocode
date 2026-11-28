/*
 * XREFs of RtlFreeRangeList_0 @ 0x1C0008CD0
 * Callers:
 *     ArbBootAllocation @ 0x1C003B770 (ArbBootAllocation.c)
 *     ArbTestAllocation @ 0x1C003B9E0 (ArbTestAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C003E330 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbCommitAllocation @ 0x1C003EBB0 (ArbCommitAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x1C00466F0 (PciMemoryArbiter_RollbackAllocation.c)
 *     ArbDeleteArbiterInstance @ 0x1C004F4DC (ArbDeleteArbiterInstance.c)
 *     ArbInitializeRangeList @ 0x1C004F5A0 (ArbInitializeRangeList.c)
 *     ArbQueryConflict @ 0x1C004F7C0 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C004FB50 (ArbRetestAllocation.c)
 *     ArbRollbackAllocation @ 0x1C004FD10 (ArbRollbackAllocation.c)
 *     ArbStartArbiter @ 0x1C004FD30 (ArbStartArbiter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
