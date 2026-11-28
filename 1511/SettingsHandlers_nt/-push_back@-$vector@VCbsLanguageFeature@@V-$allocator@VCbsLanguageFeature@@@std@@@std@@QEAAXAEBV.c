/*
 * XREFs of ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x1801251D8
 * Callers:
 *     ??$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$ComPtr@UIEnumCbsCapability@@@WRL@Microsoft@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1801168F0 (--$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@-$BaseCbsSession@VCBSWra.c)
 *     ??$copy_if@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$back_insert_iterator@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@2@V_lambda_585ae478e6b3d9644c5d07ca9ed48ba6_@@@std@@YA?AV?$back_insert_iterator@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@0V10@V_lambda_585ae478e6b3d9644c5d07ca9ed48ba6_@@@Z @ 0x180119468 (--$copy_if@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@std@@.c)
 *     _lambda_b1d1f5f7260ef5cb32e723677b3ecbca_::operator() @ 0x18012757C (_lambda_b1d1f5f7260ef5cb32e723677b3ecbca_--operator().c)
 *     ?AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x180127738 (-AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x18011A3B0 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ?_Reserve@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x180123AE8 (-_Reserve@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
CbsLanguageFeature *__fastcall std::vector<CbsLanguageFeature>::push_back(
        _QWORD *a1,
        const struct CbsLanguageFeature *a2)
{
  unsigned __int64 v4; // rcx
  CbsLanguageFeature *result; // rax
  __int64 v6; // rdi
  CbsLanguageFeature *v7; // rcx
  CbsLanguageFeature *v8; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      result = (CbsLanguageFeature *)std::vector<CbsLanguageFeature>::_Reserve(a1);
    v8 = (CbsLanguageFeature *)a1[1];
    if ( v8 )
      result = CbsLanguageFeature::CbsLanguageFeature(v8, a2);
  }
  else
  {
    result = (CbsLanguageFeature *)((unsigned __int64)((unsigned __int128)(((__int64)a2 - *a1)
                                                                         * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63);
    v6 = ((__int64)a2 - *a1) / 48;
    if ( v4 == a1[2] )
      result = (CbsLanguageFeature *)std::vector<CbsLanguageFeature>::_Reserve(a1);
    v7 = (CbsLanguageFeature *)a1[1];
    if ( v7 )
      result = CbsLanguageFeature::CbsLanguageFeature(v7, (const struct CbsLanguageFeature *)(*a1 + 48 * v6));
  }
  a1[1] += 48LL;
  return result;
}
