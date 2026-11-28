/*
 * XREFs of ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x1801D305C
 * Callers:
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1801C40B0 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D201C (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801D309C (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18007E820 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::_IsPositionableView(struct IViewSettings **this)
{
  int ViewMode; // eax
  unsigned int v3; // edx

  ViewMode = IViewSettings_GetViewMode(this[163]);
  if ( ((_DWORD)this[100] & 0x20000000) != 0 )
    return 0;
  v3 = 1;
  if ( (unsigned int)(ViewMode - 1) > 1 && (unsigned int)(ViewMode - 5) > 2 )
    return 0;
  return v3;
}
