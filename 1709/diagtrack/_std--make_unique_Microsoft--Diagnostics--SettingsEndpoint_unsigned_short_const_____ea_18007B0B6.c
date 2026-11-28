/*
 * XREFs of _std::make_unique_Microsoft::Diagnostics::SettingsEndpoint_unsigned_short_const_____ptr64_&___ptr64_unsigned_short_const_____ptr64_&___ptr64_enum_Microsoft::Diagnostics::SettingsType_&___ptr64_enum_Microsoft::Diagnostics::SettingsPriority_&___ptr64_enum_Microsoft::Diagnostics::SettingsRegistrationType_&___ptr64_bool_&___ptr64_bool_&___ptr64_void__::_1_::dtor$1 @ 0x18007B0B6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_unique_Microsoft::Diagnostics::SettingsEndpoint_unsigned_short_const_____ptr64_____ptr64_unsigned_short_const_____ptr64_____ptr64_enum_Microsoft::Diagnostics::SettingsType_____ptr64_enum_Microsoft::Diagnostics::SettingsPriority_____ptr64_enum_Microsoft::Diagnostics::SettingsRegistrationType_____ptr64_bool_____ptr64_bool_____ptr64_void__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    std::wstring::~wstring((unsigned __int64 *)(a2 + 120));
  }
}
