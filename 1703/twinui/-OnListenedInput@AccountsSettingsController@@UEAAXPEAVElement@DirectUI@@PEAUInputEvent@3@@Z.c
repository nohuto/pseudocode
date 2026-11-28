/*
 * XREFs of ?OnListenedInput@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1803E5DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleHomeAndEndKeys@AccountsSettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1803E612C (-_HandleHomeAndEndKeys@AccountsSettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 */

void __fastcall AccountsSettingsController::OnListenedInput(
        AccountsSettingsController *this,
        DirectUI::Element *__formal,
        DirectUI::KeyboardEvent *pInput)
{
  if ( pInput && pInput->nDevice == 1 && !pInput->nCode )
    AccountsSettingsController::_HandleHomeAndEndKeys((AccountsSettingsController *)((char *)this - 48), pInput);
}
