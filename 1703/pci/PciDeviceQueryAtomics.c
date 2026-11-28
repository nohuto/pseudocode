/*
 * XREFs of PciDeviceQueryAtomics @ 0x1C0009600
 * Callers:
 *     PciDeviceEnableAtomics @ 0x1C00095CC (PciDeviceEnableAtomics.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C00382E0 (PciDeviceAssembleCustomProperties.c)
 * Callees:
 *     PciWalkDevicePath @ 0x1C0005EF0 (PciWalkDevicePath.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0035610 (PciIsDeviceFeatureEnabled.c)
 */

__int64 __fastcall PciDeviceQueryAtomics(__int64 a1, _BYTE *a2)
{
  __int64 result; // rax
  bool v5; // zf
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  if ( *(_DWORD *)a1 && *(_DWORD *)a1 != 9 )
    return 0LL;
  if ( (unsigned int)PciIsDeviceFeatureEnabled(*(_QWORD *)(a1 + 8), L"AtomicsOptIn") != 2 )
    return 0LL;
  v5 = *(_DWORD *)a1 == 9;
  *a2 = 1;
  if ( !v5 )
    return 0LL;
  result = PciWalkDevicePath(
             *(_QWORD *)(a1 + 8),
             (__int64 (__fastcall *)(__int64, __int64))PciWalkDevicePathCheckAtomicOpCallback,
             (__int64)a2,
             &v6);
  if ( (int)result >= 0 )
  {
    result = v6;
    if ( v6 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 96) + 664LL) & 0x180000) != 0x180000 )
        *a2 = 0;
      return 0LL;
    }
  }
  *a2 = 0;
  return result;
}
