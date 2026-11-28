/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_5b5b06e5834dac6236762c5e1c1f28e8_@@@details@wil@@QEAA@XZ @ 0x1800B7EE8
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::ReadScenarioParseResults_::_1_::dtor$1 @ 0x1800BB1F1 (_Microsoft--Diagnostics--CScenarioManager--ReadScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_5b5b06e5834dac6236762c5e1c1f28e8_::operator() @ 0x1800B8BC4 (_lambda_5b5b06e5834dac6236762c5e1c1f28e8_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_5b5b06e5834dac6236762c5e1c1f28e8_>::~ScopeExitFn<_lambda_5b5b06e5834dac6236762c5e1c1f28e8_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_5b5b06e5834dac6236762c5e1c1f28e8_::operator()();
  }
  return result;
}
