/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_96ba350e126328502dc20e80523ab02f_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804C98F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_96ba350e126328502dc20e80523ab02f_>::DoInvoke(__int64 a1)
{
  return SettingsController::_FireTimerEvent(*(_QWORD *)(a1 + 8), SettingsUIEvent::MaxProgressComplete);
}
