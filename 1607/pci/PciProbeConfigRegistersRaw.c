/*
 * XREFs of PciProbeConfigRegistersRaw @ 0x1C0010F54
 * Callers:
 *     PciAddChildRequirementsToBridgeRequirements @ 0x1C0048D80 (PciAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     memset @ 0x1C0009400 (memset.c)
 *     PciReadConfigRaw @ 0x1C001108C (PciReadConfigRaw.c)
 *     PciWriteConfigRaw @ 0x1C0011418 (PciWriteConfigRaw.c)
 */

__int64 __fastcall PciProbeConfigRegistersRaw(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *a5,
        int a6,
        size_t Size)
{
  unsigned int v8; // esi
  unsigned int v11; // [rsp+50h] [rbp+18h]

  v11 = a3;
  v8 = a2;
  PciReadConfigRaw(a1, a2, a3, a4, 16, Size);
  memset(a5, 255, (unsigned int)Size);
  PciWriteConfigRaw(a1, v8, v11, a5, 16, Size);
  PciReadConfigRaw(a1, v8, v11, a5, 16, Size);
  return PciWriteConfigRaw(a1, v8, v11, a4, 16, Size);
}
