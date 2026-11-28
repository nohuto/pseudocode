/*
 * XREFs of ?v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180189AF0
 * Callers:
 *     ?s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180189990 (-s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HandleWindowPositionChanging@CStartSizingFrame@@AEAA_JPEAUtagWINDOWPOS@@@Z @ 0x18004141C (-HandleWindowPositionChanging@CStartSizingFrame@@AEAA_JPEAUtagWINDOWPOS@@@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?HandleEnterSizeMove@CStartSizingFrame@@AEAA_JXZ @ 0x180272B4C (-HandleEnterSizeMove@CStartSizingFrame@@AEAA_JXZ.c)
 *     ?HandleNCHitTest@CStartSizingFrame@@AEAA_JUtagPOINT@@@Z @ 0x180272BDC (-HandleNCHitTest@CStartSizingFrame@@AEAA_JUtagPOINT@@@Z.c)
 *     ?HandleGetMinMaxInfo@CStartSizingFrame@@AEAA_JPEAUtagMINMAXINFO@@@Z @ 0x180272C8C (-HandleGetMinMaxInfo@CStartSizingFrame@@AEAA_JPEAUtagMINMAXINFO@@@Z.c)
 *     ?HandleExitSizeMove@CStartSizingFrame@@AEAA_JXZ @ 0x180272D04 (-HandleExitSizeMove@CStartSizingFrame@@AEAA_JXZ.c)
 */

LRESULT __fastcall CStartSizingFrame::v_WndProc(
        CStartSizingFrame *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        struct tagMINMAXINFO *lParam)
{
  CStartSizingFrame *v5; // rbx
  struct tagWINDOWPOS *v7; // rdx
  __int128 v8; // xmm1
  char *v9; // rcx
  struct tagPOINT v10; // [rsp+20h] [rbp-38h]
  _OWORD v11[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-10h]

  v5 = this;
  switch ( Msg )
  {
    case 0x24u:
      return CStartSizingFrame::HandleGetMinMaxInfo(this, lParam);
    case 0x46u:
      v7 = (struct tagWINDOWPOS *)lParam;
      return CStartSizingFrame::HandleWindowPositionChanging(this, v7);
    case 0x84u:
      v10.x = (__int16)lParam;
      v10.y = SWORD1(lParam);
      return CStartSizingFrame::HandleNCHitTest(this, v10);
    case 0x231u:
      return CStartSizingFrame::HandleEnterSizeMove(this);
    case 0x232u:
      return CStartSizingFrame::HandleExitSizeMove(this);
    case 0x401u:
      v8 = *((_OWORD *)this + 5);
      v9 = (char *)this + 64;
      v11[1] = v8;
      v11[0] = *(_OWORD *)v9;
      v12 = *((_QWORD *)v9 + 4);
      memset_0(v9, 0, 0x28uLL);
      v7 = (struct tagWINDOWPOS *)v11;
      *((_BYTE *)v5 + 204) = 0;
      this = v5;
      return CStartSizingFrame::HandleWindowPositionChanging(this, v7);
    default:
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
}
