/*
 * XREFs of ?_Reserve@?$vector@V_ContextCallback@details@Concurrency@@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x18010AC44
 * Callers:
 *     ?resize@?$vector@V_ContextCallback@details@Concurrency@@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@std@@QEAAX_K@Z @ 0x18010B74C (-resize@-$vector@V_ContextCallback@details@Concurrency@@V-$allocator@V_ContextCallback@details@C.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@V_ContextCallback@details@Concurrency@@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x18010AA70 (-_Reallocate@-$vector@V_ContextCallback@details@Concurrency@@V-$allocator@V_ContextCallback@deta.c)
 */

char *__fastcall std::vector<Concurrency::details::_ContextCallback>::_Reserve(__int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // rdx
  char *result; // rax
  unsigned __int64 v5; // r10
  size_t v6; // rdx
  size_t v7; // r8

  v3 = a1[1];
  result = (char *)(a1[2] - v3);
  if ( (unsigned __int64)result < a2 )
  {
    if ( *a1 - v3 - 1 < a2 )
      std::_Xlength_error("vector<T> too long");
    v5 = a1[2] - *a1;
    v6 = a2 + v3 - *a1;
    v7 = 0LL;
    if ( ~(v5 >> 1) >= v5 )
      v7 = v5 + (v5 >> 1);
    if ( v7 >= v6 )
      v6 = v7;
    return std::vector<Concurrency::details::_ContextCallback>::_Reallocate(a1, v6);
  }
  return result;
}
