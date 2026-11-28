/*
 * XREFs of ?_Reallocate@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z @ 0x1802A0F74
 * Callers:
 *     ?_Reserve@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z @ 0x1802A117C (-_Reserve@-$vector@UBASELANGUAGETYPE@@V-$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUBASELANGUAGETYPE@@PEAU1@V?$allocator@UBASELANGUAGETYPE@@@std@@U1@@std@@YAPEAUBASELANGUAGETYPE@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UBASELANGUAGETYPE@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18029F800 (--$_Uninit_move@PEAUBASELANGUAGETYPE@@PEAU1@V-$allocator@UBASELANGUAGETYPE@@@std@@U1@@std@@YAPEA.c)
 *     ?_Destroy@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAXPEAUBASELANGUAGETYPE@@0@Z @ 0x1802A0668 (-_Destroy@-$vector@UBASELANGUAGETYPE@@V-$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAXPEAUBASEL.c)
 */

char *__fastcall std::vector<BASELANGUAGETYPE>::_Reallocate(__int64 *a1, unsigned __int64 a2)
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
    if ( a2 > 0x147AE147AE147AELL || (v4 = (char *)operator new(200 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<BASELANGUAGETYPE *,BASELANGUAGETYPE *,std::allocator<BASELANGUAGETYPE>,BASELANGUAGETYPE>(
      *a1,
      a1[1],
      (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v5 = a1[1] - *a1;
  v6 = v5 / 200;
  if ( *a1 )
  {
    std::vector<BASELANGUAGETYPE>::_Destroy(v5, *a1, a1[1]);
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)&v4[200 * a2];
  result = &v4[200 * v6];
  a1[1] = (__int64)result;
  *a1 = (__int64)v4;
  return result;
}
