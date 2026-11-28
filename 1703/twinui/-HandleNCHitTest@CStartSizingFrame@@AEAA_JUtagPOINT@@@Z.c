/*
 * XREFs of ?HandleNCHitTest@CStartSizingFrame@@AEAA_JUtagPOINT@@@Z @ 0x180189198
 * Callers:
 *     ?v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B5F60 (-v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetTopBorder@CStartSizingFrame@@QEBAHXZ @ 0x1800B6038 (-GetTopBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?GetBottomBorder@CStartSizingFrame@@QEBAHXZ @ 0x1800B6058 (-GetBottomBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall CStartSizingFrame::HandleNCHitTest(CStartSizingFrame *this, tagPOINT currentMousePosition)
{
  CSingleViewShellExperience *m_view; // rax
  int x; // ebx
  int TopBorder; // eax
  __int64 result; // rax
  int BottomBorder; // eax
  int v8; // ecx
  int y; // [rsp+24h] [rbp-24h]
  tagRECT windowRect; // [rsp+28h] [rbp-20h] BYREF

  m_view = this->m_view;
  x = currentMousePosition.x;
  y = currentMousePosition.y;
  if ( !m_view )
    return 1LL;
  if ( m_view->_fullScreen )
    return 1LL;
  GetWindowRect(this->_hwnd, &windowRect);
  if ( x < windowRect.left || x >= windowRect.right )
    return 1LL;
  if ( y >= windowRect.top )
  {
    TopBorder = CStartSizingFrame::GetTopBorder(this);
    if ( y < windowRect.top + TopBorder )
      return 12LL;
  }
  if ( y > windowRect.bottom )
    return 1LL;
  BottomBorder = CStartSizingFrame::GetBottomBorder(this);
  v8 = windowRect.bottom - BottomBorder;
  result = 15LL;
  if ( y <= v8 )
    return 1LL;
  return result;
}
