/*
 * XREFs of ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@PEAUPropertyKey@Diagnostics@Microsoft@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800EC578
 * Callers:
 *     _std::_Uninitialized_copy_al_unchecked_Microsoft::Diagnostics::PropertyKey_____ptr64_Microsoft::Diagnostics::PropertyKey_____ptr64_std::allocator_Microsoft::Diagnostics::PropertyKey____::_1_::catch$5 @ 0x1800F473C (_std--_Uninitialized_copy_al_unchecked_Microsoft--Diagnostics--PropertyKey_____ptr6_ea_1800F473C.c)
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::PropertyKey_____ptr64_Microsoft::Diagnostics::PropertyKey_____ptr64_std::allocator_Microsoft::Diagnostics::PropertyKey____::_1_::catch$24 @ 0x1800F4903 (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--PropertyKey_____ptr64_Microsoft--.c)
 *     _std::_Uninitialized_copy_al_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64_std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______::_1_::catch$5 @ 0x1801288F6 (_std--_Uninitialized_copy_al_unchecked_std--pair_std--basic_string_unsigned_short_s_ea_1801288F6.c)
 *     _std::_Uninitialized_value_construct_n1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64_unsigned___int64_std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______::_1_::catch$6 @ 0x18017BD00 (_std--_Uninitialized_value_construct_n1_std--pair_std--basic_string_unsigned_short_std--char_tra.c)
 *     _std::_Uninitialized_move_al_unchecked_ValueTypePair_____ptr64_ValueTypePair_____ptr64_std::allocator_ValueTypePair____::_1_::catch$24 @ 0x18019A68E (_std--_Uninitialized_move_al_unchecked_ValueTypePair_____ptr64_ValueTypePair_____ptr64_std--allo.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>,Microsoft::Diagnostics::PropertyKey *>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::wstring::_Tidy_deallocate(v3);
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
