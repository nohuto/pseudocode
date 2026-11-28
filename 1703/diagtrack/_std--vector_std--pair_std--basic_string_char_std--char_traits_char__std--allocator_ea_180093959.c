/*
 * XREFs of _std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64_____::emplace_back_char_const_____ptr64_&___ptr64_unsigned___int64_&___ptr64__::_1_::catch$97 @ 0x180093959
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64_____::emplace_back_char_const_____ptr64_____ptr64_unsigned___int64_____ptr64__::_1_::catch_97(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 168);
  if ( *(_BYTE *)(a2 + 144) )
    std::string::_Tidy_deallocate_only((__int64)&v3[40 * *(_QWORD *)(a2 + 56)]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 48), 0x28uLL);
  throw;
}
