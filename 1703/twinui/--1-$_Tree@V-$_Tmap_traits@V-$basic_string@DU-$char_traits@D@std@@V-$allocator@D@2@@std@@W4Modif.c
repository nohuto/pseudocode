/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180015B94
 * Callers:
 *     _std::map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier_std::less_std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__enum_bond::_bond_enumerators::Modifier::Modifier_____::map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier_std::less_std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__enum_bond::_bond_enumerators::Modifier::Modifier______std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__________::_1_::dtor$0 @ 0x18013A7C7 (_std--map_std--basic_string_char_std--char_traits_char__std--allocator_char____enum_ea_18013A7C7.c)
 *     bond::_bond_enumerators::Modifier::_dynamic_atexit_destructor_for___name_to_value_Modifier__ @ 0x180142A90 (bond--_bond_enumerators--Modifier--_dynamic_atexit_destructor_for___name_to_value_Modifier__.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@PEAX@2@@Z @ 0x180015358 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator_ea_180015358.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::Modifier::Modifier,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::Modifier::Modifier>>,0>>::~_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::Modifier::Modifier,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::Modifier::Modifier>>,0>>(
        std::map<std::string,enum bond::_bond_enumerators::Modifier::Modifier> *this)
{
  std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>,0>>::_Erase(
    (std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::less<std::string >,std::allocator<std::pair<std::string const ,enum bond::_bond_enumerators::ProtocolType::ProtocolType> >,0> > *)&bond::_bond_enumerators::Modifier::_name_to_value_Modifier,
    (std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::ProtocolType::ProtocolType>,void *> *)bond::_bond_enumerators::Modifier::_name_to_value_Modifier._Myhead->_Parent);
  bond::_bond_enumerators::Modifier::_name_to_value_Modifier._Myhead->_Parent = bond::_bond_enumerators::Modifier::_name_to_value_Modifier._Myhead;
  bond::_bond_enumerators::Modifier::_name_to_value_Modifier._Myhead->_Left = bond::_bond_enumerators::Modifier::_name_to_value_Modifier._Myhead;
  bond::_bond_enumerators::Modifier::_name_to_value_Modifier._Myhead->_Right = bond::_bond_enumerators::Modifier::_name_to_value_Modifier._Myhead;
  bond::_bond_enumerators::Modifier::_name_to_value_Modifier._Mysize = 0LL;
  operator delete(bond::_bond_enumerators::Modifier::_name_to_value_Modifier._Myhead);
}
