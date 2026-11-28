/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCScenarioDef@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18005C220
 * Callers:
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18005C824 (-ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAV.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??_GCScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18005C260 (--_GCScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 */

void *__fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioDef>::_Destroy(__int64 a1)
{
  void *(__fastcall *v1)(Microsoft::Diagnostics::CScenarioDef *__hidden, unsigned int); // rdi

  v1 = **(void *(__fastcall ***)(Microsoft::Diagnostics::CScenarioDef *__hidden, unsigned int))(a1 + 16);
  if ( v1 == Microsoft::Diagnostics::CScenarioDef::`scalar deleting destructor' )
    return Microsoft::Diagnostics::CScenarioDef::`scalar deleting destructor'(
             (Microsoft::Diagnostics::CScenarioDef *)(a1 + 16),
             0);
  else
    return v1((Microsoft::Diagnostics::CScenarioDef *)(a1 + 16), 0);
}
