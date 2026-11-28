/*
 * XREFs of ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@@Z @ 0x1800A9CB8
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x18000A250 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180074174 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_147d569164abea138b324eed304686dc_::operator() @ 0x18043A1F4 (_lambda_147d569164abea138b324eed304686dc_--operator().c)
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x18043ABF0 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x18043B320 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18043BC80 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000FAF8 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x1800A9DDC (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 */

void __fastcall TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &>(
        CSMState *<args_0>,
        CSMState *<args_1>,
        TabletModeState *<args_2>,
        TabletModeState *<args_3>,
        _TMCTRIGGER *<args_4>)
{
  _DWORD *v9; // rdx
  int fPending; // [rsp+30h] [rbp-20h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-18h] BYREF
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v12; // [rsp+40h] [rbp-10h] BYREF

  InitOnceBeginInitialize(&`TabletModeControllerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v12.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`TabletModeControllerTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806361B0;
    qword_1806361B0 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((void (__fastcall *)())lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    v12.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v12);
  }
  v9 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v9 && *v9 )
  {
    InitOnceBeginInitialize(&`TabletModeControllerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v12.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`TabletModeControllerTelemetry::Instance'::`2'::wrapper;
      qword_1806361B0 = (__int64)ImmersiveIconsLogging::`vftable';
      Context = &qword_1806361B0;
      atexit((void (__fastcall *)())lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      v12.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v12);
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
