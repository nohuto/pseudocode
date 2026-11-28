/*
 * XREFs of ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z @ 0x18012C360
 * Callers:
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x1800D64A4 (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x1801A2C90 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x1801A42D0 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801D8F60 (_alloca_probe.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingMessage(
        wil::TraceLoggingProvider *this,
        __int64 a2,
        const char *a3,
        char *a4)
{
  unsigned __int16 *v5; // rdx
  unsigned __int64 v6; // r8
  const char *v7; // r9
  TraceLoggingHProvider v8; // r10
  char *cData; // [rsp+20h] [rbp-1058h]
  _BYTE pData[32]; // [rsp+30h] [rbp-1048h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-1028h] BYREF
  WCHAR pwsz[2048]; // [rsp+60h] [rbp-1018h] BYREF

  if ( wil::TraceLoggingProvider::IsEnabled_(this) )
  {
    wil::details::PrintLoggingMessage((wil::details *)pwsz, v5, v6, v7, cData);
    if ( **((_DWORD **)this + 1) > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, pwsz);
      TlgWrite(v8, &unk_180696808, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
