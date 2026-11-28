/*
 * XREFs of ??1?$value@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180214AF4
 * Callers:
 *     _boost::detail::variant::visitation_impl_invoke_boost::detail::variant::invoke_visitor_bond::detail::Parser_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__Windows::Data::Input::RadialControllerSettings::Schema_bond::To_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings______void____void_____ptr64_bond::SimpleProtocolReader_bond::InputBuffer__boost::variant_boost::detail::variant::over_sequence_boost::mpl::l_item_boost::mpl::long__6__bond::ValueReader_boost::mpl::list5_bond::CompactBinaryReader_bond::InputBuffer__bond::SimpleProtocolReader_bond::InputBuffer__bond::MafiaBinaryReader_bond::InputBuffer__bond::JSONReader_bond::InputBuffer__bond::JsonPrettyReader_bond::InputBuffer________boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__::has_fallback_type___::_1_::dtor$0 @ 0x180212D0A (_boost--detail--variant--visitation_impl_invoke_boost--detail--variant--invoke_visitor_bond--det.c)
 * Callees:
 *     ??$Skip@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18020B058 (--$Skip@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vec_ea_18020B058.c)
 */

__int64 __fastcall bond::value<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>,bond::SimpleProtocolReader<bond::InputBuffer> &,void>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>,bond::SimpleProtocolReader<bond::InputBuffer>>(
             *(_QWORD *)a1,
             a2);
  return result;
}
