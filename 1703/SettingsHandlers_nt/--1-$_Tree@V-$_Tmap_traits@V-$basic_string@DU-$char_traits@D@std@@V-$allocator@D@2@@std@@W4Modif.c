/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18001AA1C
 * Callers:
 *     _boost::assign_detail::converter_boost::assign_detail::generic_list_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier____std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier_________::convert_std::map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier_std::less_std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__enum_bond::_bond_enumerators::Modifier::Modifier________::_1_::dtor$3 @ 0x180048DB0 (_boost--assign_detail--converter_boost--assign_detail--generic_list_std--pair_std--_ea_180048DB0.c)
 *     bond::_bond_enumerators::Modifier::_dynamic_atexit_destructor_for___name_to_value_Modifier__ @ 0x18004B1F0 (bond--_bond_enumerators--Modifier--_dynamic_atexit_destructor_for___name_to_value_Modifier__.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@0@Z @ 0x18027015C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4M.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::Modifier::Modifier,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::Modifier::Modifier>>,0>>::~_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::Modifier::Modifier,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::Modifier::Modifier>>,0>>(
        __int64 a1)
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::Modifier::Modifier,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::Modifier::Modifier>>,0>>::erase(
    a1,
    &v1,
    *(_QWORD *)bond::_bond_enumerators::Modifier::_name_to_value_Modifier,
    bond::_bond_enumerators::Modifier::_name_to_value_Modifier);
  operator delete((void *)bond::_bond_enumerators::Modifier::_name_to_value_Modifier);
}
