/*
 * XREFs of _std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long_std::stack_unsigned___int64_std::deque_unsigned___int64_std::allocator_unsigned___int64______std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__std::stack_unsigned___int64_std::deque_unsigned___int64_std::allocator_unsigned___int64__________0___::_Buyheadnode_::_1_::catch$15 @ 0x18002297C
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ?_Getal@?$_Tree_comp_alloc@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAAEAU?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@@std@@@2@XZ @ 0x18002362C (-_Getal@-$_Tree_comp_alloc@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@st.c)
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@2@_K@Z @ 0x180025138 (-deallocate@-$_Wrap_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBKV-$stack@_KV-$deque@_KV-$alloc.c)
 */

void __fastcall __noreturn std::_Tree_comp_alloc_std::_Tmap_traits_unsigned_long_std::stack_unsigned___int64_std::deque_unsigned___int64_std::allocator_unsigned___int64______std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__std::stack_unsigned___int64_std::deque_unsigned___int64_std::allocator_unsigned___int64__________0___::_Buyheadnode_::_1_::catch_15(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax

  v3 = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::_Getal(*(_QWORD *)(a2 + 208));
  std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<unsigned long const,std::stack<unsigned __int64>>,void *>>>::deallocate(
    v3,
    *(_QWORD *)(a2 + 32),
    1LL);
  throw;
}
