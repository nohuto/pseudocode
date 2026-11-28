/*
 * XREFs of HtmlHelpW @ 0x180574D3C
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1802B911C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     sub_180574C2C @ 0x180574C2C (sub_180574C2C.c)
 */

HWND __stdcall HtmlHelpW(HWND hwndCaller, LPCWSTR pszFile, UINT uCommand, DWORD_PTR dwData)
{
  HMODULE Library; // rax
  LPWSTR v9; // rbx
  CHAR LibFileName[272]; // [rsp+20h] [rbp-138h] BYREF

  Library = qword_18070FD18;
  if ( qword_18070FD18
    || dword_18070FD10
    || ((LibFileName[0] = (char)qword_18070FD18,
         memset_0(&LibFileName[1], 0, 0x103uLL),
         !(unsigned int)sub_180574C2C(LibFileName))
      ? (Library = qword_18070FD18)
      : (Library = LoadLibraryExA(LibFileName, 0LL, 0), qword_18070FD18 = Library),
        Library || (Library = LoadLibraryExA("hhctrl.ocx", 0LL, 0), (qword_18070FD18 = Library) != 0LL)) )
  {
    v9 = pHtmlHelpW;
    if ( pHtmlHelpW )
      return (HWND)((__int64 (__fastcall *)(HWND, LPCWSTR, _QWORD, DWORD_PTR, _DWORD))v9)(
                     hwndCaller,
                     pszFile,
                     0LL,
                     dwData,
                     *(_DWORD *)LibFileName);
    pHtmlHelpW = (LPWSTR)GetProcAddress(Library, (LPCSTR)0xF);
    v9 = pHtmlHelpW;
    if ( pHtmlHelpW )
      return (HWND)((__int64 (__fastcall *)(HWND, LPCWSTR, _QWORD, DWORD_PTR, _DWORD))v9)(
                     hwndCaller,
                     pszFile,
                     0LL,
                     dwData,
                     *(_DWORD *)LibFileName);
  }
  dword_18070FD10 = 1;
  return 0LL;
}
