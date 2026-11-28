/*
 * XREFs of PciMaskMsiXInterrupt @ 0x1C001777C
 * Callers:
 *     PciProgramInterruptResource @ 0x1C00033E0 (PciProgramInterruptResource.c)
 *     PciDisableInterrupts @ 0x1C0017710 (PciDisableInterrupts.c)
 *     PciProcessNewDevice @ 0x1C0033490 (PciProcessNewDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 */

__int64 __fastcall PciMaskMsiXInterrupt(__int64 a1)
{
  unsigned int v2; // r8d
  _WORD v4[7]; // [rsp+22h] [rbp-26h] BYREF

  PciReadDeviceConfig(a1, v4, *(unsigned __int8 *)(a1 + 53) + 2, 2u);
  v2 = *(unsigned __int8 *)(a1 + 53) + 2;
  v4[0] &= ~0x8000u;
  return PciWriteDeviceConfig(a1, (__int64)v4, v2, 2);
}
