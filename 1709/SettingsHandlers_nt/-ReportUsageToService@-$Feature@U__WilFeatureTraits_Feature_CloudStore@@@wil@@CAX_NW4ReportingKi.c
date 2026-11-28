/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CC5E4
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_b60bb3578c14947ce297cdcaa8fa543e___ @ 0x180025A80 (wil--cloud_store--RunWithTelemetry__lambda_b60bb3578c14947ce297cdcaa8fa543e___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_408061ea0febb9ee5f9b7445a2e64892___ @ 0x18002D364 (wil--cloud_store--RunWithTelemetry__lambda_408061ea0febb9ee5f9b7445a2e64892___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_5339fdc0eb1d67c84cd37d3e9a5fd217___ @ 0x18002D480 (wil--cloud_store--RunWithTelemetry__lambda_5339fdc0eb1d67c84cd37d3e9a5fd217___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_8729c94c3f5ef7b21e3096934b361e24___ @ 0x18002D59C (wil--cloud_store--RunWithTelemetry__lambda_8729c94c3f5ef7b21e3096934b361e24___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_c12c3795cf14235fa367e4af7bbb9442___ @ 0x18002D6BC (wil--cloud_store--RunWithTelemetry__lambda_c12c3795cf14235fa367e4af7bbb9442___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_762d16a4a4c365d0db516ddbd0d7ec1d___ @ 0x1800C68C0 (wil--cloud_store--RunWithTelemetry__lambda_762d16a4a4c365d0db516ddbd0d7ec1d___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974___ @ 0x1800C6988 (wil--cloud_store--RunWithTelemetry__lambda_bb968f40b70d82cf9db76eebddba9974___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_25fc02f9e51eca44b8c5de7908ce5180___ @ 0x1801CA78C (wil--cloud_store--RunWithTelemetry__lambda_25fc02f9e51eca44b8c5de7908ce5180___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___ @ 0x1801CA858 (wil--cloud_store--RunWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___ @ 0x1801CA97C (wil--cloud_store--RunWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_ff8db0bdb59fdf3e5f469d9823c81667___ @ 0x1801CAAA0 (wil--cloud_store--RunWithTelemetry__lambda_ff8db0bdb59fdf3e5f469d9823c81667___.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180071AE0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800CB2D0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CA-AW4wil_.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int8 v3; // bl
  __int16 v4; // [rsp+54h] [rbp+1Ch]
  int v5; // [rsp+58h] [rbp+20h] BYREF
  __int16 v6; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v4) = BYTE5(a3);
  v3 = a2;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetCachedFeatureEnabledState(a1, a2, a3);
  LOBYTE(v4) = 3;
  v5 = 0;
  v6 = v4;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetFeaturePropertyCache'::`2'::data,
    0x5E9FA1u,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    1u,
    v3);
}
