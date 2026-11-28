/*
 * XREFs of ??1?$pair@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@QEAA@XZ @ 0x18018B330
 * Callers:
 *     _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType__::_1_::dtor$6 @ 0x180139EDC (_bond--reverse_map_std--basic_string_char_std--char_traits_char__std--allocator_cha_ea_180139EDC.c)
 *     _std::map_enum_bond::_bond_enumerators::ProtocolType::ProtocolType_std::basic_string_char_std::char_traits_char__std::allocator_char____std::less_enum_bond::_bond_enumerators::ProtocolType::ProtocolType__std::allocator_std::pair_enum_bond::_bond_enumerators::ProtocolType::ProtocolType_const__std::basic_string_char_std::char_traits_char__std::allocator_char_________::operator[]_::_1_::dtor$1 @ 0x18013A54C (_std--map_enum_bond--_bond_enumerators--ProtocolType--ProtocolType_std--basic_strin_ea_18013A54C.c)
 *     _std::map_enum_bond::_bond_enumerators::Modifier::Modifier_std::basic_string_char_std::char_traits_char__std::allocator_char____std::less_enum_bond::_bond_enumerators::Modifier::Modifier__std::allocator_std::pair_enum_bond::_bond_enumerators::Modifier::Modifier_const__std::basic_string_char_std::char_traits_char__std::allocator_char_________::operator[]_::_1_::dtor$1 @ 0x18013A772 (_std--map_enum_bond--_bond_enumerators--Modifier--Modifier_std--basic_string_char_s_ea_18013A772.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string>::~pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string>(
        std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string > *this)
{
  std::string::_Tidy(&this->second, 1, 0LL);
}
