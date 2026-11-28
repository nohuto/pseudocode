/*
 * XREFs of ?CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000F4F8
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?ForceCancelTracing@CTraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000FDB0 (-ForceCancelTracing@CTraceSlot@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceManager::CancelAllTraces(
        Microsoft::Diagnostics::CTraceSlot **this,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  __int64 v5; // rbx
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    if ( hProvider > 4u )
    {
      v5 = 0LL;
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
        TlgWrite(v6, &unk_1801D07C2, v7, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    else
    {
      v5 = 0LL;
    }
    while ( (unsigned int)v5 < 3 )
    {
      Microsoft::Diagnostics::CTraceSlot::ForceCancelTracing(this[v5 + 1]);
      v5 = (unsigned int)(v5 + 1);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x429,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      (const char *)a4);
  }
}
