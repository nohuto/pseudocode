/*
 * XREFs of ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18053B1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@TabletModeControllerTelemetry@@KAPEAV1@XZ @ 0x18018AF24 (-Instance@TabletModeControllerTelemetry@@KAPEAV1@XZ.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x18018AFB0 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1801A2FDC (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 */

void __fastcall TabletModeController::s_TelemetryTimerCallback(PTP_CALLBACK_INSTANCE a1, int *a2, PTP_TIMER a3)
{
  int *v3; // rbx
  int v5; // ecx
  wil::TraceLoggingProvider *v6; // rax
  __int64 v7; // rcx

  v3 = a2 + 135;
  TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(a2 + 135));
  v5 = a2[40];
  v3[2] = v3[3];
  v3[4] = -1;
  v3[3] = v5 == 1;
  v6 = TabletModeControllerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v6) )
  {
    TabletModeControllerTelemetry::Instance();
    TabletModeControllerTelemetry::TabletModeCSMEvent_(v7, *v3, v3[1], v3[2], v3[3], v3[4]);
  }
  TabletModeController::UpdateAbsoluteTimer((TabletModeController *)a2);
}
