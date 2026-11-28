/*
 * XREFs of wil::details::ScopeExitFn__lambda_234f07df0da295a6c1b4ab67fe784d50___::_ScopeExitFn__lambda_234f07df0da295a6c1b4ab67fe784d50___ @ 0x18005D3C8
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetBinary_::_1_::dtor$1 @ 0x18005E1D5 (_Microsoft--Diagnostics--Utils--Registry--SetBinary_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_234f07df0da295a6c1b4ab67fe784d50_::operator() @ 0x18005D458 (_lambda_234f07df0da295a6c1b4ab67fe784d50_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_234f07df0da295a6c1b4ab67fe784d50___::_ScopeExitFn__lambda_234f07df0da295a6c1b4ab67fe784d50___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    return lambda_234f07df0da295a6c1b4ab67fe784d50_::operator()();
  }
  return result;
}
