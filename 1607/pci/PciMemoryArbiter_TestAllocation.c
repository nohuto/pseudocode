/*
 * XREFs of PciMemoryArbiter_TestAllocation @ 0x1C003CEF0
 * Callers:
 *     <none>
 * Callees:
 *     ArbTestAllocation @ 0x1C003B950 (ArbTestAllocation.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C0047388 (PciRollbackMemoryOrderingLists.c)
 */

__int64 __fastcall PciMemoryArbiter_TestAllocation(__int64 a1, __int64 ***a2)
{
  int v3; // ebx

  v3 = ArbTestAllocation(a1, a2);
  if ( v3 < 0 )
    PciRollbackMemoryOrderingLists(a1);
  return (unsigned int)v3;
}
