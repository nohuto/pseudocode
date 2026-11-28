/*
 * XREFs of ?empty@?$deque@_KV?$allocator@_K@std@@@std@@QEBA_NXZ @ 0x1800251F4
 * Callers:
 *     ?_Tidy@?$deque@_KV?$allocator@_K@std@@@std@@IEAAXXZ @ 0x180024640 (-_Tidy@-$deque@_KV-$allocator@_K@std@@@std@@IEAAXXZ.c)
 *     ?empty@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBA_NXZ @ 0x180025244 (-empty@-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEBA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::deque<unsigned __int64>::empty(__int64 a1)
{
  return *(_QWORD *)(a1 + 32) == 0LL;
}
