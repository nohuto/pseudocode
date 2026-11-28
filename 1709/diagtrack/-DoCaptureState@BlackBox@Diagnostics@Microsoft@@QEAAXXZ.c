/*
 * XREFs of ?DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800946B0
 * Callers:
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x180064468 (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?DumpTimerEventsToEtw@BlackBox@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009476C (-DumpTimerEventsToEtw@BlackBox@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::DoCaptureState(Microsoft::Diagnostics::BlackBox *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  const GUID *v4; // r8
  const GUID *v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E2409, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::BlackBox::DumpTimerEventsToEtw(this);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E2433, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
