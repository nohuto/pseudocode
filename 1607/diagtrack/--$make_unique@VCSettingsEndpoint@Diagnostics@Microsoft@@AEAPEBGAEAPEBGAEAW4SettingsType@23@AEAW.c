/*
 * XREFs of ??$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEAPEBGAEAPEBGAEAW4SettingsType@23@AEAW4SettingsPriority@23@AEAW4SettingsRegistrationType@23@AEA_NAEA_N@std@@YA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAPEBG0AEAW4SettingsType@Diagnostics@Microsoft@@AEAW4SettingsPriority@34@AEAW4SettingsRegistrationType@34@AEA_N4@Z @ 0x18004DCE8
 * Callers:
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x180034444 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4.c)
 * Callees:
 *     ??0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4SettingsType@12@W4SettingsPriority@12@W4SettingsRegistrationType@12@_N4@Z @ 0x18001EDF0 (--0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits_ea_18001EDF0.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::CSettingsEndpoint,unsigned short const * &,unsigned short const * &,enum Microsoft::Diagnostics::SettingsType &,enum Microsoft::Diagnostics::SettingsPriority &,enum Microsoft::Diagnostics::SettingsRegistrationType &,bool &,bool &>(
        __int64 *a1,
        char **a2,
        char **a3,
        int *a4,
        int *a5,
        int *a6,
        char *a7,
        char *a8)
{
  void *v13; // [rsp+50h] [rbp-78h]
  _QWORD v14[4]; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v15[4]; // [rsp+78h] [rbp-50h] BYREF

  v13 = operator new(0xA8uLL);
  std::wstring::wstring((char *)v15, *a3);
  std::wstring::wstring((char *)v14, *a2);
  *a1 = Microsoft::Diagnostics::CSettingsEndpoint::CSettingsEndpoint(
          (__int64)v13,
          (__int64)v14,
          (__int64)v15,
          *a4,
          *a5,
          *a6,
          *a7,
          *a8);
  std::wstring::_Tidy(v14, 1, 0LL);
  std::wstring::_Tidy(v15, 1, 0LL);
  return a1;
}
