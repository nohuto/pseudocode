/*
 * XREFs of ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x18053AEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@TabletModeControllerTelemetry@@KAPEAV1@XZ @ 0x18018AF24 (-Instance@TabletModeControllerTelemetry@@KAPEAV1@XZ.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x18018AFB0 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1801A2FDC (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 */

__int64 __fastcall TabletModeController::ShutdownServices(TabletModeController *this, struct IProfferService *a2)
{
  int *v2; // rbx
  int v4; // edx
  wil::TraceLoggingProvider *v5; // rax
  __int64 v6; // rcx
  _TP_TIMER *v7; // rcx

  v2 = (int *)((char *)this + 508);
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 508));
  v4 = *((_DWORD *)this + 32);
  v2[2] = v2[3];
  v2[4] = 11;
  v2[3] = v4 == 1;
  v5 = TabletModeControllerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v5) )
  {
    TabletModeControllerTelemetry::Instance();
    TabletModeControllerTelemetry::TabletModeCSMEvent_(v6, *v2, v2[1], v2[2], v2[3], v2[4]);
  }
  v7 = (_TP_TIMER *)*((_QWORD *)this + 85);
  if ( v7 )
  {
    SetThreadpoolTimer(v7, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 85), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 85));
    *((_QWORD *)this + 85) = 0LL;
  }
  return 0LL;
}
