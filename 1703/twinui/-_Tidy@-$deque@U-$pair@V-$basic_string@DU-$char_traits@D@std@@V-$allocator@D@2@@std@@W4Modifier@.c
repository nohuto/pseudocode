/*
 * XREFs of ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@IEAAXXZ @ 0x18002D688
 * Callers:
 *     bond::_bond_enumerators::Modifier::_dynamic_initializer_for___name_to_value_Modifier__ @ 0x180007F50 (bond--_bond_enumerators--Modifier--_dynamic_initializer_for___name_to_value_Modifier__.c)
 *     ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x18002DAC0 (--1-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Modifi.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4Modifier@6_bond_enumerators@bond@@@Z @ 0x18002E288 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Modifier@3_bond_e.c)
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier_____::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier______::_1_::catch$4 @ 0x18013A743 (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_18013A743.c)
 * Callees:
 *     ?pop_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAXXZ @ 0x18002D61C (-pop_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Modifi.c)
 */

void __fastcall std::deque<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::_Tidy(
        std::deque<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>> *this)
{
  unsigned __int64 Mapsize; // rdi
  std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier> *v3; // rcx
  std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier> **Map; // rcx

  while ( this->_Mysize )
    std::deque<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::pop_back(this);
  Mapsize = this->_Mapsize;
  while ( Mapsize )
  {
    v3 = this->_Map[--Mapsize];
    if ( v3 )
      operator delete(v3);
  }
  Map = this->_Map;
  if ( Map )
    operator delete(Map);
  this->_Mapsize = 0LL;
  this->_Map = 0LL;
}
