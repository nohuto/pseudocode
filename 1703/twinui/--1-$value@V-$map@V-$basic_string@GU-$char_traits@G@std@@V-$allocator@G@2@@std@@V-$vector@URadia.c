/*
 * XREFs of ??1?$value@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C4104
 * Callers:
 *     _bond::DynamicParser_bond::CompactBinaryReader_bond::InputBuffer__&___ptr64_::ReadFields_boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__1__bond::reflection::FieldTemplate_40_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerSettings_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool__________104_&Windows::Data::Input::RadialControllerSettings::Schema::s_appTools_metadata__boost::mpl::l_end____bond::To_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings________::_1_::dtor$0 @ 0x1802B4B23 (_bond--DynamicParser_bond--CompactBinaryReader_bond--InputBuffer__-___ptr64_--ReadF_ea_1802B4B23.c)
 * Callees:
 *     ??$Skip@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BA474 (--$Skip@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialCo.c)
 */

void __fastcall bond::value<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        bond::value<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>,bond::CompactBinaryReader<bond::InputBuffer> &,void> *this,
        const std::nothrow_t *a2)
{
  if ( this->m_skip )
    bond::Skip<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>,bond::CompactBinaryReader<bond::InputBuffer>>(
      this->m_input,
      a2);
}
