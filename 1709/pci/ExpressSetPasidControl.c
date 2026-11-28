/*
 * XREFs of ExpressSetPasidControl @ 0x1C001A044
 * Callers:
 *     ExpressDisablePasid @ 0x1C0019B10 (ExpressDisablePasid.c)
 *     ExpressEnableSvm @ 0x1C0019D30 (ExpressEnableSvm.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressSetPasidControl(__int64 a1, char a2, __int64 a3, char a4)
{
  __int16 v6; // ax
  __int16 v8; // [rsp+48h] [rbp+20h] BYREF

  LOBYTE(v8) = a4;
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v8, *(unsigned __int16 *)(a1 + 204) + 6, 2u);
  v6 = v8 & 0xFFF8;
  v8 &= 0xFFF8u;
  if ( a2 )
    v8 = v6 | 1;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (__int64)&v8, *(unsigned __int16 *)(a1 + 204) + 6, 2);
  return 0LL;
}
