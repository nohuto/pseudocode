/*
 * XREFs of ?HandleGetMinMaxInfo@CStartSizingFrame@@AEAA_JPEAUtagMINMAXINFO@@@Z @ 0x180272C8C
 * Callers:
 *     ?v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180189AF0 (-v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetBottomBorder@CStartSizingFrame@@QEBAHXZ @ 0x180189BD4 (-GetBottomBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?GetTopBorder@CStartSizingFrame@@QEBAHXZ @ 0x180189BE8 (-GetTopBorder@CStartSizingFrame@@QEBAHXZ.c)
 */

__int64 __fastcall CStartSizingFrame::HandleGetMinMaxInfo(CStartSizingFrame *this, struct tagMINMAXINFO *a2)
{
  int TopBorder; // ebx
  int v5; // ebx
  int v6; // ebx

  TopBorder = CStartSizingFrame::GetTopBorder(this);
  a2->ptMaxTrackSize.y = *((_DWORD *)this + 26) + TopBorder + CStartSizingFrame::GetBottomBorder(this);
  v5 = MulDiv(390, *((_DWORD *)this + 14), 96);
  v6 = CStartSizingFrame::GetTopBorder(this) + v5;
  a2->ptMinTrackSize.y = v6 + CStartSizingFrame::GetBottomBorder(this);
  return 0LL;
}
