/*
 * XREFs of ??$?0$06@LanguageFeaturesRegistrar@@QEAA@AEAY06$$CBW4PayloadType@@@Z @ 0x180117C98
 * Callers:
 *     _lambda_c2dd38705174c1b4551275bf110c720a_::operator() @ 0x180119884 (_lambda_c2dd38705174c1b4551275bf110c720a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z @ 0x18010EC58 (--0-$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x1801165A8 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@CA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x180118548 (--$PartitionFeaturesByType@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguag.c)
 *     ??$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z @ 0x1801186DC (--$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA-AV-$vector@W4PayloadType@@V-.c)
 *     ?AllLanguageFeatures@?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x180119A38 (-AllLanguageFeatures@-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEBA-AV-$vector@V.c)
 */

// Hidden C++ exception states: #wind=3
LanguageFeaturesRegistrar *__fastcall LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(
        LanguageFeaturesRegistrar *this,
        const enum PayloadType (*a2)[7])
{
  __int64 *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi
  _BYTE v7[32]; // [rsp+28h] [rbp-20h] BYREF
  void *v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = (void *)a2;
  BaseCbsSession<CBSWrappersTelemetryProvider>::BaseCbsSession<CBSWrappersTelemetryProvider>((__int64 *)&v8);
  v3 = (__int64 *)BaseCbsLanguageSession<CBSWrappersTelemetryProvider>::AllLanguageFeatures(&v8, v7);
  v4 = v3[1];
  v5 = *v3;
  LanguageFeaturesRegistrar::VectorFromRange<enum PayloadType const *>(this, &unk_180349008, &unk_180349024);
  LanguageFeaturesRegistrar::PartitionFeaturesByType<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
    (char *)this + 24,
    v5,
    v4,
    this,
    -2LL);
  std::vector<CbsLanguageFeature>::_Tidy((__int64)v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return this;
}
