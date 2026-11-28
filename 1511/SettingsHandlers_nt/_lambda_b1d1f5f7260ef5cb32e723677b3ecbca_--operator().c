/*
 * XREFs of _lambda_b1d1f5f7260ef5cb32e723677b3ecbca_::operator() @ 0x18012757C
 * Callers:
 *     ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@CA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x180126454 (--$PartitionFeaturesByType@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguag.c)
 * Callees:
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180123C24 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x1801251D8 (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBV.c)
 *     ??A?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@1@AEBW4PayloadType@@@Z @ 0x180127494 (--A-$map@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_b1d1f5f7260ef5cb32e723677b3ecbca_::operator()(__int64 a1, int a2)
{
  __int64 v4; // rsi
  const struct CbsLanguageFeature *v5; // rbx
  const struct CbsLanguageFeature *v6; // rdi
  __int64 v7; // rbx
  __int128 v8; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-8h]
  int v10; // [rsp+68h] [rbp+28h] BYREF

  v10 = a2;
  v8 = 0LL;
  v4 = 0LL;
  v9 = 0LL;
  v5 = **(const struct CbsLanguageFeature ***)(a1 + 8);
  v6 = **(const struct CbsLanguageFeature ***)a1;
  if ( v6 != v5 )
  {
    do
    {
      if ( *((_DWORD *)v6 + 10) == a2 )
        std::vector<CbsLanguageFeature>::push_back(&v8, v6);
      v6 = (const struct CbsLanguageFeature *)((char *)v6 + 48);
    }
    while ( v6 != v5 );
    v4 = v9;
  }
  v7 = std::map<enum PayloadType,std::vector<CbsLanguageFeature>>::operator[](*(__int64 **)(a1 + 16), &v10);
  if ( (__int128 *)v7 != &v8 )
  {
    std::vector<CbsLanguageFeature>::_Tidy(v7);
    *(_OWORD *)v7 = v8;
    *(_QWORD *)(v7 + 16) = v4;
    v8 = 0LL;
    v9 = 0LL;
  }
  std::vector<CbsLanguageFeature>::_Tidy((__int64)&v8);
}
