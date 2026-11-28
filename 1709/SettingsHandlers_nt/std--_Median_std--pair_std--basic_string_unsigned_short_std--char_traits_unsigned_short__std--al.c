/*
 * XREFs of std::_Median_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801CDCC0
 * Callers:
 *     std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801CEEFC (std--_Unguarded_partition_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s.c)
 * Callees:
 *     std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801CDB4C (std--_Med3_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 */

void __fastcall std::_Median_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int64 *a1,
        char *a2,
        char *a3)
{
  char *v3; // r15
  __int64 v4; // rax
  char *v5; // r12
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 *v8; // rbp

  v3 = a3;
  v4 = (a3 - (char *)a1) >> 7;
  v5 = a2;
  if ( v4 > 40 )
  {
    v6 = ((v4 + 1) / 8) << 7;
    v7 = ((v4 + 1) / 8) << 8;
    v8 = (__int64 *)((char *)a1 + v6);
    std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      a1,
      (char *)a1 + v6,
      (char *)a1 + v7);
    std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      (__int64 *)&v5[-v6],
      v5,
      &v5[v6]);
    std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      (__int64 *)&v3[-v7],
      &v3[-v6],
      v3);
    a3 = &v3[-v6];
    a2 = v5;
    a1 = v8;
  }
  std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
    a1,
    a2,
    a3);
}
