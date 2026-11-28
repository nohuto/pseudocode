/*
 * XREFs of ?_Reallocate@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z @ 0x180243AB8
 * Callers:
 *     ?_Reserve@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z @ 0x180243CD0 (-_Reserve@-$vector@UBASELANGUAGETYPE@@V-$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800FCE7C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ??$_Uninit_move@PEAUBASELANGUAGETYPE@@PEAU1@V?$allocator@UBASELANGUAGETYPE@@@std@@U1@@std@@YAPEAUBASELANGUAGETYPE@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UBASELANGUAGETYPE@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180242440 (--$_Uninit_move@PEAUBASELANGUAGETYPE@@PEAU1@V-$allocator@UBASELANGUAGETYPE@@@std@@U1@@std@@YAPEA.c)
 */

char *__fastcall std::vector<BASELANGUAGETYPE>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // r12
  __int64 v6; // rsi
  __int64 v7; // r15
  char *result; // rax
  void *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x147AE147AE147AELL || (v4 = (char *)operator new(200 * a2), (v9 = v4) == 0LL) )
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
    operator delete(v9);
    throw;
  }
  v5 = a1[1];
  v6 = *a1;
  v7 = (v5 - *a1) / 200;
  if ( *a1 )
  {
    while ( v6 != v5 )
    {
      std::vector<std::wstring const>::_Tidy(v6 + 176);
      v6 += 200LL;
    }
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)&v4[200 * a2];
  result = &v4[200 * v7];
  a1[1] = (__int64)result;
  *a1 = (__int64)v4;
  return result;
}
