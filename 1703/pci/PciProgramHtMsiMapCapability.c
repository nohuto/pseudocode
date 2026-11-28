/*
 * XREFs of PciProgramHtMsiMapCapability @ 0x1C0017AC0
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x1C0004150 (PciRestoreDeviceRegisters.c)
 *     PciBusPowerUpCompletion @ 0x1C0010D00 (PciBusPowerUpCompletion.c)
 *     PciProcessNewDevice @ 0x1C0033490 (PciProcessNewDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 */

__int64 __fastcall PciProgramHtMsiMapCapability(__int64 a1)
{
  int v2; // r8d
  int v3; // r8d
  _BYTE v5[2]; // [rsp+20h] [rbp-20h] BYREF
  __int16 v6; // [rsp+22h] [rbp-1Eh] BYREF
  unsigned int v7; // [rsp+24h] [rbp-1Ch] BYREF
  int v8; // [rsp+28h] [rbp-18h] BYREF

  PciReadDeviceConfig(a1, v5, *(unsigned __int8 *)(a1 + 55), 4u);
  if ( (v6 & 2) == 0 )
  {
    PciReadDeviceConfig(a1, v5, *(unsigned __int8 *)(a1 + 55), 0xCu);
    if ( (v7 & 0xFFF00000) != 0xFEE00000 || v8 )
    {
      v2 = *(unsigned __int8 *)(a1 + 55);
      v8 = 0;
      v7 = v7 & 0xFFFFF | 0xFEE00000;
      PciWriteDeviceConfig(a1, (__int64)&v7, v2 + 4, 4);
      PciWriteDeviceConfig(a1, (__int64)&v8, *(unsigned __int8 *)(a1 + 55) + 8, 4);
    }
  }
  if ( (v6 & 1) == 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 55);
    v6 |= 1u;
    PciWriteDeviceConfig(a1, (__int64)&v6, v3 + 2, 2);
  }
  return 0LL;
}
