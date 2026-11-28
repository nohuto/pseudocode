/*
 * XREFs of ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x1800C8528
 * Callers:
 *     _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Construct_unsigned_char_const_____ptr64__::_1_::catch$4 @ 0x18008D3ED (_std--basic_string_char_std--char_traits_char__std--allocator_char___--_Construct_unsigned_char_.c)
 *     _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Construct_unsigned_short_____ptr64__::_1_::catch$4 @ 0x18008D410 (_std--basic_string_char_std--char_traits_char__std--allocator_char___--_Construct_unsigned_short.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::string::_Tidy_deallocate(__int64 a1)
{
  std::string::_Tidy_deallocate_only(a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 15LL;
  *(_BYTE *)a1 = 0;
}
