/*
 * XREFs of _TlgCreateSz @ 0x1800B9340
 * Callers:
 *     ?NotifyFailure@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800054B0 (-NotifyFailure@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 *     ?StopActivity@ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@MEAAXXZ @ 0x1800056A0 (-StopActivity@ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@MEAAXXZ.c)
 *     ?StopActivity@ActivityFaGetFlightsInfo@FapTelemetryClass@@MEAAXXZ @ 0x180005740 (-StopActivity@ActivityFaGetFlightsInfo@FapTelemetryClass@@MEAAXXZ.c)
 *     ?StopActivity@ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@MEAAXXZ @ 0x180006170 (-StopActivity@ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@MEAAXXZ.c)
 *     ?CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180025910 (-CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VCMetadata@Diagno.c)
 *     ?ResultLoggingCallback@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x18002CA10 (-ResultLoggingCallback@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z.c)
 *     ?CreateFilterByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180035CA0 (-CreateFilterByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagnostic.c)
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18003FAF4 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 *     ?StaticPdcCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x18006C2C0 (-StaticPdcCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     ?CreateConsumer@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18006CD00 (-CreateConsumer@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIConsumer@Diagnostics@.c)
 *     ?CreateTriggerByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800716D0 (-CreateTriggerByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VITrigger@Diagnost.c)
 *     ?CreateScenarioManager@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VCScenarioManager@Diagnostics@Microsoft@@U?$default_delete@VCScenarioManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180085630 (-CreateScenarioManager@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$unique_ptr@VCScenarioManage.c)
 *     ?_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBD@Z @ 0x1800B8688 (-_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBD@Z.c)
 *     ?XboxMaintenanceWindowWnfCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800BFA20 (-XboxMaintenanceWindowWnfCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME.c)
 *     ?LogHttpResponse@CAsimovHttpClient@Diagnostics@Microsoft@@SAXV?$shared_ptr@VCHttpRequest@@@std@@K@Z @ 0x1800D69EC (-LogHttpResponse@CAsimovHttpClient@Diagnostics@Microsoft@@SAXV-$shared_ptr@VCHttpRequest@@@std@@.c)
 *     ?CreateWerLogger@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@XZ @ 0x1800DCBD0 (-CreateWerLogger@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VCWERLoggerBase@Diagno.c)
 *     ?AddFileToReport@CWERLoggerPhone@Diagnostics@Microsoft@@MEAAXPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800FE880 (-AddFileToReport@CWERLoggerPhone@Diagnostics@Microsoft@@MEAAXPEAXAEBV-$basic_string@GU-$char_tra.c)
 *     ?IsConsentLevelEverything@CWERLoggerPhone@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800FEBA0 (-IsConsentLevelEverything@CWERLoggerPhone@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x180100204 (-ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x180100390 (-ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     ?StopActivity@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@MEAAXXZ @ 0x180100690 (-StopActivity@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax
  LPCSTR v3; // r8

  LODWORD(v2) = 0;
  v3 = (LPCSTR)&unk_180110EBA;
  if ( psz )
  {
    v3 = psz;
    v2 = -1LL;
    do
      ++v2;
    while ( psz[v2] );
  }
  *((_DWORD *)pDesc + 3) = 0;
  *((_DWORD *)pDesc + 2) = v2 + 1;
  *(_QWORD *)pDesc = v3;
}
