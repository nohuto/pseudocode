/*
 * XREFs of ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z @ 0x18004D2DC
 * Callers:
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x1800A4200 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x1800CADD8 (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ.c)
 * Callees:
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x180031FA4 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180128210 (_alloca_probe.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingMessage(
        wil::TraceLoggingProvider *this,
        bool formatString,
        const char *argList,
        char *a4)
{
  unsigned __int64 v5; // rdx
  const char *v6; // r8
  char *v7; // r9
  const _TlgProvider_t *v8; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+30h] [rbp-1048h] BYREF
  wchar_t loggingMessage[2048]; // [rsp+60h] [rbp-1018h] BYREF

  if ( wil::TraceLoggingProvider::IsEnabled_(this) )
  {
    wil::details::PrintLoggingMessage(loggingMessage, v5, v6, v7);
    if ( this->m_providerHandle->LevelPlus1 > 5 )
    {
      TlgCreateWsz(&_TlgData[2], loggingMessage);
      TlgWrite(
        v8,
        &`wil::TraceLoggingProvider::ReportTraceLoggingMessage'::`17'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        3u,
        _TlgData);
    }
  }
}
