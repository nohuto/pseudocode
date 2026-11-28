/*
 * XREFs of ?LoadCountersFromRegistry@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAA?AUScenarioCounters@23@AEBU_GUID@@@Z @ 0x1800E0170
 * Callers:
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x1800DFB40 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?GetScenarioCounter@ScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@PEBG@Z @ 0x1800DFAC4 (-GetScenarioCounter@ScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::LoadCountersFromRegistry(
        HKEY *a1,
        __int64 a2,
        __int64 a3)
{
  const WCHAR *v5; // rsi
  bool v6; // bl
  Microsoft::Diagnostics::ScenarioCounterStorage *v7; // rcx
  Microsoft::Diagnostics::ScenarioCounterStorage *v8; // rcx
  Microsoft::Diagnostics::ScenarioCounterStorage *v9; // rcx
  Microsoft::Diagnostics::ScenarioCounterStorage *v10; // rcx
  Microsoft::Diagnostics::ScenarioCounterStorage *v11; // rcx
  Microsoft::Diagnostics::ScenarioCounterStorage *v12; // rcx
  Microsoft::Diagnostics::ScenarioCounterStorage *v13; // rcx
  HKEY hKey[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v16[4]; // [rsp+40h] [rbp-30h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  v5 = (const WCHAR *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v16, a3, 1u);
  hKey[0] = 0LL;
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(const WCHAR **)v5;
  v6 = RegOpenKeyExW(*a1, v5, 0, 0x20019u, hKey) == 0;
  std::wstring::_Tidy_deallocate((__int64)v16);
  if ( v6 )
  {
    *(_DWORD *)a2 = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(
                      v7,
                      hKey[0],
                      (const WCHAR *)L"SetupCount");
    *(_DWORD *)(a2 + 4) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(
                            v8,
                            hKey[0],
                            (const WCHAR *)L"CompletionReportCount");
    *(_DWORD *)(a2 + 8) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(
                            v9,
                            hKey[0],
                            (const WCHAR *)L"CancelReportCount");
    *(_DWORD *)(a2 + 12) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(
                             v10,
                             hKey[0],
                             (const WCHAR *)L"FailureReportCount");
    *(_DWORD *)(a2 + 16) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(
                             v11,
                             hKey[0],
                             (const WCHAR *)L"CompletionEscalationCount");
    *(_DWORD *)(a2 + 20) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(
                             v12,
                             hKey[0],
                             (const WCHAR *)L"FailureEscalationCount");
    *(_DWORD *)(a2 + 24) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(
                             v13,
                             hKey[0],
                             (const WCHAR *)L"EscalationDiagnosisAttemptCount");
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return a2;
}
