/*
 * XREFs of ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@PEAUPropertyKey@Diagnostics@Microsoft@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180189A68
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64_std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______::_1_::catch$5 @ 0x1800933F9 (_std--_Uninitialized_move_al_unchecked1_std--pair_std--basic_string_unsigned_short_std--char_tra.c)
 *     _std::_Uninitialized_default_fill_n1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64_unsigned___int64_std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______::_1_::catch$6 @ 0x180093446 (_std--_Uninitialized_default_fill_n1_std--pair_std--basic_string_unsigned_short_std--char_traits.c)
 *     _std::_Uninitialized_move_al_unchecked1_ValueTypePair_____ptr64_ValueTypePair_____ptr64_std::allocator_ValueTypePair____::_1_::catch$5 @ 0x1800E934A (_std--_Uninitialized_move_al_unchecked1_ValueTypePair_____ptr64_ValueTypePair_____ptr64_std--all.c)
 *     _std::_Uninitialized_copy_al_unchecked1_Microsoft::Diagnostics::PropertyKey_____ptr64_Microsoft::Diagnostics::PropertyKey_____ptr64_std::allocator_Microsoft::Diagnostics::PropertyKey____::_1_::catch$5 @ 0x18012AF40 (_std--_Uninitialized_copy_al_unchecked1_Microsoft--Diagnostics--PropertyKey_____ptr_ea_18012AF40.c)
 *     _std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::PropertyKey_____ptr64_Microsoft::Diagnostics::PropertyKey_____ptr64_std::allocator_Microsoft::Diagnostics::PropertyKey____::_1_::catch$5 @ 0x18012B104 (_std--_Uninitialized_move_al_unchecked1_Microsoft--Diagnostics--PropertyKey_____ptr64_Microsoft-.c)
 *     _std::_Uninitialized_copy_al_unchecked1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64_std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______::_1_::catch$5 @ 0x180171BC6 (_std--_Uninitialized_copy_al_unchecked1_std--pair_std--basic_string_unsigned_short__ea_180171BC6.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>,Microsoft::Diagnostics::PropertyKey *>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::wstring::_Tidy_deallocate_only(v3);
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
}
