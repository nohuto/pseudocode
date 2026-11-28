/*
 * XREFs of ?SetActive@CMultitaskingViewFrame@@UEAAJXZ @ 0x1800D7990
 * Callers:
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x1800D51E0 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CMultitaskingViewFrame::SetActive(CMultitaskingViewFrame *this)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( SetForegroundWindow(this->_hwnd) )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x1F7u, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", -2147024891);
  return 2147942405LL;
}
