/*
 * XREFs of _std::_Tree_comp_alloc_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Buynode__GUID_const_&___ptr64__::_1_::catch$23 @ 0x1800915D9
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Tree_comp_alloc_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Buynode__GUID_const_____ptr64__::_1_::catch_23(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 64), 1uLL, 0x30uLL);
  throw;
}
