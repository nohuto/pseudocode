/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_24967731db41ea1abfaee90f759e96ff__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1801187F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?get_hour_12@UDPMacro@CHX_MTF_DS@@CAHH@Z @ 0x18011CE34 (-get_hour_12@UDPMacro@CHX_MTF_DS@@CAHH@Z.c)
 */

void **__fastcall std::_Func_impl_std::_Callable_obj__lambda_24967731db41ea1abfaee90f759e96ff__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        void **a2,
        __int64 a3)
{
  int hour_12; // eax

  hour_12 = CHX_MTF_DS::UDPMacro::get_hour_12(*(unsigned __int16 *)(*(_QWORD *)a3 + 8LL));
  std::wstring::wstring(a2, (void **)(&CHX_MTF_DS::CHINESE_COUNTING2)[hour_12]);
  return a2;
}
