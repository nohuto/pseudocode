/*
 * XREFs of ?_Reset0@?$_Ptr_base@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXPEBVIScenarioDef@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180112A3C
 * Callers:
 *     ??$make_shared@JJ@std@@YA?AV?$shared_ptr@J@0@$$QEAJ@Z @ 0x1800F5F14 (--$make_shared@JJ@std@@YA-AV-$shared_ptr@J@0@$$QEAJ@Z.c)
 *     ??$make_shared@VCScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1800F5F7C (--$make_shared@VCScenarioInst@Diagnostics@Microsoft@@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnost.c)
 *     ??$make_shared@VCAgentTransport@Diagnostics@Microsoft@@QEAVCAgentManager@23@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@std@@YA?AV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@0@$$QEBQEAVCAgentManager@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800FF840 (--$make_shared@VCAgentTransport@Diagnostics@Microsoft@@QEAVCAgentManager@23@AEAV-$unique_any_t@V.c)
 *     ??$make_shared@VCIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KH@std@@YA?AV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@0@$$QEAW4IoRequestType@Diagnostics@Microsoft@@$$QEA_K$$QEAH@Z @ 0x180103220 (--$make_shared@VCIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KH@std@@YA-AV-$shared_ptr@.c)
 *     ??$make_shared@VCTimeTriggerInst@Diagnostics@Microsoft@@AEBVCTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVCTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180111C88 (--$make_shared@VCTimeTriggerInst@Diagnostics@Microsoft@@AEBVCTimeTriggerDef@23@@std@@YA-AV-$shar.c)
 *     ??$make_shared@VCScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801170B4 (--$make_shared@VCScenarioInst@Diagnostics@Microsoft@@AEBV-$shared_ptr@$$CBVIScenari_ea_1801170B4.c)
 *     ?LoadScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18011F6B0 (-LoadScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsing.c)
 *     ?ProcessTimeTriggers@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012D9DC (-ProcessTimeTriggers@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$make_shared@UCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@0@XZ @ 0x18014546C (--$make_shared@UCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UCacheTraceInfo.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180145584 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddTrace@CTraceSlot@Diagnostics@Microsoft@@QEAAXAEBUWprDecodedTraceProfile@23@AEBU_GUID@@_KAEBUTraceMetadata@23@W4TracePriority@23@_N@Z @ 0x180145904 (-AddTrace@CTraceSlot@Diagnostics@Microsoft@@QEAAXAEBUWprDecodedTraceProfile@23@AEBU_GUID@@_KAEBU.c)
 *     ?lock@?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@QEBA?AV?$shared_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@XZ @ 0x180148974 (-lock@-$weak_ptr@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@std@@QEBA-AV.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef const>::_Reset0(_QWORD *a1, __int64 a2, __int64 a3)
{
  std::_Ref_count_base *v5; // rcx

  v5 = (std::_Ref_count_base *)a1[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  *a1 = a2;
  a1[1] = a3;
}
