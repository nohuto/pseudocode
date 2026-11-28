/*
 * XREFs of ??1?$map@W4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4BondDataType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAA@XZ @ 0x180012A3C
 * Callers:
 *     _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType__::_1_::dtor$0 @ 0x180139EAA (_bond--reverse_map_std--basic_string_char_std--char_traits_char__std--allocator_char____enum_bon.c)
 *     bond::_bond_enumerators::BondDataType::_dynamic_atexit_destructor_for___value_to_name_BondDataType__ @ 0x180142AB0 (bond--_bond_enumerators--BondDataType--_dynamic_atexit_destructor_for___value_to_name_BondDataTy.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@W4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4BondDataType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x180012A94 (-_Erase@-$_Tree@V-$_Tmap_traits@W4BondDataType@1_bond_enumerators@bond@@V-$basic_string@DU-$char.c)
 */

void __fastcall std::map<enum bond::_bond_enumerators::BondDataType::BondDataType,std::string>::~map<enum bond::_bond_enumerators::BondDataType::BondDataType,std::string>(
        std::map<enum bond::_bond_enumerators::BondDataType::BondDataType,std::string> *this)
{
  std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::BondDataType::BondDataType,std::string,std::less<enum bond::_bond_enumerators::BondDataType::BondDataType>,std::allocator<std::pair<enum bond::_bond_enumerators::BondDataType::BondDataType const,std::string>>,0>>::_Erase(
    &bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType,
    bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType._Myhead->_Parent);
  bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType._Myhead->_Parent = bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType._Myhead;
  bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType._Myhead->_Left = bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType._Myhead;
  bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType._Myhead->_Right = bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType._Myhead;
  bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType._Mysize = 0LL;
  operator delete(bond::_bond_enumerators::BondDataType::_value_to_name_BondDataType._Myhead);
}
