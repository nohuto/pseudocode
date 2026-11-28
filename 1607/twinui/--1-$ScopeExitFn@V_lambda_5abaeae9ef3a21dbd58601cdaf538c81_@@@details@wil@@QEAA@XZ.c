/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_5abaeae9ef3a21dbd58601cdaf538c81_@@@details@wil@@QEAA@XZ @ 0x180276AD0
 * Callers:
 *     ?GetRuntimeId@AccessibleElementBase@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1800A3500 (-GetRuntimeId@AccessibleElementBase@@UEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::details::ScopeExitFn<_lambda_5abaeae9ef3a21dbd58601cdaf538c81_>::~ScopeExitFn<_lambda_5abaeae9ef3a21dbd58601cdaf538c81_>(
        __int64 a1)
{
  HRESULT result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return SafeArrayDestroy(**(SAFEARRAY ***)a1);
  }
  return result;
}
