/*
 * XREFs of ??1?$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800E27D0
 * Callers:
 *     _Microsoft::Diagnostics::CProxyConfig::CProxyConfig_::_1_::dtor$9 @ 0x18008BBDE (_Microsoft--Diagnostics--CProxyConfig--CProxyConfig_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CProxyConfig::CProxyConfig_::_1_::dtor$10 @ 0x18008BBF1 (_Microsoft--Diagnostics--CProxyConfig--CProxyConfig_--_1_--dtor$10.c)
 * Callees:
 *     ?FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z @ 0x180071288 (-FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper>::~unique_ptr<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper>(
        void ***a1)
{
  void **v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CHttpRequest::FreeProxyConfiguration(*a1);
    operator delete(v1);
  }
}
