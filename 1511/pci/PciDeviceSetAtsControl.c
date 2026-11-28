/*
 * XREFs of PciDeviceSetAtsControl @ 0x1C00164DC
 * Callers:
 *     PciDeviceDisableAts @ 0x1C00160F0 (PciDeviceDisableAts.c)
 *     PciDeviceEnableAts @ 0x1C0016238 (PciDeviceEnableAts.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004B10 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004BA0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciDeviceSetAtsControl(__int64 a1, __int64 a2, char a3)
{
  __int16 v5; // ax
  __int16 v7; // [rsp+40h] [rbp+18h] BYREF

  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v7, *(unsigned __int16 *)(a1 + 200) + 6, 2u);
  v5 = v7 & 0x7FE0;
  v7 &= 0x7FE0u;
  if ( a3 )
    v7 = v5 | 0x8000;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (__int64)&v7, *(unsigned __int16 *)(a1 + 200) + 6, 2);
  return 0LL;
}
