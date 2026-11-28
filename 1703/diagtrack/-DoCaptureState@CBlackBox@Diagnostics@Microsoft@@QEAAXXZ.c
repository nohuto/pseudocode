/*
 * XREFs of ?DoCaptureState@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F2E8C
 * Callers:
 *     ?CaptureState@CLifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1800E42DC (-CaptureState@CLifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?DumpTimerEventsToEtw@CBlackBox@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F2F48 (-DumpTimerEventsToEtw@CBlackBox@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CBlackBox::DoCaptureState(Microsoft::Diagnostics::CBlackBox *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  const GUID *v4; // r8
  const GUID *v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CB8A3, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::CBlackBox::DumpTimerEventsToEtw(this);
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CB8CD, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
