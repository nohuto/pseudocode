/*
 * XREFs of _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Construct_unsigned_char_const_____ptr64__::_1_::catch$0 @ 0x18003DFE9
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

void __fastcall __noreturn std::basic_string_char_std::char_traits_char__std::allocator_char___::_Construct_unsigned_char_const_____ptr64__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::string::_Tidy_deallocate(*(_QWORD *)(a2 + 64));
  throw;
}
