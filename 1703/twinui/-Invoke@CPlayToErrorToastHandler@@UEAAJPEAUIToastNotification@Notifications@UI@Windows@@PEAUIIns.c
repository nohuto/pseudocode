/*
 * XREFs of ?Invoke@CPlayToErrorToastHandler@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Z @ 0x1803FD290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayToErrorToastHandler::Invoke(
        CPlayToErrorToastHandler *this,
        Windows::UI::Notifications::IToastNotification *sender,
        IInspectable *inspectable)
{
  HWND cchStringDataCapacity; // rcx

  cchStringDataCapacity = (HWND)this->_spszDeviceName._cchStringDataCapacity;
  if ( cchStringDataCapacity )
    SetForegroundWindow(cchStringDataCapacity);
  return 0LL;
}
