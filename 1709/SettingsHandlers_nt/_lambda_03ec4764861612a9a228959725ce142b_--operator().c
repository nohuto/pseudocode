/*
 * XREFs of _lambda_03ec4764861612a9a228959725ce142b_::operator() @ 0x1801385D4
 * Callers:
 *     ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@CA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x180137494 (--$PartitionFeaturesByType@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguag.c)
 * Callees:
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180128E98 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x180129EE8 (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBV.c)
 *     ??A?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@1@AEBW4PayloadType@@@Z @ 0x1801384F0 (--A-$map@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_03ec4764861612a9a228959725ce142b_::operator()(__int64 a1, int a2)
{
  const struct CbsLanguageFeature *v3; // rbx
  const struct CbsLanguageFeature *i; // rdi
  __int64 v5; // rbx
  __int128 v6; // [rsp+28h] [rbp-18h] BYREF
  __int64 v7; // [rsp+38h] [rbp-8h]
  int v8; // [rsp+58h] [rbp+18h] BYREF

  v8 = a2;
  v6 = 0LL;
  v7 = 0LL;
  v3 = **(const struct CbsLanguageFeature ***)(a1 + 8);
  for ( i = **(const struct CbsLanguageFeature ***)a1; i != v3; i = (const struct CbsLanguageFeature *)((char *)i + 48) )
  {
    if ( *((_DWORD *)i + 10) == a2 )
    {
      std::vector<CbsLanguageFeature>::push_back((__int64 *)&v6, i);
      a2 = v8;
    }
  }
  v5 = std::map<enum PayloadType,std::vector<CbsLanguageFeature>>::operator[](*(__int64 **)(a1 + 16), &v8);
  if ( (__int128 *)v5 != &v6 )
  {
    std::vector<CbsLanguageFeature>::_Tidy(v5);
    *(_OWORD *)v5 = v6;
    *(_QWORD *)(v5 + 16) = v7;
    v6 = 0LL;
    v7 = 0LL;
  }
  std::vector<CbsLanguageFeature>::_Tidy((__int64)&v6);
}
