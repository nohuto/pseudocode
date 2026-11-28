/*
 * XREFs of bond::_bond_enumerators::Modifier::_dynamic_initializer_for___value_to_name_Modifier__ @ 0x180008160
 * Callers:
 *     <none>
 * Callees:
 *     ??$reverse_map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@bond@@YA?AV?$map@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@2@@Z @ 0x18002DAE4 (--$reverse_map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Modifier@3_bond_e.c)
 */

int __fastcall bond::_bond_enumerators::Modifier::_dynamic_initializer_for___value_to_name_Modifier__(
        std::map<enum bond::_bond_enumerators::Modifier::Modifier,std::string> *a1,
        const std::map<std::string,enum bond::_bond_enumerators::Modifier::Modifier> *a2)
{
  bond::reverse_map<std::string,enum bond::_bond_enumerators::Modifier::Modifier>(a1, a2);
  return atexit((void (__fastcall *)())bond::_bond_enumerators::Modifier::_dynamic_atexit_destructor_for___value_to_name_Modifier__);
}
