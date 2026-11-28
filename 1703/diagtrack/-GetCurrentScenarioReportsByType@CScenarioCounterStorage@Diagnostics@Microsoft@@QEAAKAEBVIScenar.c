/*
 * XREFs of ?GetCurrentScenarioReportsByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x18011D108
 * Callers:
 *     ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVCScenarioInst@23@@Z @ 0x180118130 (-GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AE.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?GetScenarioCounters@CScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18011D234 (-GetScenarioCounters@CScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CScenarioCounterStorage::GetCurrentScenarioReportsByType(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3)
{
  int v3; // esi
  const struct _GUID *v6; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax
  unsigned int v8; // ebx
  int v9; // eax
  _Mtx_t v11; // [rsp+28h] [rbp-20h] BYREF
  char v12; // [rsp+30h] [rbp-18h]

  v3 = a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v6 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  ScenarioCounters = Microsoft::Diagnostics::CScenarioCounterStorage::GetScenarioCounters(
                       (Microsoft::Diagnostics::CScenarioCounterStorage *)a1,
                       v6);
  switch ( v3 )
  {
    case 251:
      v8 = *((_DWORD *)ScenarioCounters + 2);
      break;
    case 252:
      v8 = *((_DWORD *)ScenarioCounters + 3);
      break;
    case 253:
      v8 = *((_DWORD *)ScenarioCounters + 1);
      break;
    default:
      v8 = 0;
      break;
  }
  if ( v12 )
  {
    v9 = _Mtx_unlock(v11);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
  return v8;
}
