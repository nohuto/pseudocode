/*
 * XREFs of ??1?$map@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAA@XZ @ 0x180170D10
 * Callers:
 *     _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__::_1_::dtor$0 @ 0x1801FB811 (_bond--reverse_map_std--basic_string_char_std--char_traits_char__std--allocator_cha_ea_1801FB811.c)
 *     bond::_bond_enumerators::Modifier::_dynamic_atexit_destructor_for___value_to_name_Modifier__ @ 0x1801FF180 (bond--_bond_enumerators--Modifier--_dynamic_atexit_destructor_for___value_to_name_Modifier__.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x180170F34 (-_Erase@-$_Tree@V-$_Tmap_traits@W4Modifier@1_bond_enumerators@bond@@V-$basic_string@DU-$char_tra.c)
 */

void std::map<enum bond::_bond_enumerators::Modifier::Modifier,std::string>::~map<enum bond::_bond_enumerators::Modifier::Modifier,std::string>()
{
  std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::Modifier::Modifier,std::string,std::less<enum bond::_bond_enumerators::Modifier::Modifier>,std::allocator<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const,std::string>>,0>>::_Erase(
    &bond::_bond_enumerators::Modifier::_value_to_name_Modifier,
    *(_QWORD *)(bond::_bond_enumerators::Modifier::_value_to_name_Modifier + 8));
  *(_QWORD *)(bond::_bond_enumerators::Modifier::_value_to_name_Modifier + 8) = bond::_bond_enumerators::Modifier::_value_to_name_Modifier;
  *(_QWORD *)bond::_bond_enumerators::Modifier::_value_to_name_Modifier = bond::_bond_enumerators::Modifier::_value_to_name_Modifier;
  *(_QWORD *)(bond::_bond_enumerators::Modifier::_value_to_name_Modifier + 16) = bond::_bond_enumerators::Modifier::_value_to_name_Modifier;
  qword_180784F10 = 0LL;
  operator delete((void *)bond::_bond_enumerators::Modifier::_value_to_name_Modifier);
}
