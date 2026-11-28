/*
 * XREFs of ??1?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@QEAA@XZ @ 0x180053388
 * Callers:
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__::_1_::dtor$2 @ 0x1800477E8 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1800477E8.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__::_1_::dtor$8 @ 0x180047818 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_180047818.c)
 * Callees:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@IEAAXXZ @ 0x18000E188 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Modifier@.c)
 */

void __fastcall std::deque<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::~deque<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>(
        void **a1)
{
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::_Tidy(a1);
  operator delete(*a1);
  *a1 = 0LL;
}
