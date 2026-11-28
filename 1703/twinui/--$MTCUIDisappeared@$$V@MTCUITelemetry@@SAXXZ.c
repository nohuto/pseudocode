/*
 * XREFs of ??$MTCUIDisappeared@$$V@MTCUITelemetry@@SAXXZ @ 0x18049EC10
 * Callers:
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x18049F590 (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ @ 0x18049B698 (--1Completer@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ @ 0x18049F218 (-MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ.c)
 */

void MTCUITelemetry::MTCUIDisappeared<>()
{
  wil::details::static_lazy<MTCUITelemetry>::Completer v0; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+50h] [rbp+20h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+28h] BYREF

  InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v0.m_pSelf = (wil::details::static_lazy<MTCUITelemetry> *)&`MTCUITelemetry::Instance'::`2'::wrapper;
    Context = &qword_180685058;
    qword_180685058 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
    v0.m_flags = 0;
    wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer(&v0);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v0.m_pSelf = (wil::details::static_lazy<MTCUITelemetry> *)&`MTCUITelemetry::Instance'::`2'::wrapper;
      Context = &qword_180685058;
      qword_180685058 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
      v0.m_flags = 0;
      wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer(&v0);
    }
    MTCUITelemetry::MTCUIDisappeared_((MTCUITelemetry *)Context);
  }
}
