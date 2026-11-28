/*
 * XREFs of ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@@Z @ 0x180094B94
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x180015110 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x18007D400 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18007DCB4 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_2bfdcd731751a89f3237d8cf4c48dd67_::operator() @ 0x180473A94 (_lambda_2bfdcd731751a89f3237d8cf4c48dd67_--operator().c)
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x180474870 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1804751D0 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x180008CD4 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x180093CB0 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 */

void __fastcall TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &>(
        CSMState *<args_0>,
        CSMState *<args_1>,
        TabletModeState *<args_2>,
        TabletModeState *<args_3>,
        _TMCTRIGGER *<args_4>)
{
  int fPending; // [rsp+30h] [rbp-20h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-18h] BYREF
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v11; // [rsp+40h] [rbp-10h] BYREF

  InitOnceBeginInitialize(&`TabletModeControllerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v11.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`TabletModeControllerTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180685008;
    qword_180685008 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((void (__fastcall *)())lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    v11.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v11);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`TabletModeControllerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v11.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`TabletModeControllerTelemetry::Instance'::`2'::wrapper;
      qword_180685008 = (__int64)ImmersiveIconsLogging::`vftable';
      Context = &qword_180685008;
      atexit((void (__fastcall *)())lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      v11.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v11);
    }
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      (TabletModeControllerTelemetry *)*(unsigned int *)<args_4>,
      *<args_0>,
      *<args_1>,
      *<args_2>,
      *<args_3>,
      *<args_4>);
  }
}
