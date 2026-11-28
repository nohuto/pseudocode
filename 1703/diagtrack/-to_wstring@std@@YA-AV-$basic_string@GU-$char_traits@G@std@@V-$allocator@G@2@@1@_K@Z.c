/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x1800190DC
 * Callers:
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@AEAV?$unique_ptr@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x18001A2DC (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tra.c)
 *     ?GenerateEpochStrings@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x180036140 (-GenerateEpochStrings@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180041A00 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     _lambda_82b32b9f0bcebb18aba8c22d2f02df46_::operator() @ 0x1800D738C (_lambda_82b32b9f0bcebb18aba8c22d2f02df46_--operator().c)
 *     ?Query@CLastBootTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180107120 (-Query@CLastBootTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?Query@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180107490 (-Query@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_.c)
 *     ?Query@CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180107820 (-Query@CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?Query@CLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180107920 (-Query@CLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_.c)
 *     ?Query@CLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801079D0 (-Query@CLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char.c)
 *     ?Query@CLastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180107B20 (-Query@CLastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ?Query@CLastLogonTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180107D80 (-Query@CLastLogonTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     ?Query@CLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180107FE0 (-Query@CLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_trai.c)
 *     ?Query@CLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180108170 (-Query@CLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$cha.c)
 *     ?Query@CLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180108550 (-Query@CLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_.c)
 *     ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801159E8 (-ToString@PropertySelector@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18012FF84 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScen.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180157264 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180157DBC (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NW4SelectorRoute@23@AEAUValueTypePai.c)
 * Callees:
 *     ??$_Integral_to_string@G_K@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_K@Z @ 0x180019100 (--$_Integral_to_string@G_K@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@0@_.c)
 */

void *__fastcall std::to_wstring(void *a1)
{
  std::_Integral_to_string<unsigned short,unsigned __int64>(a1);
  return a1;
}
