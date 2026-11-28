/*
 * XREFs of ?_Delete@?$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800BFB54
 * Callers:
 *     ??1?$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800BF85C (--1-$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U-$default_delete@.c)
 *     ??1CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BF904 (--1CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z @ 0x180104EC4 (-Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z.c)
 * Callees:
 *     ?FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z @ 0x18007ACB4 (-FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper>::_Delete(void ***a1)
{
  void **v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CHttpRequest::FreeProxyConfiguration(*a1);
    operator delete(v1);
  }
}
