/*
 * XREFs of PciMemoryArbiter_RollbackAllocation @ 0x1C00472E0
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeRangeList_0 @ 0x1C0008EC0 (RtlFreeRangeList_0.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C0047388 (PciRollbackMemoryOrderingLists.c)
 */

__int64 __fastcall PciMemoryArbiter_RollbackAllocation(__int64 a1)
{
  PciRollbackMemoryOrderingLists(a1);
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
  return 0LL;
}
