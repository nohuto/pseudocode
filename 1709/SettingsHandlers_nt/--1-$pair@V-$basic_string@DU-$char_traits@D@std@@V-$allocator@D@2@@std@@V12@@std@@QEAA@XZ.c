/*
 * XREFs of ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ @ 0x18000A244
 * Callers:
 *     _Windows::Data::Input::RadialControllerSettings::Schema::GetMetadata_::_1_::dtor$8 @ 0x180044140 (_Windows--Data--Input--RadialControllerSettings--Schema--GetMetadata_--_1_--dtor$8.c)
 *     _Windows::Data::Input::RadialControllerSettings::Schema::GetMetadata_::_1_::dtor$12 @ 0x180044158 (_Windows--Data--Input--RadialControllerSettings--Schema--GetMetadata_--_1_--dtor$12.c)
 *     _Windows::Data::Input::RadialControllerSettings::Schema::GetMetadata_::_1_::dtor$16 @ 0x180044170 (_Windows--Data--Input--RadialControllerSettings--Schema--GetMetadata_--_1_--dtor$16.c)
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$8 @ 0x1800441F0 (_Windows--Data--Input--RadialControllerSettingsCache--Schema--GetMetadata_--_1_--dtor$8.c)
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$12 @ 0x180044208 (_Windows--Data--Input--RadialControllerSettingsCache--Schema--GetMetadata_--_1_--dtor$12.c)
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$16 @ 0x180044220 (_Windows--Data--Input--RadialControllerSettingsCache--Schema--GetMetadata_--_1_--dtor$16.c)
 *     _boost::assign_detail::generic_list_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_______::operator()_char_[25]_char_[15]__::_1_::dtor$3 @ 0x18004447C (_boost--assign_detail--generic_list_std--pair_std--basic_string_char_std--char_trai_ea_18004447C.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$8 @ 0x180044584 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_180044584.c)
 *     _Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata_::_1_::dtor$8 @ 0x1800448A0 (_Windows--Data--Input--RadialControllerActionsCache--Schema--GetMetadata_--_1_--dtor$8.c)
 *     _Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata_::_1_::dtor$12 @ 0x1800448B8 (_Windows--Data--Input--RadialControllerActionsCache--Schema--GetMetadata_--_1_--dtor$12.c)
 *     _Windows::Data::LunarCalendar::Schema::GetMetadata_::_1_::dtor$8 @ 0x180044BE0 (_Windows--Data--LunarCalendar--Schema--GetMetadata_--_1_--dtor$8.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180009FD0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::pair<std::string,std::string>::~pair<std::string,std::string>(void **a1)
{
  std::string::_Tidy(a1 + 4, 1, 0LL);
  std::string::_Tidy(a1, 1, 0LL);
}
