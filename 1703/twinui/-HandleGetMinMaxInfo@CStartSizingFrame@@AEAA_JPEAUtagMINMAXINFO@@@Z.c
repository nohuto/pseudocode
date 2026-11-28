/*
 * XREFs of ?HandleGetMinMaxInfo@CStartSizingFrame@@AEAA_JPEAUtagMINMAXINFO@@@Z @ 0x180189244
 * Callers:
 *     ?v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B5F60 (-v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetTopBorder@CStartSizingFrame@@QEBAHXZ @ 0x1800B6038 (-GetTopBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?GetBottomBorder@CStartSizingFrame@@QEBAHXZ @ 0x1800B6058 (-GetBottomBorder@CStartSizingFrame@@QEBAHXZ.c)
 */

__int64 __fastcall CStartSizingFrame::HandleGetMinMaxInfo(CStartSizingFrame *this, tagMINMAXINFO *pMinMaxInfo)
{
  int TopBorder; // ebx
  int v5; // ebx
  int v6; // ebx

  TopBorder = CStartSizingFrame::GetTopBorder(this);
  pMinMaxInfo->ptMaxTrackSize.y = this->m_maximumHeightScreenPixels
                                + TopBorder
                                + CStartSizingFrame::GetBottomBorder(this);
  v5 = MulDiv(390, this->m_dpi, 96);
  v6 = CStartSizingFrame::GetTopBorder(this) + v5;
  pMinMaxInfo->ptMinTrackSize.y = v6 + CStartSizingFrame::GetBottomBorder(this);
  return 0LL;
}
