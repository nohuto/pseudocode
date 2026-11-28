/*
 * XREFs of ??1?$map@W4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4BondDataType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAA@XZ @ 0x18001A980
 * Callers:
 *     _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType__::_1_::dtor$0 @ 0x180048480 (_bond--reverse_map_std--basic_string_char_std--char_traits_char__std--allocator_char____enum_bon.c)
 *     bond::_bond_enumerators::BondDataType::_dynamic_atexit_destructor_for___value_to_name_BondDataType__ @ 0x18004B210 (bond--_bond_enumerators--BondDataType--_dynamic_atexit_destructor_for___value_to_name_BondDataTy.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4BondDataType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x18027096C (-erase@-$_Tree@V-$_Tmap_traits@W4BondDataType@1_bond_enumerators@bond@@V-$basic_string@DU-$char_.c)
 */

void __fastcall std::map<enum bond::_bond_enumerators::BondDataType::BondDataType,std::string>::~map<enum bond::_bond_enumerators::BondDataType::BondDataType,std::string>(
        __int64 a1)
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::BondDataType::BondDataType,std::string,std::less<enum bond::_bond_enumerators::BondDataType::BondDataType>,std::allocator<std::pair<enum bond::_bond_enumerators::BondDataType::BondDataType const,std::string>>,0>>::erase(
    a1,
    &v1,
    *(_QWORD *)bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType,
    bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType);
  operator delete((void *)bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType);
}
