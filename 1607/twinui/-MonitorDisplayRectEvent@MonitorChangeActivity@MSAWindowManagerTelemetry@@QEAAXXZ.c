/*
 * XREFs of ?MonitorDisplayRectEvent@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x18041FA70
 * Callers:
 *     ?DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18041F810 (-DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     ?Instance@MSAWindowManagerLogging@@KAPEAV1@XZ @ 0x1800D6628 (-Instance@MSAWindowManagerLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall MSAWindowManagerTelemetry::MonitorChangeActivity::MonitorDisplayRectEvent(
        MSAWindowManagerTelemetry::MonitorChangeActivity *this)
{
  struct MSAWindowManagerLogging *v2; // rax
  TraceLoggingHProvider v3; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[16]; // [rsp+50h] [rbp-28h] BYREF

  v2 = MSAWindowManagerLogging::Instance();
  if ( **((_DWORD **)v2 + 1) > 5u )
  {
    if ( TlgKeywordOn(*((TraceLoggingHProvider *)v2 + 1), 0x200000000000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v5, "DisplayRectChange");
      TlgWrite(v3, &unk_180692216, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
