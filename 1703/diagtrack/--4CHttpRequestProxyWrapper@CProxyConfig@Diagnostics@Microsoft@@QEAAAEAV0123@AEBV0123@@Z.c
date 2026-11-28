/*
 * XREFs of ??4CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAAAEAV0123@AEBV0123@@Z @ 0x18001C07C
 * Callers:
 *     ?Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z @ 0x180019D94 (-Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18002BACC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 * Callees:
 *     ?FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z @ 0x180071288 (-FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper::operator=(__int64 a1, __int64 a2)
{
  CHttpRequest::FreeProxyConfiguration((struct _HTTP_REQUEST_PROXY_CONFIGURATION *)a1);
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 8) = _o__wcsdup(*(_QWORD *)(a2 + 8));
  *(_QWORD *)a1 = _o__wcsdup(*(_QWORD *)a2);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  return a1;
}
