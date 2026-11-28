/*
 * XREFs of ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@IEAAXXZ @ 0x180169114
 * Callers:
 *     bond::_bond_enumerators::BondDataType::_dynamic_initializer_for___name_to_value_BondDataType__ @ 0x180006380 (bond--_bond_enumerators--BondDataType--_dynamic_initializer_for___name_to_value_BondDataType__.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4BondDataType@6_bond_enumerators@bond@@@Z @ 0x1801669B8 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondDataType@3_bo.c)
 *     ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x180168AE4 (--1-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondDa.c)
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType_____::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType______::_1_::catch$0 @ 0x1801FB1F2 (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_1801FB1F2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::deque<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::_Tidy(
        _QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v5; // rdi
  void *v6; // rcx
  void *v7; // rcx

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
      break;
    v3 = *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (v2 + a1[3] - 1LL)));
    if ( *(_QWORD *)(v3 + 24) >= 0x10uLL )
      operator delete(*(void **)v3);
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 15LL;
    *(_BYTE *)v3 = 0;
    if ( a1[4]-- == 1LL )
      a1[3] = 0LL;
  }
  v5 = a1[2];
  while ( v5 )
  {
    --v5;
    v6 = *(void **)(a1[1] + 8 * v5);
    if ( v6 )
      operator delete(v6);
  }
  v7 = (void *)a1[1];
  if ( v7 )
    operator delete(v7);
  a1[2] = 0LL;
  a1[1] = 0LL;
}
