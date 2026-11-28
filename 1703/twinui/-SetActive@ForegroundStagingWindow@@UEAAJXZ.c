/*
 * XREFs of ?SetActive@ForegroundStagingWindow@@UEAAJXZ @ 0x1800D0400
 * Callers:
 *     ?SetActive@ForegroundStaging@@QEAAJXZ @ 0x1800D03B4 (-SetActive@ForegroundStaging@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ForegroundStagingWindow::SetActive(ForegroundStagingWindow *this)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( SetForegroundWindow(this->_hwnd) )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x46u,
    "shell\\twinui\\multitaskingview\\lib\\ForegroundStagingWindow.h",
    -2147024891);
  return 2147942405LL;
}
