/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_2a9ec1227e75fa95e1382beb3d98b349_@@$0A@@std@@V?$allocator@V?$_Func_class@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAKU_Nil@2@U32@U32@U32@@std@@@2@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@JAEAKU_Nil@2@U52@U52@U52@@std@@UEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@$$QEAJAEAK@Z @ 0x1800C0A50
 * Callers:
 *     <none>
 * Callees:
 *     ?ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAKAEAUScenarioStorageState@@@Z @ 0x1800C06F0 (-ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VISce.c)
 */

__int64 __fastcall std::_Func_impl<std::_Callable_obj<_lambda_2a9ec1227e75fa95e1382beb3d98b349_,0>,std::allocator<std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        _QWORD *a2,
        unsigned int *a3,
        _DWORD *a4)
{
  return Microsoft::Diagnostics::CScenarioManager::ScenarioParseFailedCallback(a1, a2, *a3, a4, *(__int64 **)(a1 + 16));
}
