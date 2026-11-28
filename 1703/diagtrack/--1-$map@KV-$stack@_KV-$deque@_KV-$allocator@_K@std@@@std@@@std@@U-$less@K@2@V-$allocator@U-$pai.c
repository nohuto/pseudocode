/*
 * XREFs of ??1?$map@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800FD0F0
 * Callers:
 *     _Microsoft::Diagnostics::CUtcWatchdog::CUtcWatchdog_::_1_::dtor$10 @ 0x18008A2D5 (_Microsoft--Diagnostics--CUtcWatchdog--CUtcWatchdog_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CUtcWatchdog::_CUtcWatchdog_::_1_::dtor$4 @ 0x1800FD21E (_Microsoft--Diagnostics--CUtcWatchdog--_CUtcWatchdog_--_1_--dtor$4.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800FD97C (-erase@-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K.c)
 */

void __fastcall std::map<unsigned long,std::stack<unsigned __int64>>::~map<unsigned long,std::stack<unsigned __int64>>(
        char **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  std::_Deallocate(*a1, 1uLL, 0x50uLL);
}
