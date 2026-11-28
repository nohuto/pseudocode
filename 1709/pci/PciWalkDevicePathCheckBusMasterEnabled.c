/*
 * XREFs of PciWalkDevicePathCheckBusMasterEnabled @ 0x1C000AD38
 * Callers:
 *     PciIommuBusInterface_GetDeviceProperties @ 0x1C0031130 (PciIommuBusInterface_GetDeviceProperties.c)
 * Callees:
 *     PciWalkDevicePath @ 0x1C0008D70 (PciWalkDevicePath.c)
 */

__int64 __fastcall PciWalkDevicePathCheckBusMasterEnabled(__int64 a1, _BYTE *a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(_QWORD *)(a1 + 1440) & 0x100000000LL) != 0 )
  {
    result = 0LL;
LABEL_7:
    *a2 = 0;
    return result;
  }
  *a2 = 1;
  result = PciWalkDevicePath(
             a1,
             (__int64 (__fastcall *)(__int64, __int64))PciWalkDevicePathCheckBusMasterEnabledCallback,
             (__int64)a2,
             &v4);
  if ( (int)result >= 0 && *a2 && v4 && (*(_DWORD *)(v4 + 648) & 0x400000) != 0 )
    goto LABEL_7;
  return result;
}
