/*
 * XREFs of ?EndDrag@AppResizeAcc@@UEAAX_N@Z @ 0x180437860
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessPendingNotifications@AppResizeAcc@@AEAAX_N@Z @ 0x180437A50 (-ProcessPendingNotifications@AppResizeAcc@@AEAAX_N@Z.c)
 */

void __fastcall AppResizeAcc::EndDrag(AppResizeAcc *this, bool cancel)
{
  UiaRaiseAutomationEvent((AppResizeAcc *)((char *)this - 16), !cancel + 20027);
  AppResizeAcc::ProcessPendingNotifications((AppResizeAcc *)((char *)this - 16), 1);
  DestroyWindow(*(HWND *)&this->gap18);
  *(_QWORD *)&this->gap18 = 0LL;
}
