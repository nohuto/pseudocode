/*
 * XREFs of PciDeviceIsInHigherSlot @ 0x1C0003D60
 * Callers:
 *     PciScanBus @ 0x1C002EDB0 (PciScanBus.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceIsInHigherSlot(__int64 a1, __int64 a2)
{
  return ((8 * (*(_DWORD *)(a1 + 28) & 0x1F)) | ((unsigned __int8)*(_DWORD *)(a1 + 28) >> 5)) >= ((8
                                                                                                 * (*(_DWORD *)(a2 + 28) & 0x1F)) | (*(_DWORD *)(a2 + 28) >> 5) & 7);
}
