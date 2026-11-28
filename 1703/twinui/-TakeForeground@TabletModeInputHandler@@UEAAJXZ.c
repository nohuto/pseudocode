/*
 * XREFs of ?TakeForeground@TabletModeInputHandler@@UEAAJXZ @ 0x18046DB50
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeInputHandler@@QEAAJW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputCallback@@@Z @ 0x18046D8D4 (-RuntimeClassInitialize@TabletModeInputHandler@@QEAAJW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAU.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall TabletModeInputHandler::TakeForeground(TabletModeInputHandler *this)
{
  const char *v1; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( SetForegroundWindow(this->_hwnd) )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x75u,
             "shell\\twinui\\tabletmode\\lib\\tabletmodeinputhandler.cpp",
             v1);
}
