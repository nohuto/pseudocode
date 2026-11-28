/*
 * XREFs of ?CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z @ 0x1805089FC
 * Callers:
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x180507E84 (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@SoftLandingLogging@@KAPEAV1@XZ @ 0x18036F4B0 (-Instance@SoftLandingLogging@@KAPEAV1@XZ.c)
 */

void __fastcall SoftLandingTelemetry::CourtesyEngineBlocked_(SoftLandingTelemetry *this, const WCHAR *a2, int a3)
{
  struct SoftLandingLogging *v4; // rax
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v7[16]; // [rsp+50h] [rbp-38h] BYREF
  int *v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-1Ch]
  int v11; // [rsp+A0h] [rbp+18h] BYREF

  v11 = a3;
  v4 = SoftLandingLogging::Instance();
  if ( **((_DWORD **)v4 + 1) > 5u )
  {
    if ( TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x400000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, a2);
      v10 = 0;
      v8 = &v11;
      v9 = 4;
      TlgWrite(v5, &unk_180699F38, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
