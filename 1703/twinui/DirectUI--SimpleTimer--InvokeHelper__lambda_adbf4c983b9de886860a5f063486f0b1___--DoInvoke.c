/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_adbf4c983b9de886860a5f063486f0b1___::DoInvoke @ 0x1803E59C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_adbf4c983b9de886860a5f063486f0b1___::DoInvoke(__int64 a1)
{
  AccountsSettingsController::_FireTimerEvent(
    *(AccountsSettingsController **)(a1 + 8),
    AccountsSettingsUIEvent::MinProgressComplete);
}
