/*
 * XREFs of ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x180158630
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180078028 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x18015CE0C (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetSpacing(struct IViewSettings **this, struct tagPOINT *a2)
{
  unsigned int v2; // ebx
  int ViewMode; // eax

  v2 = 0;
  if ( !a2 )
  {
LABEL_2:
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
    goto LABEL_2;
  }
  return 2147500037LL;
}
