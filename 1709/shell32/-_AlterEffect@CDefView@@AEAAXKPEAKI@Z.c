/*
 * XREFs of ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1801CCA94
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801C02FC (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801C09AC (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800534D0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18007E820 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x1801C4830 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801D309C (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 */

void __fastcall CDefView::_AlterEffect(struct IViewSettings **this, char a2, unsigned int *a3, char a4)
{
  int ViewMode; // r14d

  if ( !(unsigned int)CDefView::IsMoveInSameFolder((CDefView *)(this + 1)) )
  {
    ViewMode = IViewSettings_GetViewMode(this[163]);
    if ( (unsigned int)CDefView::_IsPositionedView((CDefView *)this)
      || !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 50)) && (unsigned int)(ViewMode - 3) <= 1 )
    {
      if ( (a4 & 2) != 0 )
      {
        if ( (a2 & 0x2D) == 1 )
        {
          *a3 = 2;
        }
        else if ( (a2 & 2) != 0 )
        {
          *a3 |= 2u;
        }
      }
    }
    else if ( (a4 & 1) != 0 )
    {
      *a3 &= ~2u;
      if ( (a2 & 0x2D) == 1 )
        *a3 = 0;
    }
  }
}
