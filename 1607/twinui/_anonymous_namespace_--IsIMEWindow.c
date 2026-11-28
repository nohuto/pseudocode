/*
 * XREFs of _anonymous_namespace_::IsIMEWindow @ 0x180442C40
 * Callers:
 *     _lambda_14cb9135a64f4b0b1ef338a2df4def48_::operator() @ 0x180440D18 (_lambda_14cb9135a64f4b0b1ef338a2df4def48_--operator().c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall anonymous_namespace_::IsIMEWindow(HWND a1, _BYTE *a2)
{
  const char *v3; // r9
  WCHAR ClassName[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  *(_QWORD *)ClassName = 0LL;
  v6 = 0LL;
  v7 = 0;
  if ( !GetClassNameW(a1, ClassName, 10) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x520,
             (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v3);
  if ( !wcsncmp((const wchar_t *)ClassName, L"IME", 3uLL) )
    *a2 = 1;
  return 0LL;
}
