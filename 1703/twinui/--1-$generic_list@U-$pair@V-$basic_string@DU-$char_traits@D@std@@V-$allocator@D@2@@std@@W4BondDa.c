/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x1800287A4
 * Callers:
 *     _bond::_bond_enumerators::BondDataType::_dynamic_initializer_for___name_to_value_BondDataType___::_1_::dtor$1 @ 0x180007F3A (_bond--_bond_enumerators--BondDataType--_dynamic_initializer_for___name_to_value_Bo_ea_180007F3A.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType__::_1_::dtor$0 @ 0x180139BF0 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allocator_char___.c)
 * Callees:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@IEAAXXZ @ 0x180029E7C (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondDataT.c)
 */

void __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::~generic_list<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>(
        boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> > *this)
{
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::_Tidy(&this->values_);
  operator delete(this->values_._Myproxy);
  this->values_._Myproxy = 0LL;
}
