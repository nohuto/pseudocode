/*
 * XREFs of _std::vector_UDPEntry_std::allocator_UDPEntry___::operator__::_1_::catch$0 @ 0x180150335
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ?_Tidy@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAXXZ @ 0x18016C1FC (-_Tidy@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall __noreturn std::vector_UDPEntry_std::allocator_UDPEntry___::operator__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::vector<UDPEntry>::_Tidy(*(_QWORD *)(a2 + 96));
  throw;
}
