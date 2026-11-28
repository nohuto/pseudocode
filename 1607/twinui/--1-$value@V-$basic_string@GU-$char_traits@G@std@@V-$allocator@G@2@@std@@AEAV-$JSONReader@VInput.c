/*
 * XREFs of ??1?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1803C1AF0
 * Callers:
 *     _bond::DeserializeMap_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActions_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActions______bond::value_void_bond::JSONReader_bond::InputBuffer__&___ptr64_void__bond::JSONReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1803ACF3C (_bond--DeserializeMap_std--map_std--basic_string_unsigned_short_std--char_traits_un_ea_1803ACF3C.c)
 *     ??$MapByKey@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@V?$value@URadialControllerActions@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@V?$JSONReader@VInputBuffer@bond@@@4@@detail@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@W4BondDataType@4_bond_enumerators@1@AEBV?$value@URadialControllerActions@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@I@Z @ 0x1803ADDC8 (--$MapByKey@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControll.c)
 *     _bond::detail::MapByKey_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActions_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActions______bond::value_Windows::Data::Input::RadialControllerActions_bond::JSONReader_bond::InputBuffer__&___ptr64_void__bond::JSONReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1803ADE4D (_bond--detail--MapByKey_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_shor.c)
 * Callees:
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B66E4 (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$JSONReader@VInputBuffer.c)
 */

__int64 __fastcall bond::value<std::wstring,bond::JSONReader<bond::InputBuffer> &,void>::~value<std::wstring,bond::JSONReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<std::wstring,bond::JSONReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
