/*
 * XREFs of ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x180568E70
 * Callers:
 *     ?OnListenedPropertyChanged@CHardwareButtonFlyout@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1805687C0 (-OnListenedPropertyChanged@CHardwareButtonFlyout@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x180568E20 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXXZ @ 0x18056727C (-ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::StopDismissTimer(HWND *this)
{
  CHardwareButtonFlyout::ChangeWindowPosition((CHardwareButtonFlyout *)this);
  ShowWindow(this[7], 8);
  RedrawWindow(this[7], 0LL, 0LL, 0x100u);
  SetLayeredWindowAttributes(this[7], 0, 0xFFu, 2u);
  KillTimer(this[8], 0x65uLL);
  KillTimer(this[8], 0x64uLL);
}
