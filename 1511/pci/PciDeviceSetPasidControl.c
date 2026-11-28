/*
 * XREFs of PciDeviceSetPasidControl @ 0x1C001655C
 * Callers:
 *     PciDeviceDisablePasid @ 0x1C0016128 (PciDeviceDisablePasid.c)
 *     PciDeviceEnablePasid @ 0x1C0016240 (PciDeviceEnablePasid.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004B10 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004BA0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciDeviceSetPasidControl(__int64 a1, char a2, __int64 a3, char a4)
{
  __int16 v6; // ax
  __int16 v8; // [rsp+48h] [rbp+20h] BYREF

  LOBYTE(v8) = a4;
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v8, *(unsigned __int16 *)(a1 + 202) + 6, 2u);
  v6 = v8 & 0xFFF8;
  v8 &= 0xFFF8u;
  if ( a2 )
    v8 = v6 | 1;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (__int64)&v8, *(unsigned __int16 *)(a1 + 202) + 6, 2);
  return 0LL;
}
