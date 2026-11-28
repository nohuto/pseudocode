/*
 * XREFs of ?Drop@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802AA0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802A9D7C (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 */

__int64 __fastcall CDefView::Drop(CDefView *this, IUnknown *a2, unsigned int a3, struct _POINTL a4, unsigned int *a5)
{
  return CDVDropTarget::Drop((CDefView *)((char *)this + 392), a2, a3, a4, a5);
}
