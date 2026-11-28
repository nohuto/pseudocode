/*
 * XREFs of ?RequestStateCapture@COsEvents@Diagnostics@Microsoft@@CA_NXZ @ 0x1800EB9F0
 * Callers:
 *     ?TimerCallback@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18006BFB0 (-TimerCallback@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800D7CB4 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?InitializeSessionInfo@COsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z @ 0x1800EB978 (-InitializeSessionInfo@COsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z.c)
 */

char Microsoft::Diagnostics::COsEvents::RequestStateCapture(void)
{
  char v0; // bl
  ULONG started; // eax
  GUID *p_ProviderId; // rdi
  __int64 v3; // rsi
  ULONG v4; // eax
  __int64 v5; // rdx
  __int128 v7; // [rsp+48h] [rbp-C0h]
  ULONG64 TraceHandle[2]; // [rsp+58h] [rbp-B0h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR InstanceName[68]; // [rsp+E0h] [rbp-28h] BYREF
  GUID ProviderId; // [rsp+168h] [rbp+60h] BYREF
  __int128 v12; // [rsp+178h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  Microsoft::Diagnostics::COsEvents::InitializeSessionInfo((struct Microsoft::Diagnostics::COsEvents::SessionInfo *)&Properties);
  TraceHandle[0] = -1LL;
  v0 = 0;
  started = StartTraceW(TraceHandle, InstanceName, &Properties);
  if ( started )
  {
    v5 = 495LL;
    goto LABEL_9;
  }
  ProviderId.Data1 = 674889620;
  p_ProviderId = &ProviderId;
  *(_DWORD *)&ProviderId.Data2 = 1310428946;
  v3 = 2LL;
  *(_DWORD *)ProviderId.Data4 = 2058347394;
  v0 = 1;
  *(_DWORD *)&ProviderId.Data4[4] = 256211703;
  *(_QWORD *)&v7 = 0x4EA777EC63BCA7A1LL;
  *((_QWORD *)&v7 + 1) = 0xF7EBC0F0D398D095uLL;
  v12 = v7;
  do
  {
    v4 = EnableTraceEx2(TraceHandle[0], p_ProviderId, 2u, 0, 0x800000000003uLL, 0LL, 0, 0LL);
    if ( v4 )
    {
      v0 = 0;
      wil::details::in1diag3::Log_Win32(
        retaddr,
        (void *)0x1E2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
        (const char *)v4);
    }
    ++p_ProviderId;
    --v3;
  }
  while ( v3 );
  started = StopTraceW(TraceHandle[0], 0LL, &Properties);
  if ( started )
  {
    v5 = 490LL;
LABEL_9:
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
      (const char *)started);
  }
  return v0;
}
