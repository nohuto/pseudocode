/*
 * XREFs of ??1?$map@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAA@XZ @ 0x180015ADC
 * Callers:
 *     _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__::_1_::dtor$0 @ 0x18013A7A1 (_bond--reverse_map_std--basic_string_char_std--char_traits_char__std--allocator_cha_ea_18013A7A1.c)
 *     bond::_bond_enumerators::Modifier::_dynamic_atexit_destructor_for___value_to_name_Modifier__ @ 0x180142AC0 (bond--_bond_enumerators--Modifier--_dynamic_atexit_destructor_for___value_to_name_Modifier__.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x180015B34 (-_Erase@-$_Tree@V-$_Tmap_traits@W4Modifier@1_bond_enumerators@bond@@V-$basic_string@DU-$char_tra.c)
 */

void __fastcall std::map<enum bond::_bond_enumerators::Modifier::Modifier,std::string>::~map<enum bond::_bond_enumerators::Modifier::Modifier,std::string>(
        std::map<enum bond::_bond_enumerators::Modifier::Modifier,std::string> *this)
{
  std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::Modifier::Modifier,std::string,std::less<enum bond::_bond_enumerators::Modifier::Modifier>,std::allocator<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const,std::string>>,0>>::_Erase(
    &bond::_bond_enumerators::Modifier::_value_to_name_Modifier,
    bond::_bond_enumerators::Modifier::_value_to_name_Modifier._Myhead->_Parent);
  bond::_bond_enumerators::Modifier::_value_to_name_Modifier._Myhead->_Parent = bond::_bond_enumerators::Modifier::_value_to_name_Modifier._Myhead;
  bond::_bond_enumerators::Modifier::_value_to_name_Modifier._Myhead->_Left = bond::_bond_enumerators::Modifier::_value_to_name_Modifier._Myhead;
  bond::_bond_enumerators::Modifier::_value_to_name_Modifier._Myhead->_Right = bond::_bond_enumerators::Modifier::_value_to_name_Modifier._Myhead;
  bond::_bond_enumerators::Modifier::_value_to_name_Modifier._Mysize = 0LL;
  operator delete(bond::_bond_enumerators::Modifier::_value_to_name_Modifier._Myhead);
}
