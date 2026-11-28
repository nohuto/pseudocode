/*
 * XREFs of ??$CriticalProcessDidntUseAnyCpu@AEAY0BI@$$CBG@StartWindowTelemetry@@SAXAEAY0BI@$$CBG@Z @ 0x1803FD8B4
 * Callers:
 *     ?StopTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ @ 0x1803FEC18 (-StopTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

char StartWindowTelemetry::CriticalProcessDidntUseAnyCpu<unsigned short const (&)[24]>()
{
  struct CommonStartTelemetryLogging *v0; // rax
  TraceLoggingHProvider v1; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[16]; // [rsp+50h] [rbp-28h] BYREF

  v0 = CommonStartTelemetryLogging::Instance();
  if ( **((_DWORD **)v0 + 1) > 5u )
  {
    LOBYTE(v0) = TlgKeywordOn(*((TraceLoggingHProvider *)v0 + 1), 0x400000000000uLL);
    if ( (_BYTE)v0 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v4, L"shellexperiencehost.exe");
      LOBYTE(v0) = TlgWrite(v1, &unk_180690130, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v0;
}
