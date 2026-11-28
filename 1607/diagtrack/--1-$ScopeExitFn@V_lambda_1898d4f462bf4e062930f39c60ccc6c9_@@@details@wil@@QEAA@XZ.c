/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_1898d4f462bf4e062930f39c60ccc6c9_@@@details@wil@@QEAA@XZ @ 0x1800AA944
 * Callers:
 *     ?EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800AC01C (-EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMAT.c)
 *     _Microsoft::Diagnostics::CUtcApiManager::EscalateScenarioImpl_::_1_::dtor$0 @ 0x1800AC5CC (_Microsoft--Diagnostics--CUtcApiManager--EscalateScenarioImpl_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_1898d4f462bf4e062930f39c60ccc6c9_::operator() @ 0x1800AAB88 (_lambda_1898d4f462bf4e062930f39c60ccc6c9_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_1898d4f462bf4e062930f39c60ccc6c9_>::~ScopeExitFn<_lambda_1898d4f462bf4e062930f39c60ccc6c9_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_1898d4f462bf4e062930f39c60ccc6c9_::operator()();
  }
  return result;
}
