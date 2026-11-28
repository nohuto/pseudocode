/*
 * XREFs of ??1?$bonded@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18026724C
 * Callers:
 *     ??$DeserializeMapElements@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x18024B270 (--$DeserializeMapElements@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocato_ea_18024B270.c)
 *     _bond::DeserializeMapElements_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActionsCache______bond::value_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bond::SimpleProtocolReader_bond::InputBuffer__&___ptr64_void__bond::value_Windows::Data::Input::RadialControllerActionsCache_bond::SimpleProtocolReader_bond::InputBuffer__&___ptr64_void____::_1_::dtor$1 @ 0x18024B457 (_bond--DeserializeMapElements_std--map_std--basic_string_unsigned_short_std--char_t_ea_18024B457.c)
 *     ??$Skip@URadialControllerActionsCache@Input@Data@Windows@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1802588B8 (--$Skip@URadialControllerActionsCache@Input@Data@Windows@@V-$SimpleProtocolReader@VInputBuffer@b.c)
 *     _bond::Skip_Windows::Data::Input::RadialControllerActionsCache_bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1802588F9 (_bond--Skip_Windows--Data--Input--RadialControllerActionsCache_bond--SimpleProtocolReader_bond--.c)
 * Callees:
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x180258D34 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V-$bonded@URadialControllerActionsCach.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::bonded<Windows::Data::Input::RadialControllerActionsCache,bond::SimpleProtocolReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerActionsCache,bond::SimpleProtocolReader<bond::InputBuffer> &>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 40) )
    bond::detail::Skip<bond::SimpleProtocolReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerActionsCache,bond::SimpleProtocolReader<bond::InputBuffer> &>>(
      a1,
      a1);
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a1 + 24));
}
