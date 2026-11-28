/*
 * XREFs of PciSetHardwarePowerStateReset @ 0x1C00017D4
 * Callers:
 *     PciSetHardwarePowerStatePassive @ 0x1C002F850 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     <none>
 */

void __fastcall PciSetHardwarePowerStateReset(__int64 a1)
{
  *(_DWORD *)(a1 + 1044) = 0;
}
