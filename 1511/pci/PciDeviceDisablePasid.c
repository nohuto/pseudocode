/*
 * XREFs of PciDeviceDisablePasid @ 0x1C0016128
 * Callers:
 *     PciIommuBusInterface_DisableSvmCapabilities @ 0x1C004C720 (PciIommuBusInterface_DisableSvmCapabilities.c)
 *     PciIommuBusInterface_EnableSvmCapabilities @ 0x1C004C7A0 (PciIommuBusInterface_EnableSvmCapabilities.c)
 * Callees:
 *     PciDeviceSetPasidControl @ 0x1C001655C (PciDeviceSetPasidControl.c)
 */

__int64 __fastcall PciDeviceDisablePasid(ULONG_PTR BugCheckParameter1)
{
  __int64 result; // rax

  result = PciDeviceSetPasidControl(BugCheckParameter1, 0LL);
  if ( (int)result < 0 )
    KeBugCheckEx(0x4Cu, BugCheckParameter1, (int)result, 0LL, 0LL);
  return result;
}
