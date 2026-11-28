/*
 * XREFs of ??1?$map@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ProtocolType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAA@XZ @ 0x18016695C
 * Callers:
 *     _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::ProtocolType::ProtocolType__::_1_::dtor$0 @ 0x1801FAD56 (_bond--reverse_map_std--basic_string_char_std--char_traits_char__std--allocator_cha_ea_1801FAD56.c)
 *     bond::_bond_enumerators::ProtocolType::_dynamic_atexit_destructor_for___value_to_name_ProtocolType__ @ 0x1801FF190 (bond--_bond_enumerators--ProtocolType--_dynamic_atexit_destructor_for___value_to_name_ProtocolTy.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ProtocolType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x1801670FC (-_Erase@-$_Tree@V-$_Tmap_traits@W4ProtocolType@1_bond_enumerators@bond@@V-$basic_string@DU-$char.c)
 */

void std::map<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string>::~map<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string>()
{
  std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string,std::less<enum bond::_bond_enumerators::ProtocolType::ProtocolType>,std::allocator<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const,std::string>>,0>>::_Erase(
    &bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType,
    *(_QWORD *)(bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType + 8));
  *(_QWORD *)(bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType + 8) = bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType;
  *(_QWORD *)bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType = bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType;
  *(_QWORD *)(bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType + 16) = bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType;
  qword_180784EF0 = 0LL;
  operator delete((void *)bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType);
}
