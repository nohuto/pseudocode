/*
 * XREFs of ??$_Uninit_move@PEAVCbsLanguageFeature@@PEAV1@V?$allocator@VCbsLanguageFeature@@@std@@V1@@std@@YAPEAVCbsLanguageFeature@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VCbsLanguageFeature@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18011934C
 * Callers:
 *     ?_Reallocate@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x1801237CC (-_Reallocate@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K.c)
 * Callees:
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x18011A3B0 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CbsLanguageFeature *__fastcall std::_Uninit_move<CbsLanguageFeature *,CbsLanguageFeature *,std::allocator<CbsLanguageFeature>,CbsLanguageFeature>(
        struct CbsLanguageFeature *a1,
        struct CbsLanguageFeature *a2,
        CbsLanguageFeature *a3,
        __int64 a4,
        __int64 a5)
{
  CbsLanguageFeature *v5; // rbx
  CbsLanguageFeature *i; // rbx
  CbsLanguageFeature *v10; // [rsp+60h] [rbp+18h]

  v10 = a3;
  v5 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v5 )
        CbsLanguageFeature::CbsLanguageFeature(v5, a1);
      v5 = (CbsLanguageFeature *)((char *)v5 + 48);
      v10 = v5;
      a1 = (struct CbsLanguageFeature *)((char *)a1 + 48);
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v10; i = (CbsLanguageFeature *)((char *)i + 48) )
      CbsLanguageFeature::~CbsLanguageFeature(i);
    throw;
  }
  return v5;
}
