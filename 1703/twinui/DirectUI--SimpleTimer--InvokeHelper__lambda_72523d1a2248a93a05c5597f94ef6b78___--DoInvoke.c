/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_72523d1a2248a93a05c5597f94ef6b78___::DoInvoke @ 0x1803E59A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_72523d1a2248a93a05c5597f94ef6b78___::DoInvoke(__int64 a1)
{
  AccountsSettingsController::_FireTimerEvent(
    *(AccountsSettingsController **)(a1 + 8),
    AccountsSettingsUIEvent::MaxProgressComplete);
}
