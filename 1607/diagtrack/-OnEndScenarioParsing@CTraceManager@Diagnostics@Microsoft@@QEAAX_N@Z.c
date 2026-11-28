/*
 * XREFs of ?OnEndScenarioParsing@CTraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180005B44
 * Callers:
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180030D58 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EEF58 (-EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAutoTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EF728 (-StartAutoTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceManager::OnEndScenarioParsing(
        Microsoft::Diagnostics::CTraceManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // si
  __int64 i; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a2;
  try
  {
    for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
    {
      LOBYTE(a2) = v4;
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + i + 1) + 88LL))(*((_QWORD *)this + i + 1), a2);
    }
    if ( !v4 )
    {
      Microsoft::Diagnostics::CTraceManager::EnforceBudgetCap(this);
      Microsoft::Diagnostics::CTraceManager::StartAutoTraces(this);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x53,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      a4);
  }
}
