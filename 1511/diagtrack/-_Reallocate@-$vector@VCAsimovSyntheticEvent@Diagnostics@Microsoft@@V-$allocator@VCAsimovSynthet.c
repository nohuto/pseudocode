/*
 * XREFs of ?_Reallocate@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180083284
 * Callers:
 *     ?_Reserve@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180083364 (-_Reserve@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticE.c)
 * Callees:
 *     ??$_Uninit_move@PEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@V123@@std@@YAPEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800833EC (--$_Uninit_move@PEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V-$allocator@VCAsimovSy.c)
 *     ?_Destroy@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@0@Z @ 0x180084108 (-_Destroy@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticE.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Reallocate(
        _QWORD *a1,
        unsigned __int64 a2)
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
    if ( a2 > 0x1745D1745D1745DLL || (v4 = (char *)operator new(176 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Microsoft::Diagnostics::CAsimovSyntheticEvent *,Microsoft::Diagnostics::CAsimovSyntheticEvent *,std::allocator<Microsoft::Diagnostics::CAsimovSyntheticEvent>,Microsoft::Diagnostics::CAsimovSyntheticEvent>((struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)*a1);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v5 = a1[1] - *a1;
  v6 = v5 / 176;
  if ( *a1 )
  {
    std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Destroy(v5, *a1);
    operator delete((void *)*a1);
  }
  a1[2] = &v4[176 * a2];
  result = &v4[176 * v6];
  a1[1] = result;
  *a1 = v4;
  return result;
}
