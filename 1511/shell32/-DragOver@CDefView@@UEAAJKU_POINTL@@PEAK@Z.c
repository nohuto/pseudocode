/*
 * XREFs of ?DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z @ 0x1802A9D60
 * Callers:
 *     <none>
 * Callees:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180162C10 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 */

__int64 __fastcall CDefView::DragOver(CDefView *this, unsigned int a2, struct _POINTL a3, BOOL *a4)
{
  return CDVDropTarget::DragOver((CDefView *)((char *)this + 392), a2, a3, a4);
}
