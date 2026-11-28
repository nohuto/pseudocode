/*
 * XREFs of ??1?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAA@XZ @ 0x1800533D0
 * Callers:
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::ProtocolType::ProtocolType__::_1_::dtor$2 @ 0x1800478E8 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1800478E8.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::ProtocolType::ProtocolType__::_1_::dtor$8 @ 0x180047918 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_180047918.c)
 * Callees:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@IEAAXXZ @ 0x18000B6A8 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ProtocolT.c)
 */

void __fastcall std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::~deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>(
        void **a1)
{
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::_Tidy(a1);
  operator delete(*a1);
  *a1 = 0LL;
}
