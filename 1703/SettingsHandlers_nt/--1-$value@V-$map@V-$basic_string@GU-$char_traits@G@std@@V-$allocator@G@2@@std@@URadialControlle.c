/*
 * XREFs of ??1?$value@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180214ADC
 * Callers:
 *     _boost::detail::variant::visitation_impl_boost::mpl::int__0__boost::detail::variant::visitation_impl_step_boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__6__bond::ValueReader_boost::mpl::l_item_boost::mpl::long__5__bond::CompactBinaryReader_bond::InputBuffer__boost::mpl::l_item_boost::mpl::long__4__bond::SimpleProtocolReader_bond::InputBuffer__boost::mpl::l_item_boost::mpl::long__3__bond::MafiaBinaryReader_bond::InputBuffer__boost::mpl::l_item_boost::mpl::long__2__bond::JSONReader_bond::InputBuffer__boost::mpl::l_item_boost::mpl::long__1__bond::JsonPrettyReader_bond::InputBuffer__boost::mpl::l_end______________boost::mpl::l_iter_boost::mpl::l_end____boost::detail::variant::invoke_visitor_bond::detail::Parser_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__Windows::Data::Input::RadialControllerSettingsCache::Schema_bond::To_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache______void____void_____ptr64_boost::variant_boost::detail::variant::over_sequence_boost::mpl::l_item_boost::mpl::long__6__bond::ValueReader_boost::mpl::list5_bond::CompactBinaryReader_bond::InputBuffer__bond::SimpleProtocolReader_bond::InputBuffer__bond::MafiaBinaryReader_bond::InputBuffer__bond::JSONReader_bond::InputBuffer__bond::JsonPrettyReader_bond::InputBuffer________boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__boost::detail::variant::void__::has_fallback_type___::_1_::dtor$0 @ 0x180212984 (_boost--detail--variant--visitation_impl_boost--mpl--int__0__boost--detail--variant_ea_180212984.c)
 * Callees:
 *     ??$Skip@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18020AF94 (--$Skip@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadia_ea_18020AF94.c)
 */

__int64 __fastcall bond::value<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,bond::SimpleProtocolReader<bond::InputBuffer> &,void>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,bond::SimpleProtocolReader<bond::InputBuffer>>(
             *(_QWORD *)a1,
             a2);
  return result;
}
