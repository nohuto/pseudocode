/*
 * XREFs of sub_1805921BC @ 0x1805921BC
 * Callers:
 *     sub_18059220C @ 0x18059220C (sub_18059220C.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

LSTATUS __fastcall sub_1805921BC(_DWORD *a1)
{
  LSTATUS result; // eax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 1;
  result = sub_180113F18(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\SettingSync",
             (const WCHAR *)L"SyncPolicy",
             &v3);
  if ( result < 0 )
  {
    if ( result == -2147024894 )
      return 0;
  }
  else
  {
    *a1 = v3;
  }
  return result;
}
