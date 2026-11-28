/*
 * XREFs of ??$?R$$BY0N@DW4BondDataType@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0N@$$CBDAEBW4BondDataType@3_bond_enumerators@bond@@@Z @ 0x180028760
 * Callers:
 *     bond::_bond_enumerators::BondDataType::_dynamic_initializer_for___name_to_value_BondDataType__ @ 0x180007CC0 (bond--_bond_enumerators--BondDataType--_dynamic_initializer_for___name_to_value_BondDataType__.c)
 * Callees:
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@Z @ 0x1800285A0 (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002C590 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 */

boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> > *__fastcall boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::operator()<char [13],enum bond::_bond_enumerators::BondDataType::BondDataType>(
        boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> > *this,
        const char (*u0)[13],
        bond::_bond_enumerators::BondDataType::BondDataType *u)
{
  std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> v6; // [rsp+20h] [rbp-38h] BYREF

  std::string::string(&v6.first, "BT_STOP_BASE");
  v6.second = *u;
  boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::push_back(
    this,
    &v6);
  return this;
}
