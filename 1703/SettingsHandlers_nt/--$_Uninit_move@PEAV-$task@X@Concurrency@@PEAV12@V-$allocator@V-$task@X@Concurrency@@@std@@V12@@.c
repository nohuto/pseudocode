/*
 * XREFs of ??$_Uninit_move@PEAV?$task@X@Concurrency@@PEAV12@V?$allocator@V?$task@X@Concurrency@@@std@@V12@@std@@YAPEAV?$task@X@Concurrency@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@V?$task@X@Concurrency@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800FF1CC
 * Callers:
 *     ?_Reallocate@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x18027AAB0 (-_Reallocate@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@IEA.c)
 * Callees:
 *     <none>
 */

std::_Ref_count_base **__fastcall std::_Uninit_move<Concurrency::task<void> *,Concurrency::task<void> *,std::allocator<Concurrency::task<void>>,Concurrency::task<void>>(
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
