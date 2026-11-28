/*
 * XREFs of ??$EdgeUiTouchInvoked@AEAW4EDGEUI_INDEX@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@@Z @ 0x180232674
 * Callers:
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x180233EBC (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000FAF8 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ?EdgeUiTouchInvoked_@EdgeTelemetry@@QEBAXI@Z @ 0x180232D5C (-EdgeUiTouchInvoked_@EdgeTelemetry@@QEBAXI@Z.c)
 */

void __fastcall EdgeTelemetry::EdgeUiTouchInvoked<enum EDGEUI_INDEX &>(EDGEUI_INDEX *<args_0>)
{
  _DWORD *v2; // rdx
  EdgeTelemetry *v3; // rcx
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v4; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+58h] [rbp+28h] BYREF
  LPVOID Context; // [rsp+60h] [rbp+30h] BYREF

  InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v4.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`EdgeTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180635E80;
    qword_180635E80 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
    v4.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v4);
  }
  v2 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v2 && *v2 )
  {
    InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v4.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`EdgeTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180635E80;
      qword_180635E80 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
      v4.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v4);
    }
    EdgeTelemetry::EdgeUiTouchInvoked_(v3, *<args_0>);
  }
}
