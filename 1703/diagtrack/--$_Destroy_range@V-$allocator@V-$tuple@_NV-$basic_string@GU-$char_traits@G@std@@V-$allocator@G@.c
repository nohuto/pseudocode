/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@PEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@2@@std@@YAXPEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@0@@Z @ 0x18014D0EC
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_std::tuple_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________ptr64_std::tuple_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________ptr64_std::allocator_std::tuple_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________::_1_::catch$10 @ 0x18014D697 (_std--_Uninitialized_move_al_unchecked1_std--tuple_bool_std--basic_string_unsigned_short_std--ch.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::tuple<bool,std::wstring,std::wstring>>,std::tuple<bool,std::wstring,std::wstring> *>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::wstring::_Tidy_deallocate_only(v3 + 32);
      std::wstring::_Tidy_deallocate_only(v3);
      v3 += 72LL;
    }
    while ( v3 != a2 );
  }
}
