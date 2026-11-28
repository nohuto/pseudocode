/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_4965cd826e2b5abb85ccd6e16e5d8240_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804C9840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_4965cd826e2b5abb85ccd6e16e5d8240_>::DoInvoke(__int64 a1)
{
  return SettingsController::_FireTimerEvent(*(_QWORD *)(a1 + 8), SettingsUIEvent::MinProgressComplete);
}
