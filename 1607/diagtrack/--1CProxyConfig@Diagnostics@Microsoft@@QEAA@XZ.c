/*
 * XREFs of ??1CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009BF60
 * Callers:
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$4 @ 0x180056288 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$4 @ 0x18009C1ED (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$4.c)
 * Callees:
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18000F3F4 (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??R?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@QEBAXPEAVCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@Z @ 0x180093064 (--R-$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@QEBAXPEA.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CProxyConfig::~CProxyConfig(Microsoft::Diagnostics::CProxyConfig *this)
{
  __int64 v2; // rcx
  void **v3; // rdx
  void **v4; // rdx
  void *v5; // rdx
  void *v6; // rdx

  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CProxyConfig *)((char *)this + 512));
  v3 = (void **)*((_QWORD *)this + 63);
  if ( v3 )
    std::default_delete<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper>::operator()(v2, v3);
  v4 = (void **)*((_QWORD *)this + 62);
  if ( v4 )
    std::default_delete<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper>::operator()(v2, v4);
  std::wstring::_Tidy((_QWORD *)this + 58, 1, 0LL);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(
    (Microsoft::Diagnostics::CProxyConfig *)((char *)this + 232),
    v5);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(this, v6);
}
