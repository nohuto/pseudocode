/*
 * XREFs of HtmlHelpW @ 0x1804B8AF4
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801D1E4C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     GetRegisteredLocation @ 0x1804B89E8 (GetRegisteredLocation.c)
 */

HWND __stdcall HtmlHelpW(HWND hwndCaller, LPCWSTR pszFile, UINT uCommand, DWORD_PTR dwData)
{
  HMODULE Library; // rax
  HWND (*v9)(HWND, const unsigned __int16 *, unsigned int, unsigned __int64); // r10
  CHAR LibFileName[272]; // [rsp+30h] [rbp-138h] BYREF

  Library = hModule;
  if ( hModule
    || dword_1805F2450
    || ((memset_0(LibFileName, 0, 0x104uLL), !(unsigned int)GetRegisteredLocation(LibFileName))
      ? (Library = hModule)
      : (Library = LoadLibraryExA(LibFileName, 0LL, 0), hModule = Library),
        Library || (Library = LoadLibraryExA("hhctrl.ocx", 0LL, 0), (hModule = Library) != 0LL)) )
  {
    v9 = pHtmlHelpW;
    if ( pHtmlHelpW )
      return (HWND)((__int64 (__fastcall *)(HWND, LPCWSTR, _QWORD, DWORD_PTR))v9)(hwndCaller, pszFile, 0LL, dwData);
    pHtmlHelpW = (HWND (*)(HWND, const unsigned __int16 *, unsigned int, unsigned __int64))GetProcAddress(
                                                                                             Library,
                                                                                             (LPCSTR)0xF);
    v9 = pHtmlHelpW;
    if ( pHtmlHelpW )
      return (HWND)((__int64 (__fastcall *)(HWND, LPCWSTR, _QWORD, DWORD_PTR))v9)(hwndCaller, pszFile, 0LL, dwData);
  }
  dword_1805F2450 = 1;
  return 0LL;
}
