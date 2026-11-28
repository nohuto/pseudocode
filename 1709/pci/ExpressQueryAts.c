/*
 * XREFs of ExpressQueryAts @ 0x1C0019D94
 * Callers:
 *     PciIommuBusInterface_GetSvmCapabilities @ 0x1C0052610 (PciIommuBusInterface_GetSvmCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressQueryAts(__int64 a1, _WORD *a2, _BYTE *a3, _BYTE *a4)
{
  char v7; // al
  char v8; // cl
  __int16 v10; // [rsp+30h] [rbp+8h] BYREF

  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v10, *(unsigned __int16 *)(a1 + 202) + 4, 2u);
  v7 = v10;
  v8 = v10;
  *a3 = 0;
  *a4 = 0;
  *a2 = v8 & 0x1F;
  if ( (v7 & 0x20) != 0 )
    *a3 = 1;
  if ( (v7 & 0x40) != 0 )
    *a4 = 1;
  return 0LL;
}
