/*
 * XREFs of ?OnDismissCommand@SettingsController@@QEAAJPEAUIPopupWindow@@@Z @ 0x1804C9C50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Close@SettingsController@@AEAAXXZ @ 0x1804CA11C (-_Close@SettingsController@@AEAAXXZ.c)
 */

__int64 __fastcall SettingsController::OnDismissCommand(SettingsController *this, struct IPopupWindow *a2)
{
  SettingsController::_Close(this);
  return 0LL;
}
