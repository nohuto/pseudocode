/*
 * XREFs of ?_Reallocate@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x180135A14
 * Callers:
 *     ?_Reserve@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x180135CE0 (-_Reserve@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@IEAAX_.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAV?$task@X@Concurrency@@PEAV12@V?$allocator@V?$task@X@Concurrency@@@std@@V12@@std@@YAPEAV?$task@X@Concurrency@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@V?$task@X@Concurrency@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18012BAE8 (--$_Uninit_move@PEAV-$task@X@Concurrency@@PEAV12@V-$allocator@V-$task@X@Concurrency@@@std@@V12@@.c)
 */

void __fastcall std::vector<Concurrency::task<void>>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  std::_Ref_count_base **v4; // rdi
  std::_Ref_count_base **v5; // r12
  std::_Ref_count_base **v6; // r15
  unsigned __int64 v7; // r14
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base **v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = (std::_Ref_count_base **)operator new(16 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Concurrency::task<void> *,Concurrency::task<void> *,std::allocator<Concurrency::task<void>>,Concurrency::task<void>>(
      *(std::_Ref_count_base ***)a1,
      *(std::_Ref_count_base ***)(a1 + 8),
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = *(std::_Ref_count_base ***)(a1 + 8);
  v6 = *(std::_Ref_count_base ***)a1;
  v7 = (unsigned __int64)v5 - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    while ( v6 != v5 )
    {
      v8 = v6[1];
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      v6 += 2;
    }
    operator delete(*(void **)a1);
  }
  *(_QWORD *)(a1 + 16) = &v4[2 * a2];
  *(_QWORD *)(a1 + 8) = (char *)v4 + (v7 & 0xFFFFFFFFFFFFFFF0uLL);
  *(_QWORD *)a1 = v4;
}
