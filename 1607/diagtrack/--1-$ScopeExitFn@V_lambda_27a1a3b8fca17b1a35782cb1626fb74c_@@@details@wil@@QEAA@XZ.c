/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_27a1a3b8fca17b1a35782cb1626fb74c_@@@details@wil@@QEAA@XZ @ 0x1800FCCC8
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::ListenerThreadProc_::_1_::dtor$3 @ 0x180057D61 (_Microsoft--Diagnostics--CETWConsumer--ListenerThreadProc_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall wil::details::ScopeExitFn<_lambda_27a1a3b8fca17b1a35782cb1626fb74c_>::~ScopeExitFn<_lambda_27a1a3b8fca17b1a35782cb1626fb74c_>(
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
