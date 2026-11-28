/*
 * XREFs of ?deallocate@?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@2@_K@Z @ 0x1800251C4
 * Callers:
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@2@_K@Z @ 0x180025138 (-deallocate@-$_Wrap_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBKV-$stack@_KV-$deque@_KV-$alloc.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::allocator<std::_Tree_node<std::pair<unsigned long const,std::stack<unsigned __int64>>,void *>>::deallocate(
        __int64 a1,
        char *a2,
        unsigned __int64 a3)
{
  std::_Deallocate(a2, a3, 0x50uLL);
}
