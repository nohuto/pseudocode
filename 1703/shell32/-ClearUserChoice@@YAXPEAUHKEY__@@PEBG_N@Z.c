/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x1802400B0
 * Callers:
 *     UserAssocSet @ 0x18001F0CC (UserAssocSet.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800699A0 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x180243A84 (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 */

void __fastcall ClearUserChoice(HKEY a1, const unsigned __int16 *a2)
{
  bool v3; // bl
  const unsigned __int16 *v4; // r8
  HKEY v5; // rcx
  const wchar_t *v6; // r9
  HKEY v7; // rcx
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-228h] BYREF

  v3 = a2 && *a2 == 46;
  v4 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
  if ( !v3 )
    v4 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
  if ( (int)StringCchPrintfW(v8, 260LL, v4, a2) >= 0 )
    _DeleteUserChoice(v5, v8, v3, v3);
  v6 = L"FileExts";
  if ( !v3 )
    v6 = L"UrlAssociations";
  if ( (int)StringCchPrintfW(v8, 260LL, L"Software\\Microsoft\\Windows\\Roaming\\OpenWith\\%s\\%s", v6, a2) >= 0 )
    _DeleteUserChoice(v7, v8, 0, 1);
}
