/*
 * XREFs of ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z @ 0x18000AA94
 * Callers:
 *     ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000AA14 (-HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18008D708 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18008DA80 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4S.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4EndpointUnregistrationReason@23@@Z @ 0x18008E9DC (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$c.c)
 * Callees:
 *     _lambda_a66c55720c7d75596581958e082bde58_::operator() @ 0x18000A85C (_lambda_a66c55720c7d75596581958e082bde58_--operator().c)
 */

bool __fastcall Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid(__int128 *a1, __int128 *a2)
{
  __int64 v3; // rcx
  char v4; // bl
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = *a1;
  v4 = 0;
  if ( lambda_a66c55720c7d75596581958e082bde58_::operator()((__int64)a1, (__int64)&v6) )
  {
    v6 = *a2;
    return lambda_a66c55720c7d75596581958e082bde58_::operator()(v3, (__int64)&v6) != 0;
  }
  return v4;
}
