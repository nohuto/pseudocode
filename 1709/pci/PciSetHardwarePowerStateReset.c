/*
 * XREFs of PciSetHardwarePowerStateReset @ 0x1C00012FC
 * Callers:
 *     PciSetHardwarePowerStatePassive @ 0x1C003D290 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     <none>
 */

void __fastcall PciSetHardwarePowerStateReset(__int64 a1)
{
  *(_DWORD *)(a1 + 1044) = 0;
}
