/*
 * XREFs of std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18020EA8C
 * Callers:
 *     std::_Median_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18020EC00 (std--_Median_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x18006E544 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 *     _lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___ @ 0x1801F3DDC (_lambda_2f47a8503fc3fc182d2a5372fd29eb35_--operator()_std--pair_std--basic_string_unsigned_short.c)
 *     ?swap@RadialControllerActionsCache@Input@Data@Windows@@QEAAXAEAU1234@@Z @ 0x18021D708 (-swap@RadialControllerActionsCache@Input@Data@Windows@@QEAAXAEAU1234@@Z.c)
 */

void __fastcall std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int64 *a1,
        char *Src,
        char *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx

  if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
         (__int64)a1,
         (__int64)Src,
         (__int64)a1)
    && Src != (char *)a1 )
  {
    std::wstring::_Swap_bx(Src, a1);
    v7 = *((_QWORD *)Src + 2);
    *((_QWORD *)Src + 2) = a1[2];
    a1[2] = v7;
    v8 = *((_QWORD *)Src + 3);
    *((_QWORD *)Src + 3) = a1[3];
    a1[3] = v8;
    Windows::Data::Input::RadialControllerActionsCache::swap(
      (Windows::Data::Input::RadialControllerActionsCache *)(Src + 32),
      (struct Windows::Data::Input::RadialControllerActionsCache *)(a1 + 4));
  }
  if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
         v6,
         (__int64)a3,
         (__int64)Src) )
  {
    if ( a3 != Src )
    {
      std::wstring::_Swap_bx(a3, (__int64 *)Src);
      v10 = *((_QWORD *)a3 + 2);
      *((_QWORD *)a3 + 2) = *((_QWORD *)Src + 2);
      *((_QWORD *)Src + 2) = v10;
      v11 = *((_QWORD *)a3 + 3);
      *((_QWORD *)a3 + 3) = *((_QWORD *)Src + 3);
      *((_QWORD *)Src + 3) = v11;
      Windows::Data::Input::RadialControllerActionsCache::swap(
        (Windows::Data::Input::RadialControllerActionsCache *)(a3 + 32),
        (struct Windows::Data::Input::RadialControllerActionsCache *)(Src + 32));
    }
    if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
           v9,
           (__int64)Src,
           (__int64)a1)
      && Src != (char *)a1 )
    {
      std::wstring::_Swap_bx(Src, a1);
      v12 = *((_QWORD *)Src + 2);
      *((_QWORD *)Src + 2) = a1[2];
      a1[2] = v12;
      v13 = *((_QWORD *)Src + 3);
      *((_QWORD *)Src + 3) = a1[3];
      a1[3] = v13;
      Windows::Data::Input::RadialControllerActionsCache::swap(
        (Windows::Data::Input::RadialControllerActionsCache *)(Src + 32),
        (struct Windows::Data::Input::RadialControllerActionsCache *)(a1 + 4));
    }
  }
}
