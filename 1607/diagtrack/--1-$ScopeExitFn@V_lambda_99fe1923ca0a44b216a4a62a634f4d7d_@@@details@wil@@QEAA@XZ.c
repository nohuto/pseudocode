/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_99fe1923ca0a44b216a4a62a634f4d7d_@@@details@wil@@QEAA@XZ @ 0x1800AAA00
 * Callers:
 *     ?GetActiveScenarioList@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1800AC8B8 (-GetActiveScenarioList@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagDIAGTRACK_SCENARIO_I.c)
 *     _Microsoft::Diagnostics::CUtcApiManager::GetActiveScenarioList_::_1_::dtor$0 @ 0x1800ACAD2 (_Microsoft--Diagnostics--CUtcApiManager--GetActiveScenarioList_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_99fe1923ca0a44b216a4a62a634f4d7d_::operator() @ 0x1800AB0B0 (_lambda_99fe1923ca0a44b216a4a62a634f4d7d_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_99fe1923ca0a44b216a4a62a634f4d7d_>::~ScopeExitFn<_lambda_99fe1923ca0a44b216a4a62a634f4d7d_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_99fe1923ca0a44b216a4a62a634f4d7d_::operator()();
  }
  return result;
}
