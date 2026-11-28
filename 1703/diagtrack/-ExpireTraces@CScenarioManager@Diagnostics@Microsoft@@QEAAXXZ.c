/*
 * XREFs of ?ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18010BCC8
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000F55C (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180144390 (-UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioManager::ExpireTraces(Microsoft::Diagnostics::CScenarioManager *this)
{
  const GUID *v1; // r8
  const GUID *v2; // r9
  Microsoft::Diagnostics::CTraceManager *v3; // rbx
  char v4; // di
  _QWORD *v5; // rsi
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r8
  const GUID *v9; // r9
  const GUID *v10; // r9
  const GUID *v11; // r8
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CE780, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v3 = *(&xmmword_18024C508 + 1);
    v4 = 0;
    v5 = (_QWORD *)((char *)*(&xmmword_18024C508 + 1) + 8);
    v6 = 3LL;
    do
    {
      v4 |= (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 112LL))(*v5);
      ++v5;
      --v6;
    }
    while ( v6 );
    if ( v4 )
      Microsoft::Diagnostics::CTraceManager::UnthrottleHighestPriorityTraces(v3);
    Microsoft::Diagnostics::CTraceManager::ConfigureExpirationTimer(v3, v7, v8, v9);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CE7AC, v11, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA5C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v10);
  }
}
