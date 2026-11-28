/*
 * XREFs of ??$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@AEAW4SettingsType@23@AEAW4SettingsPriority@23@AEAW4SettingsRegistrationType@23@AEA_NAEA_N@std@@YA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEAW4SettingsType@Diagnostics@Microsoft@@AEAW4SettingsPriority@45@AEAW4SettingsRegistrationType@45@AEA_N4@Z @ 0x180075480
 * Callers:
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18002DA68 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ??0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4SettingsType@12@W4SettingsPriority@12@W4SettingsRegistrationType@12@_N4@Z @ 0x180007830 (--0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::CSettingsEndpoint,std::wstring &,std::wstring &,enum Microsoft::Diagnostics::SettingsType &,enum Microsoft::Diagnostics::SettingsPriority &,enum Microsoft::Diagnostics::SettingsRegistrationType &,bool &,bool &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        int *a5,
        int *a6,
        char *a7,
        char *a8)
{
  void *v13; // [rsp+60h] [rbp+8h]

  v13 = operator new(0xA8uLL);
  *a1 = Microsoft::Diagnostics::CSettingsEndpoint::CSettingsEndpoint((__int64)v13, a2, a3, *a4, *a5, *a6, *a7, *a8);
  return a1;
}
