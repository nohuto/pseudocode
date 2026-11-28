/*
 * XREFs of ??$TouchPadGestureStarted@AEAI@TouchPadGestureTelemetryImpl@@SAXAEAI@Z @ 0x18047AFBC
 * Callers:
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x18047A854 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x180008CD4 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     ?TouchPadGestureStarted_@TouchPadGestureTelemetryImpl@@QEBAXI@Z @ 0x18047B124 (-TouchPadGestureStarted_@TouchPadGestureTelemetryImpl@@QEBAXI@Z.c)
 */

void __fastcall TouchPadGestureTelemetryImpl::TouchPadGestureStarted<unsigned int &>(unsigned int *<args_0>)
{
  TouchPadGestureTelemetryImpl *v2; // rcx
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v3; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+58h] [rbp+28h] BYREF
  LPVOID Context; // [rsp+60h] [rbp+30h] BYREF

  InitOnceBeginInitialize(&`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v3.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper;
    Context = &qword_1806855B8;
    qword_1806855B8 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_848f026c7cdcfe47855eb2a40281f753_::_lambda_invoker_cdecl_);
    v3.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v3);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v3.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper;
      Context = &qword_1806855B8;
      qword_1806855B8 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_848f026c7cdcfe47855eb2a40281f753_::_lambda_invoker_cdecl_);
      v3.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v3);
    }
    TouchPadGestureTelemetryImpl::TouchPadGestureStarted_(v2, *<args_0>);
  }
}
