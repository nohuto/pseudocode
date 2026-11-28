/*
 * XREFs of ?_Reallocate@?$vector@UDISPLAYRESOURCEDATATYPE@@V?$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@std@@IEAAX_K@Z @ 0x18022F538
 * Callers:
 *     ?_Reserve@?$vector@UDISPLAYRESOURCEDATATYPE@@V?$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@std@@IEAAX_K@Z @ 0x18022F6F4 (-_Reserve@-$vector@UDISPLAYRESOURCEDATATYPE@@V-$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@std@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000D94C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUDISPLAYRESOURCEDATATYPE@@PEAU1@V?$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@U1@@std@@YAPEAUDISPLAYRESOURCEDATATYPE@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18022DE10 (--$_Uninit_move@PEAUDISPLAYRESOURCEDATATYPE@@PEAU1@V-$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@.c)
 */

char *__fastcall std::vector<DISPLAYRESOURCEDATATYPE>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // r14
  char *result; // rax
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x5E6EA9AED8E62DLL || (v4 = (char *)operator new(694 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<DISPLAYRESOURCEDATATYPE *,DISPLAYRESOURCEDATATYPE *,std::allocator<DISPLAYRESOURCEDATATYPE>,DISPLAYRESOURCEDATATYPE>(
      *a1,
      a1[1],
      (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = (a1[1] - *a1) / 694;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = (__int64)&v4[694 * a2];
  result = &v4[694 * v5];
  a1[1] = (__int64)result;
  *a1 = (__int64)v4;
  return result;
}
