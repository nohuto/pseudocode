/*
 * XREFs of PciMaskMsiXInterrupt @ 0x1C0015B4C
 * Callers:
 *     PciProgramInterruptResource @ 0x1C00029E0 (PciProgramInterruptResource.c)
 *     PciDisableInterrupts @ 0x1C0015AE4 (PciDisableInterrupts.c)
 *     PciProcessNewDevice @ 0x1C0031300 (PciProcessNewDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004B10 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004BA0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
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
