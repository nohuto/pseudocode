/*
 * XREFs of PciIsDeviceSlotImplementedRaw @ 0x1C0010E50
 * Callers:
 *     PciAllocBridgeSubtree @ 0x1C0048F48 (PciAllocBridgeSubtree.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C001108C (PciReadConfigRaw.c)
 */

char __fastcall PciIsDeviceSlotImplementedRaw(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int8 v5; // [rsp+58h] [rbp+20h] BYREF
  char v6; // [rsp+59h] [rbp+21h]

  if ( !a4 )
    return 0;
  PciReadConfigRaw(a1, a2, a3, &v5, a4 + 2, 2);
  if ( (((v5 >> 4) - 4) & 0xFFFD) != 0 )
    return 0;
  else
    return v6 & 1;
}
