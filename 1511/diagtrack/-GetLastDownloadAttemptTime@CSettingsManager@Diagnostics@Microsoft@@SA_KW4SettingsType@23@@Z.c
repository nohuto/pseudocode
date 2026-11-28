/*
 * XREFs of ?GetLastDownloadAttemptTime@CSettingsManager@Diagnostics@Microsoft@@SA_KW4SettingsType@23@@Z @ 0x180014EF4
 * Callers:
 *     ?ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z @ 0x18001D06C (-ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z.c)
 * Callees:
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180016864 (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::CSettingsManager::GetLastDownloadAttemptTime(int a1)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v4; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  v4 = 0LL;
  if ( a1 == 1 )
    Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
      L"%DiagtrackRegistryRoot%\\SettingsRequests",
      L"LastCriticalDownloadAttempt",
      &v5);
  if ( !a1 )
    Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
      L"%DiagtrackRegistryRoot%\\SettingsRequests",
      L"LastNormalDownloadAttempt",
      &v4);
  v2 = v5 - 1;
  if ( v4 - 1 < v5 - 1 )
    v2 = v4 - 1;
  return v2 + 1;
}
