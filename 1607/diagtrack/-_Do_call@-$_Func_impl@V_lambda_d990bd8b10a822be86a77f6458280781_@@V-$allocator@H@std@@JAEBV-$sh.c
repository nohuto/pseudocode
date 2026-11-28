/*
 * XREFs of ?_Do_call@?$_Func_impl@V_lambda_d990bd8b10a822be86a77f6458280781_@@V?$allocator@H@std@@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@3@AEBV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@3@@std@@EEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@AEBV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@Z @ 0x1800BD020
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800B7E08 (--0-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VITr.c)
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@_N@Z @ 0x1800BB8AC (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 */

__int64 __fastcall std::_Func_impl<_lambda_d990bd8b10a822be86a77f6458280781_,std::allocator<int>,long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>> const &>::_Do_call(
        __int64 a1,
        __int64 **a2,
        __int64 **a3)
{
  __int64 *v5; // rax
  __int64 v7[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>(
         v7,
         a3);
  return Microsoft::Diagnostics::CScenarioManager::ScenarioLoadCallback(
           *(_QWORD *)(a1 + 8),
           a2,
           v5,
           *(__int64 **)(a1 + 16),
           *(_BYTE *)(a1 + 24));
}
