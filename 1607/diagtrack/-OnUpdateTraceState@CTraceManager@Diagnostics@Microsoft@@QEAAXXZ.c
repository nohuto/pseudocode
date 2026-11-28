/*
 * XREFs of ?OnUpdateTraceState@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800059F8
 * Callers:
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180020E58 (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceManager::OnUpdateTraceState(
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
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + i + 1) + 120LL))(*((_QWORD *)this + i + 1));
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x98,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      a4);
  }
}
