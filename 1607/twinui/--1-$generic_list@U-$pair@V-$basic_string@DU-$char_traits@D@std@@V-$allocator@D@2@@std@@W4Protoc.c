/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x180167634
 * Callers:
 *     _bond::_bond_enumerators::ProtocolType::_dynamic_initializer_for___name_to_value_ProtocolType___::_1_::dtor$1 @ 0x1800067F0 (_bond--_bond_enumerators--ProtocolType--_dynamic_initializer_for___name_to_value_Pr_ea_1800067F0.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::ProtocolType::ProtocolType__::_1_::dtor$0 @ 0x1801FAD38 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1801FAD38.c)
 * Callees:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@IEAAXXZ @ 0x180167FA8 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ProtocolT.c)
 */

void __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::~generic_list<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>(
        void **a1)
{
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::_Tidy(a1);
  operator delete(*a1);
  *a1 = 0LL;
}
