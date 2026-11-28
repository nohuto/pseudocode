/*
 * XREFs of ??1?$value@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180267C2C
 * Callers:
 *     _bond::StaticParser_bond::SimpleProtocolReader_bond::InputBuffer__&___ptr64_::NextField_bond::reflection::FieldTemplate_10_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerSettingsCache_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActionsCache______0_&Windows::Data::Input::RadialControllerSettingsCache::Schema::s_appConfigurations_metadata__bond::To_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache________::_1_::dtor$0 @ 0x18024CAA7 (_bond--StaticParser_bond--SimpleProtocolReader_bond--InputBuffer__-___ptr64_--NextF_ea_18024CAA7.c)
 * Callees:
 *     ??$Skip@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18025916C (--$Skip@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadia_ea_18025916C.c)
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
