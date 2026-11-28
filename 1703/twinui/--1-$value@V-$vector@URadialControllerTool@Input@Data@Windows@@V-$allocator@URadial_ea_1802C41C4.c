/*
 * XREFs of ??1?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C41C4
 * Callers:
 *     _bond::Skip_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool__________bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1802BA5C2 (_bond--Skip_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_sho_ea_1802BA5C2.c)
 *     _boost::detail::variant::visitation_impl_invoke_boost::detail::variant::invoke_visitor_bond::detail::Parser_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__Windows::Data::Input::RadialControllerSettings::Schema_bond::To_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings______void____void_____ptr64_bond::SimpleProtocolReader_bond::InputBuffer__boost::variant_boost::detail::variant::over_sequence_boost::mpl::l_item_boost::mpl::long__6__bond::ValueReader_boost::mpl::list5_bond::CompactBinaryReader_bond::InputBuffer__bond::SimpleProtocolReader_bond::InputBuffer__bond::MafiaBinaryReader_bond::InputBuffer__bond::JSONReader_bond::InputBuffer__bond::JsonPrettyReader_bond::InputBuffer________boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__::has_fallback_type___::_1_::dtor$1 @ 0x1802C0CFE (_boost--detail--variant--visitation_impl_invoke_boost--detail--variant--invoke_visi_ea_1802C0CFE.c)
 * Callees:
 *     ??$Skip@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BA7D8 (--$Skip@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialCon_ea_1802BA7D8.c)
 */

void __fastcall bond::value<std::vector<Windows::Data::Input::RadialControllerTool>,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<std::vector<Windows::Data::Input::RadialControllerTool>,bond::SimpleProtocolReader<bond::InputBuffer> &,void>(
        bond::value<std::vector<Windows::Data::Input::RadialControllerTool>,bond::SimpleProtocolReader<bond::InputBuffer> &,void> *this,
        const std::nothrow_t *a2)
{
  if ( this->m_skip )
    bond::Skip<std::vector<Windows::Data::Input::RadialControllerTool>,bond::SimpleProtocolReader<bond::InputBuffer>>(
      this->m_input,
      a2);
}
