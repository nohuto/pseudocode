/*
 * XREFs of ??_G?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@QEAAPEAXI@Z @ 0x1800217A8
 * Callers:
 *     ??$destroy@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@@std@@QEAAXPEAU?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@1@@Z @ 0x18002011C (--$destroy@U-$pair@$$CBKV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@@std@@@-$allocato.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180021218 (--1-$pair@$$CBKV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@@std@@QEAA@XZ.c)
 */

void *__fastcall std::pair<unsigned long const,std::stack<unsigned __int64>>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  std::pair<unsigned long const,std::stack<unsigned __int64>>::~pair<unsigned long const,std::stack<unsigned __int64>>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
