/*
 * XREFs of PciIsDeviceMultifunction @ 0x1C0010DE4
 * Callers:
 *     PciNextPopulatedSlot @ 0x1C0049504 (PciNextPopulatedSlot.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C001108C (PciReadConfigRaw.c)
 */

__int64 __fastcall PciIsDeviceMultifunction(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  PciReadConfigRaw(a1, a2, a3, &v4, 14, 1);
  return v4 >> 7;
}
