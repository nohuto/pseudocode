/*
 * XREFs of ?ExpireTraces@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C4AE0
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800C85BC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801083CC (-OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::ExpireTraces(Microsoft::Diagnostics::ScenarioManager *this)
{
  const GUID *v1; // r8
  const GUID *v2; // r9
  const GUID *v3; // r9
  const GUID *v4; // r8
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E4F8A, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    Microsoft::Diagnostics::TraceManager::OnTraceExpiry(*(&xmmword_18026EAD8 + 1));
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E4F5E, v4, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA8E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v3);
  }
}
