/*
 * XREFs of ??$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEAPEBGAEAPEBGAEAW4SettingsType@23@AEAW4SettingsPriority@23@AEAW4SettingsRegistrationType@23@AEA_NAEA_N@std@@YA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAPEBG0AEAW4SettingsType@Diagnostics@Microsoft@@AEAW4SettingsPriority@34@AEAW4SettingsRegistrationType@34@AEA_N4@Z @ 0x18007552C
 * Callers:
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18002DCF8 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4.c)
 * Callees:
 *     ??0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4SettingsType@12@W4SettingsPriority@12@W4SettingsRegistrationType@12@_N4@Z @ 0x180007830 (--0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::CSettingsEndpoint,unsigned short const * &,unsigned short const * &,enum Microsoft::Diagnostics::SettingsType &,enum Microsoft::Diagnostics::SettingsPriority &,enum Microsoft::Diagnostics::SettingsRegistrationType &,bool &,bool &>(
        __int64 *a1,
        _WORD **a2,
        _WORD **a3,
        int *a4,
        int *a5,
        int *a6,
        char *a7,
        char *a8)
{
  void *v13; // [rsp+50h] [rbp-78h]
  const void *v14[4]; // [rsp+58h] [rbp-70h] BYREF
  const void *Src[4]; // [rsp+78h] [rbp-50h] BYREF

  v13 = operator new(0xA8uLL);
  std::wstring::wstring(Src, *a3);
  std::wstring::wstring(v14, *a2);
  *a1 = Microsoft::Diagnostics::CSettingsEndpoint::CSettingsEndpoint(
          (__int64)v13,
          (__int64)v14,
          (__int64)Src,
          *a4,
          *a5,
          *a6,
          *a7,
          *a8);
  std::wstring::_Tidy_deallocate_only((__int64)v14);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  return a1;
}
