/*
 * XREFs of ??1?$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180093048
 * Callers:
 *     _Microsoft::Diagnostics::CProxyConfig::CProxyConfig_::_1_::dtor$7 @ 0x1800557FF (_Microsoft--Diagnostics--CProxyConfig--CProxyConfig_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CProxyConfig::CProxyConfig_::_1_::dtor$8 @ 0x180055812 (_Microsoft--Diagnostics--CProxyConfig--CProxyConfig_--_1_--dtor$8.c)
 * Callees:
 *     ??R?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@QEBAXPEAVCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@Z @ 0x180093064 (--R-$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@QEBAXPEA.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper>::~unique_ptr<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper>::operator()();
  return result;
}
