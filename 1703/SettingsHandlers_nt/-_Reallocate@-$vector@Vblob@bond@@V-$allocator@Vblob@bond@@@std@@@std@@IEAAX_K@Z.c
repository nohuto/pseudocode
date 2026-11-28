/*
 * XREFs of ?_Reallocate@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800ECFC0
 * Callers:
 *     ?_Reserve@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800ED268 (-_Reserve@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$_Uninit_move@PEAVblob@bond@@PEAV12@V?$allocator@Vblob@bond@@@std@@V12@@std@@YAPEAVblob@bond@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@Vblob@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800DC8E4 (--$_Uninit_move@PEAVblob@bond@@PEAV12@V-$allocator@Vblob@bond@@@std@@V12@@std@@YAPEAVblob@bond@@.c)
 */

void __fastcall std::vector<bond::blob>::_Reallocate(__int64 *a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  void *v6; // rdi
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 v9; // rsi
  volatile signed __int32 *v10; // r12
  __int64 v11; // [rsp+20h] [rbp-48h]
  void *v12; // [rsp+78h] [rbp+10h]

  v6 = 0LL;
  v12 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL || (v6 = operator new(32 * a2), (v12 = v6) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<bond::blob *,bond::blob *,std::allocator<bond::blob>,bond::blob>(*a1, a1[1], (__int64)v6, a4, v11);
  }
  catch ( ... )
  {
    operator delete(v12);
    throw;
  }
  v7 = a1[1];
  v8 = *a1;
  v9 = v7 - *a1;
  if ( *a1 )
  {
    while ( v8 != v7 )
    {
      v10 = *(volatile signed __int32 **)(v8 + 8);
      if ( v10 )
      {
        if ( _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
          if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
      v8 += 32LL;
    }
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)v6 + 32 * a2;
  a1[1] = (__int64)v6 + (v9 & 0xFFFFFFFFFFFFFFE0uLL);
  *a1 = (__int64)v6;
}
