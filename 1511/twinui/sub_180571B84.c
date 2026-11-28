/*
 * XREFs of sub_180571B84 @ 0x180571B84
 * Callers:
 *     sub_1801474F0 @ 0x1801474F0 (sub_1801474F0.c)
 *     sub_180580558 @ 0x180580558 (sub_180580558.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

__int64 __fastcall sub_180571B84(const WCHAR *a1, _DWORD *a2)
{
  LSTATUS v4; // eax
  bool v5; // sf
  int v7; // [rsp+38h] [rbp+10h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0;
  v4 = RegOpenCurrentUser(0x20019u, &phkResult);
  v5 = v4 < 0;
  if ( v4 > 0 )
    v5 = 1;
  if ( !v5 )
  {
    if ( sub_180113F18(
           phkResult,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\PackageActivate",
           a1,
           &v7) >= 0 )
      *a2 = v7;
    RegCloseKey(phkResult);
  }
  return 0LL;
}
