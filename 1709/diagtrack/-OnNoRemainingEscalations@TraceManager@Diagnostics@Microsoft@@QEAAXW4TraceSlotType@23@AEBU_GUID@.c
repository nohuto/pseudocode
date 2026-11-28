/*
 * XREFs of ?OnNoRemainingEscalations@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@AEBU_GUID@@AEB_K@Z @ 0x180108178
 * Callers:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenarioParsingState@23@AEAUScenarioStorageState@23@_N@Z @ 0x1800C8DC8 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenar.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800DDC04 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E994C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TraceManager::OnNoRemainingEscalations(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const char *v7; // r9
  int v8; // eax
  int v9; // eax
  _Mtx_t v10; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (struct _Mtx_internal_imp_t *)(a1 + 184));
  try
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 16) + 80LL))(*(_QWORD *)(a1 + 16), a3, a4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xBE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v7);
    if ( v11 )
    {
      v9 = _Mtx_unlock(v10);
      if ( v9 )
        std::_Throw_C_error(v9);
    }
    return;
  }
  if ( v11 )
  {
    v8 = _Mtx_unlock(v10);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
}
