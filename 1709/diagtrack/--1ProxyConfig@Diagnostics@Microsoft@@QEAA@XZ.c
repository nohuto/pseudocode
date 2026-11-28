/*
 * XREFs of ??1ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180074EFC
 * Callers:
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$5 @ 0x180074C47 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SystemStateManager::_SystemStateManager_::_1_::dtor$5 @ 0x1800751B6 (_Microsoft--Diagnostics--SystemStateManager--_SystemStateManager_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??1?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x180092CCC (--1-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ProxyConfig::~ProxyConfig(Microsoft::Diagnostics::ProxyConfig *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 784);
  std::wstring::_Tidy_deallocate((__int64)this + 752);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((Microsoft::Diagnostics::ProxyConfig *)((char *)this + 432));
  std::wstring::_Tidy_deallocate((__int64)this + 400);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((Microsoft::Diagnostics::ProxyConfig *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
}
