/*
 * XREFs of ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x18015BD50
 * Callers:
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180158720 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180159B18 (-_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180078028 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18007811C (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18007C33C (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?GetMenuIDFromViewModeAndIconSize@CDefView@@AEAAIIIH@Z @ 0x18015CDDC (-GetMenuIDFromViewModeAndIconSize@CDefView@@AEAAIIIH@Z.c)
 */

__int64 __fastcall CDefView::_CheckCurrentViewMenuItem(struct IViewSettings **this, HMENU hMenu)
{
  unsigned int LogicalImageSize; // ebx
  unsigned int ViewMode; // eax
  UINT MenuIDFromViewModeAndIconSize; // ebx
  unsigned int FolderFlags; // eax

  LogicalImageSize = IViewSettings_GetLogicalImageSize(this[163]);
  ViewMode = IViewSettings_GetViewMode(this[163]);
  MenuIDFromViewModeAndIconSize = CDefView::GetMenuIDFromViewModeAndIconSize(
                                    (CDefView *)this,
                                    ViewMode,
                                    LogicalImageSize,
                                    (*((_DWORD *)this + 200) >> 28) & 1);
  CheckMenuRadioItem(hMenu, 0x704Bu, 0x7052u, MenuIDFromViewModeAndIconSize, 8u);
  FolderFlags = IViewSettings_GetFolderFlags(this[163]);
  CheckMenuItem(hMenu, 0x7037u, (FolderFlags >> 14) & 8);
  return MenuIDFromViewModeAndIconSize;
}
