/*
 * XREFs of ??$_Uninit_move@PEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@PEAV12@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18010FB7C
 * Callers:
 *     ?_Reallocate@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAX_K@Z @ 0x1801218EC (-_Reallocate@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$s.c)
 * Callees:
 *     <none>
 */

std::_Ref_count_base **__fastcall std::_Uninit_move<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>> *,std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>> *,std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>,std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>(
        std::_Ref_count_base **a1,
        std::_Ref_count_base **a2,
        std::_Ref_count_base **a3)
{
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  std::_Ref_count_base **v7; // rbx
  std::_Ref_count_base **v8; // [rsp+50h] [rbp+18h]
  std::_Ref_count_base **v9; // [rsp+58h] [rbp+20h]

  v8 = a3;
  v9 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *a3 = 0LL;
        a3[1] = 0LL;
        if ( a3 != a1 )
        {
          v4 = a3[1];
          a3[1] = a1[1];
          a1[1] = v4;
          v5 = *a3;
          *a3 = *a1;
          *a1 = v5;
        }
      }
      a3 += 2;
      v8 = a3;
      a1 += 2;
    }
  }
  catch ( ... )
  {
    if ( v9 != v8 )
    {
      v7 = v9 + 1;
      do
      {
        if ( *v7 )
          std::_Ref_count_base::_Decref(*v7);
        v7 += 2;
      }
      while ( v7 - 1 != v8 );
    }
    throw;
  }
  return a3;
}
