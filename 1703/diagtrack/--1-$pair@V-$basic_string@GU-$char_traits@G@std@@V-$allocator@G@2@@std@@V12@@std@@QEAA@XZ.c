/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x1800C8B08
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$12 @ 0x18008DC71 (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImplHelper_::_1_::dtor$34 @ 0x180090149 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--PopulateIdentityEntryImplHelper__ea_180090149.c)
 *     _Microsoft::Diagnostics::CSettingsManager::SerializeSettings_::_1_::dtor$1 @ 0x1800F198E (_Microsoft--Diagnostics--CSettingsManager--SerializeSettings_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(__int64 a1)
{
  std::wstring::_Tidy_deallocate_only(a1 + 32);
  std::wstring::_Tidy_deallocate_only(a1);
}
