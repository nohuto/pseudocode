/*
 * XREFs of ?HandleEnterSizeMove@CStartSizingFrame@@AEAA_JXZ @ 0x180189110
 * Callers:
 *     ?v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B5F60 (-v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetBottomBorder@CStartSizingFrame@@QEBAHXZ @ 0x1800B6058 (-GetBottomBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z @ 0x180278FB8 (-InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CStartSizingFrame::HandleEnterSizeMove(CStartSizingFrame *this)
{
  int BottomBorder; // eax
  tagRECT rectFrame; // [rsp+40h] [rbp-28h] BYREF

  this->m_resizing = 1;
  SetWindowPos(this->_hwnd, 0LL, 0, 0, 0, 0, 0x13u);
  GetClientRect(this->_hwnd, &rectFrame);
  BottomBorder = CStartSizingFrame::GetBottomBorder(this);
  this->m_lastRenderedHeight = rectFrame.bottom - BottomBorder;
  CStartSizingFrame::InitializeDComp(this, this->_hwnd);
  return 0LL;
}
