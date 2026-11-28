/*
 * XREFs of ?IsFeaturePayloadStateLessThan@CLanguageFeaturesOnDemandSingleton@@CA_NAEBVCbsLanguageFeature@@0@Z @ 0x180128170
 * Callers:
 *     ??$min_element@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@P6A_NAEBVCbsLanguageFeature@@0@Z@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@V10@0P6A_NAEBVCbsLanguageFeature@@1@Z@Z @ 0x18012716C (--$min_element@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@std@@@s.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?GetFeatureMetadata@@YA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x180127D68 (-GetFeatureMetadata@@YA-AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CLanguageFeaturesOnDemandSingleton::IsFeaturePayloadStateLessThan(
        const struct CbsLanguageFeature *a1,
        const struct CbsLanguageFeature *a2)
{
  int v4; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v5[5]; // [rsp+30h] [rbp-68h] BYREF
  int v6; // [rsp+58h] [rbp-40h] BYREF
  _QWORD v7[5]; // [rsp+60h] [rbp-38h] BYREF

  GetFeatureMetadata((__int64)&v6, (__int64)a1);
  GetFeatureMetadata((__int64)&v4, (__int64)a2);
  LOBYTE(a2) = v6 < v4;
  std::wstring::_Tidy(v5, 1, 0LL);
  std::wstring::_Tidy(v7, 1, 0LL);
  return (char)a2;
}
