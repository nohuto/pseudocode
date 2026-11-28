/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x1800088E4
 * Callers:
 *     ?WaitForMultipleObjectsWrapper@CAsimovUploader@Diagnostics@Microsoft@@CAKKPEBQEAXHK@Z @ 0x1800073E4 (-WaitForMultipleObjectsWrapper@CAsimovUploader@Diagnostics@Microsoft@@CAKKPEBQEAXHK@Z.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008538 (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?LogConsumerDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVCETWTriggerInst@23@_K@Z @ 0x18004292C (-LogConsumerDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVCETWTriggerInst@23@_K@Z.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180051870 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInforma.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@6@@Z @ 0x180066824 (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180157DBC (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NW4SelectorRoute@23@AEAUValueTypePai.c)
 *     ?DumpProcessByName@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVCScenarioInst@23@PEAVCWideStringStream@23@@Z @ 0x18017F404 (-DumpProcessByName@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$c.c)
 *     ?GetServiceProcessId@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBVCScenarioInst@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18017FC68 (-GetServiceProcessId@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBVCScenarioInst@23@A.c)
 * Callees:
 *     ??$_Integral_to_string@GI@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@I@Z @ 0x180008900 (--$_Integral_to_string@GI@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@0@I@.c)
 */

__int64 __fastcall std::to_wstring(__int64 a1)
{
  std::_Integral_to_string<unsigned short,unsigned int>(a1);
  return a1;
}
