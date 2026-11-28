/*
 * XREFs of ?LoadCountersFromRegistry@CScenarioCounterStorage@Diagnostics@Microsoft@@AEAA?AUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18011D740
 * Callers:
 *     ?GetScenarioCounters@CScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18011D234 (-GetScenarioCounters@CScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018B28 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetScenarioCounter@CScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@PEBG@Z @ 0x18011D1B8 (-GetScenarioCounter@CScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioCounterStorage::LoadCountersFromRegistry(
        HKEY *a1,
        __int64 a2,
        __int64 a3)
{
  const WCHAR *v5; // rbx
  bool v6; // bl
  Microsoft::Diagnostics::CScenarioCounterStorage *v7; // rcx
  Microsoft::Diagnostics::CScenarioCounterStorage *v8; // rcx
  Microsoft::Diagnostics::CScenarioCounterStorage *v9; // rcx
  Microsoft::Diagnostics::CScenarioCounterStorage *v10; // rcx
  Microsoft::Diagnostics::CScenarioCounterStorage *v11; // rcx
  Microsoft::Diagnostics::CScenarioCounterStorage *v12; // rcx
  HKEY hKey[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v15[4]; // [rsp+40h] [rbp-30h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *(_DWORD *)a2 = 0;
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 12) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 20) = 0;
  *(_DWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  hKey[0] = 0LL;
  v5 = (const WCHAR *)Microsoft::Diagnostics::Utils::String::StringFromGUID(v15, a3, 1);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    hKey,
    0LL);
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(const WCHAR **)v5;
  v6 = RegOpenKeyExW(*a1, v5, 0, 0x20019u, hKey) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v15);
  if ( v6 )
  {
    *(_DWORD *)a2 = Microsoft::Diagnostics::CScenarioCounterStorage::GetScenarioCounter(
                      v7,
                      hKey[0],
                      (const WCHAR *)L"SetupCount");
    *(_DWORD *)(a2 + 4) = Microsoft::Diagnostics::CScenarioCounterStorage::GetScenarioCounter(
                            v8,
                            hKey[0],
                            (const WCHAR *)L"CompletionReportCount");
    *(_DWORD *)(a2 + 8) = Microsoft::Diagnostics::CScenarioCounterStorage::GetScenarioCounter(
                            v9,
                            hKey[0],
                            (const WCHAR *)L"CancelReportCount");
    *(_DWORD *)(a2 + 12) = Microsoft::Diagnostics::CScenarioCounterStorage::GetScenarioCounter(
                             v10,
                             hKey[0],
                             (const WCHAR *)L"FailureReportCount");
    *(_DWORD *)(a2 + 16) = Microsoft::Diagnostics::CScenarioCounterStorage::GetScenarioCounter(
                             v11,
                             hKey[0],
                             (const WCHAR *)L"CompletionEscalationCount");
    *(_DWORD *)(a2 + 20) = Microsoft::Diagnostics::CScenarioCounterStorage::GetScenarioCounter(
                             v12,
                             hKey[0],
                             (const WCHAR *)L"FailureEscalationCount");
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return a2;
}
