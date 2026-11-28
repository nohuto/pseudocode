/*
 * XREFs of ?CreateSettingsEndpointFromRegKey@CSettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180005528
 * Callers:
 *     std::_Func_impl__lambda_480a45fabf1e9dc95cbab1cd2221304f__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_::_Do_call @ 0x180017BB0 (std--_Func_impl__lambda_480a45fabf1e9dc95cbab1cd2221304f__std--allocator_int__bool_std--basic_st.c)
 * Callees:
 *     ??$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180005EB0 (--$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEBV-$basic_string@GU-$char_traits@G@st.c)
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
      Microsoft::Diagnostics::CSettingsEndpoint::CreateSettingsEndpointFromRegKey_::_1_::catch_3);
    result = a1;
    *a1 = 0LL;
  }
  return result;
}
