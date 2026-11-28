/*
 * XREFs of PciReadBusNumsRaw @ 0x1C0010A70
 * Callers:
 *     PciIsUnconfiguredBridge @ 0x1C0010978 (PciIsUnconfiguredBridge.c)
 *     PciSpreadBridgesHotplug @ 0x1C0048AA4 (PciSpreadBridgesHotplug.c)
 *     PciValidateBridgeConfig @ 0x1C0048D74 (PciValidateBridgeConfig.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0010AEC (PciReadConfigRaw.c)
 */

__int64 __fastcall PciReadBusNumsRaw(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v6; // ebx
  unsigned int v9; // [rsp+50h] [rbp+18h]

  v9 = a3;
  v6 = a2;
  PciReadConfigRaw(a1, a2, a3, a4, 24, 1);
  PciReadConfigRaw(a1, v6, v9, a5, 25, 1);
  return PciReadConfigRaw(a1, v6, v9, a6, 26, 1);
}
