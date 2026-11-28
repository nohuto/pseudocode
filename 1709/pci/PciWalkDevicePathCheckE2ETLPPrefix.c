/*
 * XREFs of PciWalkDevicePathCheckE2ETLPPrefix @ 0x1C001A170
 * Callers:
 *     PciIommuBusInterface_EnableSvmCapabilities @ 0x1C0052560 (PciIommuBusInterface_EnableSvmCapabilities.c)
 * Callees:
 *     PciWalkDevicePath @ 0x1C0008D70 (PciWalkDevicePath.c)
 */

__int64 __fastcall PciWalkDevicePathCheckE2ETLPPrefix(__int64 a1, _BYTE *a2)
{
  *a2 = 1;
  return PciWalkDevicePath(
           a1,
           (__int64 (__fastcall *)(__int64, __int64))PciWalkDevicePathCheckE2ETLPPrefixCallback,
           (__int64)a2,
           0LL);
}
