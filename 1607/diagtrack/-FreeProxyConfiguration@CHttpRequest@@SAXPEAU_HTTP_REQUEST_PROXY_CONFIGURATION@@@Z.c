/*
 * XREFs of ?FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z @ 0x180011E8C
 * Callers:
 *     ?UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000F06C (-UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??4CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAAAEAV0123@AEBV0123@@Z @ 0x180011D68 (--4CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAAAEAV0123@AEBV0123@@Z.c)
 *     ?SaveProxyConfiguration@CHttpRequest@@KAJPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@PEBG1KK@Z @ 0x180011E20 (-SaveProxyConfiguration@CHttpRequest@@KAJPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@PEBG1KK@Z.c)
 *     ??1CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180086688 (--1CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ??R?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@QEBAXPEAVCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@Z @ 0x180093064 (--R-$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@QEBAXPEA.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A3818 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 * Callees:
 *     <none>
 */

void __fastcall CHttpRequest::FreeProxyConfiguration(void **a1)
{
  free(*a1);
  free(a1[1]);
  memset(a1, 0, 0x20uLL);
}
