/*
 * XREFs of ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@AEAW4SettingsType@23@AEAW4SettingsPriority@23@AEAW4SettingsRegistrationType@23@AEA_NAEA_NX@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEAW4SettingsType@Diagnostics@Microsoft@@AEAW4SettingsPriority@45@AEAW4SettingsRegistrationType@45@AEA_N4@Z @ 0x18007B104
 * Callers:
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18008D708 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4SettingsType@12@W4SettingsPriority@12@W4SettingsRegistrationType@12@_N4@Z @ 0x18007B63C (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,std::wstring &,std::wstring &,enum Microsoft::Diagnostics::SettingsType &,enum Microsoft::Diagnostics::SettingsPriority &,enum Microsoft::Diagnostics::SettingsRegistrationType &,bool &,bool &,void>(
        _QWORD *a1,
        int a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        char *a7,
        char *a8)
{
  char v13; // [rsp+38h] [rbp-20h]
  unsigned int v14; // [rsp+60h] [rbp+8h]

  v14 = (unsigned int)operator new(0xD0uLL);
  v13 = *a8;
  *a1 = Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(v14, a2, a3, *a4, *a5, *a6, *a7, v13, -2LL);
  return a1;
}
