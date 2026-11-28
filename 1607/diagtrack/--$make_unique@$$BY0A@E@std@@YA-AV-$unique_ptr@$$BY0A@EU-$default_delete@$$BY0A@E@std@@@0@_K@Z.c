/*
 * XREFs of ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180043260
 * Callers:
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@K@Z @ 0x18000E378 (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x18000E544 (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x18001CC84 (-QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessIn.c)
 *     ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x180026C90 (-StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z.c)
 *     ?GetDeviceToken@CAadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003E2F0 (-GetDeviceToken@CAadTicket@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180041F10 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInforma.c)
 *     ?RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180084AC8 (-RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _lambda_20b497e6bdfa737f92b58a6fd8746f89_::operator() @ 0x180089F98 (_lambda_20b497e6bdfa737f92b58a6fd8746f89_--operator().c)
 *     ?WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x1800BC954 (-WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState.c)
 *     ?SetTokenAclOnFile@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z @ 0x1800DE290 (-SetTokenAclOnFile@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z.c)
 *     ?IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800E93B0 (-IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-.c)
 *     ?IsSatisfied@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800EA860 (-IsSatisfied@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@.c)
 *     ?Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180120EF0 (-Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?BuildInheritHandleAttributeList@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAA?AUAttributeListAndMemory@123@PEBQEAXK@Z @ 0x1801221AC (-BuildInheritHandleAttributeList@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAA-AUAttributeLi.c)
 *     ?GetServiceProcessId@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEAVCInFlightScenario@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180123720 (-GetServiceProcessId@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEAVCInFlightScenario@23@.c)
 *     ?EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180124AA4 (-EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180125288 (-EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180127650 (-Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18012FAD0 (-Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char.c)
 * Callees:
 *     memset @ 0x18005187C (memset.c)
 *     ??_U@YAPEAX_K@Z @ 0x180052364 (--_U@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<unsigned char [0]>(_QWORD *a1, unsigned __int64 a2)
{
  void *v4; // rax
  void *v5; // rbx
  _QWORD *result; // rax

  v4 = operator new[](a2);
  v5 = v4;
  if ( v4 )
    memset(v4, 0, a2);
  else
    v5 = 0LL;
  result = a1;
  *a1 = v5;
  return result;
}
