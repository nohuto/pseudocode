/*
 * XREFs of ??$ReverseAppToAppSwitch@PEAUIAppLayout@@AEAPEAUIApplicationView@@W4AppCloseMethod@@@TabletModeTelemetry@@SAX$$QEAPEAUIAppLayout@@AEAPEAUIApplicationView@@$$QEAW4AppCloseMethod@@@Z @ 0x180455130
 * Callers:
 *     ?ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18045DE5C (-ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetAppViewCloseOverrideOperation@WindowArrangementView@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180467A10 (-GetAppViewCloseOverrideOperation@WindowArrangementView@@AEAAJPEAUITabletModePositioner@@PEAUIAp.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x180008CD4 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     ?ReverseAppToAppSwitch_@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@W4AppCloseMethod@@@Z @ 0x180459DFC (-ReverseAppToAppSwitch_@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@W4AppClo.c)
 */

void __fastcall TabletModeTelemetry::ReverseAppToAppSwitch<IAppLayout *,IApplicationView * &,enum AppCloseMethod>(
        IAppLayout **<args_0>,
        IApplicationView **<args_1>,
        AppCloseMethod *<args_2>)
{
  TabletModeTelemetry *v6; // rcx
  LPVOID Context; // [rsp+20h] [rbp-20h] BYREF
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v8; // [rsp+28h] [rbp-18h] BYREF
  int fPending; // [rsp+88h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`TabletModeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v8.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`TabletModeTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180684FD8;
    qword_180684FD8 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_51d33002daa63bfc4d65f85f7f956340_::_lambda_invoker_cdecl_);
    v8.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v8);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`TabletModeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v8.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`TabletModeTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180684FD8;
      qword_180684FD8 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_51d33002daa63bfc4d65f85f7f956340_::_lambda_invoker_cdecl_);
      v8.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v8);
    }
    TabletModeTelemetry::ReverseAppToAppSwitch_(v6, *<args_0>, *<args_1>, *<args_2>);
  }
}
