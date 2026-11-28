/*
 * XREFs of ?get_year_string@chinese_calendar@CHX_MTF_DS@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUchinese_date@2@@Z @ 0x180161D98
 * Callers:
 *     _lambda_663327f4e758d1402bc3125afb2df594_::operator() @ 0x180132C68 (_lambda_663327f4e758d1402bc3125afb2df594_--operator().c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006E744 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CHX_MTF_DS::chinese_calendar::get_year_string(_QWORD *a1, unsigned __int16 *a2)
{
  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  std::wstring::append(a1, &CHX_MTF_DS::chinese_year_tiangan[4 * ((*a2 - 4) % 60 % 10)], 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::append(a1, &CHX_MTF_DS::chinese_year_dizhi[4 * ((*a2 - 4) % 60 % 12)], 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
