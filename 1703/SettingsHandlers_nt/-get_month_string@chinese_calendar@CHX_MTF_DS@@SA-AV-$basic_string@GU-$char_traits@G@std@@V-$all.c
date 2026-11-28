/*
 * XREFs of ?get_month_string@chinese_calendar@CHX_MTF_DS@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUchinese_date@2@@Z @ 0x180161D00
 * Callers:
 *     _lambda_84d4220da30b75ea52f177bf1d6a7cf8_::operator() @ 0x180132E38 (_lambda_84d4220da30b75ea52f177bf1d6a7cf8_--operator().c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180051F64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CHX_MTF_DS::chinese_calendar::get_month_string(_QWORD *a1, __int64 a2)
{
  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  if ( *(_BYTE *)(a2 + 6) )
    std::wstring::append(a1, byte_180380B1C);
  std::wstring::append(a1, (char *)(&CHX_MTF_DS::CHINESE_MONTH)[*(unsigned __int16 *)(a2 + 2)]);
  return a1;
}
