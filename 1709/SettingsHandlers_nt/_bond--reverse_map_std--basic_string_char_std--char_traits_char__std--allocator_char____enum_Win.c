/*
 * XREFs of _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType__::_1_::dtor$0 @ 0x1800449F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@6@V?$allocator@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@6@@std@@QEAA@XZ @ 0x180014C90 (--1-$map@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V-$basic_string@DU-$char_t.c)
 */

void __fastcall bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::map<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,std::string>::~map<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,std::string>(*(_QWORD *)(a2 + 72));
  }
}
