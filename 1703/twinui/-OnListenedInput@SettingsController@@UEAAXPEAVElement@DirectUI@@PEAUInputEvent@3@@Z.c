/*
 * XREFs of ?OnListenedInput@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1803E2290
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleHomeAndEndKeys@SettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1803E2698 (-_HandleHomeAndEndKeys@SettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 */

void __fastcall SettingsController::OnListenedInput(
        SettingsController *this,
        DirectUI::Element *__formal,
        DirectUI::KeyboardEvent *pInput)
{
  if ( pInput && pInput->nDevice == 1 && !pInput->nCode )
    SettingsController::_HandleHomeAndEndKeys((SettingsController *)((char *)this - 48), pInput);
}
