/*
 * XREFs of ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@IEAAXXZ @ 0x180029288
 * Callers:
 *     bond::_bond_enumerators::ProtocolType::_dynamic_initializer_for___name_to_value_ProtocolType__ @ 0x180008030 (bond--_bond_enumerators--ProtocolType--_dynamic_initializer_for___name_to_value_ProtocolType__.c)
 *     ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x18002CF10 (--1-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Protoc.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4ProtocolType@6_bond_enumerators@bond@@@Z @ 0x18002E1E8 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ProtocolType@3_bo.c)
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::ProtocolType::ProtocolType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::ProtocolType::ProtocolType_____::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::ProtocolType::ProtocolType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::ProtocolType::ProtocolType______::_1_::catch$4 @ 0x180139E87 (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_180139E87.c)
 * Callees:
 *     <none>
 */

void __fastcall std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::_Tidy(
        std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>> *this)
{
  unsigned __int64 Mysize; // rcx
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *v3; // rdi
  unsigned __int64 Mapsize; // rdi
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *v6; // rcx
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **Map; // rcx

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
