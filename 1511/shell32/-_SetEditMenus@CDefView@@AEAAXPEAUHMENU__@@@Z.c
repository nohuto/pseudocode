/*
 * XREFs of ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802BB88C
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1802BA10C (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x180085624 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CC634 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x18021A470 (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ?_SetMenusForShowingView@CDefView@@AEAAXPEAUHMENU__@@PEBIIH@Z @ 0x1802BB938 (-_SetMenusForShowingView@CDefView@@AEAAXPEAUHMENU__@@PEBIIH@Z.c)
 */

void __fastcall CDefView::_SetEditMenus(CDefView *this, HMENU a2)
{
  BOOL v4; // eax
  CDefView *v5; // rcx

  v4 = CDefView::_ShowingView((IUnknown **)this);
  CDefView::_SetMenusForShowingView(v5, a2, &dword_180682FB0, 3u, v4);
  if ( IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 0x40 )
  {
    EnableMenuItem(a2, 0x7021u, 1u);
    EnableMenuItem(a2, 0x7022u, 1u);
  }
  if ( (unsigned int)CDefView::_IsItemCountPending((IUnknown *)this) )
  {
    EnableMenuItem(a2, 0x7021u, 1u);
    EnableMenuItem(a2, 0x7022u, 1u);
  }
}
