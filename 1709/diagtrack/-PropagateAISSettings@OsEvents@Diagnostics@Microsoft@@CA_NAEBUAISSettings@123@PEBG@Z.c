/*
 * XREFs of ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z @ 0x180037154
 * Callers:
 *     ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800353E0 (-NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?InitializeSessionInfo@OsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z @ 0x180035338 (-InitializeSessionInfo@OsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800353B0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x180037084 (-PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::OsEvents::PropagateAISSettings(
        const struct Microsoft::Diagnostics::OsEvents::AISSettings *a1,
        const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rcx
  const unsigned __int16 *v4; // rcx
  const unsigned __int16 *v5; // rcx
  bool v6; // bl
  ULONG v7; // eax
  ULONG v8; // eax
  bool v10; // [rsp+40h] [rbp-C0h] BYREF
  ULONG64 TraceHandle; // [rsp+48h] [rbp-B8h] BYREF
  GUID v12; // [rsp+50h] [rbp-B0h]
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+90h] [rbp-70h] BYREF
  WCHAR InstanceName[68]; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v10 = 0;
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting(
    (const unsigned __int16 *)a1,
    (const WCHAR *)L"AggFlags",
    a1,
    &v10);
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting(
    v3,
    (const WCHAR *)L"DPFlags",
    (const struct Microsoft::Diagnostics::OsEvents::AISSettings *)((char *)a1 + 8),
    &v10);
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting(
    v4,
    (const WCHAR *)L"AggPeriod",
    (const struct Microsoft::Diagnostics::OsEvents::AISSettings *)((char *)a1 + 16),
    &v10);
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting(
    v5,
    (const WCHAR *)L"AggBitPeriod",
    (const struct Microsoft::Diagnostics::OsEvents::AISSettings *)((char *)a1 + 24),
    &v10);
  v6 = v10;
  if ( v10 )
  {
    Microsoft::Diagnostics::OsEvents::InitializeSessionInfo((struct Microsoft::Diagnostics::OsEvents::SessionInfo *)&Properties);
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
        v6 = 0;
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0xF7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)v7);
      }
      v8 = StopTraceW(TraceHandle, 0LL, &Properties);
      if ( v8 )
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0xFE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)v8);
    }
  }
  return v6;
}
