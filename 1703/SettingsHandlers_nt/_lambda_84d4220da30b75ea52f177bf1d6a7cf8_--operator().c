/*
 * XREFs of _lambda_84d4220da30b75ea52f177bf1d6a7cf8_::operator() @ 0x180132E38
 * Callers:
 *     std::_Callable_obj__lambda_84d4220da30b75ea52f177bf1d6a7cf8__0_::_ApplyX_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_ @ 0x180124944 (std--_Callable_obj__lambda_84d4220da30b75ea52f177bf1d6a7cf8__0_--_ApplyX_std--basic_string_unsig.c)
 * Callees:
 *     ?from_date_time@chinese_calendar@CHX_MTF_DS@@SA?AUchinese_date@2@PEAU_SYSTEMTIME@@@Z @ 0x180161274 (-from_date_time@chinese_calendar@CHX_MTF_DS@@SA-AUchinese_date@2@PEAU_SYSTEMTIME@@@Z.c)
 *     ?get_month_string@chinese_calendar@CHX_MTF_DS@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUchinese_date@2@@Z @ 0x180161D00 (-get_month_string@chinese_calendar@CHX_MTF_DS@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

__int64 __fastcall lambda_84d4220da30b75ea52f177bf1d6a7cf8_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  v5 = CHX_MTF_DS::chinese_calendar::from_date_time(a3);
  CHX_MTF_DS::chinese_calendar::get_month_string(a2, &v5);
  return a2;
}
