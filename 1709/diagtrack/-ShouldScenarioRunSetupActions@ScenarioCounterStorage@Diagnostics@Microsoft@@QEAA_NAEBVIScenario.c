/*
 * XREFs of ?ShouldScenarioRunSetupActions@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x1800E0448
 * Callers:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenarioParsingState@23@AEAUScenarioStorageState@23@_N@Z @ 0x1800C8DC8 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenar.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800326F4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x1800DFB40 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::ShouldScenarioRunSetupActions(
        Microsoft::Diagnostics::ScenarioCounterStorage *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  struct _GUID *v4; // rax
  int *ScenarioCounters; // rdi
  char v6; // bl
  __int64 v7; // rax
  const unsigned __int16 *v8; // rax
  int v9; // eax
  int v10; // eax
  _Mtx_t v12; // [rsp+30h] [rbp-48h] BYREF
  char v13; // [rsp+38h] [rbp-40h]
  __int64 v14; // [rsp+40h] [rbp-38h]
  _QWORD v15[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v14 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (Microsoft::Diagnostics::ScenarioCounterStorage *)((char *)this + 8));
  v4 = (struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
  ScenarioCounters = (int *)Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(this, v4);
  if ( *ScenarioCounters )
  {
    v6 = 0;
  }
  else
  {
    *ScenarioCounters = 1;
    v7 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
    v6 = 1;
    v8 = (const unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v15, v7, 1u);
    if ( *((_QWORD *)v8 + 3) >= 8uLL )
      v8 = *(const unsigned __int16 **)v8;
    v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(
           *(HKEY *)this,
           v8,
           (const WCHAR *)L"SetupCount",
           *ScenarioCounters,
           0);
    if ( v9 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        409LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
        (const char *)(unsigned int)v9);
    std::wstring::_Tidy_deallocate((__int64)v15);
  }
  if ( v13 )
  {
    v10 = _Mtx_unlock(v12);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  return v6;
}
