/*
 * XREFs of ??$EdgeUiAutoHideImmuneWorkAreaUnavailable@$$V@EdgeTelemetry@@SAXXZ @ 0x18024F388
 * Callers:
 *     ?GetAutohideImmuneWorkArea@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x18024FCE0 (-GetAutohideImmuneWorkArea@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x180008CD4 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     ?EdgeUiAutoHideImmuneWorkAreaUnavailable_@EdgeTelemetry@@QEBAXXZ @ 0x18024FB94 (-EdgeUiAutoHideImmuneWorkAreaUnavailable_@EdgeTelemetry@@QEBAXXZ.c)
 */

void EdgeTelemetry::EdgeUiAutoHideImmuneWorkAreaUnavailable<>()
{
  EdgeTelemetry *v0; // rcx
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v1; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+50h] [rbp+20h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+28h] BYREF

  InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v1.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`EdgeTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180684D00;
    qword_180684D00 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
    v1.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v1);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v1.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`EdgeTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180684D00;
      qword_180684D00 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
      v1.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v1);
    }
    EdgeTelemetry::EdgeUiAutoHideImmuneWorkAreaUnavailable_(v0);
  }
}
