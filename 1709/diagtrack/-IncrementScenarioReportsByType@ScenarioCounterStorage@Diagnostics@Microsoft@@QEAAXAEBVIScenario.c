/*
 * XREFs of ?IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x1800DFF48
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800D8854 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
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
void __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::IncrementScenarioReportsByType(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  _QWORD *v4; // rsi
  __int64 v6; // rax
  struct _GUID *v7; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *v9; // rbp
  const unsigned __int16 *v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rax
  const unsigned __int16 *v13; // rax
  int v14; // eax
  int v15; // eax
  _Mtx_t v16; // [rsp+30h] [rbp-68h] BYREF
  char v17; // [rsp+38h] [rbp-60h]
  __int64 v18; // [rsp+40h] [rbp-58h]
  _QWORD v19[4]; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v18 = -2LL;
  v4 = a2;
  v6 = *a2;
  LOBYTE(a2) = a3;
  if ( (*(unsigned int (__fastcall **)(_QWORD *, _QWORD *))(v6 + 80))(v4, a2) == -1 )
    return;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v16,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v7 = (struct _GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(
                       (Microsoft::Diagnostics::ScenarioCounterStorage *)a1,
                       v7);
  v9 = ScenarioCounters;
  switch ( a3 )
  {
    case 0xFBu:
      v10 = L"CancelReportCount";
      v11 = 8LL;
      goto LABEL_8;
    case 0xFCu:
      v10 = L"FailureReportCount";
      v11 = 12LL;
      goto LABEL_8;
    case 0xFDu:
      v10 = L"CompletionReportCount";
      v11 = 4LL;
LABEL_8:
      ++*(_DWORD *)((char *)ScenarioCounters + v11);
      v12 = (*(__int64 (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
      v13 = (const unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v19, v12, 1u);
      if ( *((_QWORD *)v13 + 3) >= 8uLL )
        v13 = *(const unsigned __int16 **)v13;
      v14 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              *(HKEY *)a1,
              v13,
              (const WCHAR *)v10,
              *(_DWORD *)((char *)v9 + v11),
              0);
      if ( v14 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          94LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
          (const char *)(unsigned int)v14);
      std::wstring::_Tidy_deallocate((__int64)v19);
      break;
  }
  if ( v17 )
  {
    v15 = _Mtx_unlock(v16);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
}
