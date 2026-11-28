/*
 * XREFs of ??1?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1803C1B10
 * Callers:
 *     _bond::DeserializeMap_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActions_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActions______bond::value_Windows::Data::Input::RadialControllerActions_bond::MafiaBinaryReader_bond::InputBuffer__&___ptr64_void__bond::MafiaBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1803ACD53 (_bond--DeserializeMap_std--map_std--basic_string_unsigned_short_std--char_traits_un_ea_1803ACD53.c)
 *     _bond::DeserializeMap_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActions_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActions______bond::value_void_bond::MafiaBinaryReader_bond::InputBuffer__&___ptr64_void__bond::MafiaBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1803AD02D (_bond--DeserializeMap_std--map_std--basic_string_unsigned_short_std--char_traits_un_ea_1803AD02D.c)
 * Callees:
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B6724 (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$MafiaBinaryReader@VInpu.c)
 */

__int64 __fastcall bond::value<std::wstring,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::~value<std::wstring,bond::MafiaBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<std::wstring,bond::MafiaBinaryReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
