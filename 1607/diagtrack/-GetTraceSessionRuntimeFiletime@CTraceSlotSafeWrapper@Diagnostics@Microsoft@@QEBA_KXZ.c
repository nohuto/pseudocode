/*
 * XREFs of ?GetTraceSessionRuntimeFiletime@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800F079C
 * Callers:
 *     ?GetActiveTraceRuntime@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1800ACAF0 (-GetActiveTraceRuntime@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002.c)
 * Callees:
 *     ?GetTraceSessionRuntimeFiletime@CTraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800F2348 (-GetTraceSessionRuntimeFiletime@CTraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetTraceSessionRuntimeFiletime(
        Microsoft::Diagnostics::CTraceSlot **this)
{
  unsigned __int64 result; // rax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result = Microsoft::Diagnostics::CTraceSlot::GetTraceSessionRuntimeFiletime(*this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
      v2);
    return 0LL;
  }
  return result;
}
