/*
 * XREFs of PciDeviceDisableAts @ 0x1C00160F0
 * Callers:
 *     PciIommuBusInterface_DisableSvmCapabilities @ 0x1C004C720 (PciIommuBusInterface_DisableSvmCapabilities.c)
 *     PciIommuBusInterface_EnableSvmCapabilities @ 0x1C004C7A0 (PciIommuBusInterface_EnableSvmCapabilities.c)
 * Callees:
 *     PciDeviceSetAtsControl @ 0x1C00164DC (PciDeviceSetAtsControl.c)
 */

__int64 __fastcall PciDeviceDisableAts(ULONG_PTR BugCheckParameter1, __int64 a2)
{
  __int64 result; // rax

  result = PciDeviceSetAtsControl(BugCheckParameter1, a2, 0LL);
  if ( (int)result < 0 )
    KeBugCheckEx(0x4Cu, BugCheckParameter1, (int)result, 0LL, 0LL);
  return result;
}
