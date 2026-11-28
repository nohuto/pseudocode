/*
 * XREFs of ?IsMsftInternalMachine@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800400B8
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001BF3C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180022EC0 (-RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18003F5E8 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 */

bool Microsoft::Diagnostics::Utils::IsMsftInternalMachine(void)
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  return ((int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                 HKEY_LOCAL_MACHINE,
                 (const WCHAR *)L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
                 (const WCHAR *)L"MSFTInternal",
                 &v1) >= 0
       || (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                 HKEY_LOCAL_MACHINE,
                 L"SOFTWARE\\Microsoft\\SQMClient",
                 (const WCHAR *)L"MSFTInternal",
                 &v1) >= 0)
      && v1 != 0;
}
