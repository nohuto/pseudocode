/*
 * XREFs of wil::details::ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___::_ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___ @ 0x1800A2168
 * Callers:
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1800A61C4 (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_IN.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_1_::dtor$0 @ 0x1800A6482 (_Microsoft--Diagnostics--UtcApiManager--GetActiveScenarioList_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_4dc6b0885f20c4bf78ffd09d0f27d371_::operator() @ 0x1800A2620 (_lambda_4dc6b0885f20c4bf78ffd09d0f27d371_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___::_ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_4dc6b0885f20c4bf78ffd09d0f27d371_::operator()();
  }
  return result;
}
