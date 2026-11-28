/*
 * XREFs of ?EndDrag@AppResizeAcc@@UEAAX_N@Z @ 0x1804711F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessPendingNotifications@AppResizeAcc@@AEAAX_N@Z @ 0x1804713E0 (-ProcessPendingNotifications@AppResizeAcc@@AEAAX_N@Z.c)
 */

void __fastcall AppResizeAcc::EndDrag(AppResizeAcc *this, bool cancel)
{
  UiaRaiseAutomationEvent((AppResizeAcc *)((char *)this - 16), 20028 - cancel);
  AppResizeAcc::ProcessPendingNotifications((AppResizeAcc *)((char *)this - 16), 1);
  DestroyWindow(*(HWND *)&this->gap18);
  *(_QWORD *)&this->gap18 = 0LL;
}
