/*
 * XREFs of _std::vector_PropertyKey_std::allocator_PropertyKey___::vector_PropertyKey_std::allocator_PropertyKey____::_1_::catch$0 @ 0x1800E2E33
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 *     ?_Tidy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ @ 0x1800E253C (-_Tidy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall __noreturn std::vector_PropertyKey_std::allocator_PropertyKey___::vector_PropertyKey_std::allocator_PropertyKey____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::vector<PropertyKey>::_Tidy(*(_QWORD **)(a2 + 80));
  throw;
}
