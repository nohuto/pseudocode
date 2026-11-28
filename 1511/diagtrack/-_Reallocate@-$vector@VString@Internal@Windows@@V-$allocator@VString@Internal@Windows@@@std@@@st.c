/*
 * XREFs of ?_Reallocate@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x180023178
 * Callers:
 *     ?_Reserve@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x180023104 (-_Reserve@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@.c)
 * Callees:
 *     ??$_Uninit_move@PEAVString@Internal@Windows@@PEAV123@V?$allocator@VString@Internal@Windows@@@std@@V123@@std@@YAPEAVString@Internal@Windows@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VString@Internal@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180023230 (--$_Uninit_move@PEAVString@Internal@Windows@@PEAV123@V-$allocator@VString@Internal@Windows@@@std.c)
 *     ?_Destroy@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAXPEAVString@Internal@Windows@@0@Z @ 0x1800812AC (-_Destroy@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<Windows::Internal::String>::_Reallocate(_QWORD *a1, unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  char *result; // rax
  void *v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = (char *)operator new(8 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Windows::Internal::String *,Windows::Internal::String *,std::allocator<Windows::Internal::String>,Windows::Internal::String>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v6 = (__int64)(a1[1] - *a1) >> 3;
  if ( *a1 )
  {
    std::vector<Windows::Internal::String>::_Destroy(v5, *a1, a1[1]);
    operator delete((void *)*a1);
  }
  a1[2] = &v4[8 * a2];
  result = &v4[8 * v6];
  a1[1] = result;
  *a1 = v4;
  return result;
}
