/*
 * XREFs of ?_Reallocate@?$vector@V?$sub_match@PEBG@std@@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@IEAAX_K@Z @ 0x18011DEEC
 * Callers:
 *     ?_Reserve@?$vector@V?$sub_match@PEBG@std@@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@IEAAX_K@Z @ 0x18011E1B0 (-_Reserve@-$vector@V-$sub_match@PEBG@std@@V-$allocator@V-$sub_match@PEBG@std@@@2@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninit_move@PEAV?$sub_match@PEBG@std@@PEAV12@V?$allocator@V?$sub_match@PEBG@std@@@2@V12@@std@@YAPEAV?$sub_match@PEBG@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$sub_match@PEBG@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180116880 (--$_Uninit_move@PEAV-$sub_match@PEBG@std@@PEAV12@V-$allocator@V-$sub_match@PEBG@std@@@2@V12@@std.c)
 */

__int64 __fastcall std::vector<std::sub_match<unsigned short const *>>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // rdi
  __int64 v6; // rsi
  __int64 result; // rax
  char *v8; // [rsp+60h] [rbp+8h]

  v4 = (char *)std::_Allocate(a2, 0x18uLL);
  v5 = v4;
  v8 = v4;
  try
  {
    std::_Uninit_move<std::sub_match<unsigned short const *> *,std::sub_match<unsigned short const *> *,std::allocator<std::sub_match<unsigned short const *>>,std::sub_match<unsigned short const *>>(
      *a1,
      a1[1],
      (__int64)v4);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 0x18uLL);
    throw;
  }
  v6 = (a1[1] - *a1) / 24;
  if ( *a1 )
    std::_Deallocate((char *)*a1, (a1[2] - *a1) / 24, 0x18uLL);
  a1[2] = (__int64)&v5[24 * a2];
  result = 3 * v6;
  a1[1] = (__int64)&v5[24 * v6];
  *a1 = (__int64)v5;
  return result;
}
