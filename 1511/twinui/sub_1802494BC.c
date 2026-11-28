/*
 * XREFs of sub_1802494BC @ 0x1802494BC
 * Callers:
 *     sub_18024A10C @ 0x18024A10C (sub_18024A10C.c)
 *     sub_180250AB0 @ 0x180250AB0 (sub_180250AB0.c)
 *     sub_180250D58 @ 0x180250D58 (sub_180250D58.c)
 *     sub_180251EEC @ 0x180251EEC (sub_180251EEC.c)
 *     sub_180355604 @ 0x180355604 (sub_180355604.c)
 *     sub_1804974B4 @ 0x1804974B4 (sub_1804974B4.c)
 *     sub_180498428 @ 0x180498428 (sub_180498428.c)
 *     sub_18059C5AC @ 0x18059C5AC (sub_18059C5AC.c)
 * Callees:
 *     sub_180249540 @ 0x180249540 (sub_180249540.c)
 */

__int64 __fastcall sub_1802494BC(__int64 a1, HKEY a2, const WCHAR *a3, __int64 a4)
{
  LSTATUS v6; // eax
  signed int v7; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v6 = RegOpenKeyExW(a2, a3, 0, 0x20019u, &hKey);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    v7 = sub_180249540(a1, hKey, a4);
    RegCloseKey(hKey);
  }
  return (unsigned int)v7;
}
