/*
 * XREFs of ??$MoveItemToDesktop@PEAGAEAU_GUID@@@MultitaskingViewTelemetry@@SAX$$QEAPEAGAEAU_GUID@@@Z @ 0x180329E60
 * Callers:
 *     ?SendMoveItemToDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x18032A350 (-SendMoveItemToDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@PEAUIVirtualDesktopItem@@.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x180008CD4 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     ?MoveItemToDesktop_@MultitaskingViewTelemetry@@QEBAXPEBGAEBU_GUID@@@Z @ 0x18032A178 (-MoveItemToDesktop_@MultitaskingViewTelemetry@@QEBAXPEBGAEBU_GUID@@@Z.c)
 */

void __fastcall MultitaskingViewTelemetry::MoveItemToDesktop<unsigned short *,_GUID &>(
        const wchar_t **<args_0>,
        _GUID *<args_1>)
{
  MultitaskingViewTelemetry *v4; // rcx
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v5; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+70h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`MultitaskingViewTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`MultitaskingViewTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180685750;
    qword_180685750 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_4e92a466514511a8168cfdbd3e7cc271_::_lambda_invoker_cdecl_);
    v5.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v5);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`MultitaskingViewTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v5.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`MultitaskingViewTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180685750;
      qword_180685750 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_4e92a466514511a8168cfdbd3e7cc271_::_lambda_invoker_cdecl_);
      v5.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v5);
    }
    MultitaskingViewTelemetry::MoveItemToDesktop_(v4, *<args_0>, <args_1>);
  }
}
