/*
 * XREFs of ?DoCaptureState@CAlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180148B80
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?DoCaptureState@CTraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180145C70 (-DoCaptureState@CTraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAlternativeSlot::DoCaptureState(
        Microsoft::Diagnostics::CAlternativeSlot *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  const char *v4; // r9
  const GUID *v5; // r8
  const GUID *v6; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10002uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1631, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    Microsoft::Diagnostics::CTraceSlot::DoCaptureState(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x241,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      v4);
  }
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10002uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1662, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
