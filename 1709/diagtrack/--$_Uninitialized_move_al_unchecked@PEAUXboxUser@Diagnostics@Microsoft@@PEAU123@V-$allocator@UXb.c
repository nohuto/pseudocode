/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUXboxUser@Diagnostics@Microsoft@@PEAU123@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAPEAUXboxUser@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18019A61C
 * Callers:
 *     ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBK@Z @ 0x18006F188 (--$emplace_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBK@-$vector@U.c)
 *     std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_____::_Resize__lambda_08bd6436a61ad8169a105484d8b630ab___ @ 0x18017B968 (std--vector_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--all.c)
 *     ??$emplace_back@UValueTypePair@@@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTypePair@@@Z @ 0x18019A8E0 (--$emplace_back@UValueTypePair@@@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@st.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::XboxUser *,Microsoft::Diagnostics::XboxUser *,std::allocator<Microsoft::Diagnostics::XboxUser>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // [rsp+50h] [rbp+18h]
  __int64 v5; // [rsp+58h] [rbp+20h]

  v4 = a3;
  v5 = a3;
  try
  {
    for ( ; a1 != a2; a1 += 40LL )
    {
      if ( a3 )
      {
        *(_QWORD *)(a3 + 16) = 0LL;
        *(_QWORD *)(a3 + 24) = 0LL;
        *(_OWORD *)a3 = *(_OWORD *)a1;
        *(_OWORD *)(a3 + 16) = *(_OWORD *)(a1 + 16);
        *(_QWORD *)(a1 + 16) = 0LL;
        *(_QWORD *)(a1 + 24) = 7LL;
        *(_WORD *)a1 = 0;
        *(_DWORD *)(a3 + 32) = *(_DWORD *)(a1 + 32);
      }
      a3 += 40LL;
      v4 = a3;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>,Microsoft::Diagnostics::PropertyKey *>(
      v5,
      v4);
    throw;
  }
  return a3;
}
