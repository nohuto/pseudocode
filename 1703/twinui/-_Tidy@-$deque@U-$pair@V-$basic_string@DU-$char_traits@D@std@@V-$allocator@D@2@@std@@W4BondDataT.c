/*
 * XREFs of ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@IEAAXXZ @ 0x180029E7C
 * Callers:
 *     bond::_bond_enumerators::BondDataType::_dynamic_initializer_for___name_to_value_BondDataType__ @ 0x180007CC0 (bond--_bond_enumerators--BondDataType--_dynamic_initializer_for___name_to_value_BondDataType__.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4BondDataType@6_bond_enumerators@bond@@@Z @ 0x180027AD0 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondDataType@3_bo.c)
 *     ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x1800287A4 (--1-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondDa.c)
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType_____::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType______::_1_::catch$4 @ 0x18013A027 (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_18013A027.c)
 * Callees:
 *     <none>
 */

void __fastcall std::deque<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::_Tidy(
        std::deque<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>> *this)
{
  unsigned __int64 Mysize; // rcx
  std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> *v3; // rdi
  unsigned __int64 Mapsize; // rdi
  std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> *v6; // rcx
  std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> **Map; // rcx

  while ( 1 )
  {
    Mysize = this->_Mysize;
    if ( !Mysize )
      break;
    v3 = this->_Map[(this->_Mapsize - 1) & (Mysize + this->_Myoff - 1)];
    if ( v3->first._Myres >= 0x10 )
      operator delete(v3->first._Bx._Ptr);
    v3->first._Mysize = 0LL;
    v3->first._Myres = 15LL;
    v3->first._Bx._Buf[0] = 0;
    if ( this->_Mysize-- == 1 )
      this->_Myoff = 0LL;
  }
  Mapsize = this->_Mapsize;
  while ( Mapsize )
  {
    v6 = this->_Map[--Mapsize];
    if ( v6 )
      operator delete(v6);
  }
  Map = this->_Map;
  if ( Map )
    operator delete(Map);
  this->_Mapsize = 0LL;
  this->_Map = 0LL;
}
