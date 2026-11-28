/*
 * XREFs of wil::details::ScopeExitFn__lambda_e26f5617a3b07404bb16ce49129a6f7e___::_ScopeExitFn__lambda_e26f5617a3b07404bb16ce49129a6f7e___ @ 0x180045ED8
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetQword_::_1_::dtor$0 @ 0x180047F80 (_Microsoft--Diagnostics--Utils--Registry--GetQword_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_e26f5617a3b07404bb16ce49129a6f7e_::operator() @ 0x1800467C0 (_lambda_e26f5617a3b07404bb16ce49129a6f7e_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_e26f5617a3b07404bb16ce49129a6f7e___::_ScopeExitFn__lambda_e26f5617a3b07404bb16ce49129a6f7e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_e26f5617a3b07404bb16ce49129a6f7e_::operator()();
  }
  return result;
}
