/*
 * XREFs of ?_Reallocate@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x18011609C
 * Callers:
 *     ?_Reserve@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x180116458 (-_Reserve@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAVCbsLanguageFeature@@PEAV1@V?$allocator@VCbsLanguageFeature@@@std@@V1@@std@@YAPEAVCbsLanguageFeature@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VCbsLanguageFeature@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18010E610 (--$_Uninit_move@PEAVCbsLanguageFeature@@PEAV1@V-$allocator@VCbsLanguageFeature@@@std@@V1@@std@@Y.c)
 *     ??_GCbsLanguageFeature@@QEAAPEAXI@Z @ 0x1801100C0 (--_GCbsLanguageFeature@@QEAAPEAXI@Z.c)
 */

char *__fastcall std::vector<CbsLanguageFeature>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  CbsLanguageFeature *v4; // rbx
  void **v5; // r12
  void **v6; // r14
  __int64 v7; // r15
  char *result; // rax
  CbsLanguageFeature *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x555555555555555LL || (v4 = (CbsLanguageFeature *)operator new(48 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<CbsLanguageFeature *,CbsLanguageFeature *,std::allocator<CbsLanguageFeature>,CbsLanguageFeature>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = (void **)a1[1];
  v6 = (void **)*a1;
  v7 = ((__int64)v5 - *a1) / 48;
  if ( *a1 )
  {
    while ( v6 != v5 )
    {
      CbsLanguageFeature::`scalar deleting destructor'(v6);
      v6 += 6;
    }
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)v4 + 48 * a2;
  result = (char *)v4 + 48 * v7;
  a1[1] = (__int64)result;
  *a1 = (__int64)v4;
  return result;
}
