/*
 * XREFs of ??$?0$06@LanguageFeaturesRegistrar@@QEAA@AEAY06$$CBW4PayloadType@@@Z @ 0x180125C4C
 * Callers:
 *     _lambda_f057a6451cf0c3b95d310040418d398a_::operator() @ 0x18012765C (_lambda_f057a6451cf0c3b95d310040418d398a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEAA@XZ @ 0x180119B64 (--0-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180123C24 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@CA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x180126454 (--$PartitionFeaturesByType@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguag.c)
 *     ??$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z @ 0x1801265E8 (--$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA-AV-$vector@W4PayloadType@@V-.c)
 *     ?AllLanguageFeatures@?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x1801277F4 (-AllLanguageFeatures@-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEBA-AV-$vector@V.c)
 */

// Hidden C++ exception states: #wind=3
LanguageFeaturesRegistrar *__fastcall LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(
        LanguageFeaturesRegistrar *this,
        const enum PayloadType (*a2)[7])
{
  __int64 v3; // rax
  __int64 *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi
  _BYTE v8[32]; // [rsp+28h] [rbp-20h] BYREF
  void *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = (void *)a2;
  v3 = BaseCbsLanguageSession<CBSWrappersTelemetryProvider>::BaseCbsLanguageSession<CBSWrappersTelemetryProvider>((__int64)&v9);
  v4 = (__int64 *)BaseCbsLanguageSession<CBSWrappersTelemetryProvider>::AllLanguageFeatures(v3, v8);
  v5 = v4[1];
  v6 = *v4;
  LanguageFeaturesRegistrar::VectorFromRange<enum PayloadType const *>(this, &unk_18030BC58, &unk_18030BC74);
  LanguageFeaturesRegistrar::PartitionFeaturesByType<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
    (char *)this + 24,
    v6,
    v5,
    this,
    -2LL);
  std::vector<CbsLanguageFeature>::_Tidy((__int64)v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return this;
}
