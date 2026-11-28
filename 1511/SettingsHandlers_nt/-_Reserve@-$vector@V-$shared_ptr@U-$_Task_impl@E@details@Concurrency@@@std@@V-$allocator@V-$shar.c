/*
 * XREFs of ?_Reserve@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAX_K@Z @ 0x1801153C0
 * Callers:
 *     ?push_back@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@2@@Z @ 0x180116448 (-push_back@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$sha.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000D99C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Grow_to@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEBA_K_K@Z @ 0x180112C64 (-_Grow_to@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shar.c)
 *     ?_Reallocate@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAX_K@Z @ 0x180114FBC (-_Reallocate@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$s.c)
 */

void __fastcall std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Reserve(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rdx
  unsigned __int64 v3; // rax
  __int64 v4; // r9

  v1 = a1[1];
  if ( !((a1[2] - v1) >> 4) )
  {
    v2 = (v1 - *a1) >> 4;
    if ( v2 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v3 = std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Grow_to(a1, v2 + 1);
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Reallocate(v4, v3);
  }
}
