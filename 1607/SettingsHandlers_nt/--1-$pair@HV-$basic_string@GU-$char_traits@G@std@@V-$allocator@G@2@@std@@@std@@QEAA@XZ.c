/*
 * XREFs of ??1?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ @ 0x1800CE050
 * Callers:
 *     _std::map_int_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::less_int__std::allocator_std::pair_int_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________::operator[]_::_1_::dtor$1 @ 0x1800CE3E7 (_std--map_int_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std_ea_1800CE3E7.c)
 *     _CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches_enum_PayloadType_____ptr64__::_1_::dtor$2 @ 0x180132D90 (_CLanguageFeaturesOnDemandSingleton--GetMinimumPayloadStateForBestMatches_enum_Payl_ea_180132D90.c)
 *     _CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_enum_PayloadType________::_1_::dtor$2 @ 0x180132E91 (_CLanguageFeaturesOnDemandSingleton--GetMinimumPayloadStateForBestMatches_std--_Vec_ea_180132E91.c)
 *     _CLanguageFeaturesOnDemandSingleton::IsFeaturePayloadStateLessThan_::_1_::dtor$0 @ 0x180134FF7 (_CLanguageFeaturesOnDemandSingleton--IsFeaturePayloadStateLessThan_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<int,std::wstring>::~pair<int,std::wstring>(__int64 a1)
{
  std::wstring::_Tidy((_QWORD *)(a1 + 8), 1, 0LL);
}
