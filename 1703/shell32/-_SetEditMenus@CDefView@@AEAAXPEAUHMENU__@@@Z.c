/*
 * XREFs of ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D47B8
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801D3040 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x18003AD64 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B6718 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x1801951C4 (-_ShowingView@CDefView@@AEAAHXZ.c)
 */

void __fastcall CDefView::_SetEditMenus(CDefView *this, HMENU hMenu)
{
  UINT *v4; // rdi
  __int64 v5; // rbp
  UINT v6; // r14d

  v4 = (UINT *)&unk_1805720D0;
  v5 = 3LL;
  v6 = CDefView::_ShowingView((IUnknown **)this) == 0;
  do
  {
    EnableMenuItem(hMenu, *v4++, v6);
    --v5;
  }
  while ( v5 );
  if ( (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 0x40) != 0 )
  {
    EnableMenuItem(hMenu, 0x7021u, 1u);
    EnableMenuItem(hMenu, 0x7022u, 1u);
  }
  if ( (unsigned int)CDefView::_IsItemCountPending(this) )
  {
    EnableMenuItem(hMenu, 0x7021u, 1u);
    EnableMenuItem(hMenu, 0x7022u, 1u);
  }
}
