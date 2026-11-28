/*
 * XREFs of ?_Tidy@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEAAXXZ @ 0x1801BDD20
 * Callers:
 *     _std::time_get_unsigned_short_std::istreambuf_iterator_unsigned_short_std::char_traits_unsigned_short_____::_Init_::_1_::catch$0 @ 0x1801FDF7A (_std--time_get_unsigned_short_std--istreambuf_iterator_unsigned_short_std--char_traits_unsigned_.c)
 *     _std::time_get_wchar_t_std::istreambuf_iterator_wchar_t_std::char_traits_wchar_t_____::_Init_::_1_::catch$0 @ 0x1801FDFA0 (_std--time_get_wchar_t_std--istreambuf_iterator_wchar_t_std--char_traits_wchar_t_____--_Init_--_.c)
 *     _std::time_get_char_std::istreambuf_iterator_char_std::char_traits_char_____::_Init_::_1_::catch$0 @ 0x1801FE43E (_std--time_get_char_std--istreambuf_iterator_char_std--char_traits_char_____--_Init_--_1_--catch.c)
 * Callees:
 *     ??_V@YAXPEAX@Z_0 @ 0x1801AAD04 (--_V@YAXPEAX@Z_0.c)
 */

void __fastcall std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Tidy(void **a1)
{
  operator delete[](a1[2]);
  operator delete[](a1[3]);
  operator delete[](a1[4]);
}
