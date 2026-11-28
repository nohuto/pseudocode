/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_adbf4c983b9de886860a5f063486f0b1_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804CD770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_adbf4c983b9de886860a5f063486f0b1_>::DoInvoke(__int64 a1)
{
  return AccountsSettingsController::_FireTimerEvent(*(_QWORD *)(a1 + 8), AccountsSettingsUIEvent::MinProgressComplete);
}
