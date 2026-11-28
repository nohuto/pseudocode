/*
 * XREFs of _std::vector_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long__std::allocator_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long_____::emplace_back_unsigned_short_const_____ptr64_const_&___ptr64_unsigned_short_const_____ptr64_const_&___ptr64_bool_int__::_1_::catch$167 @ 0x1800CE40A
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long__std::allocator_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long_____::emplace_back_unsigned_short_const_____ptr64_const_____ptr64_unsigned_short_const_____ptr64_const_____ptr64_bool_int__::_1_::catch_167(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rbx

  v3 = *(char **)(a2 + 48);
  if ( *(_BYTE *)(a2 + 160) )
  {
    v4 = *(_QWORD *)(a2 + 64);
    v5 = 9 * v4;
    std::wstring::_Tidy_deallocate_only((__int64)&v3[72 * v4 + 40]);
    std::wstring::_Tidy_deallocate_only((__int64)&v3[8 * v5 + 8]);
  }
  std::_Deallocate(v3, *(_QWORD *)(a2 + 56), 0x48uLL);
  throw;
}
