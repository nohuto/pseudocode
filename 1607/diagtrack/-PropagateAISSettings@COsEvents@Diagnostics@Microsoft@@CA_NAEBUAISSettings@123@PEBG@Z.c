/*
 * XREFs of ?PropagateAISSettings@COsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z @ 0x18004C27C
 * Callers:
 *     ?NotifySettingUpdate@COsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x18004C220 (-NotifySettingUpdate@COsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ?PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x18004C31C (-PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18008B2A8 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?InitializeSessionInfo@COsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z @ 0x18009B8B8 (-InitializeSessionInfo@COsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::COsEvents::PropagateAISSettings(
        const struct Microsoft::Diagnostics::COsEvents::AISSettings *a1,
        const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rcx
  const unsigned __int16 *v4; // rcx
  bool v5; // bl
  ULONG v7; // eax
  ULONG v8; // eax
  unsigned int MatchAnyKeyword; // [rsp+20h] [rbp-E0h]
  bool v10; // [rsp+40h] [rbp-C0h] BYREF
  ULONG64 TraceHandle; // [rsp+48h] [rbp-B8h] BYREF
  GUID v12; // [rsp+50h] [rbp-B0h]
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+90h] [rbp-70h] BYREF
  WCHAR InstanceName[68]; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v10 = 0;
  Microsoft::Diagnostics::COsEvents::PropagateAISSetting((const unsigned __int16 *)a1, L"AggFlags", a1, &v10);
  Microsoft::Diagnostics::COsEvents::PropagateAISSetting(
    v3,
    L"AggPeriod",
    (const struct Microsoft::Diagnostics::COsEvents::AISSettings *)((char *)a1 + 8),
    &v10);
  Microsoft::Diagnostics::COsEvents::PropagateAISSetting(
    v4,
    L"AggBitPeriod",
    (const struct Microsoft::Diagnostics::COsEvents::AISSettings *)((char *)a1 + 16),
    &v10);
  v5 = v10;
  if ( v10 )
  {
    Microsoft::Diagnostics::COsEvents::InitializeSessionInfo((struct Microsoft::Diagnostics::COsEvents::SessionInfo *)&Properties);
    TraceHandle = -1LL;
    if ( !StartTraceW(&TraceHandle, InstanceName, &Properties) )
    {
      memset(&EnableParameters, 0, sizeof(EnableParameters));
      EnableParameters.Version = 1;
      v12 = CitControlGuid;
      v12.Data2 = 14;
      EnableParameters.SourceId = v12;
      v7 = EnableTraceEx2(TraceHandle, &ProviderId, 2u, 0, 0x800uLL, 0LL, 0, &EnableParameters);
      if ( v7 )
      {
        v5 = 0;
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0xB4,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
          (const char *)v7,
          MatchAnyKeyword);
      }
      v8 = StopTraceW(TraceHandle, 0LL, &Properties);
      if ( v8 )
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0xBB,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
          (const char *)v8,
          MatchAnyKeyword);
    }
  }
  return v5;
}
