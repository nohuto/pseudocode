/*
 * XREFs of PciDeviceQueryAts @ 0x1C00165DC
 * Callers:
 *     PciIommuBusInterface_GetSvmCapabilities @ 0x1C004D570 (PciIommuBusInterface_GetSvmCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciDeviceQueryAts(__int64 a1, _WORD *a2, char *a3, char *a4)
{
  char v7; // al
  char v8; // cl
  char v9; // cl
  bool v10; // zf
  char v11; // al
  __int16 v13; // [rsp+30h] [rbp+8h] BYREF

  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v13, *(unsigned __int16 *)(a1 + 202) + 4, 2u);
  v7 = v13;
  v8 = v13;
  *a4 = 0;
  *a3 = 0;
  *a2 = v8 & 0x1F;
  v9 = *a3;
  if ( (v7 & 0x20) != 0 )
    v9 = 1;
  v10 = (v7 & 0x40) == 0;
  *a3 = v9;
  v11 = *a4;
  if ( !v10 )
    v11 = 1;
  *a4 = v11;
  return 0LL;
}
