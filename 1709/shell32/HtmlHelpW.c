/*
 * XREFs of HtmlHelpW @ 0x1804BAED4
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801D379C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     GetRegisteredLocation @ 0x1804BADC8 (GetRegisteredLocation.c)
 */

HWND __stdcall HtmlHelpW(HWND hwndCaller, LPCWSTR pszFile, UINT uCommand, DWORD_PTR dwData)
{
  HMODULE Library; // rax
  HWND (*v9)(HWND, const unsigned __int16 *, unsigned int, unsigned __int64); // r10
  CHAR LibFileName[272]; // [rsp+30h] [rbp-138h] BYREF

  Library = qword_1805F55B0;
  if ( qword_1805F55B0
    || dword_1805F55A8
    || ((memset_0(LibFileName, 0, 0x104uLL), !(unsigned int)GetRegisteredLocation(LibFileName))
      ? (Library = qword_1805F55B0)
      : (Library = LoadLibraryExA(LibFileName, 0LL, 0), qword_1805F55B0 = Library),
        Library || (Library = LoadLibraryExA("hhctrl.ocx", 0LL, 0), (qword_1805F55B0 = Library) != 0LL)) )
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
  dword_1805F55A8 = 1;
  return 0LL;
}
