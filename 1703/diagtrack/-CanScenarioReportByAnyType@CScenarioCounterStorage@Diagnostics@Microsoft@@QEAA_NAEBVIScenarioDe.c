/*
 * XREFs of ?CanScenarioReportByAnyType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18011C9C8
 * Callers:
 *     ?GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBVITriggerDef@23@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18003B138 (-GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shar.c)
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenarioStorageState@23@_N@Z @ 0x18010D044 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScena.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?GetScenarioCounters@CScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18011D234 (-GetScenarioCounters@CScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CScenarioCounterStorage::CanScenarioReportByAnyType(
        Microsoft::Diagnostics::CScenarioCounterStorage *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  const struct Microsoft::Diagnostics::IScenarioDef *v2; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // ebp
  __int64 v8; // rdx
  unsigned int v9; // esi
  unsigned int v10; // edi
  const struct _GUID *v11; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax
  bool v13; // bl
  int v14; // eax
  _Mtx_t v15; // [rsp+28h] [rbp-20h] BYREF
  char v16; // [rsp+30h] [rbp-18h]

  v2 = a2;
  v4 = *(_QWORD *)a2;
  LOBYTE(a2) = -3;
  v6 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, const struct Microsoft::Diagnostics::IScenarioDef *))(v4 + 80))(
         v2,
         a2);
  if ( v6 == -1 )
    return 1;
  LOBYTE(v5) = -5;
  v9 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v2 + 80LL))(
         v2,
         v5);
  if ( v9 == -1 )
    return 1;
  LOBYTE(v8) = -4;
  v10 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v2 + 80LL))(
          v2,
          v8);
  if ( v10 == -1 )
    return 1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v15,
    (Microsoft::Diagnostics::CScenarioCounterStorage *)((char *)this + 8));
  v11 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v2 + 16LL))(v2);
  ScenarioCounters = Microsoft::Diagnostics::CScenarioCounterStorage::GetScenarioCounters(this, v11);
  v13 = *((_DWORD *)ScenarioCounters + 1) < v6
     || *((_DWORD *)ScenarioCounters + 2) < v9
     || *((_DWORD *)ScenarioCounters + 3) < v10;
  if ( v16 )
  {
    v14 = _Mtx_unlock(v15);
    if ( v14 )
      std::_Throw_C_error(v14);
  }
  return v13;
}
