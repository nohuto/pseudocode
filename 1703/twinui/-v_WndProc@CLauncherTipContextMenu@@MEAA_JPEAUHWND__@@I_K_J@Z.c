/*
 * XREFs of ?v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802F7820
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1802EF600 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1804B56DC (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 */

LRESULT __fastcall CLauncherTipContextMenu::v_WndProc(
        CLauncherTipContextMenu *this,
        HWND hwnd,
        UINT message,
        WPARAM wParam,
        LPARAM lParam)
{
  __int64 v6; // rbx
  char v9; // r8
  Geometry::CPoint *p_ptLocation; // rdx
  CLauncherTipContextMenu *v11; // rcx
  bool *v13; // [rsp+20h] [rbp-28h]
  GRID_HOW_SELECTED_FLAGS *v14; // [rsp+28h] [rbp-20h]
  tagPOINT ptLocation; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  v9 = (char)this;
  if ( message < 0x2B )
    return DefWindowProcW(hwnd, message, wParam, lParam);
  if ( message <= 0x2C )
  {
    if ( CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(hwnd, message, wParam, lParam, v13, v14) )
      return v6;
    return DefWindowProcW(hwnd, message, wParam, lParam);
  }
  if ( message != 1025 || BYTE2(this->_rgShutdownCommands._celemCapacity) )
    return DefWindowProcW(hwnd, message, wParam, lParam);
  if ( wParam )
  {
    p_ptLocation = (Geometry::CPoint *)&ptLocation;
    ptLocation.x = (__int16)lParam;
    v11 = (CLauncherTipContextMenu *)((char *)this - 24);
    ptLocation.y = SWORD1(lParam);
  }
  else
  {
    v11 = (CLauncherTipContextMenu *)((char *)this - 24);
    p_ptLocation = 0LL;
  }
  CLauncherTipContextMenu::ShowLauncherTipContextMenu(v11, p_ptLocation, v9);
  return v6;
}
