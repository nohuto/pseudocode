/*
 * XREFs of PciDeviceQueryPri @ 0x1C00166D4
 * Callers:
 *     PciDeviceDisablePri @ 0x1C001642C (PciDeviceDisablePri.c)
 *     PciDeviceEnablePri @ 0x1C0016518 (PciDeviceEnablePri.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciDeviceQueryPri(__int64 a1, _BYTE *a2, _BYTE *a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  _BYTE *v6; // rbp
  _BYTE *v7; // rsi
  int v10; // r8d
  __int64 v13; // rcx
  __int64 result; // rax

  v6 = (_BYTE *)a5;
  v7 = (_BYTE *)a6;
  *a3 = 0;
  v10 = *(unsigned __int16 *)(a1 + 206);
  *a2 = 0;
  v13 = *(_QWORD *)(a1 + 8);
  *a4 = 0;
  *v6 = 0;
  *v7 = 0;
  PciReadDeviceConfig(v13, &a5, v10 + 4, 2u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &a6, *(unsigned __int16 *)(a1 + 206) + 6, 2u);
  if ( (a5 & 1) != 0 )
    *a3 = 1;
  result = (unsigned __int16)a6;
  if ( (a6 & 1) != 0 )
    *a2 = 1;
  if ( (result & 2) != 0 )
    *a4 = 1;
  if ( (result & 0x100) != 0 )
    *v6 = 1;
  if ( (result & 0x8000u) != 0LL )
    *v7 = 1;
  return result;
}
