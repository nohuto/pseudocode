/*
 * XREFs of _std::_Tree_alloc_0_std::_Tree_base_types_int_std::allocator_int_____::_Buyheadnode_::_1_::catch$0 @ 0x180035FA6
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180016206 (_CxxThrowException_0.c)
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@HPEAX@2@_K@Z @ 0x18001CF38 (-deallocate@-$_Wrap_alloc@V-$allocator@U-$_Tree_node@HPEAX@std@@@std@@@std@@QEAAXPEAU-$_Tree_nod.c)
 */

void __fastcall __noreturn std::_Tree_alloc_0_std::_Tree_base_types_int_std::allocator_int_____::_Buyheadnode_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Wrap_alloc<std::allocator<std::_Tree_node<int,void *>>>::deallocate(a1, *(void **)(a2 + 64));
  throw;
}
