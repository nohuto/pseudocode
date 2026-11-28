/*
 * XREFs of ?pop_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAXXZ @ 0x1802735C4
 * Callers:
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::ProtocolType::ProtocolType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::ProtocolType::ProtocolType_____::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::ProtocolType::ProtocolType__________::_1_::catch$1 @ 0x1801FAEFB (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_1801FAEFB.c)
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType_____::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType__________::_1_::catch$1 @ 0x1801FB14A (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_1801FB14A.c)
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier_____::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__________::_1_::catch$1 @ 0x1801FB39B (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_1801FB39B.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180085390 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::deque<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::pop_back(
        _QWORD *a1)
{
  __int64 v2; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    std::string::_Tidy(*(_QWORD **)(a1[1] + 8 * ((a1[2] - 1LL) & (a1[3] - 1LL + v2))), 1, 0LL);
    if ( a1[4]-- == 1LL )
      a1[3] = 0LL;
  }
}
