/*
 * XREFs of wil::details::ScopeExitFn__lambda_e480127c5ec3eb0c224e31094df004d1___::_ScopeExitFn__lambda_e480127c5ec3eb0c224e31094df004d1___ @ 0x180134A6C
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerDef::Create_::_1_::dtor$0 @ 0x180134C38 (_Microsoft--Diagnostics--ITriggerDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_e480127c5ec3eb0c224e31094df004d1_::operator() @ 0x180134A84 (_lambda_e480127c5ec3eb0c224e31094df004d1_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_e480127c5ec3eb0c224e31094df004d1___::_ScopeExitFn__lambda_e480127c5ec3eb0c224e31094df004d1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_e480127c5ec3eb0c224e31094df004d1_::operator()();
  }
  return result;
}
