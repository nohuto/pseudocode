/*
 * XREFs of ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64
 * Callers:
 *     ?StopAutoLoggerDiagTrackListener@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800065EC (-StopAutoLoggerDiagTrackListener@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180007074 (-StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 *     ?VerifyModuleSignature@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEAV?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@3@@Z @ 0x1800086B8 (-VerifyModuleSignature@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEAV-$HandleT@UModuleHandl.c)
 *     ?CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009ED0 (-CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009F3C (-RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18000A198 (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CA84 (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x18000EB50 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18000FA0C (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     ?Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x180010C78 (-Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorIn.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180015708 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180016A20 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?PopulateIdentityEntry@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAXW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180020F9C (-PopulateIdentityEntry@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAXW4MsaUserIdentityTyp.c)
 *     ?StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180028C18 (-StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x180029A10 (-StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z.c)
 *     ?StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z @ 0x180029C80 (-StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z.c)
 *     ?IsThrottleNeededAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@N@Z @ 0x180040598 (-IsThrottleNeededAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence.c)
 *     ?IsThrottleNeededAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180042F18 (-IsThrottleNeededAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@@Z @ 0x18005F9C0 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 *     ?EvaluateScenarioFilters@CScenarioDef@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800601A0 (-EvaluateScenarioFilters@CScenarioDef@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x18006734C (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetDisallowList@CETWConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180086F50 (-SetDisallowList@CETWConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GU.c)
 *     _lambda_2b0f8d8d5db0b7511d121e2ac0157999_::operator() @ 0x180087794 (_lambda_2b0f8d8d5db0b7511d121e2ac0157999_--operator().c)
 *     ?Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800891F0 (-Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     _Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::catch$0 @ 0x18008DB47 (_Microsoft--Diagnostics--CTracer--CancelTracing_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CTracer::CTracer_::_1_::catch$0 @ 0x18008DC88 (_Microsoft--Diagnostics--CTracer--CTracer_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers_::_1_::catch$0 @ 0x180091286 (_Microsoft--Diagnostics--CTriggerListener--StartProcessingTriggers_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger_::_1_::catch$0 @ 0x1800954EE (_Microsoft--Diagnostics--CInFlightScenario--ApplyTrigger_--_1_--catch$0.c)
 *     ?ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAKAEAUScenarioStorageState@@@Z @ 0x1800C06F0 (-ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VISce.c)
 *     ?CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@K@Z @ 0x1800C20A0 (-CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VCIn.c)
 *     ?MoveProducersToWatchlist@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@W4TriggerPersistence@@@Z @ 0x1800C3020 (-MoveProducersToWatchlist@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBV-$set@U_GUID@@ULessGu.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C3298 (-ThrottleNoisiestProducerAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@@Z @ 0x1800C35D8 (-ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@.c)
 *     ?HandleInvalidSetting@CSettingsManager@Diagnostics@Microsoft@@AEAAXJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800C5158 (-HandleInvalidSetting@CSettingsManager@Diagnostics@Microsoft@@AEAAXJV-$basic_string@GU-$char_tra.c)
 *     ?Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800CD1B0 (-Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CD270 (-ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CE074 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D3B64 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D82B8 (-ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SnapAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@PEBG_KU_GUID@@@Z @ 0x1800D87C0 (-SnapAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@PEBG_KU_GUID@@@Z.c)
 *     ?SnapAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@_KPEBG@Z @ 0x1800D8B3C (-SnapAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@_KPEBG@.c)
 *     ?StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKK_N@Z @ 0x1800D8D44 (-StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_G.c)
 *     ?StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GUID@@_K@Z @ 0x1800D9224 (-StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GU.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x1800D9444 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 *     _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::catch$0 @ 0x1800DA70B (_Microsoft--Diagnostics--CTracer--SaveTraceToFile_--_1_--catch$0.c)
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800DA790 (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV-$basic_string@GU-$char_traits@.c)
 *     _Microsoft::Diagnostics::CTracer::UpdateTraceState_::_1_::catch$0 @ 0x1800DAF40 (_Microsoft--Diagnostics--CTracer--UpdateTraceState_--_1_--catch$0.c)
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z @ 0x1800E54DC (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z.c)
 *     ?DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z @ 0x1800E6208 (-DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800EA0F0 (-Execute@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F9E10 (-Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CGetKernelDumpAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800FE4C0 (-Execute@CGetKernelDumpAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@W4SyntheticPermission@12@_K@Z @ 0x18002D35C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180030DA4 (-NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180066CEC (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAD@Z @ 0x180080080 (-LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     Template_jjqqqz @ 0x1800D2890 (Template_jjqqqz.c)
 */

