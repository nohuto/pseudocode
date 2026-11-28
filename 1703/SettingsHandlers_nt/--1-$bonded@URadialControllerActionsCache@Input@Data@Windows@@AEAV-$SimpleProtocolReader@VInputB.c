/*
 * XREFs of ??1?$bonded@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x180214718
 * Callers:
 *     ??$DeserializeMapElements@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1801F9FA4 (--$DeserializeMapElements@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocato_ea_1801F9FA4.c)
 *     _bond::DeserializeMapElements_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActionsCache______bond::value_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bond::SimpleProtocolReader_bond::InputBuffer__&___ptr64_void__bond::value_Windows::Data::Input::RadialControllerActionsCache_bond::SimpleProtocolReader_bond::InputBuffer__&___ptr64_void____::_1_::dtor$1 @ 0x1801FA0BF (_bond--DeserializeMapElements_std--map_std--basic_string_unsigned_short_std--char_t_ea_1801FA0BF.c)
 *     ??$Skip@URadialControllerActionsCache@Input@Data@Windows@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x18020AABC (--$Skip@URadialControllerActionsCache@Input@Data@Windows@@V-$SimpleProtocolReader@VInputBuffer@b.c)
 *     _bond::Skip_Windows::Data::Input::RadialControllerActionsCache_bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$0 @ 0x18020AAFD (_bond--Skip_Windows--Data--Input--RadialControllerActionsCache_bond--SimpleProtocolReader_bond--.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x18020AE70 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V-$bonded@URadialControllerActionsCach.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::bonded<Windows::Data::Input::RadialControllerActionsCache,bond::SimpleProtocolReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerActionsCache,bond::SimpleProtocolReader<bond::InputBuffer> &>(
        __int64 a1)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // rbx

  if ( *(_BYTE *)(a1 + 40) )
    bond::detail::Skip<bond::SimpleProtocolReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerActionsCache,bond::SimpleProtocolReader<bond::InputBuffer> &>>(
      a1,
      a1);
  result = a1 + 16;
  v3 = *(volatile signed __int32 **)(a1 + 24);
  if ( v3 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
      result = (unsigned int)_InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  return result;
}
