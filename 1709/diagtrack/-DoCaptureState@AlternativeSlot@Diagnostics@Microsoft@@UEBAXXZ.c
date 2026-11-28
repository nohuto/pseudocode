/*
 * XREFs of ?DoCaptureState@AlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180111980
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18010B770 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AlternativeSlot::DoCaptureState(
        Microsoft::Diagnostics::AlternativeSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  const char *v5; // r9
  const GUID *v6; // r8
  const GUID *v7; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8585, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    Microsoft::Diagnostics::TraceSlot::DoCaptureState(this, a2, (__int64)a3, a4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2A3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      v5);
  }
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E85B6, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
