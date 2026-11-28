/*
 * XREFs of ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18005AB60
 * Callers:
 *     ?RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027B5C (-RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ReloadCachedInformation@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003610C (-ReloadCachedInformation@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18005A040 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 */

bool Microsoft::Diagnostics::Utils::Os::IsMsftInternalMachine(void)
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  return ((int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                 HKEY_LOCAL_MACHINE,
                 L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
                 (const WCHAR *)L"MSFTInternal",
                 &v1) >= 0
       || (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                 HKEY_LOCAL_MACHINE,
                 L"SOFTWARE\\Microsoft\\SQMClient",
                 (const WCHAR *)L"MSFTInternal",
                 &v1) >= 0)
      && v1 != 0;
}
