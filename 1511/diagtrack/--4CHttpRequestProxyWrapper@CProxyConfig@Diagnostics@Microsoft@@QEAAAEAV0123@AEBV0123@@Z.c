/*
 * XREFs of ??4CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAAAEAV0123@AEBV0123@@Z @ 0x180104C40
 * Callers:
 *     ?Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z @ 0x180104EC4 (-Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z.c)
 * Callees:
 *     ?FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z @ 0x18007ACB4 (-FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper::operator=(__int64 a1, __int64 a2)
{
  CHttpRequest::FreeProxyConfiguration((void **)a1);
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 8) = _wcsdup(*(const wchar_t **)(a2 + 8));
  *(_QWORD *)a1 = _wcsdup(*(const wchar_t **)a2);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  return a1;
}
