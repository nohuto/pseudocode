/*
 * XREFs of ?OnServiceStartup@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180143AE0
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801433BC (-EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAutoTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180143B68 (-StartAutoTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceManager::OnServiceStartup(Microsoft::Diagnostics::CTraceManager *this)
{
  __int64 i; // rbx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + i + 1) + 96LL))(*((_QWORD *)this + i + 1));
    Microsoft::Diagnostics::CTraceManager::EnforceBudgetCap(this);
    Microsoft::Diagnostics::CTraceManager::StartAutoTraces(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x73,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v3);
  }
}
