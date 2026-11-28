/*
 * XREFs of PciMemoryArbiter_TestAllocation @ 0x1C003B9B0
 * Callers:
 *     <none>
 * Callees:
 *     ArbTestAllocation @ 0x1C003B9E0 (ArbTestAllocation.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C0046798 (PciRollbackMemoryOrderingLists.c)
 */

__int64 __fastcall PciMemoryArbiter_TestAllocation(__int64 a1)
{
  int v2; // ebx

  v2 = ArbTestAllocation();
  if ( v2 < 0 )
    PciRollbackMemoryOrderingLists(a1);
  return (unsigned int)v2;
}
