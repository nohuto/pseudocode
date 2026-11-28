/*
 * XREFs of ?_Reallocate@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z @ 0x1800E5D08
 * Callers:
 *     ?_Reserve@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z @ 0x1800E5E14 (-_Reserve@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninit_move@PEAUPropertyKey@@PEAU1@V?$allocator@UPropertyKey@@@std@@U1@@std@@YAPEAUPropertyKey@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UPropertyKey@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800E2B6C (--$_Uninit_move@PEAUPropertyKey@@PEAU1@V-$allocator@UPropertyKey@@@std@@U1@@std@@YAPEAUPropertyK.c)
 *     ?_Destroy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXPEAUPropertyKey@@0@Z @ 0x1801337CC (-_Destroy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXPEAUPropertyKey@@0@.c)
 */

__int64 __fastcall std::vector<PropertyKey>::_Reallocate(char **a1, unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // rdi
  __int64 v6; // rsi
  __int64 result; // rax
  char *v8; // [rsp+60h] [rbp+8h]

  v4 = (char *)std::_Allocate(a2, 0x28uLL);
  v5 = v4;
  v8 = v4;
  try
  {
    std::_Uninit_move<PropertyKey *,PropertyKey *,std::allocator<PropertyKey>,PropertyKey>(*a1, a1[1], v4);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 0x28uLL);
    throw;
  }
  v6 = (a1[1] - *a1) / 40;
  if ( *a1 )
  {
    std::vector<PropertyKey>::_Destroy(
      (unsigned __int64)((unsigned __int128)((a1[1] - *a1) * (__int128)0x6666666666666667LL) >> 64) >> 63,
      *a1,
      a1[1]);
    std::_Deallocate(*a1, (a1[2] - *a1) / 40, 0x28uLL);
  }
  a1[2] = &v5[40 * a2];
  result = 5 * v6;
  a1[1] = &v5[40 * v6];
  *a1 = v5;
  return result;
}
