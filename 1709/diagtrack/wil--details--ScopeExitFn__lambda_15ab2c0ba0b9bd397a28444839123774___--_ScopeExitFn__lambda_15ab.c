/*
 * XREFs of wil::details::ScopeExitFn__lambda_15ab2c0ba0b9bd397a28444839123774___::_ScopeExitFn__lambda_15ab2c0ba0b9bd397a28444839123774___ @ 0x18002A46C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetDword_::_1_::dtor$0 @ 0x1800279F0 (_Microsoft--Diagnostics--Utils--Registry--GetDword_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_15ab2c0ba0b9bd397a28444839123774_::operator() @ 0x18002A37C (_lambda_15ab2c0ba0b9bd397a28444839123774_--operator().c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_15ab2c0ba0b9bd397a28444839123774___::_ScopeExitFn__lambda_15ab2c0ba0b9bd397a28444839123774___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    lambda_15ab2c0ba0b9bd397a28444839123774_::operator()();
  }
}
