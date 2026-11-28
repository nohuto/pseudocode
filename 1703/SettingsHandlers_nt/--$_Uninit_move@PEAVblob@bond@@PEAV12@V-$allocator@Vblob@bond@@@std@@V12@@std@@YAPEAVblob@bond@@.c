/*
 * XREFs of ??$_Uninit_move@PEAVblob@bond@@PEAV12@V?$allocator@Vblob@bond@@@std@@V12@@std@@YAPEAVblob@bond@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@Vblob@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800DC8E4
 * Callers:
 *     ?_Reallocate@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800ECFC0 (-_Reallocate@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Uninit_move<bond::blob *,bond::blob *,std::allocator<bond::blob>,bond::blob>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // r9
  __int64 v7; // rcx
  volatile signed __int32 *v9; // rdi
  __int64 i; // rbx
  __int64 v11; // [rsp+60h] [rbp+18h]

  v11 = a3;
  v5 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v5 )
      {
        *(_QWORD *)v5 = *(_QWORD *)a1;
        *(_QWORD *)(v5 + 8) = 0LL;
        v7 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_QWORD *)(v5 + 8) = v7;
        *(_QWORD *)a1 = 0LL;
        *(_QWORD *)(v5 + 16) = *(_QWORD *)(a1 + 16);
        *(_DWORD *)(v5 + 24) = *(_DWORD *)(a1 + 24);
        *(_QWORD *)(a1 + 16) = 0LL;
        *(_DWORD *)(a1 + 24) = 0;
      }
      v5 += 32LL;
      v11 = v5;
      a1 += 32LL;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v11; i += 32LL )
    {
      v9 = *(volatile signed __int32 **)(i + 8);
      if ( v9 )
      {
        if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
          if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
    }
    throw;
  }
  return v5;
}
