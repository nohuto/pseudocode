/*
 * XREFs of ??$?R$$BY0BB@DW4Modifier@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BB@$$CBDAEBW4Modifier@3_bond_enumerators@bond@@@Z @ 0x18002DA7C
 * Callers:
 *     bond::_bond_enumerators::Modifier::_dynamic_initializer_for___name_to_value_Modifier__ @ 0x180007F50 (bond--_bond_enumerators--Modifier--_dynamic_initializer_for___name_to_value_Modifier__.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002C590 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@Z @ 0x18002D9B4 (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocat_ea_18002D9B4.c)
 */

boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier> > *__fastcall boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::operator()<char [17],enum bond::_bond_enumerators::Modifier::Modifier>(
        boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier> > *this,
        const char (*u0)[17],
        bond::_bond_enumerators::Modifier::Modifier *u)
{
  std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier> v6; // [rsp+20h] [rbp-38h] BYREF

  std::string::string(&v6.first, "RequiredOptional");
  v6.second = *u;
  boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::push_back(
    this,
    &v6);
  return this;
}
