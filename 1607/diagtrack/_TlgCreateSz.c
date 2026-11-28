/*
 * XREFs of _TlgCreateSz @ 0x1800852A0
 * Callers:
 *     ?Create@CMetadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x180003C88 (-Create@CMetadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@st.c)
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18000E6F0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 *     ?ResultLoggingCallback@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x180019510 (-ResultLoggingCallback@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z.c)
 *     ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x180026C90 (-StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z.c)
 *     ?StaticPowerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1800466D0 (-StaticPowerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     ?LogHttpResponse@CAsimovHttpClient@Diagnostics@Microsoft@@SAXAEAV?$shared_ptr@VCHttpRequest@@@std@@KPEBG@Z @ 0x180089088 (-LogHttpResponse@CAsimovHttpClient@Diagnostics@Microsoft@@SAXAEAV-$shared_ptr@VCHttpRequest@@@st.c)
 *     ?AggregatePerProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x18008FC74 (-AggregatePerProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123.c)
 *     ?LogAsimovReportEntry@CUsageAnalyzer@Diagnostics@Microsoft@@CAXPEBDKK_KKK11@Z @ 0x1800907E4 (-LogAsimovReportEntry@CUsageAnalyzer@Diagnostics@Microsoft@@CAXPEBDKK_KKK11@Z.c)
 *     _lambda_86340abf5c0da6ffe5308ab11cc51bb3_::operator() @ 0x18009C298 (_lambda_86340abf5c0da6ffe5308ab11cc51bb3_--operator().c)
 *     ?PushNotificationArrivedCallback@CSettingsManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800A53D0 (-PushNotificationArrivedCallback@CSettingsManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KP.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     ?AddFileToReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800A8EA4 (-AddFileToReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXPEAXAEBV-$basic_string@GU-$char_trai.c)
 *     ?Create@IAction@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@PEBG_N@Z @ 0x1800E02C4 (-Create@IAction@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@P.c)
 *     ?Create@IFilter@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x1800E1EA4 (-Create@IFilter@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@P.c)
 *     ?Create@ITrigger@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x180101524 (-Create@ITrigger@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax
  LPCSTR v3; // r8

  LODWORD(v2) = 0;
  v3 = byte_18014C3CA;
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
