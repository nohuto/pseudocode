/*
 * XREFs of ?_Do_call@?$_Func_impl@V_lambda_5c408c9bb57377be4fbd126aec386036_@@V?$allocator@H@std@@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@3@JAEAK@std@@EEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@$$QEAJAEAK@Z @ 0x1800BCF20
 * Callers:
 *     <none>
 * Callees:
 *     ?ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAKAEAUScenarioStorageState@@@Z @ 0x1800BC374 (-ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VISce.c)
 */

__int64 __fastcall std::_Func_impl<_lambda_5c408c9bb57377be4fbd126aec386036_,std::allocator<int>,long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &>::_Do_call(
        __int64 a1,
        _QWORD *a2,
        unsigned int *a3,
        _DWORD *a4)
{
  return Microsoft::Diagnostics::CScenarioManager::ScenarioParseFailedCallback(a1, a2, *a3, a4, *(_QWORD **)(a1 + 16));
}
