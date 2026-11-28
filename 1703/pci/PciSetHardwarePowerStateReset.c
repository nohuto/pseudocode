/*
 * XREFs of PciSetHardwarePowerStateReset @ 0x1C000182C
 * Callers:
 *     PciSetHardwarePowerStatePassive @ 0x1C0030F40 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     <none>
 */

void __fastcall PciSetHardwarePowerStateReset(__int64 a1)
{
  *(_DWORD *)(a1 + 1044) = 0;
}
