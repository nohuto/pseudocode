/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_529829cb6b0bdd8c15a3c5ccca602a23_@@@details@wil@@QEAA@XZ @ 0x1800C0124
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::ReadScenarioParseResults_::_1_::dtor$1 @ 0x18009512D (_Microsoft--Diagnostics--CScenarioManager--ReadScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_529829cb6b0bdd8c15a3c5ccca602a23_::operator() @ 0x1800C0388 (_lambda_529829cb6b0bdd8c15a3c5ccca602a23_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_529829cb6b0bdd8c15a3c5ccca602a23_>::~ScopeExitFn<_lambda_529829cb6b0bdd8c15a3c5ccca602a23_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_529829cb6b0bdd8c15a3c5ccca602a23_::operator()();
  }
  return result;
}
