/*
 * XREFs of PciAddBridgeWindowRequirement @ 0x1C0048178
 * Callers:
 *     PciAllocBridgeSubtree @ 0x1C0048358 (PciAllocBridgeSubtree.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciAddBridgeWindowRequirement(__int64 a1, __int64 a2)
{
  unsigned __int64 result; // rax

  *(_QWORD *)(a2 + 8) += *(_QWORD *)(a1 + 8);
  result = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a2 + 16) < result )
    *(_QWORD *)(a2 + 16) = result;
  return result;
}
