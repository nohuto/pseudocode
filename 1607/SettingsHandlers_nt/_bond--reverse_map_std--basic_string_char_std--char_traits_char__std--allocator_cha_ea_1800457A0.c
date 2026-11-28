/*
 * XREFs of _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__::_1_::dtor$0 @ 0x1800457A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAA@XZ @ 0x1800185D8 (--1-$map@W4Modifier@1_bond_enumerators@bond@@V-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 */

void __fastcall bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::Modifier::Modifier__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::map<enum bond::_bond_enumerators::Modifier::Modifier,std::string>::~map<enum bond::_bond_enumerators::Modifier::Modifier,std::string>(*(_QWORD *)(a2 + 72));
  }
}
