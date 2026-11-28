/*
 * XREFs of ?_Reallocate@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z @ 0x180273B60
 * Callers:
 *     ?_Reserve@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z @ 0x180273D14 (-_Reserve@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAVblob@bond@@PEAV12@V?$allocator@Vblob@bond@@@std@@V12@@std@@YAPEAVblob@bond@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@Vblob@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18025D59C (--$_Uninit_move@PEAVblob@bond@@PEAV12@V-$allocator@Vblob@bond@@@std@@V12@@std@@YAPEAVblob@bond@@.c)
 *     ?_Destroy@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAXPEAVblob@bond@@0@Z @ 0x180270CEC (-_Destroy@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAXPEAVblob@bond@@0@Z.c)
 */

void __fastcall std::vector<bond::blob>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  void *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rsi
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL || (v4 = operator new(32 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<bond::blob *,bond::blob *,std::allocator<bond::blob>,bond::blob>(*a1, a1[1], (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v6 = a1[1] - *a1;
  if ( *a1 )
  {
    std::vector<bond::blob>::_Destroy(v5, *a1, a1[1]);
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)v4 + 32 * a2;
  a1[1] = (__int64)v4 + (v6 & 0xFFFFFFFFFFFFFFE0uLL);
  *a1 = (__int64)v4;
}
