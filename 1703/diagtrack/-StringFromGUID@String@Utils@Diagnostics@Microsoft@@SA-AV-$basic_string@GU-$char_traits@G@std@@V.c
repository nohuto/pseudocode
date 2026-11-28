/*
 * XREFs of ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0
 * Callers:
 *     ?RecordIdentifyingEventHeaderProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x180026070 (-RecordIdentifyingEventHeaderProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_R.c)
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1800374A4 (--0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ?GetForwarderIdForProvider@CETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x180038C08 (-GetForwarderIdForProvider@CETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tra.c)
 *     ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x180041340 (-StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z.c)
 *     ?LogConsumerDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVCETWTriggerInst@23@_K@Z @ 0x18004292C (-LogConsumerDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVCETWTriggerInst@23@_K@Z.c)
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180051870 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInforma.c)
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@1234@@Z @ 0x180059F1C (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?HashStringToGuidString@CAsimovSharedPartAState@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005BD28 (-HashStringToGuidString@CAsimovSharedPartAState@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@6@@Z @ 0x180066824 (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std.c)
 *     _lambda_d7661f8af128c694a3dd80cf5e91844f_::operator() @ 0x180083260 (_lambda_d7661f8af128c694a3dd80cf5e91844f_--operator().c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVCScenarioInst@23@@Z @ 0x1800D5540 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVCScenarioIns.c)
 *     ?LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800E0060 (-LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800F4A18 (-SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV-$basic_string@GU-$char_.c)
 *     ?EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800F78BC (-EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMAT.c)
 *     ?CreateForwarderAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x18010AEAC (-CreateForwarderAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18010B22C (-CreateTopLevelAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?WriteInFlightScenarioToFile@CScenarioInst@Diagnostics@Microsoft@@QEBAJPEBG@Z @ 0x180115BE8 (-WriteInFlightScenarioToFile@CScenarioInst@Diagnostics@Microsoft@@QEBAJPEBG@Z.c)
 *     ?IncrementScenarioEscalationsByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x18011D3B4 (-IncrementScenarioEscalationsByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     ?IncrementScenarioReportsByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x18011D518 (-IncrementScenarioReportsByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenari.c)
 *     ?LoadCountersFromRegistry@CScenarioCounterStorage@Diagnostics@Microsoft@@AEAA?AUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18011D740 (-LoadCountersFromRegistry@CScenarioCounterStorage@Diagnostics@Microsoft@@AEAA-AUScenarioCounters.c)
 *     ?ShouldScenarioRunSetupActions@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18011D9F0 (-ShouldScenarioRunSetupActions@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenari.c)
 *     ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x1801242A8 (--0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 *     ?ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x18012F640 (-ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CreateTempDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180130518 (-CreateTempDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_t.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801350B0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180150E48 (-SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@D.c)
 *     ?ToString@CETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180157040 (-ToString@CETWTriggerInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180157264 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180157DBC (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NW4SelectorRoute@23@AEAUValueTypePai.c)
 *     ?ToString@CTimeTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18015DF70 (-ToString@CTimeTriggerInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?IsSubtenantRegistered@CAriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x180162188 (-IsSubtenantRegistered@CAriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180171E64 (-ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180172F84 (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ToString@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180184EA0 (-ToString@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?WriteTdhBufferToXML@Xml@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z @ 0x1801850C0 (-WriteTdhBufferToXML@Xml@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK.c)
 *     ?ToString@CStopTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180188420 (-ToString@CStopTraceActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     ?ToString@CToggleTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180189710 (-ToString@CToggleTraceActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ToString@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18018D9B0 (-ToString@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-.c)
 * Callees:
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180046310 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180046E40 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     JsonRenderUuidImpl_unsigned_short_ @ 0x18004CC24 (JsonRenderUuidImpl_unsigned_short_.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::String::StringFromGUID(_QWORD *a1, __int64 a2, char a3)
{
  _QWORD *v6; // rbx
  _QWORD *v8; // rbx

  std::wstring::wstring(a1, a3 != 0 ? 39LL : 37LL);
  if ( a3 )
  {
    if ( a1[3] < 8uLL )
      v6 = a1;
    else
      v6 = (_QWORD *)*a1;
    *(_WORD *)v6 = 123;
    JsonRenderUuidImpl_unsigned_short_(a2, (char *)v6 + 2);
    *(_DWORD *)((char *)v6 + 74) = 125;
  }
  else
  {
    if ( a1[3] < 8uLL )
      v8 = a1;
    else
      v8 = (_QWORD *)*a1;
    JsonRenderUuidImpl_unsigned_short_(a2, v8);
    *((_WORD *)v8 + 36) = 0;
  }
  std::wstring::erase(a1, a1[2] - 1LL);
  return a1;
}
