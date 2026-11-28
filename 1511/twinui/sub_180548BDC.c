/*
 * XREFs of sub_180548BDC @ 0x180548BDC
 * Callers:
 *     sub_18054838C @ 0x18054838C (sub_18054838C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     LoadLibraryExW @ 0x18014B230 (LoadLibraryExW.c)
 *     ExpandEnvironmentStringsW @ 0x18014BFF2 (ExpandEnvironmentStringsW.c)
 */

HMODULE sub_180548BDC()
{
  HMODULE Library; // rbx
  WCHAR pszThemeFileName[264]; // [rsp+30h] [rbp-2F8h] BYREF
  WCHAR pszColorBuff[104]; // [rsp+240h] [rbp-E8h] BYREF

  Library = 0LL;
  if ( GetCurrentThemeName(pszThemeFileName, 260, pszColorBuff, 100, 0LL, 0) < 0
    || (PathRemoveFileSpecW(pszThemeFileName),
        PathAppendW(pszThemeFileName, L"Shell"),
        PathAppendW(pszThemeFileName, pszColorBuff),
        PathAppendW(pszThemeFileName, L"ShellStyle.dll"),
        (Library = LoadLibraryExW(pszThemeFileName, 0LL, 2u)) == 0LL) )
  {
    if ( ExpandEnvironmentStringsW(L"%SystemRoot%\\System32\\ShellStyle.dll", pszThemeFileName, 0x104u) )
      return LoadLibraryExW(pszThemeFileName, 0LL, 2u);
  }
  return Library;
}
