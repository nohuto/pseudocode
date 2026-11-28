/*
 * XREFs of PciProbeDeviceConfig @ 0x1C00139D8
 * Callers:
 *     PciType0_GetRequirements @ 0x1C00035E0 (PciType0_GetRequirements.c)
 *     PciType2_GetRequirements @ 0x1C001C110 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C001C340 (PciType2_GetResources.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 */

__int64 __fastcall PciProbeDeviceConfig(__int64 a1, void *a2, void *a3, unsigned int a4, unsigned int Size)
{
  PciReadDeviceConfig(a1, a2, a4, Size);
  memset(a3, 255, Size);
  PciWriteDeviceConfig(a1, (__int64)a3, a4, Size);
  PciReadDeviceConfig(a1, a3, a4, Size);
  return PciWriteDeviceConfig(a1, (__int64)a2, a4, Size);
}
