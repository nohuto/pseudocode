/*
 * XREFs of wil::details::ScopeExitFn__lambda_27f288af2749b0fefb8b5b48f870ff7c___::_ScopeExitFn__lambda_27f288af2749b0fefb8b5b48f870ff7c___ @ 0x180109D20
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::ReadScenarioParseResults_::_1_::dtor$1 @ 0x18010CF24 (_Microsoft--Diagnostics--CScenarioManager--ReadScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_27f288af2749b0fefb8b5b48f870ff7c_::operator() @ 0x18010A838 (_lambda_27f288af2749b0fefb8b5b48f870ff7c_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_27f288af2749b0fefb8b5b48f870ff7c___::_ScopeExitFn__lambda_27f288af2749b0fefb8b5b48f870ff7c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_27f288af2749b0fefb8b5b48f870ff7c_::operator()();
  }
  return result;
}
