/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180169BB0
 * Callers:
 *     _std::map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier_std::less_std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__enum_bond::_bond_enumerators::Modifier::Modifier_____::map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier_std::less_std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__enum_bond::_bond_enumerators::Modifier::Modifier______std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__________::_1_::dtor$0 @ 0x1801FB2E3 (_std--map_std--basic_string_char_std--char_traits_char__std--allocator_char____enum_ea_1801FB2E3.c)
 *     bond::_bond_enumerators::Modifier::_dynamic_atexit_destructor_for___name_to_value_Modifier__ @ 0x1801FF150 (bond--_bond_enumerators--Modifier--_dynamic_atexit_destructor_for___name_to_value_Modifier__.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@PEAX@2@@Z @ 0x180169D04 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator_ea_180169D04.c)
 */

void std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::Modifier::Modifier,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::Modifier::Modifier>>,0>>::~_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::Modifier::Modifier,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::Modifier::Modifier>>,0>>()
{
  std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::Modifier::Modifier,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::Modifier::Modifier>>,0>>::_Erase(
    &bond::_bond_enumerators::Modifier::_name_to_value_Modifier,
    *(_QWORD *)(bond::_bond_enumerators::Modifier::_name_to_value_Modifier + 8));
  *(_QWORD *)(bond::_bond_enumerators::Modifier::_name_to_value_Modifier + 8) = bond::_bond_enumerators::Modifier::_name_to_value_Modifier;
  *(_QWORD *)bond::_bond_enumerators::Modifier::_name_to_value_Modifier = bond::_bond_enumerators::Modifier::_name_to_value_Modifier;
  *(_QWORD *)(bond::_bond_enumerators::Modifier::_name_to_value_Modifier + 16) = bond::_bond_enumerators::Modifier::_name_to_value_Modifier;
  qword_180784F00 = 0LL;
  operator delete((void *)bond::_bond_enumerators::Modifier::_name_to_value_Modifier);
}
