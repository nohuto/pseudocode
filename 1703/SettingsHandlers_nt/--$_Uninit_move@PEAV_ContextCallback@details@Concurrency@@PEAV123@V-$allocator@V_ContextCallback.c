/*
 * XREFs of ??$_Uninit_move@PEAV_ContextCallback@details@Concurrency@@PEAV123@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@V123@@std@@YAPEAV_ContextCallback@details@Concurrency@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800FF27C
 * Callers:
 *     ?_Reallocate@?$vector@V_ContextCallback@details@Concurrency@@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x18010AA70 (-_Reallocate@-$vector@V_ContextCallback@details@Concurrency@@V-$allocator@V_ContextCallback@deta.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<Concurrency::details::_ContextCallback *,Concurrency::details::_ContextCallback *,std::allocator<Concurrency::details::_ContextCallback>,Concurrency::details::_ContextCallback>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  try
  {
    while ( a1 != a2 )
    {
      ++a3;
      ++a1;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
