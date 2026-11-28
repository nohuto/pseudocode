/*
 * XREFs of ?SetScenarioLastEscalationCompletionTimeByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@W4ReservedStateOrdinal@@_K@Z @ 0x18011D944
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180130D78 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@$$CBVIS.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?GetScenarioCounters@CScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18011D234 (-GetScenarioCounters@CScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CScenarioCounterStorage::SetScenarioLastEscalationCompletionTimeByType(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  int v5; // esi
  struct _GUID *v8; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax
  int v10; // eax
  _Mtx_t v11; // [rsp+28h] [rbp-20h] BYREF
  char v12; // [rsp+30h] [rbp-18h]

  v5 = a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v8 = (struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  ScenarioCounters = Microsoft::Diagnostics::CScenarioCounterStorage::GetScenarioCounters(
                       (Microsoft::Diagnostics::CScenarioCounterStorage *)a1,
                       v8);
  if ( v5 == 252 )
  {
    *((_QWORD *)ScenarioCounters + 5) = a4;
  }
  else if ( v5 == 253 )
  {
    *((_QWORD *)ScenarioCounters + 4) = a4;
  }
  if ( v12 )
  {
    v10 = _Mtx_unlock(v11);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
}
