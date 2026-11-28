/*
 * XREFs of sub_18058B2E4 @ 0x18058B2E4
 * Callers:
 *     sub_180586DD0 @ 0x180586DD0 (sub_180586DD0.c)
 *     sub_18058B500 @ 0x18058B500 (sub_18058B500.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_180145858 @ 0x180145858 (sub_180145858.c)
 *     sub_18058B068 @ 0x18058B068 (sub_18058B068.c)
 */

__int64 __fastcall sub_18058B2E4(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  unsigned int v5; // edx
  __int64 v6; // r9
  int v7; // ebx
  LSTATUS v8; // eax
  HKEY hKey[3]; // [rsp+30h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp+20h] BYREF

  unknown_libname_1(hKey);
  v7 = sub_18058B068(v6, v5, hKey);
  if ( v7 >= 0 )
  {
    unknown_libname_1(&phkResult);
    v8 = RegOpenKeyExW(hKey[0], L"AlarmCapable", 0, 0x20019u, &phkResult);
    v7 = v8;
    if ( v8 > 0 )
      v7 = (unsigned __int16)v8 | 0x80070000;
    if ( v7 >= 0 )
      *a3 = sub_180145858(phkResult, a2);
    sub_1800B1F58(&phkResult);
  }
  sub_1800B1F58(hKey);
  return (unsigned int)v7;
}
