/*
 * XREFs of ?SetActive@ForegroundStagingWindow@@UEAAJXZ @ 0x18003B820
 * Callers:
 *     ?SetActive@ForegroundStaging@@QEAAJXZ @ 0x18003B7D4 (-SetActive@ForegroundStaging@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ForegroundStagingWindow::SetActive(HWND *this)
{
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SetForegroundWindow(this[3]) )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2F,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\foregroundstagingwindow.cpp",
    (const char *)0x80070005LL,
    v2);
  return 2147942405LL;
}
