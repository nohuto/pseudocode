/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800E9544
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___ @ 0x1800DA6B0 (wil--cloud_store--RunWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_80aee7df850324891a832e0b782afb17___ @ 0x1800DA774 (wil--cloud_store--RunWithTelemetry__lambda_80aee7df850324891a832e0b782afb17___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974___ @ 0x1800DA8A4 (wil--cloud_store--RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_16b25cacd8da3092a502bec9c01dbb07___ @ 0x18020A080 (wil--cloud_store--RunWithTelemetry__lambda_16b25cacd8da3092a502bec9c01dbb07___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_746f82468c98dc4640a94e513115cba8___ @ 0x18020A1B0 (wil--cloud_store--RunWithTelemetry__lambda_746f82468c98dc4640a94e513115cba8___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___ @ 0x18020A2D8 (wil--cloud_store--RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_7b5a23412c6d6ecce887cb40c9ae79fe___ @ 0x18020A3F8 (wil--cloud_store--RunWithTelemetry__lambda_7b5a23412c6d6ecce887cb40c9ae79fe___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_a950a646e6ae66d146d16d80a6cd7383___ @ 0x18020A520 (wil--cloud_store--RunWithTelemetry__lambda_a950a646e6ae66d146d16d80a6cd7383___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___ @ 0x18020A650 (wil--cloud_store--RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_c30d14f39c21b1a51818b24fa32dbde8___ @ 0x18020A770 (wil--cloud_store--RunWithTelemetry__lambda_c30d14f39c21b1a51818b24fa32dbde8___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_d326535aef8468f9630375a8d225ac0b___ @ 0x18020A834 (wil--cloud_store--RunWithTelemetry__lambda_d326535aef8468f9630375a8d225ac0b___.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800CC3A4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800E6A40 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CA-AW4wil_.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int8 v3; // bl
  __int16 v4; // [rsp+34h] [rbp-14h]
  __int64 v5; // [rsp+60h] [rbp+18h] BYREF

  v5 = a3;
  v3 = a2;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetCachedFeatureEnabledState(a1, a2, a3);
  LOBYTE(v4) = 3;
  LODWORD(v5) = 0;
  WORD2(v5) = v4;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetFeaturePropertyCache'::`2'::data,
    0x5E9FA1u,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    1u,
    v3);
}
