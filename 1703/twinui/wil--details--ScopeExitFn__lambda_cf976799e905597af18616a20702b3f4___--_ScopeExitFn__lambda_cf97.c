/*
 * XREFs of wil::details::ScopeExitFn__lambda_cf976799e905597af18616a20702b3f4___::_ScopeExitFn__lambda_cf976799e905597af18616a20702b3f4___ @ 0x180369C60
 * Callers:
 *     __lambda_a540c699486e673623ea07a2f4f32bca_::operator()_::_1_::dtor$0 @ 0x18036A3BF (__lambda_a540c699486e673623ea07a2f4f32bca_--operator()_--_1_--dtor$0.c)
 *     __lambda_a540c699486e673623ea07a2f4f32bca_::operator()_::_1_::dtor$1 @ 0x18036A3CB (__lambda_a540c699486e673623ea07a2f4f32bca_--operator()_--_1_--dtor$1.c)
 *     __lambda_a540c699486e673623ea07a2f4f32bca_::operator()_::_1_::dtor$2 @ 0x18036A3D7 (__lambda_a540c699486e673623ea07a2f4f32bca_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

ATOM __fastcall wil::details::ScopeExitFn__lambda_cf976799e905597af18616a20702b3f4___::_ScopeExitFn__lambda_cf976799e905597af18616a20702b3f4___(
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
