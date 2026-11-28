/*
 * XREFs of ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x1804A98A4
 * Callers:
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@4@PEBGPEAX@Z4@Z @ 0x1804A909C (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDU.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     LoadLibraryExW_0 @ 0x1800FF008 (LoadLibraryExW_0.c)
 *     ExpandEnvironmentStringsW_0 @ 0x180121224 (ExpandEnvironmentStringsW_0.c)
 */

HMODULE __fastcall GetShellStyleHInstance(wchar_t **ppszThemePath)
{
  HMODULE Library; // rbx
  WCHAR szDir[264]; // [rsp+30h] [rbp-2F8h] BYREF
  WCHAR szColor[104]; // [rsp+240h] [rbp-E8h] BYREF

  Library = 0LL;
  if ( GetCurrentThemeName(szDir, 260, szColor, 100, 0LL, 0) < 0
    || (PathRemoveFileSpecW(szDir),
        PathAppendW(szDir, L"Shell"),
        PathAppendW(szDir, szColor),
        PathAppendW(szDir, L"ShellStyle.dll"),
        (Library = LoadLibraryExW_0(szDir, 0LL, 2u)) == 0LL) )
  {
    if ( ExpandEnvironmentStringsW_0(L"%SystemRoot%\\System32\\ShellStyle.dll", szDir, 0x104u) )
      return LoadLibraryExW_0(szDir, 0LL, 2u);
  }
  return Library;
}
