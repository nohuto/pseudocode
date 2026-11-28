/*
 * XREFs of _lambda_6c8d76ff8500d97f171be761cb154296_::operator() @ 0x180132D44
 * Callers:
 *     std::_Callable_obj__lambda_6c8d76ff8500d97f171be761cb154296__0_::_ApplyX_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_ @ 0x1801248A4 (std--_Callable_obj__lambda_6c8d76ff8500d97f171be761cb154296__0_--_ApplyX_std--basic_string_unsig.c)
 * Callees:
 *     ?from_date_time@chinese_calendar@CHX_MTF_DS@@SA?AUchinese_date@2@PEAU_SYSTEMTIME@@@Z @ 0x180161274 (-from_date_time@chinese_calendar@CHX_MTF_DS@@SA-AUchinese_date@2@PEAU_SYSTEMTIME@@@Z.c)
 *     ?get_day_string@chinese_calendar@CHX_MTF_DS@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUchinese_date@2@@Z @ 0x180161CB4 (-get_day_string@chinese_calendar@CHX_MTF_DS@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 */

__int64 __fastcall lambda_6c8d76ff8500d97f171be761cb154296_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  v5 = CHX_MTF_DS::chinese_calendar::from_date_time(a3);
  CHX_MTF_DS::chinese_calendar::get_day_string(a2, &v5);
  return a2;
}
