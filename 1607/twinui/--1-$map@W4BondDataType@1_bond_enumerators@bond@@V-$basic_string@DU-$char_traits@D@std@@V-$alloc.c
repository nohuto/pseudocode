/*
 * XREFs of ??1?$map@W4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4BondDataType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAA@XZ @ 0x18016A934
 * Callers:
 *     _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType__::_1_::dtor$0 @ 0x1801EFBC0 (_bond--reverse_map_std--basic_string_char_std--char_traits_char__std--allocator_char____enum_bon.c)
 *     bond::_bond_enumerators::BondDataType::_dynamic_atexit_destructor_for___value_to_name_BondDataType__ @ 0x1801FF170 (bond--_bond_enumerators--BondDataType--_dynamic_atexit_destructor_for___value_to_name_BondDataTy.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@W4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4BondDataType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x18016AFFC (-_Erase@-$_Tree@V-$_Tmap_traits@W4BondDataType@1_bond_enumerators@bond@@V-$basic_string@DU-$char.c)
 */

void std::map<enum bond::_bond_enumerators::BondDataType::BondDataType,std::string>::~map<enum bond::_bond_enumerators::BondDataType::BondDataType,std::string>()
{
  std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::BondDataType::BondDataType,std::string,std::less<enum bond::_bond_enumerators::BondDataType::BondDataType>,std::allocator<std::pair<enum bond::_bond_enumerators::BondDataType::BondDataType const,std::string>>,0>>::_Erase(
    &bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType,
    *(_QWORD *)(bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType + 8));
  *(_QWORD *)(bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType + 8) = bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType;
  *(_QWORD *)bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType = bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType;
  *(_QWORD *)(bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType + 16) = bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType;
  qword_180786720 = 0LL;
  operator delete((void *)bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType);
}