// Hidden C++ exception states: #wind=4
__int64 Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        unsigned __int8 *a1,
        unsigned __int8 *a2,
        unsigned int a3,
        int a4,
        ...)
{
  __int64 v5; // rsi
  int v8; // edx
  int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  char *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rax
  char *v17; // rcx
  __int64 v18; // rax
  char *v19; // rax
  unsigned int v20; // ebx
  wil *v21; // rcx
  void **v23; // rax
  char v24[8]; // [rsp+40h] [rbp-198h] BYREF
  __int64 v25; // [rsp+48h] [rbp-190h] BYREF
  __int64 v26; // [rsp+50h] [rbp-188h]
  __int128 v27; // [rsp+58h] [rbp-180h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-170h] BYREF
  __int64 v29; // [rsp+70h] [rbp-168h]
  void *v30[3]; // [rsp+78h] [rbp-160h] BYREF
  unsigned __int64 v31; // [rsp+90h] [rbp-148h]
  void *Src[4]; // [rsp+98h] [rbp-140h] BYREF
  void *v33[5]; // [rsp+B8h] [rbp-120h] BYREF
  void *v34; // [rsp+E0h] [rbp-F8h] BYREF
  int v35[30]; // [rsp+E8h] [rbp-F0h] BYREF
  int v36[12]; // [rsp+160h] [rbp-78h] BYREF
  __int64 v37; // [rsp+200h] [rbp+28h] BYREF
  va_list va; // [rsp+200h] [rbp+28h]
  __int64 v39; // [rsp+208h] [rbp+30h] BYREF
  va_list va1; // [rsp+208h] [rbp+30h]
  unsigned __int16 *v41; // [rsp+210h] [rbp+38h]
  va_list va2; // [rsp+218h] [rbp+40h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v37 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v39 = va_arg(va2, _QWORD);
  v41 = va_arg(va2, unsigned __int16 *);
  v29 = -2LL;
  v5 = a3;
  *(_DWORD *)v24 = a3;
  try
  {
    Microsoft::Diagnostics::Utils::LoggerVPrintf((unsigned __int16 *)v30, v41, va2);
    if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
    {
      v23 = v30;
      if ( v31 >= 8 )
        v23 = (void **)v30[0];
      Template_jjqqqz(v9, v8, (_DWORD)a1, (_DWORD)a2, a4, v39, v37, (__int64)v23);
    }
    Microsoft::Diagnostics::Utils::StringFromGUID(Src, a1, 1);
    Microsoft::Diagnostics::Utils::NormalizeToBracelessUppercaseGuidString(Src, v10, v11);
    Microsoft::Diagnostics::Utils::StringFromGUID(v33, a2, 1);
    Microsoft::Diagnostics::Utils::NormalizeToBracelessUppercaseGuidString(v33, v12, v13);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v34,
      *(&k_InfoStreamDescriptors + 3 * v5),
      (__int64)*(&k_InfoStreamDescriptors + 3 * v5 + 2),
      *((_BYTE *)&k_InfoStreamDescriptors + 24 * v5 + 9),
      *((_BYTE *)&k_InfoStreamDescriptors + 24 * v5 + 8),
      2,
      *(_QWORD *)&SystemTimeAsFileTime);
    v14 = (char *)Src;
    if ( Src[3] >= (void *)8 )
      v14 = (char *)Src[0];
    v25 = (__int64)L"ScenarioId";
    v26 = 10LL;
    v15 = -1LL;
    v16 = -1LL;
    do
      ++v16;
    while ( *(_WORD *)&v14[2 * v16] );
    JsonBuilder::AddValue((void **)v35, &v27, 0, (__int64)v36, (char **)&v25, 0xF7u, 2 * v16, v14);
    v17 = (char *)v33;
    if ( v33[3] >= (void *)8 )
      v17 = (char *)v33[0];
    v25 = (__int64)L"ScenarioInstanceId";
    v26 = 18LL;
    v18 = -1LL;
    do
      ++v18;
    while ( *(_WORD *)&v17[2 * v18] );
    JsonBuilder::AddValue((void **)v35, &v27, 0, (__int64)v36, (char **)&v25, 0xF7u, 2 * v18, v17);
    v25 = (__int64)L"Identifier";
    v26 = 10LL;
    JsonBuilder::AddValue((void **)v35, &v27, 0, (__int64)v36, (char **)&v25, 0xF8u, 4u, v24);
    *(_DWORD *)v24 = a4;
    v25 = (__int64)L"SiteCode";
    v26 = 8LL;
    JsonBuilder::AddValue((void **)v35, &v27, 0, (__int64)v36, (char **)&v25, 0xF9u, 4u, v24);
    v25 = (__int64)L"ErrorValue";
    v26 = 10LL;
    JsonBuilder::AddValue((void **)v35, &v27, 0, (__int64)v36, (char **)&v25, 0xF8u, 4u, va);
    v25 = (__int64)L"Severity";
    v26 = 8LL;
    JsonBuilder::AddValue((void **)v35, &v27, 0, (__int64)v36, (char **)&v25, 0xF8u, 4u, va1);
    v19 = (char *)v30;
    if ( v31 >= 8 )
      v19 = (char *)v30[0];
    v25 = (__int64)L"Message";
    v26 = 7LL;
    do
      ++v15;
    while ( *(_WORD *)&v19[2 * v15] );
    JsonBuilder::AddValue((void **)v35, &v27, 0, (__int64)v36, (char **)&v25, 0xF7u, 2 * v15, v19);
    v20 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
            (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v34,
            1);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(&v34);
    std::wstring::_Tidy(v33, 1, 0LL);
    std::wstring::_Tidy(Src, 1, 0LL);
    std::wstring::_Tidy(v30, 1, 0LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v21);
  }
  return v20;
}
