/*
 * XREFs of ??1?$map@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ProtocolType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAA@XZ @ 0x180015248
 * Callers:
 *     _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::ProtocolType::ProtocolType__::_1_::dtor$0 @ 0x18013A57B (_bond--reverse_map_std--basic_string_char_std--char_traits_char__std--allocator_cha_ea_18013A57B.c)
 *     bond::_bond_enumerators::ProtocolType::_dynamic_atexit_destructor_for___value_to_name_ProtocolType__ @ 0x180142AD0 (bond--_bond_enumerators--ProtocolType--_dynamic_atexit_destructor_for___value_to_name_ProtocolTy.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ProtocolType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x1800152A0 (-_Erase@-$_Tree@V-$_Tmap_traits@W4ProtocolType@1_bond_enumerators@bond@@V-$basic_string@DU-$char.c)
 */

void __fastcall std::map<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string>::~map<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string>(
        std::map<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string> *this)
{
  std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string,std::less<enum bond::_bond_enumerators::ProtocolType::ProtocolType>,std::allocator<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const,std::string>>,0>>::_Erase(
    &bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType,
    bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType._Myhead->_Parent);
  bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType._Myhead->_Parent = bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType._Myhead;
  bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType._Myhead->_Left = bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType._Myhead;
  bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType._Myhead->_Right = bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType._Myhead;
  bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType._Mysize = 0LL;
  operator delete(bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType._Myhead);
}
