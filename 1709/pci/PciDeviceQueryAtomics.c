/*
 * XREFs of PciDeviceQueryAtomics @ 0x1C0009AC0
 * Callers:
 *     PciDeviceEnableAtomics @ 0x1C0009A8C (PciDeviceEnableAtomics.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C003CB50 (PciDeviceAssembleCustomProperties.c)
 * Callees:
 *     PciWalkDevicePath @ 0x1C0008D70 (PciWalkDevicePath.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0036050 (PciIsDeviceFeatureEnabled.c)
 */

__int64 __fastcall PciDeviceQueryAtomics(__int64 a1, _BYTE *a2)
{
  __int64 result; // rax
  bool v5; // zf
  int v6; // ecx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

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
             &v7);
  if ( (int)result >= 0 )
  {
    result = v7;
    if ( v7 )
    {
      v6 = *(_DWORD *)(*(_QWORD *)(v7 + 96) + 664LL);
      if ( (v6 & 0x80000) == 0 || (v6 & 0x100000) == 0 )
        *a2 = 0;
      return 0LL;
    }
  }
  *a2 = 0;
  return result;
}
