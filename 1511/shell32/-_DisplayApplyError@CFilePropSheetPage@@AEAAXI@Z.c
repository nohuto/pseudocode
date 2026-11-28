/*
 * XREFs of ?_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z @ 0x180347F48
 * Callers:
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x180347B34 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18003D5A4 (ShellConstructMessageStringW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CFilePropSheetPage::_DisplayApplyError(CFilePropSheetPage *this)
{
  WCHAR *v2; // rsi
  LPWSTR FileNameW; // rax
  __int64 v4; // rax
  void *v5; // rdi
  WCHAR Buffer[80]; // [rsp+30h] [rbp-4D8h] BYREF
  WCHAR pszPath[264]; // [rsp+D0h] [rbp-438h] BYREF
  WCHAR v8[264]; // [rsp+2E0h] [rbp-228h] BYREF

  if ( LoadStringW(g_hinst, 0x18B7u, v8, 260) && (int)StringCchCopyW((char *)pszPath, 260LL, (char *)this + 24) >= 0 )
  {
    PathRemoveExtensionW(pszPath);
    v2 = Buffer;
    if ( !LoadStringW(g_hinst, 0x1704u, Buffer, 80) )
      v2 = 0LL;
    FileNameW = PathFindFileNameW(pszPath);
    v4 = ShellConstructMessageStringW((__int64)g_hinst, 6020LL, v8, FileNameW);
    v5 = (void *)v4;
    if ( v4 )
    {
      ShellMessageBoxW(g_hinst, *((HWND *)this + 2), L"%1", v2, 0x10010u, v4);
      LocalFree(v5);
    }
  }
}
