/*
 * XREFs of ??1?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18004E8C0
 * Callers:
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$2 @ 0x1800449F8 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1800449F8.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$9 @ 0x180044A38 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_180044A38.c)
 * Callees:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAXXZ @ 0x180008250 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V.c)
 */

void __fastcall std::deque<std::pair<std::string,std::string>>::~deque<std::pair<std::string,std::string>>(void **a1)
{
  std::deque<std::pair<std::string,std::string>>::_Tidy(a1);
  operator delete(*a1);
  *a1 = 0LL;
}
