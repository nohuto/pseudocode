/*
 * XREFs of ?PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18007D084
 * Callers:
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4EndpointUnregistrationReason@23@@Z @ 0x18002D2F8 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$.c)
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18002DA68 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18002DCF8 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4.c)
 *     ?HasValidPartnerFeature@CSettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18007D020 (-HasValidPartnerFeature@CSettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z @ 0x1800F703C (-DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     _lambda_a1d77c3c8ba9758079b16bdb7a7e85a7_::operator() @ 0x18007CF24 (_lambda_a1d77c3c8ba9758079b16bdb7a7e85a7_--operator().c)
 */

bool __fastcall Microsoft::Diagnostics::CSettingsEndpoint::PartnerAndFeatureAreValid(wint_t *a1, wint_t *a2)
{
  __int64 v4; // rcx
  bool v5; // bl

  v5 = 0;
  if ( lambda_a1d77c3c8ba9758079b16bdb7a7e85a7_::operator()((__int64)a1, a1) )
    v5 = lambda_a1d77c3c8ba9758079b16bdb7a7e85a7_::operator()(v4, a2) != 0;
  std::wstring::_Tidy_deallocate_only((__int64)a1);
  std::wstring::_Tidy_deallocate_only((__int64)a2);
  return v5;
}
