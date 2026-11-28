/*
 * XREFs of ?TakeForeground@BadgeWindow@@UEAAJXZ @ 0x180258390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall BadgeWindow::TakeForeground(BadgeWindow *this)
{
  const char *v1; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( SetForegroundWindow(this->_hwnd) )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x11Eu,
             "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
             v1);
}
