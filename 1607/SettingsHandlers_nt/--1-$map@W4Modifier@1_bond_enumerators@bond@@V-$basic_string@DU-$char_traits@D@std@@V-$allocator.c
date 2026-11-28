/*
 * XREFs of ??1?$map@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAA@XZ @ 0x1800185D8
 * Callers:
 *     _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__::_1_::dtor$0 @ 0x1800457A0 (_bond--reverse_map_std--basic_string_char_std--char_traits_char__std--allocator_cha_ea_1800457A0.c)
 *     bond::_bond_enumerators::Modifier::_dynamic_atexit_destructor_for___value_to_name_Modifier__ @ 0x180047E40 (bond--_bond_enumerators--Modifier--_dynamic_atexit_destructor_for___value_to_name_Modifier__.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1802D12A0 (-erase@-$_Tree@V-$_Tmap_traits@W4Modifier@1_bond_enumerators@bond@@V-$basic_string@DU-$char_trai.c)
 */

void __fastcall std::map<enum bond::_bond_enumerators::Modifier::Modifier,std::string>::~map<enum bond::_bond_enumerators::Modifier::Modifier,std::string>(
        __int64 a1)
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::Modifier::Modifier,std::string,std::less<enum bond::_bond_enumerators::Modifier::Modifier>,std::allocator<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const,std::string>>,0>>::erase(
    a1,
    &v1,
    *(_QWORD *)bond::_bond_enumerators::Modifier::_value_to_name_Modifier,
    bond::_bond_enumerators::Modifier::_value_to_name_Modifier);
  operator delete((void *)bond::_bond_enumerators::Modifier::_value_to_name_Modifier);
}
