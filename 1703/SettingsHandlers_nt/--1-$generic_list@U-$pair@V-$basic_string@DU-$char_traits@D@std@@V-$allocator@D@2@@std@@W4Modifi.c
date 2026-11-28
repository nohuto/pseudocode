/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x18000F330
 * Callers:
 *     bond::_bond_enumerators::Modifier::_dynamic_initializer_for___name_to_value_Modifier__ @ 0x180003660 (bond--_bond_enumerators--Modifier--_dynamic_initializer_for___name_to_value_Modifier__.c)
 *     _bond::_bond_enumerators::Modifier::_dynamic_initializer_for___name_to_value_Modifier___::_1_::dtor$1 @ 0x180003726 (_bond--_bond_enumerators--Modifier--_dynamic_initializer_for___name_to_value_Modifi_ea_180003726.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__::_1_::dtor$0 @ 0x1800477F4 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1800477F4.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__::_1_::dtor$1 @ 0x180047824 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_180047824.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000A660 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::~generic_list<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v4; // rbx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  while ( 1 )
  {
    v2 = *(_QWORD *)(a1 + 32);
    if ( !v2 )
      break;
    std::string::_Tidy(
      *(void ***)(*(_QWORD *)(a1 + 8) + 8 * ((*(_QWORD *)(a1 + 16) - 1LL) & (*(_QWORD *)(a1 + 24) - 1LL + v2))),
      1,
      0LL);
    if ( (*(_QWORD *)(a1 + 32))-- == 1LL )
      *(_QWORD *)(a1 + 24) = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 16);
  while ( v4 )
  {
    --v4;
    v5 = *(void **)(*(_QWORD *)(a1 + 8) + 8 * v4);
    if ( v5 )
      operator delete(v5);
  }
  v6 = *(void **)(a1 + 8);
  if ( v6 )
    operator delete(v6);
  v7 = *(void **)a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  operator delete(v7);
  *(_QWORD *)a1 = 0LL;
}
