/*
 * XREFs of ?IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18005A000
 * Callers:
 *     ?RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027B5C (-RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ReloadCachedInformation@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003610C (-ReloadCachedInformation@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 */

bool Microsoft::Diagnostics::Utils::Os::IsTestMachine(void)
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  return (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\SQMClient",
                (const WCHAR *)L"IsTest",
                &v1) >= 0
      && v1 != 0;
}
