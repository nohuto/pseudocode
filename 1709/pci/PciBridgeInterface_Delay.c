/*
 * XREFs of PciBridgeInterface_Delay @ 0x1C00110B0
 * Callers:
 *     <none>
 * Callees:
 *     PciDevice_Delay @ 0x1C0014168 (PciDevice_Delay.c)
 */

__int64 __fastcall PciBridgeInterface_Delay(__int64 a1, __int64 a2)
{
  return PciDevice_Delay(a1, a2);
}
