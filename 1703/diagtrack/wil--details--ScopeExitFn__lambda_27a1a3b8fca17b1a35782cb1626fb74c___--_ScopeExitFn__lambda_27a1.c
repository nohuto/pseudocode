/*
 * XREFs of wil::details::ScopeExitFn__lambda_27a1a3b8fca17b1a35782cb1626fb74c___::_ScopeExitFn__lambda_27a1a3b8fca17b1a35782cb1626fb74c___ @ 0x18015383C
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::ListenerThreadProc_::_1_::dtor$6 @ 0x180090C79 (_Microsoft--Diagnostics--CETWConsumer--ListenerThreadProc_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall wil::details::ScopeExitFn__lambda_27a1a3b8fca17b1a35782cb1626fb74c___::_ScopeExitFn__lambda_27a1a3b8fca17b1a35782cb1626fb74c___(
        char ***a1)
{
  char *v1; // rcx
  DWORD result; // eax

  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    v1 = **a1;
    result = (_DWORD)v1 - 1;
    if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      return WaitForSingleObject(v1, 0xFFFFFFFF);
  }
  return result;
}
