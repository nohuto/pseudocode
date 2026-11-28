/*
 * XREFs of ?ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B9E9C
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800058A4 (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EFFE8 (-UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioManager::ExpireTraces(
        Microsoft::Diagnostics::CScenarioManager *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  Microsoft::Diagnostics::CTraceManager *v4; // rdi
  char v5; // si
  _QWORD *v6; // r14
  __int64 v7; // r15
  __int64 v8; // rdx
  const GUID *v9; // r8
  const GUID *v10; // r9
  const GUID *v11; // r8
  const GUID *v12; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100000) != 0
      && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016EA7F, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v4 = xmmword_1801CEFF0;
    v5 = 0;
    v6 = (_QWORD *)((char *)xmmword_1801CEFF0 + 8);
    v7 = 3LL;
    do
    {
      v5 |= (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 112LL))(*v6);
      ++v6;
      --v7;
    }
    while ( v7 );
    if ( v5 )
      Microsoft::Diagnostics::CTraceManager::UnthrottleHighestPriorityTraces(v4);
    Microsoft::Diagnostics::CTraceManager::ConfigureExpirationTimer(v4, v8, v9, v10);
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100000) != 0
      && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016EA53, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x9D3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v12);
  }
}
