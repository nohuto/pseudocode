/*
 * XREFs of ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1801A2FDC
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x18001BFC0 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     _lambda_fce0a0994e2fccac5f3876b283263a06_::operator() @ 0x18001CF90 (_lambda_fce0a0994e2fccac5f3876b283263a06_--operator().c)
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x180106C60 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x180106CDC (--0TabletModeController@@QEAA@XZ.c)
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x18053AEC0 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18053B1D0 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     <none>
 */

void __fastcall TabletModeStateHelper::SetCSMState(TabletModeStateHelper *this)
{
  *(_DWORD *)this = *((_DWORD *)this + 1);
  *((_DWORD *)this + 1) = GetSystemMetrics(8195) == 0;
}
