/*
 * XREFs of wil::details::ScopeExitFn__lambda_5abaeae9ef3a21dbd58601cdaf538c81___::_ScopeExitFn__lambda_5abaeae9ef3a21dbd58601cdaf538c81___ @ 0x18018AC04
 * Callers:
 *     ?GetRuntimeId@AccessibleElementBase@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1800EB9C0 (-GetRuntimeId@AccessibleElementBase@@UEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::details::ScopeExitFn__lambda_5abaeae9ef3a21dbd58601cdaf538c81___::_ScopeExitFn__lambda_5abaeae9ef3a21dbd58601cdaf538c81___(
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
