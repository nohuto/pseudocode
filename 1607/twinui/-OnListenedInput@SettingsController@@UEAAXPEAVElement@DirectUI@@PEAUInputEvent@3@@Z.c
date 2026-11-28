/*
 * XREFs of ?OnListenedInput@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1804C9D70
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleHomeAndEndKeys@SettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804CA1AC (-_HandleHomeAndEndKeys@SettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 */

void __fastcall SettingsController::OnListenedInput(
        SettingsController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  if ( a3 && *((_DWORD *)a3 + 4) == 1 && !*((_DWORD *)a3 + 5) )
    SettingsController::_HandleHomeAndEndKeys((SettingsController *)((char *)this - 48), a3);
}
