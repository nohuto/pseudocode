/*
 * XREFs of ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x180195140
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180106918 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x180194FE0 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C4F80 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C49B8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CDefView::GetGroupBy(CDefView *this, struct _tagpropertykey *a2, int *a3)
{
  (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, int *))(**((_QWORD **)this + 162) + 24LL))(
    *((_QWORD *)this + 162),
    a2,
    a3);
  return (unsigned int)operator==((__int64)a2, (__int64)&PKEY_Null) != 0;
}
