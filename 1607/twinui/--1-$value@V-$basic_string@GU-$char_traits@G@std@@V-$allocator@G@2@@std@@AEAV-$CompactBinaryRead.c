/*
 * XREFs of ??1?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1803C1AD0
 * Callers:
 *     _bond::DeserializeMap_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActions_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActions______bond::value_Windows::Data::Input::RadialControllerActions_bond::CompactBinaryReader_bond::InputBuffer__&___ptr64_void__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1803ACBC7 (_bond--DeserializeMap_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     _bond::DeserializeMap_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActions_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActions______bond::value_void_bond::CompactBinaryReader_bond::InputBuffer__&___ptr64_void__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1803ACE45 (_bond--DeserializeMap_std--map_std--basic_string_unsigned_short_std--char_traits_un_ea_1803ACE45.c)
 * Callees:
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B66A4 (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$CompactBinaryReader@VIn.c)
 */

__int64 __fastcall bond::value<std::wstring,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<std::wstring,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<std::wstring,bond::CompactBinaryReader<bond::InputBuffer>>(*(bond::InputBuffer **)a1);
  return result;
}
