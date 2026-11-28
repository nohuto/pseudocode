/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x18002DAC0
 * Callers:
 *     _bond::_bond_enumerators::Modifier::_dynamic_initializer_for___name_to_value_Modifier___::_1_::dtor$1 @ 0x180008017 (_bond--_bond_enumerators--Modifier--_dynamic_initializer_for___name_to_value_Modifi_ea_180008017.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__::_1_::dtor$0 @ 0x18013A837 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_18013A837.c)
 * Callees:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@IEAAXXZ @ 0x18002D688 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Modifier@.c)
 */

void __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::~generic_list<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>(
        boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier> > *this)
{
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::_Tidy(&this->values_);
  operator delete(this->values_._Myproxy);
  this->values_._Myproxy = 0LL;
}
