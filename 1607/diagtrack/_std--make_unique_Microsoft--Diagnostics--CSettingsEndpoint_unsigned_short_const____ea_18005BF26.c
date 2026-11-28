/*
 * XREFs of _std::make_unique_Microsoft::Diagnostics::CSettingsEndpoint_unsigned_short_const_____ptr64_&___ptr64_unsigned_short_const_____ptr64_&___ptr64_enum_Microsoft::Diagnostics::SettingsType_&___ptr64_enum_Microsoft::Diagnostics::SettingsPriority_&___ptr64_enum_Microsoft::Diagnostics::SettingsRegistrationType_&___ptr64_bool_&___ptr64_bool_&___ptr64__::_1_::dtor$1 @ 0x18005BF26
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020550 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::make_unique_Microsoft::Diagnostics::CSettingsEndpoint_unsigned_short_const_____ptr64_____ptr64_unsigned_short_const_____ptr64_____ptr64_enum_Microsoft::Diagnostics::SettingsType_____ptr64_enum_Microsoft::Diagnostics::SettingsPriority_____ptr64_enum_Microsoft::Diagnostics::SettingsRegistrationType_____ptr64_bool_____ptr64_bool_____ptr64__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
      (Microsoft::Diagnostics::CWideStringStream *)(a2 + 120),
      a2);
  }
}
