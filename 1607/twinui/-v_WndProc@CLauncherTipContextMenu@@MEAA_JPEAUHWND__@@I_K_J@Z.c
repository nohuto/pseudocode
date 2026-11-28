/*
 * XREFs of ?v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180404460
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1804019E0 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18057E858 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 */

LRESULT __fastcall CLauncherTipContextMenu::v_WndProc(
        CLauncherTipContextMenu *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  __int64 v6; // rbx
  struct tagPOINT *v9; // rdx
  CLauncherTipContextMenu *v10; // rcx
  bool *v12; // [rsp+20h] [rbp-28h]
  enum GRID_HOW_SELECTED_FLAGS *v13; // [rsp+28h] [rbp-20h]
  _DWORD v14[6]; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( a3 < 0x2B )
    return DefWindowProcW(a2, a3, a4, lParam);
  if ( a3 <= 0x2C )
  {
    if ( CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, a3, a4, lParam, v12, v13) )
      return v6;
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  if ( a3 != 1025 || *((_BYTE *)this + 202) )
    return DefWindowProcW(a2, a3, a4, lParam);
  if ( a4 )
  {
    v9 = (struct tagPOINT *)v14;
    v14[0] = (__int16)lParam;
    v10 = (CLauncherTipContextMenu *)((char *)this - 24);
    v14[1] = SWORD1(lParam);
  }
  else
  {
    v10 = (CLauncherTipContextMenu *)((char *)this - 24);
    v9 = 0LL;
  }
  CLauncherTipContextMenu::ShowLauncherTipContextMenu(v10, v9);
  return v6;
}
