/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_6c8d76ff8500d97f171be761cb154296__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180118AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?from_date_time@chinese_calendar@CHX_MTF_DS@@SA?AUchinese_date@2@PEAU_SYSTEMTIME@@@Z @ 0x18011C5F4 (-from_date_time@chinese_calendar@CHX_MTF_DS@@SA-AUchinese_date@2@PEAU_SYSTEMTIME@@@Z.c)
 */

void **__fastcall std::_Func_impl_std::_Callable_obj__lambda_6c8d76ff8500d97f171be761cb154296__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        void **a2,
        _QWORD *a3)
{
  __int64 v4; // rax

  v4 = CHX_MTF_DS::chinese_calendar::from_date_time(*a3);
  std::wstring::wstring(a2, (void **)(&CHX_MTF_DS::CHINESE_DAY)[WORD2(v4)]);
  return a2;
}
