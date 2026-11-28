/*
 * XREFs of ??$_Uninit_move@PEAVblob@bond@@PEAV12@V?$allocator@Vblob@bond@@@std@@V12@@std@@YAPEAVblob@bond@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@Vblob@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18025D59C
 * Callers:
 *     ?_Reallocate@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z @ 0x180273B60 (-_Reallocate@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Uninit_move<bond::blob *,bond::blob *,std::allocator<bond::blob>,bond::blob>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 i; // rbx
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h]

  v7 = a3;
  v8 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *(_QWORD *)a3 = *(_QWORD *)a1;
        *(_QWORD *)(a3 + 8) = 0LL;
        v4 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_QWORD *)(a3 + 8) = v4;
        *(_QWORD *)a1 = 0LL;
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a1 + 16);
        *(_DWORD *)(a3 + 24) = *(_DWORD *)(a1 + 24);
        *(_QWORD *)(a1 + 16) = 0LL;
        *(_DWORD *)(a1 + 24) = 0;
      }
      a3 += 32LL;
      v7 = a3;
      a1 += 32LL;
    }
  }
  catch ( ... )
  {
    for ( i = v8; i != v7; i += 32LL )
      boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(i + 8));
    throw;
  }
  return a3;
}
