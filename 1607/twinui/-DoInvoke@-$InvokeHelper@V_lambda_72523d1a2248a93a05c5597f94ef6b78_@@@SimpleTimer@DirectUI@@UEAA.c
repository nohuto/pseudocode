/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_72523d1a2248a93a05c5597f94ef6b78_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804CD730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_72523d1a2248a93a05c5597f94ef6b78_>::DoInvoke(__int64 a1)
{
  return AccountsSettingsController::_FireTimerEvent(*(_QWORD *)(a1 + 8), AccountsSettingsUIEvent::MaxProgressComplete);
}
