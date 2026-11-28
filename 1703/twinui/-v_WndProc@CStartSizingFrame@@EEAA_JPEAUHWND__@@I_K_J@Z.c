/*
 * XREFs of ?v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B5F60
 * Callers:
 *     ?s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800B5E10 (-s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HandleWindowPositionChanging@CStartSizingFrame@@AEAA_JPEAUtagWINDOWPOS@@@Z @ 0x180016554 (-HandleWindowPositionChanging@CStartSizingFrame@@AEAA_JPEAUtagWINDOWPOS@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?HandleEnterSizeMove@CStartSizingFrame@@AEAA_JXZ @ 0x180189110 (-HandleEnterSizeMove@CStartSizingFrame@@AEAA_JXZ.c)
 *     ?HandleNCHitTest@CStartSizingFrame@@AEAA_JUtagPOINT@@@Z @ 0x180189198 (-HandleNCHitTest@CStartSizingFrame@@AEAA_JUtagPOINT@@@Z.c)
 *     ?HandleGetMinMaxInfo@CStartSizingFrame@@AEAA_JPEAUtagMINMAXINFO@@@Z @ 0x180189244 (-HandleGetMinMaxInfo@CStartSizingFrame@@AEAA_JPEAUtagMINMAXINFO@@@Z.c)
 *     ?HandleExitSizeMove@CStartSizingFrame@@AEAA_JXZ @ 0x1801892B4 (-HandleExitSizeMove@CStartSizingFrame@@AEAA_JXZ.c)
 */

LRESULT __fastcall CStartSizingFrame::v_WndProc(
        CStartSizingFrame *this,
        HWND hwnd,
        UINT uMsg,
        WPARAM wParam,
        tagMINMAXINFO *lParam)
{
  CStartSizingFrame *v5; // rbx
  tagWINDOWPOS *p_cachedWindowPos; // rdx
  __int128 v8; // xmm1
  tagWINDOWPOS *p_m_cachedWindowPos; // rcx
  tagPOINT currentMousePosition; // [rsp+20h] [rbp-38h]
  tagWINDOWPOS cachedWindowPos; // [rsp+28h] [rbp-30h] BYREF

  v5 = this;
  switch ( uMsg )
  {
    case 0x24u:
      return CStartSizingFrame::HandleGetMinMaxInfo(this, lParam);
    case 0x46u:
      p_cachedWindowPos = (tagWINDOWPOS *)lParam;
      return CStartSizingFrame::HandleWindowPositionChanging(this, p_cachedWindowPos);
    case 0x84u:
      currentMousePosition.x = (__int16)lParam;
      currentMousePosition.y = SWORD1(lParam);
      return CStartSizingFrame::HandleNCHitTest(this, currentMousePosition);
    case 0x231u:
      return CStartSizingFrame::HandleEnterSizeMove(this);
    case 0x232u:
      return CStartSizingFrame::HandleExitSizeMove(this);
    case 0x401u:
      v8 = *(_OWORD *)&this->m_cachedWindowPos.x;
      p_m_cachedWindowPos = &this->m_cachedWindowPos;
      *(_OWORD *)&cachedWindowPos.x = v8;
      *(_OWORD *)&cachedWindowPos.hwnd = *(_OWORD *)&p_m_cachedWindowPos->hwnd;
      *(_QWORD *)&cachedWindowPos.flags = *(_QWORD *)&p_m_cachedWindowPos->flags;
      memset_0(p_m_cachedWindowPos, 0, sizeof(tagWINDOWPOS));
      p_cachedWindowPos = &cachedWindowPos;
      v5->m_validCachedWindowPos = 0;
      this = v5;
      return CStartSizingFrame::HandleWindowPositionChanging(this, p_cachedWindowPos);
    default:
      return DefWindowProcW(hwnd, uMsg, wParam, (LPARAM)lParam);
  }
}
