/*
 * XREFs of _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType__::_1_::dtor$1 @ 0x180044544
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x180006170 (--1-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondDa.c)
 */

void __fastcall boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::~generic_list<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>(
      *(_QWORD *)(a2 + 160),
      a2);
  }
}
