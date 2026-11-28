/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x180007AF0
 * Callers:
 *     bond::_bond_enumerators::BondDataType::_dynamic_initializer_for___name_to_value_BondDataType__ @ 0x1800033E0 (bond--_bond_enumerators--BondDataType--_dynamic_initializer_for___name_to_value_BondDataType__.c)
 *     _bond::_bond_enumerators::BondDataType::_dynamic_initializer_for___name_to_value_BondDataType___::_1_::dtor$1 @ 0x18000364D (_bond--_bond_enumerators--BondDataType--_dynamic_initializer_for___name_to_value_Bo_ea_18000364D.c)
 *     bond::_bond_enumerators::ProtocolType::_dynamic_initializer_for___name_to_value_ProtocolType__ @ 0x180003740 (bond--_bond_enumerators--ProtocolType--_dynamic_initializer_for___name_to_value_ProtocolType__.c)
 *     _bond::_bond_enumerators::ProtocolType::_dynamic_initializer_for___name_to_value_ProtocolType___::_1_::dtor$1 @ 0x180003833 (_bond--_bond_enumerators--ProtocolType--_dynamic_initializer_for___name_to_value_Pr_ea_180003833.c)
 *     Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_initializer_for___name_to_value_LunarCalendarLanguageType__ @ 0x180003CB0 (Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_initializer_for___name_to_.c)
 *     _Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_initializer_for___name_to_value_LunarCalendarLanguageType___::_1_::dtor$1 @ 0x180003D7D (_Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_initializer__ea_180003D7D.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType__::_1_::dtor$0 @ 0x180047874 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_180047874.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::BondDataType::BondDataType__::_1_::dtor$1 @ 0x1800478A4 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1800478A4.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::ProtocolType::ProtocolType__::_1_::dtor$0 @ 0x1800478F4 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1800478F4.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_bond::_bond_enumerators::ProtocolType::ProtocolType__::_1_::dtor$1 @ 0x180047924 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_180047924.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType__::_1_::dtor$0 @ 0x180048F64 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_180048F64.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType__::_1_::dtor$1 @ 0x180048F94 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_180048F94.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000A660 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::~generic_list<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 v5; // rbx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  while ( 1 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    if ( !v3 )
      break;
    LOBYTE(a2) = 1;
    std::string::_Tidy(
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * ((*(_QWORD *)(a1 + 16) - 1LL) & (*(_QWORD *)(a1 + 24) - 1LL + v3))),
      a2,
      0LL);
    if ( (*(_QWORD *)(a1 + 32))-- == 1LL )
      *(_QWORD *)(a1 + 24) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 16);
  while ( v5 )
  {
    --v5;
    v6 = *(void **)(*(_QWORD *)(a1 + 8) + 8 * v5);
    if ( v6 )
      operator delete(v6);
  }
  v7 = *(void **)(a1 + 8);
  if ( v7 )
    operator delete(v7);
  v8 = *(void **)a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  operator delete(v8);
  *(_QWORD *)a1 = 0LL;
}
