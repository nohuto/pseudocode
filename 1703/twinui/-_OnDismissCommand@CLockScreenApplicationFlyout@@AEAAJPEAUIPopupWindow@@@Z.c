/*
 * XREFs of ?_OnDismissCommand@CLockScreenApplicationFlyout@@AEAAJPEAUIPopupWindow@@@Z @ 0x1802E5420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLockScreenApplicationFlyout::_OnDismissCommand(
        CLockScreenApplicationFlyout *this,
        IPopupWindow *__formal)
{
  this->_hrDialogResult = 0;
  this->_lsafst = LSAFST_DISMISSED;
  this->_fClosed = 1;
  SetEvent(this->_hEventDismiss);
  return 0LL;
}
