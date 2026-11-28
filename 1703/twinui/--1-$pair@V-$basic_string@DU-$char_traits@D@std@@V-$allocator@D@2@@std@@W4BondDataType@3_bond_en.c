/*
 * XREFs of ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@QEAA@XZ @ 0x18018B324
 * Callers:
 *     _boost::assign_detail::generic_list_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::ProtocolType::ProtocolType___::push_back_::_1_::dtor$0 @ 0x180139D0D (_boost--assign_detail--generic_list_std--pair_std--basic_string_char_std--char_traits_char__std-.c)
 *     _boost::assign_detail::generic_list_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType___::operator()_char_[10]_enum_bond::_bond_enumerators::BondDataType::BondDataType__::_1_::dtor$2 @ 0x180139D19 (_boost--assign_detail--generic_list_std--pair_std--basic_string_char_std--char_trai_ea_180139D19.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>::~pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>(
        std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *this)
{
  std::string::_Tidy(&this->first, 1, 0LL);
}
