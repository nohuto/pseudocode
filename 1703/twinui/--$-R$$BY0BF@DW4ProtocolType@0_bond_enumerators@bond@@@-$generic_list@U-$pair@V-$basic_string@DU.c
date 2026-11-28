/*
 * XREFs of ??$?R$$BY0BF@DW4ProtocolType@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BF@$$CBDAEBW4ProtocolType@3_bond_enumerators@bond@@@Z @ 0x18002CE00
 * Callers:
 *     bond::_bond_enumerators::ProtocolType::_dynamic_initializer_for___name_to_value_ProtocolType__ @ 0x180008030 (bond--_bond_enumerators--ProtocolType--_dynamic_initializer_for___name_to_value_ProtocolType__.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002C590 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@Z @ 0x18002CD3C (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocat_ea_18002CD3C.c)
 */

boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > *__fastcall boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::operator()<char [21],enum bond::_bond_enumerators::ProtocolType::ProtocolType>(
        boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > *this,
        const char (*u0)[21],
        bond::_bond_enumerators::ProtocolType::ProtocolType *u)
{
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> v6; // [rsp+20h] [rbp-38h] BYREF

  std::string::string(&v6.first, "PRETTY_JSON_PROTOCOL");
  v6.second = *u;
  boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::push_back(
    this,
    &v6);
  return this;
}
