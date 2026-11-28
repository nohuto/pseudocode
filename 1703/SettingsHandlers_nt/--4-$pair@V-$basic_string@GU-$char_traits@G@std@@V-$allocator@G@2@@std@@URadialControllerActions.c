/*
 * XREFs of ??4?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180214DE0
 * Callers:
 *     std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18020C0A4 (std--_Adjust_heap_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__st.c)
 *     std::_Insertion_sort1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___ @ 0x18020E3E0 (std--_Insertion_sort1_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short.c)
 *     std::_Pop_heap_0_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18020EEC4 (std--_Pop_heap_0_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std.c)
 *     std::_Push_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18020F054 (std--_Push_heap_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18005CB70 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006E82C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

__int64 __fastcall std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=(
        __int64 a1,
        void **a2)
{
  _QWORD *v4; // rbx

  std::wstring::assign((void **)a1, a2);
  v4 = a2 + 4;
  if ( (_QWORD *)(a1 + 32) != v4 )
    std::wstring::assign((_QWORD *)(a1 + 32), v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (_QWORD *)(a1 + 64) != v4 + 4 )
    std::wstring::assign((_QWORD *)(a1 + 64), v4 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (_QWORD *)(a1 + 96) != v4 + 8 )
    std::wstring::assign((_QWORD *)(a1 + 96), v4 + 8, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
