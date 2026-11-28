/*
 * XREFs of ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x180159890
 * Callers:
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x18014B1C4 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x180159778 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18007C33C (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x18015CE0C (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_CanPositionByAnchor(CDefView *this)
{
  unsigned int v2; // ecx
  char FolderFlags; // al

  if ( (*((_DWORD *)this + 200) & 0x100) == 0 )
    return 0;
  if ( !(unsigned int)CDefView::_IsPositionedView(this) )
    return 0;
  FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163));
  v2 = 1;
  if ( (FolderFlags & 1) != 0 )
    return 0;
  return v2;
}
