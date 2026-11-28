/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_ed1082761fb3b523de6462602c699c9e__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180118EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?get_hour_12@UDPMacro@CHX_MTF_DS@@CAHH@Z @ 0x18011CE34 (-get_hour_12@UDPMacro@CHX_MTF_DS@@CAHH@Z.c)
 *     ?take_digit@UDPMacro@CHX_MTF_DS@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HH@Z @ 0x18011DA34 (-take_digit@UDPMacro@CHX_MTF_DS@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_ed1082761fb3b523de6462602c699c9e__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int hour_12; // eax

  hour_12 = CHX_MTF_DS::UDPMacro::get_hour_12(*(unsigned __int16 *)(*(_QWORD *)a3 + 8LL));
  CHX_MTF_DS::UDPMacro::take_digit(a2, hour_12, 2LL);
  return a2;
}
