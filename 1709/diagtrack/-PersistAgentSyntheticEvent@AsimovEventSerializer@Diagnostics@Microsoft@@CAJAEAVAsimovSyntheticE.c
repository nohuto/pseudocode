/*
 * XREFs of ?PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x18003B854
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?GetName@SyntheticTriggerDef@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003B478 (-GetName@SyntheticTriggerDef@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?BUAgentTelemetryEventMessage@23@XZ @ 0x1801296FC (-GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-BUAgentTelemetryEvent.c)
 *     ?SendEventToHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@0@Z @ 0x18012F500 (-SendEventToHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistAgentSyntheticEvent(
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a1)
{
  int v2; // edi
  int TelemetryEventMessage; // eax
  const char *v4; // r9
  __int64 result; // rax
  _BYTE v6[32]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v7[80]; // [rsp+60h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::SyntheticTriggerDef::GetName((__int64)a1 + 408, (__int64)v6);
    v2 = DWORD2(xmmword_18026EB78);
    TelemetryEventMessage = Microsoft::Diagnostics::AsimovSyntheticEvent::GetTelemetryEventMessage(a1, v7);
    Microsoft::Diagnostics::AgentETWConsumer::SendEventToHost(
      v2,
      (unsigned int)v6,
      TelemetryEventMessage,
      (_DWORD)a1 + 8,
      (__int64)a1 + 152);
    std::wstring::_Tidy_deallocate((__int64)v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x198,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
                           v4);
  }
  return result;
}
