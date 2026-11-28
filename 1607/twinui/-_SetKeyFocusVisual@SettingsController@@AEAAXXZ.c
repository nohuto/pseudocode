/*
 * XREFs of ?_SetKeyFocusVisual@SettingsController@@AEAAXXZ @ 0x1804CA6CC
 * Callers:
 *     ?_HandleHomeAndEndKeys@SettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804CA1AC (-_HandleHomeAndEndKeys@SettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1804CA6EC (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SettingsController::_SetKeyFocusVisual(SettingsController *this)
{
  *(_BYTE *)(*((_QWORD *)this + 24) + 232LL) = 1;
  SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 24));
}
