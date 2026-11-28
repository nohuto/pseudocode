/*
 * XREFs of IsolationAwareLoadLibraryExW @ 0x180569970
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x180567AD4 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     IsolationAwarePrivatenPgViNgRzlnPgpgk @ 0x180569A84 (IsolationAwarePrivatenPgViNgRzlnPgpgk.c)
 */

HMODULE IsolationAwareLoadLibraryExW()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  BOOL v3; // edi
  DWORD LastError; // esi
  ULONG_PTR ulCookie; // [rsp+48h] [rbp+10h] BYREF

  ulCookie = 0LL;
  if ( !IsolationAwarePrivateT_SAbnPgpgk
    && !IsolationAwarePrivateT_SqbjaYRiRY
    && !(unsigned int)IsolationAwarePrivatenPgViNgRzlnPgpgk(&ulCookie) )
  {
    return 0LL;
  }
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  v2 = Library;
  if ( !IsolationAwarePrivateT_SAbnPgpgk || !IsolationAwarePrivateT_SqbjaYRiRY )
  {
    v3 = Library == 0LL;
    if ( Library )
      LastError = 0;
    else
      LastError = GetLastError();
    DeactivateActCtx(0, ulCookie);
    if ( v3 )
      SetLastError(LastError);
  }
  return v2;
}
