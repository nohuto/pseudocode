/*
 * XREFs of ??$HardwareKeyPressed@AEAK_NAEA_N@MTCUITelemetry@@SAXAEAK$$QEA_NAEA_N@Z @ 0x18049B058
 * Callers:
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x18049CDE0 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ @ 0x18049B698 (--1Completer@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z @ 0x18049BFCC (-HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z.c)
 */

void __fastcall MTCUITelemetry::HardwareKeyPressed<unsigned long &,bool,bool &>(
        unsigned int *<args_0>,
        bool *<args_1>,
        bool *<args_2>)
{
  LPVOID Context; // [rsp+20h] [rbp-20h] BYREF
  wil::details::static_lazy<MTCUITelemetry>::Completer v7; // [rsp+28h] [rbp-18h] BYREF
  int fPending; // [rsp+88h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v7.m_pSelf = (wil::details::static_lazy<MTCUITelemetry> *)&`MTCUITelemetry::Instance'::`2'::wrapper;
    Context = &qword_180685058;
    qword_180685058 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
    v7.m_flags = 0;
    wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer(&v7);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v7.m_pSelf = (wil::details::static_lazy<MTCUITelemetry> *)&`MTCUITelemetry::Instance'::`2'::wrapper;
      Context = &qword_180685058;
      qword_180685058 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
      v7.m_flags = 0;
      wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer(&v7);
    }
    MTCUITelemetry::HardwareKeyPressed_((MTCUITelemetry *)Context, *<args_0>, *<args_1>, *<args_2>);
  }
}
