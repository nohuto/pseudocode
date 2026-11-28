/*
 * XREFs of ?v_WndProc@CExplorerBrowser@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803C1590
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x18012EBB0 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 *     ?_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z @ 0x18012EF00 (-_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_SetViewRectAdjustForWrapper@CExplorerBrowser@@AEAAXAEBUtagRECT@@@Z @ 0x1803C133C (-_SetViewRectAdjustForWrapper@CExplorerBrowser@@AEAAXAEBUtagRECT@@@Z.c)
 */

LRESULT __fastcall CExplorerBrowser::v_WndProc(CExplorerBrowser *this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rdi
  HWND hWnd; // [rsp+30h] [rbp-28h] BYREF
  HWND v12; // [rsp+38h] [rbp-20h] BYREF
  struct tagRECT v13; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( a3 == 5 )
  {
    if ( *((_QWORD *)this + 4) )
    {
      v13.right = (unsigned __int16)lParam;
      *(_QWORD *)&v13.left = 0LL;
      v13.bottom = WORD1(lParam);
      CExplorerBrowser::_SetViewRectAdjustForWrapper((CExplorerBrowser *)((char *)this - 248), &v13);
    }
    if ( (int)CExplorerBrowser::_GetFrameOrCurrentView((CExplorerBrowser *)((char *)this - 248), &v12) >= 0 )
      MoveWindow(v12, 0, 0, (unsigned __int16)lParam, WORD1(lParam), 1);
  }
  else if ( a3 == 7 )
  {
    if ( (int)CExplorerBrowser::_GetFrameOrCurrentView((CExplorerBrowser *)((char *)this - 248), &hWnd) >= 0 )
      SetFocus(hWnd);
  }
  else
  {
    if ( a3 == 129 )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 4);
    }
    else if ( a3 == 130 )
    {
      CExplorerBrowser::Release((CExplorerBrowser *)((char *)this - 232));
    }
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  return v5;
}
