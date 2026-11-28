/*
 * XREFs of sub_1804A6014 @ 0x1804A6014
 * Callers:
 *     sub_1804A4DE0 @ 0x1804A4DE0 (sub_1804A4DE0.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_1804A4238 @ 0x1804A4238 (sub_1804A4238.c)
 */

__int64 __fastcall sub_1804A6014(unsigned int *a1)
{
  unsigned int v2; // eax
  COLORREF v3; // edx
  unsigned int v4; // r9d
  unsigned int v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF
  int v8; // [rsp+5Ch] [rbp+14h]

  if ( sub_180113F18(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize",
         (const WCHAR *)L"SelectedPrimaryHueIndex",
         &v6) >= 0 )
    a1[25] = v6;
  if ( sub_180113F18(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize",
         (const WCHAR *)L"SelectedPrimarySwatchIndex",
         &v6) >= 0 )
    a1[30] = v6;
  if ( sub_180113F18(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize",
         (const WCHAR *)L"SelectedAccentHueIndex",
         &v6) >= 0 )
    a1[26] = v6;
  if ( sub_180113F18(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize",
         (const WCHAR *)L"SelectedAccentSwatchIndex",
         &v6) >= 0 )
    a1[31] = v6;
  if ( (int)UxTheme_120(&v7, 0LL) < 0 )
  {
    a1[136] = sub_180140BA4(9u);
    v2 = sub_180140BA4(0x10u);
  }
  else
  {
    a1[136] = v7 | 0xFF000000;
    v2 = v8 | 0xFF000000;
  }
  v3 = a1[136];
  v4 = a1[25];
  a1[137] = v2;
  sub_1804A4238((__int64)(a1 + 25), v3, dword_1807593E0, v4, a1[30], a1 + 25, a1 + 30);
  sub_1804A4238((__int64)(a1 + 26), a1[137], dword_180759980, a1[26], a1[31], a1 + 26, a1 + 31);
  return 0LL;
}
