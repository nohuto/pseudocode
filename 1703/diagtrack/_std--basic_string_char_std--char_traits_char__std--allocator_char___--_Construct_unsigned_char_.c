/*
 * XREFs of _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Construct_unsigned_char_const_____ptr64__::_1_::catch$4 @ 0x18008D3ED
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x1800C8528 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

void __fastcall __noreturn std::basic_string_char_std::char_traits_char__std::allocator_char___::_Construct_unsigned_char_const_____ptr64__::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  std::string::_Tidy_deallocate(*(_QWORD *)(a2 + 64));
  throw;
}
