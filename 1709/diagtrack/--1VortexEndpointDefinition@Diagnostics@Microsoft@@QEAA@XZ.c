/*
 * XREFs of ??1VortexEndpointDefinition@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007CD80
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$24 @ 0x180087D95 (_Microsoft--Diagnostics--SettingsManager--ParseSettingsPass_--_1_--dtor$24.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::VortexEndpointDefinition::~VortexEndpointDefinition(
        Microsoft::Diagnostics::VortexEndpointDefinition *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 72);
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
