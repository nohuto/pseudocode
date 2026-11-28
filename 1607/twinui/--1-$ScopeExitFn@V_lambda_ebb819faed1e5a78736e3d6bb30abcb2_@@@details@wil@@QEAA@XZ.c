/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_ebb819faed1e5a78736e3d6bb30abcb2_@@@details@wil@@QEAA@XZ @ 0x1804518B0
 * Callers:
 *     __lambda_c65bf18cf5130940de594e984f3aaeb4_::operator()_::_1_::dtor$0 @ 0x180451ADA (__lambda_c65bf18cf5130940de594e984f3aaeb4_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

ATOM __fastcall wil::details::ScopeExitFn<_lambda_ebb819faed1e5a78736e3d6bb30abcb2_>::~ScopeExitFn<_lambda_ebb819faed1e5a78736e3d6bb30abcb2_>(
        __int64 a1)
{
  ATOM result; // ax

  if ( *(_BYTE *)(a1 + 2) )
  {
    *(_BYTE *)(a1 + 2) = 0;
    return GlobalDeleteAtom(*(_WORD *)a1);
  }
  return result;
}
