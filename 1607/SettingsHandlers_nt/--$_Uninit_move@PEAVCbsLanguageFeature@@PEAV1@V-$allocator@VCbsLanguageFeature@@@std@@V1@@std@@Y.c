/*
 * XREFs of ??$_Uninit_move@PEAVCbsLanguageFeature@@PEAV1@V?$allocator@VCbsLanguageFeature@@@std@@V1@@std@@YAPEAVCbsLanguageFeature@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VCbsLanguageFeature@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180126188
 * Callers:
 *     ?_Reallocate@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x1801303D4 (-_Reallocate@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K.c)
 * Callees:
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x180127038 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 */

CbsLanguageFeature *__fastcall std::_Uninit_move<CbsLanguageFeature *,CbsLanguageFeature *,std::allocator<CbsLanguageFeature>,CbsLanguageFeature>(
        __int64 a1,
        __int64 a2,
        CbsLanguageFeature *a3)
{
  CbsLanguageFeature *v3; // rbx
  CbsLanguageFeature *i; // rbx
  CbsLanguageFeature *v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
        CbsLanguageFeature::CbsLanguageFeature(v3, a1);
      v3 = (CbsLanguageFeature *)((char *)v3 + 48);
      v8 = v3;
      a1 += 48LL;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (CbsLanguageFeature *)((char *)i + 48) )
      CbsLanguageFeature::~CbsLanguageFeature(i);
    throw;
  }
  return v3;
}
