/*
 * XREFs of wil::details::ScopeExitFn__lambda_041a1bdbe46a0ef23273ad3ede27891e___::_ScopeExitFn__lambda_041a1bdbe46a0ef23273ad3ede27891e___ @ 0x18024D4F8
 * Callers:
 *     __lambda_d66d55d7e1fd8892fd7350920b9582c2_::operator()_::_1_::dtor$0 @ 0x18024D7A8 (__lambda_d66d55d7e1fd8892fd7350920b9582c2_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_041a1bdbe46a0ef23273ad3ede27891e_::operator() @ 0x18024D564 (_lambda_041a1bdbe46a0ef23273ad3ede27891e_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_041a1bdbe46a0ef23273ad3ede27891e___::_ScopeExitFn__lambda_041a1bdbe46a0ef23273ad3ede27891e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_041a1bdbe46a0ef23273ad3ede27891e_::operator()();
  }
  return result;
}
