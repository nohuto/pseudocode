/*
 * XREFs of std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801CB490
 * Callers:
 *     std::_Make_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801CD970 (std--_Make_heap_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-.c)
 *     std::_Pop_heap_0_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801CE148 (std--_Pop_heap_0_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std.c)
 * Callees:
 *     _lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___ @ 0x1801C76E4 (_lambda_2f47a8503fc3fc182d2a5372fd29eb35_--operator()_std--pair_std--basic_string_unsigned_short.c)
 *     ??4?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801D2F64 (--4-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerActions.c)
 */

__int64 __fastcall std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  __int64 i; // rbx
  __int64 v10; // rdi

  v4 = 2 * a2 + 2;
  for ( i = a2; v4 < a3; v4 = 2 * v4 + 2 )
  {
    if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
           a1,
           a1 + (v4 << 7),
           a1 + (v4 << 7) - 128) )
    {
      --v4;
    }
    std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=(a1 + (i << 7), a1 + (v4 << 7));
    i = v4;
  }
  if ( v4 == a3 )
  {
    std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=(
      a1 + (i << 7),
      (a3 << 7) + a1 - 128);
    i = a3 - 1;
  }
  if ( a2 < i )
  {
    do
    {
      v10 = (i - 1) / 2;
      if ( !lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
              2LL,
              a1 + (v10 << 7),
              a4) )
        break;
      std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=(
        a1 + (i << 7),
        a1 + (((i - 1) / 2) << 7));
      i = (i - 1) / 2;
    }
    while ( a2 < v10 );
  }
  return std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=(a1 + (i << 7), a4);
}
