/*
 * XREFs of ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1802ABA00
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800C9074 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1802B8AC4 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::GetSpacing(struct IViewSettings **this, struct tagPOINT *a2)
{
  unsigned int v2; // ebp
  int ViewMode; // eax

  v2 = 0;
  if ( !a2 )
  {
LABEL_9:
    LOBYTE(v2) = (unsigned int)CDefView::_IsPositionedView((CDefView *)(this - 1)) == 0;
    return v2;
  }
  if ( this[151] )
  {
    ViewMode = IViewSettings_GetViewMode(this[162]);
    if ( ViewMode >= 2 && (ViewMode <= 4 || ViewMode == 6 || ViewMode == 8) )
      (*(void (__fastcall **)(struct IViewSettings *, struct tagPOINT *, LONG *))(*(_QWORD *)this[151] + 72LL))(
        this[151],
        a2,
        &a2->y);
    else
      (*(void (__fastcall **)(struct IViewSettings *, struct tagPOINT *, LONG *))(*(_QWORD *)this[151] + 64LL))(
        this[151],
        a2,
        &a2->y);
    goto LABEL_9;
  }
  return 2147500037LL;
}
