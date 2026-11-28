/*
 * XREFs of ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x1802B4078
 * Callers:
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x18014E198 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x1802B492C (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CC634 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1802B8AC4 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_CanPositionByAnchor(CDefView *this)
{
  bool FolderFlags; // al
  unsigned int v3; // ecx

  if ( (*((_DWORD *)this + 200) & 0x100) == 0 )
    return 0;
  if ( !(unsigned int)CDefView::_IsPositionedView(this) )
    return 0;
  FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163));
  v3 = 1;
  if ( FolderFlags )
    return 0;
  return v3;
}
