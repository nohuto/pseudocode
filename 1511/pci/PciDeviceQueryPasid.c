/*
 * XREFs of PciDeviceQueryPasid @ 0x1C001638C
 * Callers:
 *     PciIommuBusInterface_GetSvmCapabilities @ 0x1C004C880 (PciIommuBusInterface_GetSvmCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004BA0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciDeviceQueryPasid(__int64 a1, _BYTE *a2, _BYTE *a3, _BYTE *a4)
{
  int v6; // r8d
  __int64 v8; // rcx
  char v9; // al
  char v11; // [rsp+30h] [rbp+8h] BYREF
  char v12; // [rsp+31h] [rbp+9h]

  *a3 = 0;
  v6 = *(unsigned __int16 *)(a1 + 202);
  v8 = *(_QWORD *)(a1 + 8);
  *a2 = 0;
  *a4 = 0;
  PciReadDeviceConfig(v8, &v11, v6 + 4, 2u);
  v9 = v11;
  if ( (v12 & 0x1Fu) <= 0x14 )
    *a2 = v12 & 0x1F;
  else
    *a2 = 20;
  if ( (v9 & 2) != 0 )
    *a3 = 1;
  if ( (v9 & 4) != 0 )
    *a4 = 1;
  return 0LL;
}
