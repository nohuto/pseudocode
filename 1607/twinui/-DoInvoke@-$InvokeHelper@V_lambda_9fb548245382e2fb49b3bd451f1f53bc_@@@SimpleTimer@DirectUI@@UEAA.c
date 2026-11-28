/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_9fb548245382e2fb49b3bd451f1f53bc_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804CD750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_9fb548245382e2fb49b3bd451f1f53bc_>::DoInvoke(__int64 a1)
{
  return AccountsSettingsController::_FireTimerEvent(*(_QWORD *)(a1 + 8), AccountsSettingsUIEvent::ShowProgress);
}
