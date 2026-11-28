/*
 * XREFs of ?DismissContextMenuIfPresent@VirtualDesktopGestureHandler@@AEAAXXZ @ 0x18044E4CC
 * Callers:
 *     ?StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x18044F860 (-StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

void __fastcall VirtualDesktopGestureHandler::DismissContextMenuIfPresent(VirtualDesktopGestureHandler *this)
{
  tagGUITHREADINFO info; // [rsp+20h] [rbp-68h] BYREF

  info.cbSize = 72;
  memset_0(&info.flags, 0, 0x44uLL);
  if ( GetGUIThreadInfo(0, &info) )
  {
    if ( (info.flags & 4) != 0 )
      SendNotifyMessageW(info.hwndMenuOwner, 0x1Fu, 0LL, 0LL);
  }
}
