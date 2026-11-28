/*
 * XREFs of PciIsInTransitionToState @ 0x1C0053CC4
 * Callers:
 *     PciBus_Remove @ 0x1C0011A20 (PciBus_Remove.c)
 *     PciDevice_Remove @ 0x1C0014610 (PciDevice_Remove.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsInTransitionToState(__int64 a1, int a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 8);
  return v2 != *(_DWORD *)(a1 + 4) && v2 == a2;
}
