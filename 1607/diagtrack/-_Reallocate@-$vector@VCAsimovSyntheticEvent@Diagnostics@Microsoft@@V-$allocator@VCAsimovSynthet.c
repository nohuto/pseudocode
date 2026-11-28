/*
 * XREFs of ?_Reallocate@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18004CE5C
 * Callers:
 *     ?_Reserve@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18004CF18 (-_Reserve@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticE.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Destroy@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@0@Z @ 0x18004D034 (-_Destroy@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticE.c)
 *     ??$_Uninit_move@PEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@V123@@std@@YAPEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18004D0DC (--$_Uninit_move@PEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V-$allocator@VCAsimovSy.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Reallocate(
        char **a1,
        unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // rdi
  __int64 v6; // rsi
  char *result; // rax
  char *v8; // [rsp+60h] [rbp+8h]

  v4 = (char *)std::_Allocate(a2, 0xD8uLL);
  v5 = v4;
  v8 = v4;
  try
  {
    std::_Uninit_move<Microsoft::Diagnostics::CAsimovSyntheticEvent *,Microsoft::Diagnostics::CAsimovSyntheticEvent *,std::allocator<Microsoft::Diagnostics::CAsimovSyntheticEvent>,Microsoft::Diagnostics::CAsimovSyntheticEvent>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 0xD8uLL);
    throw;
  }
  v6 = (a1[1] - *a1) / 216;
  if ( *a1 )
  {
    std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Destroy(
      (unsigned __int64)((unsigned __int128)((a1[1] - *a1) * (__int128)0x4BDA12F684BDA13LL) >> 64) >> 63,
      *a1);
    std::_Deallocate(*a1, (a1[2] - *a1) / 216, 0xD8uLL);
  }
  a1[2] = &v5[216 * a2];
  result = &v5[216 * v6];
  a1[1] = result;
  *a1 = v5;
  return result;
}
