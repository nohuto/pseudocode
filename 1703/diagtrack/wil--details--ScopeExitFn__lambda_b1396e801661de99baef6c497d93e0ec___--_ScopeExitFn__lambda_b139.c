/*
 * XREFs of wil::details::ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___::_ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___ @ 0x1800F6108
 * Callers:
 *     ?GetActiveScenarioList@CUtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1800F89F4 (-GetActiveScenarioList@CUtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_I.c)
 *     _Microsoft::Diagnostics::CUtcApiManager::GetActiveScenarioList_::_1_::dtor$0 @ 0x1800F8CBF (_Microsoft--Diagnostics--CUtcApiManager--GetActiveScenarioList_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_b1396e801661de99baef6c497d93e0ec_::operator() @ 0x1800F67B4 (_lambda_b1396e801661de99baef6c497d93e0ec_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___::_ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_b1396e801661de99baef6c497d93e0ec_::operator()();
  }
  return result;
}
