/*
 * XREFs of sub_180581490 @ 0x180581490
 * Callers:
 *     sub_180455AC0 @ 0x180455AC0 (sub_180455AC0.c)
 *     sub_18058157C @ 0x18058157C (sub_18058157C.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

__int64 __fastcall sub_180581490(_DWORD *a1, __int64 a2, HKEY a3, _DWORD *a4)
{
  LSTATUS v6; // eax
  bool v7; // sf
  LSTATUS v8; // eax
  int v9; // ebx
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = a3;
  *a1 = 0;
  *a4 = 1;
  v6 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks\\UIStatusCacheDebugOverride",
         0,
         0x20019u,
         &hKey);
  v7 = v6 < 0;
  if ( v6 > 0 )
    v7 = 1;
  if ( !v7 )
    goto LABEL_7;
  v8 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\UIStatusCache",
         0,
         0x20019u,
         &hKey);
  v9 = v8;
  if ( v8 > 0 )
    v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v9 >= 0 )
  {
LABEL_7:
    v9 = sub_180113F18(hKey, 0LL, (const WCHAR *)L"UIStatus", a1);
    if ( v9 >= 0 )
      v9 = sub_180113F18(hKey, 0LL, (const WCHAR *)L"OnlyMember", a4);
    RegCloseKey(hKey);
  }
  return (unsigned int)v9;
}
