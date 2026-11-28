/*
 * XREFs of ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ @ 0x180106E88
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180107778 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18053B1D0 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     <none>
 */

void __fastcall TabletModeController::UpdateAbsoluteTimer(TabletModeController *this)
{
  _TP_TIMER *v2; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME pftDueTime; // [rsp+38h] [rbp+10h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = (_TP_TIMER *)*((_QWORD *)this + 89);
  pftDueTime = (_FILETIME)(*(_QWORD *)&SystemTimeAsFileTime + 36000000000LL);
  SetThreadpoolTimer(v2, &pftDueTime, 0x36EE80u, 0xEA60u);
}
