/*
 * XREFs of sub_1802D51AC @ 0x1802D51AC
 * Callers:
 *     sub_1802F7AE0 @ 0x1802F7AE0 (sub_1802F7AE0.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

__int64 __fastcall sub_1802D51AC(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  v3 = 0;
  if ( byte_18075D5C8
    && sub_180113F18(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
         (const WCHAR *)L"LauncherSortOption",
         &v5) >= 0 )
  {
    return v5;
  }
  return v3;
}
