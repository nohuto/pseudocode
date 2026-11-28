/*
 * XREFs of ?LogAgentSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@CAJAEAVCAsimovSyntheticEvent@23@@Z @ 0x1800D5314
 * Callers:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?GetTelemetryEventMessage@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?BUAgentTelemetryEventMessage@23@XZ @ 0x1800D2D38 (-GetTelemetryEventMessage@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-BUAgentTelemetryEven.c)
 *     ?SendEventToHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@0@Z @ 0x18015B9E0 (-SendEventToHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::LogAgentSyntheticEvent(
        struct Microsoft::Diagnostics::CAsimovSyntheticEvent *a1)
{
  Microsoft::Diagnostics::CAgentETWConsumer *v2; // rdi
  __int64 v3; // rsi
  __int64 TelemetryEventMessage; // rax
  const char *v5; // r9
  __int64 result; // rax
  _BYTE v7[80]; // [rsp+40h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    v2 = xmmword_18024C5A8;
    v3 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CAsimovSyntheticEvent *))(*(_QWORD *)a1 + 64LL))(a1);
    TelemetryEventMessage = Microsoft::Diagnostics::CAsimovSyntheticEvent::GetTelemetryEventMessage(a1, (__int64)v7);
    Microsoft::Diagnostics::CAgentETWConsumer::SendEventToHost(
      v2,
      (char *)a1 + 288,
      TelemetryEventMessage,
      (char *)a1 + 8,
      v3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x82F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
                           v5);
  }
  return result;
}
