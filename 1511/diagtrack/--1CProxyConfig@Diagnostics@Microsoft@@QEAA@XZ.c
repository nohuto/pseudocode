/*
 * XREFs of ??1CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BF904
 * Callers:
 *     ??1CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003894 (--1CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$4 @ 0x18008D95A (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$4.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088C48 (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?_Delete@?$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800BFB54 (-_Delete@-$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U-$default_d.c)
 */

void __fastcall Microsoft::Diagnostics::CProxyConfig::~CProxyConfig(Microsoft::Diagnostics::CProxyConfig *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 512));
  std::unique_ptr<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper>::_Delete((char *)this + 504);
  std::unique_ptr<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper>::_Delete((char *)this + 496);
  std::wstring::_Tidy((void **)this + 58, 1, 0LL);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>((Microsoft::Diagnostics::CProxyConfig *)((char *)this + 232));
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(this);
}
