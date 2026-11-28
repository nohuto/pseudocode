/*
 * XREFs of ??1?$value@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180267AAC
 * Callers:
 *     _bond::DynamicParser_bond::MafiaBinaryReader_bond::InputBuffer__&___ptr64_::ReadFields_boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__1__bond::reflection::FieldTemplate_10_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerSettingsCache_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActionsCache______0_&Windows::Data::Input::RadialControllerSettingsCache::Schema::s_appConfigurations_metadata__boost::mpl::l_end____bond::To_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache________::_1_::dtor$1 @ 0x18025284F (_bond--DynamicParser_bond--MafiaBinaryReader_bond--InputBuffer__-___ptr64_--ReadFie_ea_18025284F.c)
 *     _bond::DynamicParser_bond::MafiaBinaryReader_bond::InputBuffer__&___ptr64_::ReadFields_boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__1__bond::reflection::FieldTemplate_30_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerSettings_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActions_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActions______104_&Windows::Data::Input::RadialControllerSettings::Schema::s_appConfigurations_metadata__boost::mpl::l_end____bond::To_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings________::_1_::dtor$1 @ 0x180253643 (_bond--DynamicParser_bond--MafiaBinaryReader_bond--InputBuffer__-___ptr64_--ReadFie_ea_180253643.c)
 * Callees:
 *     ??$Skip@URadialControllerActionsCache@Input@Data@Windows@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180258728 (--$Skip@URadialControllerActionsCache@Input@Data@Windows@@V-$MafiaBinaryReader@VInputBuffer@bond.c)
 */

__int64 __fastcall bond::value<Windows::Data::Input::RadialControllerActionsCache,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::~value<Windows::Data::Input::RadialControllerActionsCache,bond::MafiaBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<Windows::Data::Input::RadialControllerActionsCache,bond::MafiaBinaryReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
