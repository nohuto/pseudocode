/*
 * XREFs of ??A?$map@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@@std@@QEAAAEAV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@1@AEBK@Z @ 0x180021384
 * Callers:
 *     ?NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800968FC (-NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009699C (-NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$try_emplace@$$V@?$map@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x180020B6C (--$try_emplace@$$V@-$map@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K@2@V-$.c)
 */

__int64 __fastcall std::map<unsigned long,std::stack<unsigned __int64>>::operator[](
        struct Microsoft::Diagnostics::ITriggerInst *a1,
        __int64 a2)
{
  _BYTE v3[32]; // [rsp+38h] [rbp-20h] BYREF

  return *(_QWORD *)std::map<unsigned long,std::stack<unsigned __int64>>::try_emplace<>(a1, (__int64)v3, a2) + 40LL;
}
