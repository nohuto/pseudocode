/*
 * XREFs of ?EndDrag@AppResizeAcc@@UEAAX_N@Z @ 0x180538BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessPendingNotifications@AppResizeAcc@@AEAAX_N@Z @ 0x180538DD8 (-ProcessPendingNotifications@AppResizeAcc@@AEAAX_N@Z.c)
 */

void __fastcall AppResizeAcc::EndDrag(AppResizeAcc *this, char a2)
{
  UiaRaiseAutomationEvent((IRawElementProviderSimple *)this - 2, 20028 - (a2 != 0));
  AppResizeAcc::ProcessPendingNotifications((IRawElementProviderSimple *)this - 2, 1);
  DestroyWindow(*((HWND *)this + 3));
  *((_QWORD *)this + 3) = 0LL;
}
