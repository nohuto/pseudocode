/*
 * XREFs of ?top@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x1800278C8
 * Callers:
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800217E4 (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?back@?$deque@_KV?$allocator@_K@std@@@std@@QEBAAEB_KXZ @ 0x180024B64 (-back@-$deque@_KV-$allocator@_K@std@@@std@@QEBAAEB_KXZ.c)
 */

unsigned __int64 __fastcall std::stack<unsigned __int64>::top(__int64 a1)
{
  return std::deque<unsigned __int64>::back(a1);
}
