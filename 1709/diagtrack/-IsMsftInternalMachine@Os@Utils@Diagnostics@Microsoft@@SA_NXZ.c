/*
 * XREFs of ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180048974
 * Callers:
 *     ?ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180049340 (-ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x180082D0C (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180167EBC (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 */

bool Microsoft::Diagnostics::Utils::Os::IsMsftInternalMachine(void)
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  return ((int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                 HKEY_LOCAL_MACHINE,
                 (const WCHAR *)L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
                 (const WCHAR *)L"MSFTInternal",
                 &v1) >= 0
       || (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                 HKEY_LOCAL_MACHINE,
                 (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient",
                 (const WCHAR *)L"MSFTInternal",
                 &v1) >= 0)
      && v1 != 0;
}
