/*
 * XREFs of ?OnBeginScenarioParsing@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180005AFC
 * Callers:
 *     ?ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180031110 (-ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceManager::OnBeginScenarioParsing(
        Microsoft::Diagnostics::CTraceManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 i; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + i + 1) + 80LL))(*((_QWORD *)this + i + 1));
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      a4);
  }
}
