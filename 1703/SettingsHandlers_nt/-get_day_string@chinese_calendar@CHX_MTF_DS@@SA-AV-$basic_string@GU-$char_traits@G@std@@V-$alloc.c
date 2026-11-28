/*
 * XREFs of ?get_day_string@chinese_calendar@CHX_MTF_DS@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUchinese_date@2@@Z @ 0x180161CB4
 * Callers:
 *     _lambda_6c8d76ff8500d97f171be761cb154296_::operator() @ 0x180132D44 (_lambda_6c8d76ff8500d97f171be761cb154296_--operator().c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

void **__fastcall CHX_MTF_DS::chinese_calendar::get_day_string(void **a1, __int64 a2)
{
  std::wstring::wstring(a1, (void **)(&CHX_MTF_DS::CHINESE_DAY)[*(unsigned __int16 *)(a2 + 4)]);
  return a1;
}
