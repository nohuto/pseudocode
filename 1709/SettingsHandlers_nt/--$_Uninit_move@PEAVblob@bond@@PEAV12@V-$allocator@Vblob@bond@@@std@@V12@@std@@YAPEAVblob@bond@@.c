/*
 * XREFs of ??$_Uninit_move@PEAVblob@bond@@PEAV12@V?$allocator@Vblob@bond@@@std@@V12@@std@@YAPEAVblob@bond@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@Vblob@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800C74FC
 * Callers:
 *     ?_Reallocate@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800CE784 (-_Reallocate@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<bond::blob *,bond::blob *,std::allocator<bond::blob>,bond::blob>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rax
  volatile signed __int32 *v7; // rbx
  __int64 i; // rdi
  __int64 v9; // [rsp+50h] [rbp+18h]
  __int64 v10; // [rsp+58h] [rbp+20h]

  v9 = a3;
  v10 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 16;
      v4 = a1 - a3;
      do
      {
        if ( a3 )
        {
          *(_QWORD *)a3 = *(_QWORD *)(v4 + a3);
          *(_QWORD *)(a3 + 8) = 0LL;
          v5 = *(_QWORD *)(v3 - 8);
          *(_QWORD *)(v3 - 8) = 0LL;
          *(_QWORD *)(a3 + 8) = v5;
          *(_QWORD *)(v4 + a3) = 0LL;
          *(_QWORD *)(a3 + 16) = *(_QWORD *)v3;
          *(_DWORD *)(a3 + 24) = *(_DWORD *)(v3 + 8);
          *(_QWORD *)v3 = 0LL;
          *(_DWORD *)(v3 + 8) = 0;
        }
        a3 += 32LL;
        v9 = a3;
        v3 += 32LL;
      }
      while ( v4 + a3 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = v10; i != v9; i += 32LL )
    {
      v7 = *(volatile signed __int32 **)(i + 8);
      if ( v7 && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
        if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    throw;
  }
  return a3;
}
