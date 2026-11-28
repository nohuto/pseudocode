/*
 * XREFs of bond::_bond_enumerators::BondDataType::_dynamic_initializer_for___value_to_name_BondDataType__ @ 0x180008140
 * Callers:
 *     <none>
 * Callees:
 *     ??$reverse_map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@bond@@YA?AV?$map@W4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4BondDataType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@2@@Z @ 0x180029330 (--$reverse_map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondDataType@3_bo.c)
 */

int __fastcall bond::_bond_enumerators::BondDataType::_dynamic_initializer_for___value_to_name_BondDataType__(
        std::map<enum bond::_bond_enumerators::BondDataType::BondDataType,std::string> *a1,
        const std::map<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> *a2)
{
  bond::reverse_map<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>(a1, a2);
  return atexit((void (__fastcall *)())bond::_bond_enumerators::BondDataType::_dynamic_atexit_destructor_for___value_to_name_BondDataType__);
}
