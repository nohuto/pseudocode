/*
 * XREFs of ?DoCaptureState@CAlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800F3D70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?DoCaptureState@CTraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800F1AC0 (-DoCaptureState@CTraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAlternativeSlot::DoCaptureState(
        Microsoft::Diagnostics::CAlternativeSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  const GUID *v5; // r8
  const char *v6; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10002) != 0 && (qword_1801CD868 & 0x10002) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017104D, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    Microsoft::Diagnostics::CTraceSlot::DoCaptureState(this, a2, a3, a4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x23B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      v6);
  }
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10002) != 0 && (qword_1801CD868 & 0x10002) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170FCE, v5, (LPCGUID)v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
