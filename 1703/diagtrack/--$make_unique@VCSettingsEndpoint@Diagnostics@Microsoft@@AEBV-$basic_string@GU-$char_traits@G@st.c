/*
 * XREFs of ??$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180005EB0
 * Callers:
 *     ?CreateSettingsEndpointFromRegKey@CSettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180005528 (-CreateSettingsEndpointFromRegKey@CSettingsEndpoint@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VCS.c)
 * Callees:
 *     ??0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008174 (--0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits_ea_180008174.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CSettingsEndpoint,std::wstring const &>(
        _QWORD *a1,
        unsigned __int16 *a2)
{
  void *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0xA8uLL);
  *a1 = Microsoft::Diagnostics::CSettingsEndpoint::CSettingsEndpoint(v5, a2);
  return a1;
}
