/*
 * XREFs of ?_Reallocate@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x1801237CC
 * Callers:
 *     ?_Reserve@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x180123AE8 (-_Reserve@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000D94C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAVCbsLanguageFeature@@PEAV1@V?$allocator@VCbsLanguageFeature@@@std@@V1@@std@@YAPEAVCbsLanguageFeature@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VCbsLanguageFeature@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18011934C (--$_Uninit_move@PEAVCbsLanguageFeature@@PEAV1@V-$allocator@VCbsLanguageFeature@@@std@@V1@@std@@Y.c)
 *     ?_Destroy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXPEAVCbsLanguageFeature@@0@Z @ 0x180120C98 (-_Destroy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXPEAVC.c)
 */

char *__fastcall std::vector<CbsLanguageFeature>::_Reallocate(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  CbsLanguageFeature *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r14
  char *result; // rax
  __int64 v10; // [rsp+20h] [rbp-28h]
  CbsLanguageFeature *v11; // [rsp+58h] [rbp+10h]

  v6 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x555555555555555LL || (v6 = (CbsLanguageFeature *)operator new(48 * a2), (v11 = v6) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<CbsLanguageFeature *,CbsLanguageFeature *,std::allocator<CbsLanguageFeature>,CbsLanguageFeature>(
      *(struct CbsLanguageFeature **)a1,
      *(struct CbsLanguageFeature **)(a1 + 8),
      v6,
      a4,
      v10);
  }
  catch ( ... )
  {
    operator delete(v11);
    throw;
  }
  v7 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v8 = v7 / 48;
  if ( *(_QWORD *)a1 )
  {
    std::vector<CbsLanguageFeature>::_Destroy(v7, *(CbsLanguageFeature **)a1, *(CbsLanguageFeature **)(a1 + 8));
    operator delete(*(void **)a1);
  }
  *(_QWORD *)(a1 + 16) = (char *)v6 + 48 * a2;
  result = (char *)v6 + 48 * v8;
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v6;
  return result;
}
