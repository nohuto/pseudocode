/*
 * XREFs of ??$_Uninit_move@PEAVCbsLanguageFeature@@PEAV1@V?$allocator@VCbsLanguageFeature@@@std@@V1@@std@@YAPEAVCbsLanguageFeature@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VCbsLanguageFeature@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801208B8
 * Callers:
 *     ?_Reallocate@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x18012898C (-_Reallocate@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K.c)
 * Callees:
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x1801213EC (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 */

CbsLanguageFeature *__fastcall std::_Uninit_move<CbsLanguageFeature *,CbsLanguageFeature *,std::allocator<CbsLanguageFeature>,CbsLanguageFeature>(
        __int64 a1,
        __int64 a2,
        CbsLanguageFeature *a3)
{
  CbsLanguageFeature *v3; // rbx
  __int64 v5; // rdi
  CbsLanguageFeature *i; // rbx
  _QWORD *v8; // rdx
  _QWORD v9[7]; // [rsp+0h] [rbp-38h] BYREF
  CbsLanguageFeature *v10; // [rsp+50h] [rbp+18h]

  v10 = a3;
  v9[4] = -2LL;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( v3 )
          CbsLanguageFeature::CbsLanguageFeature(v3, v5);
        v3 = (CbsLanguageFeature *)((char *)v3 + 48);
        v10 = v3;
        v5 += 48LL;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    v8 = v9;
    for ( i = a3; i != v10; i = (CbsLanguageFeature *)((char *)i + 48) )
      CbsLanguageFeature::`scalar deleting destructor'(i, (unsigned int)v8);
    throw;
  }
  return v3;
}
