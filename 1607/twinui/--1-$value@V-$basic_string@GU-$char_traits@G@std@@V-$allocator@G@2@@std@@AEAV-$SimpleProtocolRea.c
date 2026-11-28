/*
 * XREFs of ??1?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1803C1B30
 * Callers:
 *     _bond::detail::MatchingMapByKey_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActions_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActions______bond::value_void_bond::SimpleProtocolReader_bond::InputBuffer__&___ptr64_void__bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1803ADEFD (_bond--detail--MatchingMapByKey_std--map_std--basic_string_unsigned_short_std--char_traits_unsig.c)
 *     _bond::StaticParser_bond::SimpleProtocolReader_bond::InputBuffer__&___ptr64_::NextField_bond::reflection::FieldTemplate_30_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerSettings_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActions_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActions______104_&Windows::Data::Input::RadialControllerSettings::Schema::s_appConfigurations_metadata__bond::To_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings________::_1_::dtor$2 @ 0x1803AE814 (_bond--StaticParser_bond--SimpleProtocolReader_bond--InputBuffer__-___ptr64_--NextF_ea_1803AE814.c)
 * Callees:
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B6764 (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$SimpleProtocolReader@VI.c)
 */

__int64 __fastcall bond::value<std::wstring,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<std::wstring,bond::SimpleProtocolReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<std::wstring,bond::SimpleProtocolReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
