/*
 * XREFs of ?FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z @ 0x18007ACB4
 * Callers:
 *     ?SaveProxyConfiguration@CHttpRequest@@KAJPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@PEBG1KK@Z @ 0x18007AC48 (-SaveProxyConfiguration@CHttpRequest@@KAJPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@PEBG1KK@Z.c)
 *     ??1CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BF8F8 (--1CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Delete@?$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800BFB54 (-_Delete@-$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U-$default_d.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ??4CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAAAEAV0123@AEBV0123@@Z @ 0x180104C40 (--4CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAAAEAV0123@AEBV0123@@Z.c)
 *     ?UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801050F0 (-UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CHttpRequest::FreeProxyConfiguration(void **a1)
{
  free(*a1);
  free(a1[1]);
  memset_0(a1, 0, 0x20uLL);
}
