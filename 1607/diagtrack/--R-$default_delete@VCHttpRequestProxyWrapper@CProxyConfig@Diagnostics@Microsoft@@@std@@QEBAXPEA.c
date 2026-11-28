/*
 * XREFs of ??R?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@QEBAXPEAVCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@Z @ 0x180093064
 * Callers:
 *     ?Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z @ 0x18000EED8 (-Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z.c)
 *     ??1?$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180093048 (--1-$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U-$default_delete@.c)
 *     ??1CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009BF60 (--1CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009BFF0 (--1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z @ 0x180011E8C (-FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper>::operator()(
        __int64 a1,
        void **a2)
{
  if ( a2 )
  {
    CHttpRequest::FreeProxyConfiguration(a2);
    operator delete(a2);
  }
}
