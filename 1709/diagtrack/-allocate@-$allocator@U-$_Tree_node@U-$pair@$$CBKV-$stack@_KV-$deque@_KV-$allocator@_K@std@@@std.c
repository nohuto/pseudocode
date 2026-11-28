/*
 * XREFs of ?allocate@?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@2@_K@Z @ 0x180024B14
 * Callers:
 *     ?allocate@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@2@_K@Z @ 0x180024A7C (-allocate@-$_Wrap_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBKV-$stack@_KV-$deque@_KV-$allocat.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

void *__fastcall std::allocator<std::_Tree_node<std::pair<unsigned long const,std::stack<unsigned __int64>>,void *>>::allocate(
        __int64 a1,
        unsigned __int64 a2)
{
  return std::_Allocate(a2, 0x50uLL, 1);
}
