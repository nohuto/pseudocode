/*
 * XREFs of PciDeviceSetPriControl @ 0x1C00165DC
 * Callers:
 *     PciDeviceDisablePri @ 0x1C001615C (PciDeviceDisablePri.c)
 *     PciDeviceEnablePri @ 0x1C0016248 (PciDeviceEnablePri.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004B10 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004BA0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciDeviceSetPriControl(__int64 a1, char a2, char a3)
{
  __int16 v6; // ax
  __int16 v8; // [rsp+38h] [rbp+10h] BYREF

  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v8, *(unsigned __int16 *)(a1 + 204) + 4, 2u);
  v6 = v8 & 0xFFFC;
  v8 &= 0xFFFCu;
  if ( a2 )
  {
    v6 |= 1u;
    v8 = v6;
  }
  if ( a3 )
    v8 = v6 | 2;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (__int64)&v8, *(unsigned __int16 *)(a1 + 204) + 4, 2);
  return 0LL;
}
