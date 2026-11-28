/*
 * XREFs of _std::_List_buy_ProcessKey_std::allocator_ProcessKey___::_Buynode_ProcessKey_const_&___ptr64__::_1_::catch$9 @ 0x18008EB0C
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_List_buy_ProcessKey_std::allocator_ProcessKey___::_Buynode_ProcessKey_const_____ptr64__::_1_::catch_9(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 64), 1uLL, 0x20uLL);
  throw;
}
