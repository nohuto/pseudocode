/*
 * XREFs of ??$forward_as_tuple@_K@std@@YA?AV?$tuple@$$QEA_K@0@$$QEA_K@Z @ 0x1800D1330
 * Callers:
 *     ??$_Try_emplace@_K$$V@?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEA_K@Z @ 0x1800D0948 (--$_Try_emplace@_K$$V@-$map@_KV-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMat.c)
 * Callees:
 *     ??$forward@_K@std@@YA$$QEA_KAEA_K@Z @ 0x180020B2C (--$forward@_K@std@@YA$$QEA_KAEA_K@Z.c)
 */

__int64 *__fastcall std::forward_as_tuple<unsigned __int64>(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax

  v3 = std::forward<unsigned __int64>(a2);
  v4 = std::forward<unsigned __int64>(v3);
  v5 = std::forward<unsigned __int64>(v4);
  *a1 = std::forward<unsigned __int64>(v5);
  return a1;
}
