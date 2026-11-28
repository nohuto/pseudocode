/*
 * XREFs of wil::details::ScopeExitFn__lambda_fe557fd4d0b139e0c6ca66909e22e02c___::_ScopeExitFn__lambda_fe557fd4d0b139e0c6ca66909e22e02c___ @ 0x1800A2210
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800A3E94 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$0 @ 0x1800A5C88 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_fe557fd4d0b139e0c6ca66909e22e02c_::operator() @ 0x1800A29AC (_lambda_fe557fd4d0b139e0c6ca66909e22e02c_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_fe557fd4d0b139e0c6ca66909e22e02c___::_ScopeExitFn__lambda_fe557fd4d0b139e0c6ca66909e22e02c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_fe557fd4d0b139e0c6ca66909e22e02c_::operator()();
  }
  return result;
}
