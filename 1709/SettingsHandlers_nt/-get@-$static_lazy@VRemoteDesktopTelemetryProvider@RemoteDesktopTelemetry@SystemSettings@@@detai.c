/*
 * XREFs of ?get@?$static_lazy@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@@details@wil@@QEAAPEAVRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@P6AXXZ@Z @ 0x180036CD0
 * Callers:
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvider_t@@XZ @ 0x1800332C0 (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvid.c)
 * Callees:
 *     atexit @ 0x180015E28 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F2C8 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

LPVOID __fastcall wil::details::static_lazy<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+40h] [rbp+18h] BYREF

  fPending = a1;
  InitOnceBeginInitialize(
    &`SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Instance'::`2'::wrapper,
    0,
    (PBOOL)&fPending,
    &Context);
  if ( (_DWORD)fPending )
  {
    Context = qword_1803C4270;
    qword_1803C4270[0] = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1803C4288 = (struct _TlgProvider_t *)&`SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1803C4270, qword_1803C4288);
    InitOnceComplete(
      &`SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Instance'::`2'::wrapper,
      0,
      qword_1803C4270);
  }
  return Context;
}
