/*
 * XREFs of ??R?$_Func_class@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAKU_Nil@2@U32@U32@U32@@std@@QEBAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@1@JAEAK@Z @ 0x1800C98BC
 * Callers:
 *     ?ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18005C824 (-ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAV.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180089C34 (-_Xbad_function_call@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  __int64 v4; // rdi
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  v4 = *(_QWORD *)(a1 + 24);
  if ( !v4 )
    std::_Xbad_function_call();
  return (*(__int64 (__fastcall **)(_QWORD, __int64, int *, __int64))(*(_QWORD *)v4 + 16LL))(
           *(_QWORD *)(a1 + 24),
           a2,
           &v6,
           a4);
}
