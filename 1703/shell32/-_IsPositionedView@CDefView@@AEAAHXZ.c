/*
 * XREFs of ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801D1740
 * Callers:
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x180195080 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801C2930 (-GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C5180 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x1801CCA48 (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D0CF8 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x18003A090 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x1801D1700 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_IsPositionedView(struct IViewSettings **this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 50)) )
    return (unsigned int)CDefView::_IsPositionableView(this) != 0;
  return v2;
}
