/*
 * XREFs of ??$TaskbarFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z @ 0x1801DFC6C
 * Callers:
 *     ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801E04A0 (-SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
 * Callees:
 *     atexit @ 0x18001B944 (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C7244 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801DFDF4 (--1Completer@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?TaskbarFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z @ 0x1801E05B0 (-TaskbarFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z.c)
 */

void __fastcall VirtualDesktopsSettingsTelemetry::TaskbarFilterChanged<bool const &>(bool *a1)
{
  VirtualDesktopsSettingsTelemetry *v2; // rcx
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-10h] BYREF
  int v4; // [rsp+28h] [rbp-8h]
  BOOL fPending; // [rsp+58h] [rbp+28h] BYREF
  LPVOID Context; // [rsp+60h] [rbp+30h] BYREF

  InitOnceBeginInitialize(&`VirtualDesktopsSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v3 = &`VirtualDesktopsSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180410370;
    qword_180410370 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    atexit(lambda_0735eef19d5eefb37bef2da38be7a22d_::_lambda_invoker_cdecl_);
    v4 = 0;
    wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer(&v3);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`VirtualDesktopsSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v3 = &`VirtualDesktopsSettingsTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180410370;
      qword_180410370 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
      atexit(lambda_0735eef19d5eefb37bef2da38be7a22d_::_lambda_invoker_cdecl_);
      v4 = 0;
      wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer(&v3);
    }
    VirtualDesktopsSettingsTelemetry::TaskbarFilterChanged_(v2, *a1);
  }
}
