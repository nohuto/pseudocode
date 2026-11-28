/*
 * XREFs of _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__::_1_::dtor$0 @ 0x18013A7A1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAA@XZ @ 0x180015ADC (--1-$map@W4Modifier@1_bond_enumerators@bond@@V-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 */

void __fastcall bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::map<enum bond::_bond_enumerators::Modifier::Modifier,std::string>::~map<enum bond::_bond_enumerators::Modifier::Modifier,std::string>(*(std::map<enum bond::_bond_enumerators::Modifier::Modifier,std::string> **)(a2 + 72));
  }
}
