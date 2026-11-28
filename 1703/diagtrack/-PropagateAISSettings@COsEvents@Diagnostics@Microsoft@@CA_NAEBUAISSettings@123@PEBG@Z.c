/*
 * XREFs of ?PropagateAISSettings@COsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z @ 0x18006C218
 * Callers:
 *     ?NotifySettingUpdate@COsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x18006C130 (-NotifySettingUpdate@COsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ?PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x18006C2C8 (-PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800D7CB4 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?InitializeSessionInfo@COsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z @ 0x1800EB978 (-InitializeSessionInfo@COsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::COsEvents::PropagateAISSettings(
        const struct Microsoft::Diagnostics::COsEvents::AISSettings *a1,
        const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rcx
  const unsigned __int16 *v4; // rcx
  const unsigned __int16 *v5; // rcx
  bool v6; // bl
  ULONG v8; // eax
  ULONG v9; // eax
  unsigned int MatchAnyKeyword; // [rsp+20h] [rbp-E0h]
  bool v11; // [rsp+40h] [rbp-C0h] BYREF
  ULONG64 TraceHandle; // [rsp+48h] [rbp-B8h] BYREF
  GUID v13; // [rsp+50h] [rbp-B0h]
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+90h] [rbp-70h] BYREF
  WCHAR InstanceName[68]; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v11 = 0;
  Microsoft::Diagnostics::COsEvents::PropagateAISSetting((const unsigned __int16 *)a1, L"AggFlags", a1, &v11);
  Microsoft::Diagnostics::COsEvents::PropagateAISSetting(
    v3,
    L"DPFlags",
    (const struct Microsoft::Diagnostics::COsEvents::AISSettings *)((char *)a1 + 8),
    &v11);
  Microsoft::Diagnostics::COsEvents::PropagateAISSetting(
    v4,
    L"AggPeriod",
    (const struct Microsoft::Diagnostics::COsEvents::AISSettings *)((char *)a1 + 16),
    &v11);
  Microsoft::Diagnostics::COsEvents::PropagateAISSetting(
    v5,
    L"AggBitPeriod",
    (const struct Microsoft::Diagnostics::COsEvents::AISSettings *)((char *)a1 + 24),
    &v11);
  v6 = v11;
  if ( v11 )
  {
    Microsoft::Diagnostics::COsEvents::InitializeSessionInfo((struct Microsoft::Diagnostics::COsEvents::SessionInfo *)&Properties);
    TraceHandle = -1LL;
    if ( !StartTraceW(&TraceHandle, InstanceName, &Properties) )
    {
      memset(&EnableParameters, 0, sizeof(EnableParameters));
      EnableParameters.Version = 1;
      v13 = CitControlGuid;
      v13.Data2 = 14;
      EnableParameters.SourceId = v13;
      v8 = EnableTraceEx2(TraceHandle, &ProviderId, 2u, 0, 0x800uLL, 0LL, 0, &EnableParameters);
      if ( v8 )
      {
        v6 = 0;
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0xE5,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
          (const char *)v8,
          MatchAnyKeyword);
      }
      v9 = StopTraceW(TraceHandle, 0LL, &Properties);
      if ( v9 )
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0xEC,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
          (const char *)v9,
          MatchAnyKeyword);
    }
  }
  return v6;
}
