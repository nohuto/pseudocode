/*
 * XREFs of ?pop@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAXXZ @ 0x18002722C
 * Callers:
 *     ?NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009699C (-NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?pop_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAXXZ @ 0x180027248 (-pop_back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::stack<unsigned __int64>::pop(__int64 a1)
{
  return std::deque<unsigned __int64>::pop_back(a1);
}
