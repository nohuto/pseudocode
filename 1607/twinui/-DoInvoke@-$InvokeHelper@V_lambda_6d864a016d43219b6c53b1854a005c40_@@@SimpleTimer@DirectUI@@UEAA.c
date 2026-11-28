/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_6d864a016d43219b6c53b1854a005c40_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804C98D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_6d864a016d43219b6c53b1854a005c40_>::DoInvoke(__int64 a1)
{
  return SettingsController::_FireTimerEvent(*(_QWORD *)(a1 + 8), SettingsUIEvent::ShowProgress);
}
