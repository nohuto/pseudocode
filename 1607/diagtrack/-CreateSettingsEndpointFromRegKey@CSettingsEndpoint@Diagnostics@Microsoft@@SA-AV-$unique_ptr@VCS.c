/*
 * XREFs of ?CreateSettingsEndpointFromRegKey@CSettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18003858C
 * Callers:
 *     ?_Do_call@?$_Func_impl@V_lambda_480a45fabf1e9dc95cbab1cd2221304f_@@V?$allocator@H@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@std@@EEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180038510 (-_Do_call@-$_Func_impl@V_lambda_480a45fabf1e9dc95cbab1cd2221304f_@@V-$allocator@H@std@@_NAEBV-$b.c)
 * Callees:
 *     ??$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x1800385BC (--$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEBV-$basic_string@GU-$char_traits@G@st.c)
 */

// Absent C++ exception handlers: #catch=1
_QWORD *__fastcall Microsoft::Diagnostics::CSettingsEndpoint::CreateSettingsEndpointFromRegKey(_QWORD *a1, __int64 a2)
{
  _QWORD *result; // rax

  try
  {
    std::make_unique<Microsoft::Diagnostics::CSettingsEndpoint,std::wstring const &>(a1, a2);
    result = a1;
  }
  catch ( ... )
  {
    __eh34_catch_handler_absent(
      0,
      0,
      Microsoft::Diagnostics::CSettingsEndpoint::CreateSettingsEndpointFromRegKey_::_1_::catch_0);
    result = a1;
    *a1 = 0LL;
  }
  return result;
}
