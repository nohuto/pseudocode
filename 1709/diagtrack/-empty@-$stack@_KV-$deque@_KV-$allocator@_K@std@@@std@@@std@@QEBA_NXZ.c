/*
 * XREFs of ?empty@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBA_NXZ @ 0x180025244
 * Callers:
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800217E4 (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009699C (-NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?empty@?$deque@_KV?$allocator@_K@std@@@std@@QEBA_NXZ @ 0x1800251F4 (-empty@-$deque@_KV-$allocator@_K@std@@@std@@QEBA_NXZ.c)
 */

bool __fastcall std::stack<unsigned __int64>::empty(__int64 a1)
{
  return std::deque<unsigned __int64>::empty(a1);
}
