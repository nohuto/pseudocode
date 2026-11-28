/*
 * XREFs of _anonymous_namespace_::IsIMEWindow @ 0x180347BB8
 * Callers:
 *     _lambda_67daf1a38aec7f8b02a241a686a1cbfb_::operator() @ 0x18034517C (_lambda_67daf1a38aec7f8b02a241a686a1cbfb_--operator().c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

HRESULT __fastcall anonymous_namespace_::IsIMEWindow(HWND hwnd, bool *value)
{
  const char *v3; // r9
  WCHAR windowClass[12]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *value = 0;
  memset(windowClass, 0, 20);
  if ( !GetClassNameW(hwnd, windowClass, 10) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x5BCu,
             "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v3);
  if ( !wcsncmp(windowClass, L"IME", 3uLL) )
    *value = 1;
  return 0;
}
