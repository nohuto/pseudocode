/*
 * XREFs of ?_Delete_this@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800417E0
 * Callers:
 *     ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18004389C (-EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?_Decref@?$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180043CF4 (-_Decref@-$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800442F0 (--$_Insert_nohint@AEAU-$pair@$$CBEV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@PEAU-.c)
 *     ?_Tidy@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180044A54 (-_Tidy@-$vector@U-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V-$allocator.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180044B7C (-_Tidy@-$vector@V-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180044CA0 (-_Tidy@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?_Destroy@?$_Ref_count_obj@VCTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800450E0 (-_Destroy@-$_Ref_count_obj@VCTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x1800451C0 (-_Tidy@-$vector@V-$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005C2A0 (--1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18005C824 (-ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAV.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decref@?$_Ptr_base@VCState@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180077B3C (-_Decref@-$_Ptr_base@VCState@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??_E?$_Ref_count_obj@UAppData@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x180041830 (--_E-$_Ref_count_obj@UAppData@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64, __int64); // rdi
  __int64 result; // rax

  if ( a1 )
  {
    v1 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 16LL);
    if ( v1 == std::_Ref_count_obj<Microsoft::Diagnostics::AppData>::`vector deleting destructor' )
      return std::_Ref_count_obj<Microsoft::Diagnostics::AppData>::`vector deleting destructor'(a1, 1LL);
    else
      return v1(a1, 1LL);
  }
  return result;
}
