/*
 * XREFs of RtlFreeRangeList_0 @ 0x1C000A6AA
 * Callers:
 *     ArbTestAllocation @ 0x1C003E300 (ArbTestAllocation.c)
 *     ArbBootAllocation @ 0x1C003EA70 (ArbBootAllocation.c)
 *     PciMemoryArbiter_TestAllocation @ 0x1C003F240 (PciMemoryArbiter_TestAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C003F990 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbCommitAllocation @ 0x1C003FA20 (ArbCommitAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x1C004ADB0 (PciMemoryArbiter_RollbackAllocation.c)
 *     ArbDeleteArbiterInstance @ 0x1C0054190 (ArbDeleteArbiterInstance.c)
 *     ArbInitializeRangeList @ 0x1C0054260 (ArbInitializeRangeList.c)
 *     ArbQueryConflict @ 0x1C0054480 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C0054810 (ArbRetestAllocation.c)
 *     ArbRollbackAllocation @ 0x1C00549E0 (ArbRollbackAllocation.c)
 *     ArbStartArbiter @ 0x1C0054A00 (ArbStartArbiter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
