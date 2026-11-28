/*
 * XREFs of wil::details::ScopeExitFn__lambda_bcf229a9a1c7db7af239f80028ee9519___::_ScopeExitFn__lambda_bcf229a9a1c7db7af239f80028ee9519___ @ 0x1800F6138
 * Callers:
 *     ?EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800F78BC (-EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMAT.c)
 *     _Microsoft::Diagnostics::CUtcApiManager::EscalateScenarioImpl_::_1_::dtor$0 @ 0x1800F85DC (_Microsoft--Diagnostics--CUtcApiManager--EscalateScenarioImpl_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_bcf229a9a1c7db7af239f80028ee9519_::operator() @ 0x1800F687C (_lambda_bcf229a9a1c7db7af239f80028ee9519_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_bcf229a9a1c7db7af239f80028ee9519___::_ScopeExitFn__lambda_bcf229a9a1c7db7af239f80028ee9519___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_bcf229a9a1c7db7af239f80028ee9519_::operator()();
  }
  return result;
}
