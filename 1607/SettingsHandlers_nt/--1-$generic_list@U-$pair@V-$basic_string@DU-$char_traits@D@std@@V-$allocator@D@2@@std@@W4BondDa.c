/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x180006170
 * Callers:
 *     bond::_bond_enumerators::BondDataType::_dynamic_initializer_for___name_to_value_BondDataType__ @ 0x180003020 (bond--_bond_enumerators--BondDataType--_dynamic_initializer_for___name_to_value_BondDataType__.c)
 *     _bond::_bond_enumerators::BondDataType::_dynamic_initializer_for___name_to_value_BondDataType___::_1_::dtor$1 @ 0x18000328D (_bond--_bond_enumerators--BondDataType--_dynamic_initializer_for___name_to_value_Bo_ea_18000328D.c)
 *     bond::_bond_enumerators::ProtocolType::_dynamic_initializer_for___name_to_value_ProtocolType__ @ 0x180003380 (bond--_bond_enumerators--ProtocolType--_dynamic_initializer_for___name_to_value_ProtocolType__.c)
 *     _bond::_bond_enumerators::ProtocolType::_dynamic_initializer_for___name_to_value_ProtocolType___::_1_::dtor$1 @ 0x180003473 (_bond--_bond_enumerators--ProtocolType--_dynamic_initializer_for___name_to_value_Pr_ea_180003473.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType__::_1_::dtor$0 @ 0x180044514 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_180044514.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType__::_1_::dtor$1 @ 0x180044544 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_180044544.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::ProtocolType::ProtocolType__::_1_::dtor$0 @ 0x1800445A4 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1800445A4.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::ProtocolType::ProtocolType__::_1_::dtor$1 @ 0x1800445D4 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1800445D4.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180009040 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::~generic_list<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 v5; // rbx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  while ( 1 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    if ( !v3 )
      break;
    LOBYTE(a2) = 1;
    std::string::_Tidy(
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * ((*(_QWORD *)(a1 + 16) - 1LL) & (*(_QWORD *)(a1 + 24) - 1LL + v3))),
      a2,
      0LL);
    if ( (*(_QWORD *)(a1 + 32))-- == 1LL )
      *(_QWORD *)(a1 + 24) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 16);
  while ( v5 )
  {
    --v5;
    v6 = *(void **)(*(_QWORD *)(a1 + 8) + 8 * v5);
    if ( v6 )
      operator delete(v6);
  }
  v7 = *(void **)(a1 + 8);
  if ( v7 )
    operator delete(v7);
  v8 = *(void **)a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  operator delete(v8);
  *(_QWORD *)a1 = 0LL;
}
