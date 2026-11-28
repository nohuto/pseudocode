/*
 * XREFs of ??1CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EBF60
 * Callers:
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$5 @ 0x180089F72 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$5.c)
 *     ??1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800EC038 (--1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$5 @ 0x1800EC273 (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$5.c)
 * Callees:
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001AAEC (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z @ 0x180071288 (-FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CProxyConfig::~CProxyConfig(Microsoft::Diagnostics::CProxyConfig *this)
{
  void *v2; // rdi
  void *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9

  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CProxyConfig *)((char *)this + 752));
  v2 = (void *)*((_QWORD *)this + 93);
  if ( v2 )
  {
    CHttpRequest::FreeProxyConfiguration(*((void ***)this + 93));
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 92);
  if ( v3 )
  {
    CHttpRequest::FreeProxyConfiguration(*((void ***)this + 92));
    operator delete(v3);
  }
  std::wstring::_Tidy_deallocate_only((__int64)this + 704);
  std::wstring::_Tidy_deallocate_only((__int64)this + 672);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(
    (volatile signed __int32 **)this + 44,
    v4,
    v5,
    v6);
  std::wstring::_Tidy_deallocate_only((__int64)this + 320);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(
    (volatile signed __int32 **)this,
    v7,
    v8,
    v9);
}
