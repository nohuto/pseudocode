/*
 * XREFs of _std::_List_buy__GUID_std::allocator__GUID___::_Buynode__GUID_const_&___ptr64__::_1_::catch$0 @ 0x1800B5B22
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_List_buy__GUID_std::allocator__GUID___::_Buynode__GUID_const_____ptr64__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 64), 1uLL, 0x20uLL);
  throw;
}
