/*
 * XREFs of ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z @ 0x18049B1E4
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180188340 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ @ 0x18049B698 (--1Completer@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ.c)
 */

void __fastcall MTCUITelemetry::Set_isAudioFlyout<bool>(bool *<args_0>)
{
  wil::details::static_lazy<MTCUITelemetry>::Completer v2; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+58h] [rbp+28h] BYREF
  LPVOID Context; // [rsp+60h] [rbp+30h] BYREF

  InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2.m_pSelf = (wil::details::static_lazy<MTCUITelemetry> *)&`MTCUITelemetry::Instance'::`2'::wrapper;
    Context = &qword_180685058;
    qword_180685058 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
    v2.m_flags = 0;
    wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer(&v2);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v2.m_pSelf = (wil::details::static_lazy<MTCUITelemetry> *)&`MTCUITelemetry::Instance'::`2'::wrapper;
      Context = &qword_180685058;
      qword_180685058 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
      v2.m_flags = 0;
      wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer(&v2);
    }
    *((_BYTE *)Context + 104) = *<args_0>;
  }
}
