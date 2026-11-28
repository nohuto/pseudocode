/*
 * XREFs of sub_180128CF0 @ 0x180128CF0
 * Callers:
 *     sub_18000951C @ 0x18000951C (sub_18000951C.c)
 *     sub_180029AD4 @ 0x180029AD4 (sub_180029AD4.c)
 *     sub_1800A2634 @ 0x1800A2634 (sub_1800A2634.c)
 *     sub_1800A5A88 @ 0x1800A5A88 (sub_1800A5A88.c)
 *     sub_1800C2950 @ 0x1800C2950 (sub_1800C2950.c)
 *     sub_1800C8AEC @ 0x1800C8AEC (sub_1800C8AEC.c)
 *     sub_1800CDDB0 @ 0x1800CDDB0 (sub_1800CDDB0.c)
 *     sub_1800D2BC0 @ 0x1800D2BC0 (sub_1800D2BC0.c)
 *     sub_1800DE674 @ 0x1800DE674 (sub_1800DE674.c)
 *     sub_1800E2360 @ 0x1800E2360 (sub_1800E2360.c)
 *     sub_1800E5724 @ 0x1800E5724 (sub_1800E5724.c)
 *     sub_1800E6550 @ 0x1800E6550 (sub_1800E6550.c)
 *     sub_1800E6C20 @ 0x1800E6C20 (sub_1800E6C20.c)
 *     sub_180102548 @ 0x180102548 (sub_180102548.c)
 *     sub_1801054F4 @ 0x1801054F4 (sub_1801054F4.c)
 *     sub_180111C38 @ 0x180111C38 (sub_180111C38.c)
 *     sub_180134F24 @ 0x180134F24 (sub_180134F24.c)
 *     sub_180142F64 @ 0x180142F64 (sub_180142F64.c)
 *     sub_180143F90 @ 0x180143F90 (sub_180143F90.c)
 *     sub_1801DD9C8 @ 0x1801DD9C8 (sub_1801DD9C8.c)
 *     sub_18021BD40 @ 0x18021BD40 (sub_18021BD40.c)
 *     sub_18024D9B0 @ 0x18024D9B0 (sub_18024D9B0.c)
 *     sub_18025CA78 @ 0x18025CA78 (sub_18025CA78.c)
 *     sub_1802B027C @ 0x1802B027C (sub_1802B027C.c)
 *     sub_1802B03D8 @ 0x1802B03D8 (sub_1802B03D8.c)
 *     sub_1802B3080 @ 0x1802B3080 (sub_1802B3080.c)
 *     sub_1802B4C74 @ 0x1802B4C74 (sub_1802B4C74.c)
 *     sub_1802CA70C @ 0x1802CA70C (sub_1802CA70C.c)
 *     sub_1802CA9B4 @ 0x1802CA9B4 (sub_1802CA9B4.c)
 *     sub_180356E0C @ 0x180356E0C (sub_180356E0C.c)
 *     sub_18035F2AC @ 0x18035F2AC (sub_18035F2AC.c)
 *     sub_18036AD4C @ 0x18036AD4C (sub_18036AD4C.c)
 *     sub_1803733D8 @ 0x1803733D8 (sub_1803733D8.c)
 *     sub_180486550 @ 0x180486550 (sub_180486550.c)
 *     sub_1804A07FC @ 0x1804A07FC (sub_1804A07FC.c)
 *     sub_1804A0A34 @ 0x1804A0A34 (sub_1804A0A34.c)
 *     sub_1804C3034 @ 0x1804C3034 (sub_1804C3034.c)
 *     sub_180556588 @ 0x180556588 (sub_180556588.c)
 *     sub_18058C420 @ 0x18058C420 (sub_18058C420.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180128CF0(HKEY a1, const WCHAR *a2, const WCHAR *a3, unsigned int a4, _DWORD *a5)
{
  LSTATUS ValueW; // eax
  unsigned __int32 v6; // ecx
  int v8; // ecx
  bool v9; // zf
  DWORD v10; // [rsp+40h] [rbp-18h] BYREF
  DWORD v11[5]; // [rsp+44h] [rbp-14h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = a4;
  v10 = 0;
  v11[0] = 4;
  ValueW = RegGetValueW(a1, a2, a3, 0x10000012u, &v10, &v12, v11);
  LOWORD(v6) = 13;
  if ( !ValueW )
  {
    if ( v10 == 4 )
    {
      if ( v12 <= 1 )
      {
        v8 = 0;
        v9 = v12 == 1;
LABEL_10:
        LOBYTE(v8) = v9;
        *a5 = v8;
        return 0;
      }
    }
    else if ( v11[0] == 4 && (unsigned __int16)(v12 - 48) <= 1u )
    {
      v8 = 0;
      v9 = (_WORD)v12 == 49;
      goto LABEL_10;
    }
    return (unsigned __int16)v6 | 0x80070000;
  }
  if ( ValueW == 234 )
    ValueW = 13;
  v6 = ValueW;
  if ( ValueW > 0 )
    return (unsigned __int16)v6 | 0x80070000;
  return v6;
}
