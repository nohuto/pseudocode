/*
 * XREFs of ?CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180005BA4
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?ForceCancelTracing@CTraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x180005F44 (-ForceCancelTracing@CTraceSlot@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceManager::CancelAllTraces(
        Microsoft::Diagnostics::CTraceSlot **this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 i; // rbx
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100002) != 0
      && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170285, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
      Microsoft::Diagnostics::CTraceSlot::ForceCancelTracing(this[i + 1]);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3D8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      (const char *)a4);
  }
}
